#include "clang/AST/ASTContext.h"
#include "clang/AST/DeclCXX.h"
#include "clang/AST/Expr.h"
#include "clang/AST/ExprCXX.h"
#include "clang/AST/PrettyPrinter.h"
#include "clang/AST/RecordLayout.h"
#include "clang/AST/Stmt.h"
#include "clang/ASTMatchers/ASTMatchFinder.h"
#include "clang/ASTMatchers/ASTMatchersMacros.h"
#include "clang/Basic/TargetInfo.h"
#include "clang/Frontend/FrontendActions.h"
#include "clang/Lex/Lexer.h"
#include "clang/Tooling/CommonOptionsParser.h"
#include "clang/Tooling/Tooling.h"
#include "llvm/Support/CommandLine.h"
#include "llvm/Support/JSON.h"
#include "llvm/Support/SHA256.h"
#include "llvm/Support/raw_ostream.h"

#include <cstdint>
#include <memory>
#include <string>
#include <system_error>

namespace clang::ast_matchers {
AST_MATCHER_P(QualType, hasByteSize, unsigned, ExpectedBytes) {
  if (Node.isNull() || Node->isIncompleteType() || Node->isDependentType() ||
      Node->isVariablyModifiedType())
    return false;
  ASTContext &Context = Finder->getASTContext();
  return Context.getTypeSize(Node) ==
      static_cast<uint64_t>(ExpectedBytes) * Context.getCharWidth();
}
}  // namespace clang::ast_matchers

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

std::string sourceFile(SourceLocation Loc, const SourceManager &SM) {
  if (Loc.isInvalid()) return "";
  Loc = SM.getSpellingLoc(Loc);
  return Loc.isValid() ? SM.getFilename(Loc).str() : "";
}

