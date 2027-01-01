#include "clang/AST/ASTContext.h"
#include "clang/AST/DeclCXX.h"
#include "clang/AST/RecordLayout.h"
#include "clang/AST/Stmt.h"
#include "clang/ASTMatchers/ASTMatchFinder.h"
#include "clang/Frontend/FrontendActions.h"
#include "clang/Tooling/CommonOptionsParser.h"
#include "clang/Tooling/Tooling.h"
#include "llvm/ADT/FoldingSet.h"
#include "llvm/Support/CommandLine.h"
#include "llvm/Support/JSON.h"
#include "llvm/Support/raw_ostream.h"

#include <cstdint>
#include <memory>
#include <string>

using namespace clang;
using namespace clang::ast_matchers;
using namespace clang::tooling;

namespace {
llvm::cl::OptionCategory Category("ags-clang-match options");
llvm::cl::opt<std::string> OutputPath("output", llvm::cl::desc("JSON output path"),
    llvm::cl::init("-"), llvm::cl::cat(Category));

std::string sourceOffset(SourceLocation Loc, const SourceManager &SM) {
  if (Loc.isInvalid()) return "";
  Loc = SM.getSpellingLoc(Loc);
  if (Loc.isInvalid() || SM.isInSystemHeader(Loc)) return "";
  return std::to_string(SM.getFileOffset(Loc));
}

std::string structuralHash(const Stmt *Body, ASTContext &Context) {
  llvm::FoldingSetNodeID ID;
  Body->Profile(ID, Context, true);
  return std::to_string(ID.ComputeHash());
}

class Inventory final : public MatchFinder::MatchCallback {
 public:
  explicit Inventory(llvm::json::Array &Rows) : Rows(Rows) {}

  void run(const MatchFinder::MatchResult &Result) override {
    ASTContext &Context = *Result.Context;
    const SourceManager &SM = Context.getSourceManager();
    if (const auto *FD = Result.Nodes.getNodeAs<FunctionDecl>("function")) {
      if (!FD->hasBody() || FD->isImplicit()) return;
      llvm::json::Object Row;
      Row["kind"] = "function";
      Row["name"] = FD->getQualifiedNameAsString();
      Row["type"] = FD->getType().getCanonicalType().getAsString();
      Row["ast_hash"] = structuralHash(FD->getBody(), Context);
      Row["source_offset"] = sourceOffset(FD->getBeginLoc(), SM);
      Row["body_offset"] = sourceOffset(FD->getBody()->getBeginLoc(), SM);
      Rows.push_back(std::move(Row));
      return;
    }
    if (const auto *RD = Result.Nodes.getNodeAs<RecordDecl>("record")) {
      if (!RD->isCompleteDefinition() || RD->isImplicit()) return;
      const ASTRecordLayout &Layout = Context.getASTRecordLayout(RD);
      llvm::json::Array Fields;
      unsigned Index = 0;
      for (const FieldDecl *Field : RD->fields()) {
        llvm::json::Object F;
        F["index"] = static_cast<int64_t>(Index);
        F["name"] = Field->getNameAsString();
        F["type"] = Field->getType().getCanonicalType().getAsString();
        F["size_bytes"] = static_cast<int64_t>(
            Context.getTypeSizeInChars(Field->getType()).getQuantity());
        F["offset_bits"] = static_cast<int64_t>(Layout.getFieldOffset(Index));
        F["source_offset"] = sourceOffset(Field->getBeginLoc(), SM);
        Fields.push_back(std::move(F));
        ++Index;
      }
      llvm::json::Object Row;
      Row["kind"] = "record";
      Row["name"] = RD->getQualifiedNameAsString();
      Row["size_bytes"] = static_cast<int64_t>(
          Context.getTypeSizeInChars(Context.getRecordType(RD)).getQuantity());
      Row["align_bytes"] = static_cast<int64_t>(
          Context.getTypeAlignInChars(Context.getRecordType(RD)).getQuantity());
      Row["fields"] = std::move(Fields);
      Row["source_offset"] = sourceOffset(RD->getBeginLoc(), SM);
      Rows.push_back(std::move(Row));
      return;
    }
    if (const auto *VD = Result.Nodes.getNodeAs<VarDecl>("variable")) {
      QualType QT = VD->getType();
      llvm::json::Object Row;
      Row["kind"] = "variable";
      Row["name"] = VD->getQualifiedNameAsString();
      Row["type"] = QT.getCanonicalType().getAsString();
      Row["size_bytes"] = static_cast<int64_t>(
          Context.getTypeSizeInChars(QT).getQuantity());
      Row["is_byte_sized"] = !QT->isIncompleteType() &&
          !QT->isDependentType() &&
          Context.getTypeSize(QT) == Context.getCharWidth();
      Row["source_offset"] = sourceOffset(VD->getBeginLoc(), SM);
      Rows.push_back(std::move(Row));
      return;
    }
    if (const auto *Call = Result.Nodes.getNodeAs<CallExpr>("call")) {
      llvm::json::Object Row;
      Row["kind"] = "call";
      Row["callee"] = Call->getDirectCallee()
          ? Call->getDirectCallee()->getQualifiedNameAsString() : "<indirect>";
      Row["source_offset"] = sourceOffset(Call->getBeginLoc(), SM);
      Rows.push_back(std::move(Row));
    }
  }