std::string structuralHash(const FunctionDecl *FD, ASTContext &Context) {
  std::string CanonicalBody;
  llvm::raw_string_ostream BodyOS(CanonicalBody);
  PrintingPolicy Policy(Context.getLangOpts());
  FD->getBody()->printPretty(BodyOS, nullptr, Policy);
  BodyOS.flush();

  llvm::SHA256 Hasher;
  Hasher.update(FD->getType().getCanonicalType().getAsString());
  Hasher.update("\\n");
  Hasher.update(CanonicalBody);
  const auto Digest = Hasher.final();
  static constexpr char Hex[] = "0123456789abcdef";
  std::string Result;
  Result.reserve(Digest.size() * 2);
  for (uint8_t Byte : Digest) {
    Result.push_back(Hex[Byte >> 4]);
    Result.push_back(Hex[Byte & 0x0f]);
  }
  return Result;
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
      Row["target_triple"] = Context.getTargetInfo().getTriple().str();
      Row["char_width_bits"] = static_cast<int64_t>(Context.getCharWidth());
      Row["ast_source_sha256"] = structuralHash(FD, Context);
      Row["source_file"] = sourceFile(FD->getBeginLoc(), SM);
      Row["source_offset"] = sourceOffset(FD->getBeginLoc(), SM);
      Row["function_end_offset"] = sourceOffset(
          Lexer::getLocForEndOfToken(FD->getEndLoc(), 0, SM,
                                     Context.getLangOpts()), SM);
      Row["body_offset"] = sourceOffset(FD->getBody()->getBeginLoc(), SM);
      Row["body_end_offset"] = sourceOffset(
          Lexer::getLocForEndOfToken(FD->getBody()->getEndLoc(), 0, SM,
                                     Context.getLangOpts()), SM);
      Rows.push_back(std::move(Row));
      return;
    }
    if (const auto *RD = Result.Nodes.getNodeAs<RecordDecl>("record")) {
      if (!RD->isCompleteDefinition() || RD->isImplicit() ||
          RD->isDependentType()) return;
      const ASTRecordLayout &Layout = Context.getASTRecordLayout(RD);
      llvm::json::Array Fields;
      llvm::json::Array Bases;
      const auto *CXX = dyn_cast<CXXRecordDecl>(RD);
      if (CXX) {
        for (const CXXBaseSpecifier &Base : CXX->bases()) {
          if (Base.isVirtual()) continue;
          llvm::json::Object B;
          B["type"] = Base.getType().getCanonicalType().getAsString();
          B["is_virtual"] = false;
          const CXXRecordDecl *BaseDecl = Base.getType()->getAsCXXRecordDecl();
          if (BaseDecl && !Base.getType()->isDependentType() &&
              BaseDecl->getDefinition()) {
            const CharUnits Offset = Layout.getBaseClassOffset(BaseDecl);
            B["offset_bits"] = static_cast<int64_t>(
                Offset.getQuantity() * Context.getCharWidth());
          }
          Bases.push_back(std::move(B));
        }
        for (const CXXBaseSpecifier &Base : CXX->vbases()) {
          llvm::json::Object B;
          B["type"] = Base.getType().getCanonicalType().getAsString();
          B["is_virtual"] = true;
          const CXXRecordDecl *BaseDecl = Base.getType()->getAsCXXRecordDecl();
          if (BaseDecl && !Base.getType()->isDependentType() &&
              BaseDecl->getDefinition()) {
            const CharUnits Offset = Layout.getVBaseClassOffset(BaseDecl);
            B["offset_bits"] = static_cast<int64_t>(
                Offset.getQuantity() * Context.getCharWidth());
          }
          Bases.push_back(std::move(B));
        }
      }
      unsigned Index = 0;
      for (const FieldDecl *Field : RD->fields()) {
        llvm::json::Object F;
        F["index"] = static_cast<int64_t>(Index);
        F["name"] = Field->getNameAsString();
        F["type"] = Field->getType().getCanonicalType().getAsString();
        if (!Field->getType()->isIncompleteType() && !Field->getType()->isDependentType())
          F["size_bytes"] = static_cast<int64_t>(
              Context.getTypeSizeInChars(Field->getType()).getQuantity());
        F["is_bitfield"] = Field->isBitField();
        if (Field->isBitField() && Field->getBitWidth()->isIntegerConstantExpr(Context))
          F["bit_width"] = static_cast<int64_t>(
              Field->getBitWidth()->EvaluateKnownConstInt(Context).getSExtValue());
        F["offset_bits"] = static_cast<int64_t>(Layout.getFieldOffset(Index));
        F["offset_bytes"] = static_cast<int64_t>(
            Layout.getFieldOffset(Index) / Context.getCharWidth());
        F["source_file"] = sourceFile(Field->getBeginLoc(), SM);
        F["source_offset"] = sourceOffset(Field->getBeginLoc(), SM);
        Fields.push_back(std::move(F));
        ++Index;
      }
      llvm::json::Object Row;
      Row["kind"] = "record";
      Row["name"] = RD->getQualifiedNameAsString();
      Row["size_bytes"] = static_cast<int64_t>(
          Context.getTypeSizeInChars(Context.getRecordType(RD)).getQuantity());
      Row["size_bits"] = static_cast<int64_t>(Layout.getSize().getQuantity() * Context.getCharWidth());
      Row["align_bytes"] = static_cast<int64_t>(
          Context.getTypeAlignInChars(Context.getRecordType(RD)).getQuantity());
      Row["data_size_bytes"] = static_cast<int64_t>(Layout.getDataSize().getQuantity());
      Row["bases"] = std::move(Bases);
      if (CXX) {
        Row["has_vfptr"] = CXX->isDynamicClass();
        Row["has_own_vfptr"] = Layout.hasOwnVFPtr();
        Row["has_vbptr"] = Layout.hasVBPtr();
        Row["has_own_vbptr"] = Layout.hasOwnVBPtr();
        Row["non_virtual_size_bytes"] = static_cast<int64_t>(
            Layout.getNonVirtualSize().getQuantity());
        Row["non_virtual_align_bytes"] = static_cast<int64_t>(
            Layout.getNonVirtualAlignment().getQuantity());
        if (Layout.hasVBPtr())
          Row["vbptr_offset_bytes"] = static_cast<int64_t>(
              Layout.getVBPtrOffset().getQuantity());
      }
      Row["fields"] = std::move(Fields);
      Row["target_triple"] = Context.getTargetInfo().getTriple().str();
      Row["char_width_bits"] = static_cast<int64_t>(Context.getCharWidth());
      Row["source_file"] = sourceFile(RD->getBeginLoc(), SM);
      Row["source_offset"] = sourceOffset(RD->getBeginLoc(), SM);
      Rows.push_back(std::move(Row));
      return;
    }
    if (const auto *VD = Result.Nodes.getNodeAs<VarDecl>("variable")) {
      QualType QT = VD->getType();
      llvm::json::Object Row;
      Row["kind"] = (!QT->isIncompleteType() && !QT->isDependentType() &&
          !QT->isVariablyModifiedType() &&
          Context.getTypeSize(QT) == Context.getCharWidth())
          ? "byte_variable" : "variable";
      Row["name"] = VD->getQualifiedNameAsString();
      Row["scope"] = VD->isLocalVarDecl() ? "local" :
          (isa<ParmVarDecl>(VD) ? "parameter" : "global");
      Row["type"] = QT.getAsString();
      Row["canonical_type"] = QT.getCanonicalType().getAsString();
      if (VD->getBeginLoc().isMacroID()) {
        const llvm::StringRef MacroName = Lexer::getImmediateMacroName(
            VD->getBeginLoc(), SM, Context.getLangOpts());
        if (!MacroName.empty()) Row["source_macro"] = MacroName.str();
      }
      Row["is_initialized"] = VD->hasInit();
      Row["is_const"] = QT.isConstQualified();
      Row["is_volatile"] = QT.isVolatileQualified();
      if (const ArrayType *Array = Context.getAsArrayType(QT)) {
        const QualType ElementType = Array->getElementType();
        Row["is_byte_array"] = !ElementType->isIncompleteType() &&
            !ElementType->isDependentType() &&
            Context.getTypeSize(ElementType) == Context.getCharWidth();
        Row["array_element_type"] = ElementType.getCanonicalType().getAsString();
        if (const auto *Constant = dyn_cast<ConstantArrayType>(Array))
          Row["array_length"] = static_cast<int64_t>(
              Constant->getSize().getZExtValue());
      } else if (QT->isPointerType() || QT->isReferenceType()) {
        const QualType PointeeType = QT->getPointeeType();
        Row["is_byte_pointer"] = !PointeeType->isIncompleteType() &&
            !PointeeType->isDependentType() && !PointeeType->isFunctionType() &&
            Context.getTypeSize(PointeeType) == Context.getCharWidth();
        Row["pointee_type"] = PointeeType.getCanonicalType().getAsString();
      }
      if (const DeclContext *Parent = VD->getParentFunctionOrMethod()) {
        if (const auto *NamedParent = dyn_cast<NamedDecl>(
                Decl::castFromDeclContext(Parent)))
          Row["parent_function"] = NamedParent->getQualifiedNameAsString();
      }
      if (!QT->isIncompleteType() && !QT->isDependentType() &&
          !QT->isVariablyModifiedType()) {
        Row["size_bytes"] = static_cast<int64_t>(
            Context.getTypeSizeInChars(QT).getQuantity());
        Row["is_byte_sized"] =
            Context.getTypeSize(QT) == Context.getCharWidth();
      }
      Row["target_triple"] = Context.getTargetInfo().getTriple().str();
      Row["char_width_bits"] = static_cast<int64_t>(Context.getCharWidth());
      Row["source_file"] = sourceFile(VD->getBeginLoc(), SM);
      Row["source_offset"] = sourceOffset(VD->getBeginLoc(), SM);
      Rows.push_back(std::move(Row));
      return;
    }
    if (const auto *Call = Result.Nodes.getNodeAs<CallExpr>("call")) {
      llvm::json::Object Row;
      Row["kind"] = "call";
      const std::string Callee = Call->getDirectCallee()
          ? Call->getDirectCallee()->getQualifiedNameAsString() : "<indirect>";
      Row["callee"] = Callee;
      if (Callee == "memcpy" || Callee == "memmove" ||
          Callee == "memset" || Callee == "memcmp" ||
          Callee == "std::memcpy" || Callee == "std::memmove" ||
          Callee == "std::memset" || Callee == "std::memcmp")
        Row["operation_class"] = "byte-memory";
      else if (Callee == "pack_getc" || Callee == "pack_putc" ||
               Callee == "pack_fread" || Callee == "pack_fwrite" ||
               Callee == "pack_igetw" || Callee == "pack_igetl" ||
               Callee == "pack_mgetw" || Callee == "pack_mgetl" ||
               Callee == "inp" || Callee == "outp" ||
               Callee == "inportb" || Callee == "outportb" ||
               Callee == "pokeb" || Callee == "peekb")
        Row["operation_class"] = "dos-byte-io";
      Row["source_file"] = sourceFile(Call->getBeginLoc(), SM);
      Row["source_offset"] = sourceOffset(Call->getBeginLoc(), SM);
      Rows.push_back(std::move(Row));
      return;
    }
    if (const auto *Addressed = Result.Nodes.getNodeAs<VarDecl>("addressed")) {
      llvm::json::Object Row;
      Row["kind"] = "address_taken";
      Row["name"] = Addressed->getQualifiedNameAsString();
      if (const DeclContext *Parent = Addressed->getParentFunctionOrMethod()) {
        if (const auto *NamedParent = dyn_cast<NamedDecl>(
                Decl::castFromDeclContext(Parent)))
          Row["parent_function"] = NamedParent->getQualifiedNameAsString();
      }
      Row["source_file"] = sourceFile(
          Result.Nodes.getNodeAs<UnaryOperator>("address_of")->getBeginLoc(), SM);
      Row["source_offset"] = sourceOffset(
          Result.Nodes.getNodeAs<UnaryOperator>("address_of")->getBeginLoc(), SM);
      Rows.push_back(std::move(Row));
      return;
    }
    if (const auto *Cast = Result.Nodes.getNodeAs<ExplicitCastExpr>("cast")) {
      llvm::json::Object Row;
      Row["kind"] = "explicit-cast";
      Row["destination_type"] = Cast->getType().getCanonicalType().getAsString();
      Row["source_type"] = Cast->getSubExpr()->getType().getCanonicalType().getAsString();
      Row["source_expression_kind"] = Cast->getSubExpr()->getStmtClassName();
      Row["cast_node_kind"] = Cast->getStmtClassName();
      Row["source_file"] = sourceFile(Cast->getBeginLoc(), SM);
      Row["source_offset"] = sourceOffset(Cast->getBeginLoc(), SM);
      Rows.push_back(std::move(Row));
      return;
    }
    if (const auto *Sizeof = Result.Nodes.getNodeAs<UnaryExprOrTypeTraitExpr>("sizeof")) {
      llvm::json::Object Row;
      Row["kind"] = "sizeof";
      const QualType ArgumentType = Sizeof->isArgumentType()
          ? Sizeof->getArgumentType() : Sizeof->getArgumentExpr()->getType();
      Row["argument_type"] = ArgumentType.getCanonicalType().getAsString();
      Row["source_file"] = sourceFile(Sizeof->getBeginLoc(), SM);
      Row["source_offset"] = sourceOffset(Sizeof->getBeginLoc(), SM);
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
        varDecl(unless(isImplicit()),
                hasType(hasByteSize(1))).bind("variable")), &Callback);
    Finder.addMatcher(traverse(TK_IgnoreUnlessSpelledInSource,
        varDecl(unless(isImplicit()),
                unless(hasType(hasByteSize(1)))).bind("variable")), &Callback);
    Finder.addMatcher(traverse(TK_IgnoreUnlessSpelledInSource,
        callExpr().bind("call")), &Callback);
    Finder.addMatcher(traverse(TK_IgnoreUnlessSpelledInSource,
        unaryOperator(hasOperatorName("&"),
          hasUnaryOperand(ignoringParenImpCasts(
            declRefExpr(to(varDecl().bind("addressed"))))))
          .bind("address_of")), &Callback);
    Finder.addMatcher(traverse(TK_IgnoreUnlessSpelledInSource,
        explicitCastExpr().bind("cast")), &Callback);
    Finder.addMatcher(traverse(TK_IgnoreUnlessSpelledInSource,
        unaryExprOrTypeTraitExpr(ofKind(UETT_SizeOf)).bind("sizeof")), &Callback);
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