 private:
  llvm::json::Array &Rows;
};

class Action final : public ASTFrontendAction {
 public:
  explicit Action(llvm::json::Array &Rows) : Rows(Rows) {}

  std::unique_ptr<ASTConsumer> CreateASTConsumer(CompilerInstance &CI,
                                                 llvm::StringRef) override {
    Finder.addMatcher(traverse(TK_IgnoreUnlessSpelledInSource,
        functionDecl(isDefinition(), unless(isImplicit())).bind("function")), &Callback);
    Finder.addMatcher(traverse(TK_IgnoreUnlessSpelledInSource,
        recordDecl(isDefinition(), unless(isImplicit())).bind("record")), &Callback);
    Finder.addMatcher(traverse(TK_IgnoreUnlessSpelledInSource,
        varDecl(isLocalVarDecl(), unless(isImplicit())).bind("variable")), &Callback);
    Finder.addMatcher(traverse(TK_IgnoreUnlessSpelledInSource,
        callExpr().bind("call")), &Callback);
    return Finder.newASTConsumer();
  }

 private:
  llvm::json::Array &Rows;
  Inventory Callback{Rows};
  MatchFinder Finder;
};

class Factory final : public FrontendActionFactory {
 public:
  explicit Factory(llvm::json::Array &Rows) : Rows(Rows) {}
  std::unique_ptr<FrontendAction> create() override {
    return std::make_unique<Action>(Rows);
  }
 private:
  llvm::json::Array &Rows;
};
}  // namespace

int main(int argc, const char **argv) {
  auto Parser = CommonOptionsParser::create(argc, argv, Category);
  if (!Parser) {
    llvm::errs() << Parser.takeError();
    return 2;
  }
  llvm::json::Array Rows;
  ClangTool Tool(Parser->getCompilations(), Parser->getSourcePathList());
  Factory Actions(Rows);
  const int Status = Tool.run(&Actions);
  if (Status != 0) return Status;

  std::string Buffer;
  llvm::raw_string_ostream OS(Buffer);
  llvm::json::OStream J(OS, 2);
  J.array([&] {
    for (const auto &Row : Rows) J.value(Row);
  });
  OS.flush();
  if (OutputPath == "-") {
    llvm::outs() << Buffer << "\n";
  } else {
    std::error_code EC;
    llvm::raw_fd_ostream File(OutputPath, EC);
    if (EC) {
      llvm::errs() << "cannot write " << OutputPath << ": " << EC.message() << "\n";
      return 2;
    }
    File << Buffer << "\n";
  }
  return 0;
}
