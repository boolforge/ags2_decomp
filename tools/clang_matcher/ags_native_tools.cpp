#include <algorithm>
#include <array>
#include <capstone/capstone.h>
#include <cctype>
#include <cstdint>
#include <cstdlib>
#include <chrono>
#include <cstring>
#include <fstream>
#include <filesystem>
#include <iomanip>
#include <limits>
#include <map>
#include <openssl/evp.h>
#include <pybind11/pybind11.h>
#include <pybind11/stl.h>
#include <regex>
#include <set>
#include <sstream>
#include <stdexcept>
#include <string>
#include <tuple>
#include <type_traits>
#include <unordered_map>
#include <utility>
#include <vector>
#if defined(__linux__)
#include <unistd.h>
#endif

namespace py = pybind11;
namespace {
using Bytes = std::vector<std::uint8_t>;
constexpr std::uint16_t I386_MAGIC = 0x014c;
constexpr int EXACT = 0, RELOC_IMM = 5, REG_SWAP = 15, STACK_DISP = 20,
              OPCODE_DIFF = 100;
class CoffParseErrorNative : public std::runtime_error {
public:
  using std::runtime_error::runtime_error;
};

std::uint16_t u16(const Bytes &b, std::size_t p) {
  if (p + 2 > b.size())
    throw CoffParseErrorNative("truncated u16");
  return std::uint16_t(b[p]) | (std::uint16_t(b[p + 1]) << 8);
}
std::uint32_t u32(const Bytes &b, std::size_t p) {
  if (p + 4 > b.size())
    throw CoffParseErrorNative("truncated u32");
  return std::uint32_t(b[p]) | (std::uint32_t(b[p + 1]) << 8) |
         (std::uint32_t(b[p + 2]) << 16) | (std::uint32_t(b[p + 3]) << 24);
}
std::int16_t i16(const Bytes &b, std::size_t p) {
  return static_cast<std::int16_t>(u16(b, p));
}
std::string ascii(const Bytes &b, std::size_t p, std::size_t n) {
  std::size_t e = p;
  while (e < p + n && e < b.size() && b[e])
    ++e;
  std::string s;
  for (auto i = p; i < e; ++i) {
    if (b[i] < 0x80)
      s.push_back(static_cast<char>(b[i]));
    else
      s.append("\xEF\xBF\xBD");
  }
  return s;
}
std::string read_str(const Bytes &st, std::uint32_t off) {
  if (off < 4 || off >= st.size())
    throw CoffParseErrorNative(
        "String table offset " + std::to_string(off) +
        " out of bounds (len=" + std::to_string(st.size()) + ")");
  std::size_t e = off;
  while (e < st.size() && st[e])
    ++e;
  return ascii(st, off, e - off);
}
std::string decode8(const Bytes &b, std::size_t p, const Bytes &st) {
  auto z = u32(b, p), off = u32(b, p + 4);
  return z == 0 && off ? read_str(st, off) : ascii(b, p, 8);
}
std::string decode_sec(const Bytes &b, std::size_t p, const Bytes &st,
                       bool strict) {
  auto n = ascii(b, p, 8);
  if (n.size() > 1 && n[0] == '/' &&
      std::all_of(n.begin() + 1, n.end(),
                  [](unsigned char c) { return std::isdigit(c); })) {
    if (st.empty() && !strict)
      return n;
    try {
      return read_str(st, static_cast<std::uint32_t>(std::stoul(n.substr(1))));
    } catch (const std::exception &) {
      throw CoffParseErrorNative(
          "Invalid COFF section-name string-table offset");
    }
  }
  return n;
}
void hash_raw(EVP_MD_CTX *c, const void *p, std::size_t n) {
  if (n)
    EVP_DigestUpdate(c, p, n);
}
template <class T> void hash_le(EVP_MD_CTX *c, T v) {
  using U = typename std::make_unsigned<T>::type;
  U x = static_cast<U>(v);
  unsigned char b[sizeof(T)];
  for (std::size_t i = 0; i < sizeof(T); ++i)
    b[i] = static_cast<unsigned char>(x >> (8 * i));
  hash_raw(c, b, sizeof b);
}
void hash_str(EVP_MD_CTX *c, const std::string &s) {
  hash_raw(c, s.data(), s.size());
  const unsigned char z = 0;
  hash_raw(c, &z, 1);
}

struct Header {
  std::uint16_t machine = 0, num_sections = 0;
  std::uint32_t timestamp = 0, symtab_ptr = 0, num_symbols = 0;
  std::uint16_t opt_header_size = 0, flags = 0;
};
struct Reloc {
  std::uint32_t vaddr = 0, symndx = 0;
  std::uint16_t rtype = 0;
  std::string symbol_name;
  std::string type_name() const {
    switch (rtype) {
    case 0:
      return "ABS";
    case 6:
      return "dir32";
    case 7:
      return "dir32nb";
    case 20:
      return "DISP32";
    default:
      return "type_" + std::to_string(rtype);
    }
  }
};
struct Section {
  int index = 0;
  std::string name;
  std::uint32_t paddr = 0, vaddr = 0, raw_size = 0, raw_ptr = 0, reloc_ptr = 0,
                lineno_ptr = 0;
  std::uint16_t num_relocs = 0, num_linenos = 0;
  std::uint32_t flags = 0;
  Bytes data;
  std::vector<Reloc> relocations;
};
struct Symbol {
  int index = 0;
  std::string name;
  std::uint32_t value = 0;
  std::int16_t section_num = 0;
  std::uint16_t sym_type = 0;
  std::uint8_t storage_class = 0, num_aux = 0;
  std::vector<Bytes> aux_records;
};
struct Coff {
  Header header;
  std::vector<Section> sections;
  std::vector<Symbol> symbols;
  Bytes string_table;
};

Coff parse_coff_native(const Bytes &b, bool allow_opt = true) {
  if (b.size() < 20)
    throw CoffParseErrorNative("Truncated COFF header (" +
                               std::to_string(b.size()) + " bytes)");
  Coff o;
  auto &h = o.header;
  h.machine = u16(b, 0);
  h.num_sections = u16(b, 2);
  h.timestamp = u32(b, 4);
  h.symtab_ptr = u32(b, 8);
  h.num_symbols = u32(b, 12);
  h.opt_header_size = u16(b, 16);
  h.flags = u16(b, 18);
  if (h.machine != I386_MAGIC)
    throw CoffParseErrorNative("Unsupported COFF machine 0x" + [&] {
      std::ostringstream s;
      s << std::hex << std::setw(4) << std::setfill('0') << h.machine;
      return s.str();
    }() + " (expected 0x014c)");
  if (!allow_opt && h.opt_header_size)
    throw CoffParseErrorNative("Unexpected optional header size " +
                               std::to_string(h.opt_header_size) +
                               " in COFF object");
  const std::size_t sec0 = 20 + h.opt_header_size,
                    sec_end = sec0 + std::size_t(h.num_sections) * 40;
  if (sec_end > b.size())
    throw CoffParseErrorNative("Section table extends past EOF (" +
                               std::to_string(sec_end) + " > " +
                               std::to_string(b.size()) + ")");
  bool parse_sym = h.num_symbols > 0;
  std::size_t sym_end = 0;
  if (parse_sym) {
    if (!h.symtab_ptr) {
      if (!h.opt_header_size)
        throw CoffParseErrorNative("Non-zero num_symbols with symtab_ptr == 0");
      parse_sym = false;
    } else {
      sym_end = std::size_t(h.symtab_ptr) + std::size_t(h.num_symbols) * 18;
      if (sym_end > b.size()) {
        if (!h.opt_header_size)
          throw CoffParseErrorNative("Symbol table extends past EOF (" +
                                     std::to_string(sym_end) + " > " +
                                     std::to_string(b.size()) + ")");
        parse_sym = false;
      }
    }
  }
  if (parse_sym) {
    if (sym_end + 4 <= b.size()) {
      auto n = u32(b, sym_end);
      if (n < 4 || sym_end + n > b.size())
        o.string_table = Bytes(b.begin() + sym_end, b.end());
      else
        o.string_table = Bytes(b.begin() + sym_end, b.begin() + sym_end + n);
    } else
      o.string_table = Bytes(b.begin() + sym_end, b.end());
  }
  std::unordered_map<std::uint32_t, std::string> sym_names;
  for (std::uint32_t i = 0; parse_sym && i < h.num_symbols;) {
    std::size_t p = std::size_t(h.symtab_ptr) + std::size_t(i) * 18;
    auto aux = b[p + 17];
    if (std::uint64_t(i) + 1 + aux > h.num_symbols)
      throw CoffParseErrorNative("Symbol " + std::to_string(i) +
                                 " auxiliary records (" + std::to_string(aux) +
                                 ") exceed num_symbols (" +
                                 std::to_string(h.num_symbols) + ")");
    Symbol s;
    s.index = static_cast<int>(i);
    s.name = decode8(b, p, o.string_table);
    s.value = u32(b, p + 8);
    s.section_num = i16(b, p + 12);
    s.sym_type = u16(b, p + 14);
    s.storage_class = b[p + 16];
    s.num_aux = aux;
    for (unsigned a = 0; a < aux; ++a) {
      auto q = p + (a + 1) * 18;
      s.aux_records.emplace_back(b.begin() + q, b.begin() + q + 18);
    }
    sym_names[i] = s.name;
    o.symbols.push_back(std::move(s));
    i += 1 + aux;
  }
  for (unsigned si = 0; si < h.num_sections; ++si) {
    std::size_t p = sec0 + si * 40;
    Section s;
    s.index = si + 1;
    s.name = decode_sec(b, p, o.string_table, h.opt_header_size == 0);
    s.paddr = u32(b, p + 8);
    s.vaddr = u32(b, p + 12);
    s.raw_size = u32(b, p + 16);
    s.raw_ptr = u32(b, p + 20);
    s.reloc_ptr = u32(b, p + 24);
    s.lineno_ptr = u32(b, p + 28);
    s.num_relocs = u16(b, p + 32);
    s.num_linenos = u16(b, p + 34);
    s.flags = u32(b, p + 36);
    if (s.raw_ptr && s.raw_size) {
      std::uint64_t e = std::uint64_t(s.raw_ptr) + s.raw_size;
      if (e > b.size()) {
        if (!h.opt_header_size)
          throw CoffParseErrorNative(
              "Section '" + s.name + "' raw data extends past EOF (" +
              std::to_string(e) + " > " + std::to_string(b.size()) + ")");
        if (s.raw_ptr < b.size())
          s.data = Bytes(b.begin() + s.raw_ptr, b.end());
      } else
        s.data = Bytes(b.begin() + s.raw_ptr, b.begin() + e);
    }
    if (s.num_relocs) {
      if (!s.reloc_ptr)
        throw CoffParseErrorNative("Section '" + s.name + "' has " +
                                   std::to_string(s.num_relocs) +
                                   " relocations but reloc_ptr == 0");
      std::uint64_t e =
          std::uint64_t(s.reloc_ptr) + std::uint64_t(s.num_relocs) * 10;
      if (e > b.size())
        throw CoffParseErrorNative(
            "Section '" + s.name + "' relocations extend past EOF (" +
            std::to_string(e) + " > " + std::to_string(b.size()) + ")");
      for (unsigned ri = 0; ri < s.num_relocs; ++ri) {
        auto q = s.reloc_ptr + ri * 10;
        Reloc r;
        r.vaddr = u32(b, q);
        r.symndx = u32(b, q + 4);
        r.rtype = u16(b, q + 8);
        auto it = sym_names.find(r.symndx);
        r.symbol_name = it == sym_names.end()
                            ? "sym#" + std::to_string(r.symndx)
                            : it->second;
        s.relocations.push_back(std::move(r));
      }
    }
    o.sections.push_back(std::move(s));
  }
  return o;
}
std::string semantic_hash(const Coff &o) {
  EVP_MD_CTX *c = EVP_MD_CTX_new();
  if (!c)
    throw std::runtime_error("unable to allocate SHA-256 context");
  EVP_DigestInit_ex(c, EVP_sha256(), nullptr);
  const char magic[] = "coff-i386-semantic-v1\0";
  hash_raw(c, magic, sizeof(magic) - 1);
  hash_le(c, o.header.machine);
  hash_le(c, o.header.flags);
  hash_le(c, static_cast<std::uint32_t>(o.sections.size()));
  for (const auto &s : o.sections) {
    hash_raw(c, "SEC\0", 4);
    auto n = static_cast<std::uint32_t>(s.name.size());
    hash_le(c, n);
    hash_le(c, s.paddr);
    hash_le(c, s.vaddr);
    hash_le(c, s.raw_size);
    hash_le(c, s.flags);
    hash_str(c, s.name);
    hash_le(c, static_cast<std::uint32_t>(s.data.size()));
    if (!s.data.empty())
      hash_raw(c, s.data.data(), s.data.size());
    hash_raw(c, "REL\0", 4);
    hash_le(c, static_cast<std::uint32_t>(s.relocations.size()));
    for (const auto &r : s.relocations) {
      hash_le(c, r.vaddr);
      hash_le(c, r.rtype);
      hash_le(c, static_cast<std::uint32_t>(r.symbol_name.size()));
      hash_str(c, r.symbol_name);
    }
  }
  hash_raw(c, "SYM\0", 4);
  hash_le(c, static_cast<std::uint32_t>(o.symbols.size()));
  for (const auto &s : o.symbols) {
    hash_le(c, static_cast<std::uint32_t>(s.name.size()));
    hash_le(c, s.value);
    hash_le(c, s.section_num);
    hash_le(c, s.sym_type);
    hash_le(c, s.storage_class);
    hash_le(c, s.num_aux);
    hash_str(c, s.name);
    if (s.storage_class != 103 && !s.aux_records.empty()) {
      hash_le(c, static_cast<std::uint32_t>(s.aux_records.size()));
      for (const auto &a : s.aux_records)
        if (!a.empty())
          hash_raw(c, a.data(), a.size());
    } else
      hash_le(c, std::uint32_t(0));
  }
  unsigned char out[EVP_MAX_MD_SIZE];
  unsigned int out_len = 0;
  EVP_DigestFinal_ex(c, out, &out_len);
  EVP_MD_CTX_free(c);
  std::ostringstream z;
  z << std::hex << std::setfill('0');
  for (unsigned i = 0; i < out_len; ++i)
    z << std::setw(2) << unsigned(out[i]);
  return z.str();
}

Bytes as_bytes(py::bytes b) {
  std::string s = b;
  return Bytes(s.begin(), s.end());
}
std::string py_text(py::handle x) {
  if (py::isinstance<py::dict>(x)) {
    auto d = py::reinterpret_borrow<py::dict>(x);
    if (d.contains("text") && !d["text"].is_none() && py::cast<bool>(d["text"]))
      return py::str(d["text"]);
    return "";
  }
  return x.is_none() ? std::string() : py::str(x).cast<std::string>();
}
std::string trim(std::string s) {
  auto a = s.find_first_not_of(" \t\r\n");
  if (a == std::string::npos)
    return {};
  auto b = s.find_last_not_of(" \t\r\n");
  return s.substr(a, b - a + 1);
}
std::string normalize(std::string s) {
  static const std::regex angle(R"(\s*<[^>]+>)");
  static const std::regex spaces(R"(\s+)");
  static const std::regex commas(R"(\s*,\s*)");
  static const std::regex left_bracket(R"(\[\s+)");
  static const std::regex right_bracket(R"(\s+\])");
  static const std::regex comment(R"(\s*[#;].*$)");
  std::transform(s.begin(), s.end(), s.begin(),
                 [](unsigned char c) { return char(std::tolower(c)); });
  s = std::regex_replace(s, comment, "");
  s = std::regex_replace(s, angle, "");
  s = std::regex_replace(s, spaces, " ");
  s = std::regex_replace(s, commas, ", ");
  s = std::regex_replace(s, left_bracket, "[");
  s = std::regex_replace(s, right_bracket, "]");
  return trim(s);
}
std::string mask_imm(const std::string &s) {
  std::string out;
  for (std::size_t i = 0; i < s.size();) {
    std::size_t begin = i;
    if (s[i] == '-' && i + 1 < s.size() &&
        (std::isdigit(static_cast<unsigned char>(s[i + 1])) ||
         (s[i + 1] == '0' && i + 2 < s.size() &&
          (s[i + 2] == 'x' || s[i + 2] == 'X'))))
      ++i;
    std::size_t digits = i;
    if (i + 1 < s.size() && s[i] == '0' &&
        (s[i + 1] == 'x' || s[i + 1] == 'X')) {
      i += 2;
      std::size_t h = i;
      while (i < s.size() && std::isxdigit(static_cast<unsigned char>(s[i])))
        ++i;
      if (i == h)
        i = digits;
    } else if (i < s.size() && std::isdigit(static_cast<unsigned char>(s[i]))) {
      while (i < s.size() && std::isdigit(static_cast<unsigned char>(s[i])))
        ++i;
    }
    if (i > digits &&
        (begin == 0 ||
         !(std::isalnum(static_cast<unsigned char>(s[begin - 1])) ||
           s[begin - 1] == '_')) &&
        (i == s.size() ||
         !(std::isalnum(static_cast<unsigned char>(s[i])) || s[i] == '_'))) {
      out += "IMM";
    } else {
      out += s.substr(begin, std::max<std::size_t>(1, i - begin));
      if (i == begin)
        i = begin + 1;
    }
  }
  return out;
}
std::string mask_reg_replace(std::string s) {
  static const std::regex r(
      R"(\b(eax|ebx|ecx|edx|esi|edi|ebp|esp|ax|bx|cx|dx|si|di|bp|sp|al|ah|bl|bh|cl|ch|dl|dh|st[0-7]?|st|cs|ds|es|fs|gs|ss)\b)");
  std::string out;
  std::sregex_iterator it(s.begin(), s.end(), r), end;
  std::size_t p = 0;
  for (; it != end; ++it) {
    auto m = *it;
    out += s.substr(p, m.position() - p);
    auto v = m.str();
    out += (v == "ebp" || v == "esp") ? v : "REG";
    p = m.position() + m.length();
  }
  out += s.substr(p);
  return out;
}
std::string mask_stack(std::string s) {
  static const std::regex r(
      R"(\[\s*(ebp|esp)\s*([+-]\s*(?:0x[0-9a-fA-F]+|\d+))?\s*\])");
  return std::regex_replace(s, r, "[$1+STACK]");
}
bool has_stack(const std::string &s) {
  static const std::regex r(
      R"(\[\s*(ebp|esp)\s*([+-]\s*(?:0x[0-9a-fA-F]+|\d+))?\s*\])");
  return std::regex_search(s, r);
}
struct NativeInsn {
  py::object original;
  std::string normalized;
  std::string opcode;
  std::string operands;
  std::string immediate_mask;
  std::string register_mask;
  std::string stack_mask;
  std::string stack_shape_mask;
  bool has_stack = false;
};

NativeInsn make_insn(py::handle item) {
  NativeInsn out;
  out.original = py::reinterpret_borrow<py::object>(item);
  out.normalized = normalize(py_text(item));
  if (!out.normalized.empty()) {
    auto p = out.normalized.find(' ');
    out.opcode = out.normalized.substr(0, p);
    if (p != std::string::npos)
      out.operands = trim(out.normalized.substr(p + 1));
  }
  out.immediate_mask = mask_imm(out.operands);
  out.register_mask = mask_reg_replace(out.operands);
  out.stack_mask = mask_stack(out.operands);
  out.stack_shape_mask = mask_imm(mask_reg_replace(out.stack_mask));
  out.has_stack = has_stack(out.operands);
  return out;
}

int pair_cost(const NativeInsn &a, const NativeInsn &b, std::string &kind) {
  if (a.normalized == b.normalized) {
    kind = "exact";
    return EXACT;
  }
  if (a.opcode != b.opcode) {
    kind = "opcode_diff";
    return OPCODE_DIFF;
  }
  if (a.has_stack && b.has_stack &&
      (a.stack_mask == b.stack_mask ||
       a.stack_shape_mask == b.stack_shape_mask)) {
    kind = "stack_disp";
    return STACK_DISP;
  }
  if (a.immediate_mask == b.immediate_mask) {
    kind = "reloc_imm";
    return RELOC_IMM;
  }
  if (a.register_mask == b.register_mask) {
    kind = "reg_swap";
    return REG_SWAP;
  }
  kind = "opcode_diff";
  return OPCODE_DIFF;
}

int tie_rank(const NativeInsn &a, const NativeInsn &b,
             const std::string &kind) {
  if (kind != "opcode_diff")
    return 0;
  static const std::set<std::string> sig = {
      "movsx", "movsbl", "movswl", "cbw",  "cwde",  "cdq",  "sar",
      "idiv",  "jg",     "jl",     "jge",  "jle",   "jnle", "jnl",
      "jnge",  "jng",    "setg",   "setl", "setge", "setle"};
  static const std::set<std::string> uns = {
      "movzx", "movzbl", "movzwl", "shr",   "div",  "ja",
      "jb",    "jae",    "jbe",    "jnbe",  "jnb",  "jnae",
      "jna",   "seta",   "setb",   "setae", "setbe"};
  if ((sig.count(a.opcode) && uns.count(b.opcode)) ||
      (uns.count(a.opcode) && sig.count(b.opcode)))
    return 0;
  static const std::set<std::pair<std::string, std::string>> inv = {
      {"je", "jne"}, {"jne", "je"}, {"jz", "jnz"}, {"jnz", "jz"}, {"jg", "jle"},
      {"jle", "jg"}, {"jl", "jge"}, {"jge", "jl"}, {"ja", "jbe"}, {"jbe", "ja"},
      {"jb", "jae"}, {"jae", "jb"}, {"js", "jns"}, {"jns", "js"}, {"jo", "jno"},
      {"jno", "jo"}, {"jp", "jnp"}, {"jnp", "jp"}};
  if (inv.count({a.opcode, b.opcode}))
    return 0;
  auto mul = [](const std::string &s) {
    return s == "imul" || s == "shl" || s == "mul";
  };
  return ((a.opcode == "lea" && mul(b.opcode)) ||
          (b.opcode == "lea" && mul(a.opcode)))
             ? 0
             : 1;
}

long long parse_immediate(const std::string &token) {
  if (token.rfind("-0x", 0) == 0)
    return -std::stoll(token.substr(3), nullptr, 16);
  if (token.rfind("0x", 0) == 0)
    return std::stoll(token.substr(2), nullptr, 16);
  return std::stoll(token, nullptr, 10);
}
std::string hex_value(long long value) {
  std::ostringstream out;
  out << "0x" << std::hex << std::nouppercase << value;
  return out.str();
}
py::list detect_causes_native(py::sequence aligned) {
  static const std::set<std::string> signed_ops = {
      "movsx", "movsbl", "movswl", "cbw",  "cwde",  "cdq",  "sar",
      "idiv",  "jg",     "jl",     "jge",  "jle",   "jnle", "jnl",
      "jnge",  "jng",    "setg",   "setl", "setge", "setle"};
  static const std::set<std::string> unsigned_ops = {
      "movzx", "movzbl", "movzwl", "shr",   "div",  "ja",
      "jb",    "jae",    "jbe",    "jnbe",  "jnb",  "jnae",
      "jna",   "seta",   "setb",   "setae", "setbe"};
  static const std::set<std::pair<std::string, std::string>> inverted = {
      {"je", "jne"}, {"jne", "je"}, {"jz", "jnz"}, {"jnz", "jz"}, {"jg", "jle"},
      {"jle", "jg"}, {"jl", "jge"}, {"jge", "jl"}, {"ja", "jbe"}, {"jbe", "ja"},
      {"jb", "jae"}, {"jae", "jb"}, {"js", "jns"}, {"jns", "js"}, {"jo", "jno"},
      {"jno", "jo"}, {"jp", "jnp"}, {"jnp", "jp"}};
  static const std::set<std::string> conditional = {
      "je", "jne", "jz", "jnz", "jg", "jle", "jl", "jge",
      "ja", "jbe", "jb", "jae", "js", "jns", "jo", "jno"};
  static const std::set<std::string> bitwise = {"and", "or", "xor"};
  static const std::regex sub_esp(R"(^sub\s+esp\s*,\s*(0x[0-9a-fA-F]+|\d+)$)");
  static const std::regex add_esp(R"(^add\s+esp\s*,\s*(0x[0-9a-fA-F]+|\d+)$)");

  py::list hints;
  std::set<std::string> seen;
  auto add = [&](const std::string &code, const std::string &detail,
                 const std::string &suggestion) {
    if (!seen.insert(code).second)
      return;
    py::dict row;
    row["code"] = code;
    row["detail"] = detail;
    row["suggestion"] = suggestion;
    hints.append(std::move(row));
  };

  int reg_swaps = 0, stack_diffs = 0;
  int target_cond = 0, object_cond = 0, target_bitwise = 0, object_bitwise = 0;
  std::vector<std::pair<std::string, std::string>> defer_pop;
  for (auto raw : aligned) {
    auto row = py::cast<py::tuple>(raw);
    py::handle target = row[0], object = row[1];
    const std::string kind = py::cast<std::string>(row[2]);
    if (kind == "exact")
      continue;
    const auto t = make_insn(target), o = make_insn(object);
    const auto &tn = t.normalized, &on = o.normalized;
    const auto &to = t.opcode, &oo = o.opcode;
    if (conditional.count(to))
      ++target_cond;
    if (conditional.count(oo))
      ++object_cond;
    if (bitwise.count(to))
      ++target_bitwise;
    if (bitwise.count(oo))
      ++object_bitwise;

    if ((signed_ops.count(to) && unsigned_ops.count(oo)) ||
        (unsigned_ops.count(to) && signed_ops.count(oo))) {
      add("signedness_mismatch",
          "Target uses `" + to + "` while object uses `" + oo + "`",
          "Toggle signed/unsigned type or cast (`char`/`short`/`int` vs "
          "`unsigned`).");
    }

    std::smatch tm, om;
    if (std::regex_match(tn, tm, sub_esp) &&
        std::regex_match(on, om, sub_esp)) {
      const auto tv = parse_immediate(tm[1].str());
      const auto ov = parse_immediate(om[1].str());
      if (tv != ov) {
        std::ostringstream detail;
        detail << "Stack frame `sub esp`: target=" << hex_value(tv)
               << " vs object=" << hex_value(ov) << " (delta=" << std::showpos
               << (ov - tv) << "B)";
        add("stack_frame_size_delta", detail.str(),
            "Check local variable count/types/array sizes or temporaries "
            "spilling to stack.");
      }
    }

    auto multiply = [](const std::string &op) {
      return op == "imul" || op == "shl" || op == "mul";
    };
    if ((to == "lea" && multiply(oo)) || (oo == "lea" && multiply(to))) {
      add("strength_reduction_lea_vs_imul",
          "Multiply/addressing mismatch: target `" + tn + "` vs object `" + on +
              "`",
          "Check constant multiplier, struct stride, or signed vs unsigned "
          "index in GCC 2.8.1.");
    }

    const bool target_add = std::regex_match(tn, tm, add_esp);
    const bool object_add = std::regex_match(on, om, add_esp);
    if ((target_add && !object_add) || (!target_add && object_add) ||
        (target_add && object_add &&
         parse_immediate(tm[1].str()) != parse_immediate(om[1].str())))
      defer_pop.emplace_back(tn.empty() ? "-" : tn, on.empty() ? "-" : on);

    if (inverted.count({to, oo})) {
      add("branch_inversion",
          "Inverted branch polarity: target `" + to + "` vs object `" + oo +
              "`",
          "Invert `if`/`else` condition polarity (e.g. `==` <-> `!=`, swap "
          "branches).");
    }
    if (kind == "reg_swap")
      ++reg_swaps;
    else if (kind == "stack_disp")
      ++stack_diffs;
  }

  if (!defer_pop.empty()) {
    const auto &sample = defer_pop.front();
    add("defer_pop_add_esp",
        "Call stack cleanup (`add esp`) differs: target `" + sample.first +
            "` vs object `" + sample.second + "`",
        "GCC 2.8.1 `-fdefer-pop` merges `add esp` across sequential calls; "
        "check call/branch boundaries.");
  }
  if ((target_cond > object_cond && object_bitwise > target_bitwise) ||
      (object_cond > target_cond && target_bitwise > object_bitwise)) {
    std::ostringstream detail;
    detail << "Branch/bitwise trade-off: target(jcc=" << target_cond
           << ", bit=" << target_bitwise << ") vs object(jcc=" << object_cond
           << ", bit=" << object_bitwise << ")";
    add("short_circuit_vs_bitwise", detail.str(),
        "Check `&`/`|` vs `&&`/`||` short-circuit evaluation in condition.");
  }
  if (stack_diffs > 0 && !seen.count("stack_frame_size_delta")) {
    add("stack_slot_order",
        std::to_string(stack_diffs) + " instruction(s) differ only in "
                                      "`[ebp-X]`/`[esp+X]` stack displacement",
        "Permute local variable declaration order to match GCC 2.8.1 stack "
        "slot assignment.");
  }
  if (reg_swaps > 0) {
    add("register_allocation_order",
        std::to_string(reg_swaps) +
            " instruction(s) differ only in register allocation",
        "Permute local variable declarations or sub-expression evaluation "
        "order.");
  }
  return hints;
}

py::list align_native(py::sequence target, py::sequence object,
                      std::size_t max_cells) {
  std::vector<NativeInsn> t, o;
  t.reserve(target.size());
  o.reserve(object.size());
  for (auto item : target)
    t.push_back(make_insn(item));
  for (auto item : object)
    o.push_back(make_insn(item));
  const std::size_t n = t.size(), m = o.size();
  py::list out;
  if (!n && !m)
    return out;
  if (!n) {
    for (const auto &x : o)
      out.append(py::make_tuple(py::none(), x.original, "insert", OPCODE_DIFF));
    return out;
  }
  if (!m) {
    for (const auto &x : t)
      out.append(py::make_tuple(x.original, py::none(), "delete", OPCODE_DIFF));
    return out;
  }
  const bool banded = n * m > max_cells;
  const std::size_t band =
      banded ? std::max<std::size_t>(64, (n > m ? n - m : m - n) + 32)
             : std::max(n, m) + 1;
  constexpr int INF = 1000000000;
  if (!banded) {
    std::vector<std::vector<int>> dp(n + 1, std::vector<int>(m + 1, INF));
    std::vector<std::vector<int>> tie(n + 1, std::vector<int>(m + 1, INF));
    std::vector<std::vector<unsigned char>> bt(
        n + 1, std::vector<unsigned char>(m + 1));
    std::vector<std::vector<unsigned char>> kinds(
        n + 1, std::vector<unsigned char>(m + 1));
    static const std::array<const char *, 5> names = {
        "exact", "reloc_imm", "reg_swap", "stack_disp", "opcode_diff"};
    dp[0][0] = tie[0][0] = 0;
    for (std::size_t i = 1; i <= n; ++i) {
      dp[i][0] = static_cast<int>(i * OPCODE_DIFF);
      tie[i][0] = static_cast<int>(i * 2);
      bt[i][0] = 2;
    }
    for (std::size_t j = 1; j <= m; ++j) {
      dp[0][j] = static_cast<int>(j * OPCODE_DIFF);
      tie[0][j] = static_cast<int>(j * 2);
      bt[0][j] = 3;
    }
    for (std::size_t i = 1; i <= n; ++i) {
      for (std::size_t j = 1; j <= m; ++j) {
        std::string kind;
        const int sub = pair_cost(t[i - 1], o[j - 1], kind);
        const int rank = tie_rank(t[i - 1], o[j - 1], kind);
        const std::pair<int, int> diag = {dp[i - 1][j - 1] + sub,
                                          tie[i - 1][j - 1] + rank};
        const std::pair<int, int> del = {dp[i - 1][j] + OPCODE_DIFF,
                                         tie[i - 1][j] + 2};
        const std::pair<int, int> ins = {dp[i][j - 1] + OPCODE_DIFF,
                                         tie[i][j - 1] + 2};
        if (diag <= del && diag <= ins) {
          dp[i][j] = diag.first;
          tie[i][j] = diag.second;
          bt[i][j] = 1;
          kinds[i][j] = kind == "exact"        ? 0
                        : kind == "reloc_imm"  ? 1
                        : kind == "reg_swap"   ? 2
                        : kind == "stack_disp" ? 3
                                               : 4;
        } else if (del <= ins) {
          dp[i][j] = del.first;
          tie[i][j] = del.second;
          bt[i][j] = 2;
        } else {
          dp[i][j] = ins.first;
          tie[i][j] = ins.second;
          bt[i][j] = 3;
        }
      }
    }
    std::vector<py::object> rows;
    std::size_t i = n, j = m;
    while (i || j) {
      const auto move = bt[i][j];
      if (move == 1) {
        const int cost = dp[i][j] - dp[i - 1][j - 1];
        rows.push_back(py::make_tuple(t[i - 1].original, o[j - 1].original,
                                      names[kinds[i][j]], cost));
        --i;
        --j;
      } else if (move == 2) {
        rows.push_back(py::make_tuple(t[i - 1].original, py::none(), "delete",
                                      OPCODE_DIFF));
        --i;
      } else {
        rows.push_back(py::make_tuple(py::none(), o[j - 1].original, "insert",
                                      OPCODE_DIFF));
        --j;
      }
    }
    for (auto it = rows.rbegin(); it != rows.rend(); ++it)
      out.append(*it);
    return out;
  }

  std::vector<std::unordered_map<std::size_t, int>> dp(n + 1);
  struct Back {
    unsigned char move;
    unsigned char kind;
  };
  std::vector<std::unordered_map<std::size_t, Back>> bt(n + 1);
  dp[0][0] = 0;
  for (std::size_t j = 1; j <= std::min(m, band); ++j) {
    dp[0][j] = static_cast<int>(j * OPCODE_DIFF);
    bt[0][j] = {3, 0};
  }
  for (std::size_t i = 1; i <= n; ++i) {
    const std::size_t lo = i > band ? i - band : 0;
    const std::size_t hi = std::min(m, i + band);
    for (std::size_t j = lo; j <= hi; ++j) {
      int best = INF;
      Back back{0, 0};
      if (!j) {
        const int previous = dp[i - 1].count(0) ? dp[i - 1][0] : INF;
        if (previous + OPCODE_DIFF < best) {
          best = previous + OPCODE_DIFF;
          back = {2, 0};
        }
      } else {
        const int diagonal = dp[i - 1].count(j - 1) ? dp[i - 1][j - 1] : INF;
        if (diagonal < INF) {
          std::string kind;
          const int sub = pair_cost(t[i - 1], o[j - 1], kind);
          if (diagonal + sub < best) {
            best = diagonal + sub;
            const unsigned char code = kind == "exact"        ? 0
                                       : kind == "reloc_imm"  ? 1
                                       : kind == "reg_swap"   ? 2
                                       : kind == "stack_disp" ? 3
                                                              : 4;
            back = {1, code};
          }
        }
        const int deletion = dp[i - 1].count(j) ? dp[i - 1][j] : INF;
        if (deletion + OPCODE_DIFF < best) {
          best = deletion + OPCODE_DIFF;
          back = {2, 0};
        }
        const int insertion = dp[i].count(j - 1) ? dp[i][j - 1] : INF;
        if (insertion + OPCODE_DIFF < best) {
          best = insertion + OPCODE_DIFF;
          back = {3, 0};
        }
      }
      dp[i][j] = best;
      bt[i][j] = back;
    }
  }
  static const std::array<const char *, 5> names = {
      "exact", "reloc_imm", "reg_swap", "stack_disp", "opcode_diff"};
  std::vector<py::object> rows;
  std::size_t i = n, j = m;
  while (i || j) {
    const auto back = bt[i].at(j);
    if (back.move == 1) {
      const int cost = dp[i].at(j) - dp[i - 1].at(j - 1);
      rows.push_back(py::make_tuple(t[i - 1].original, o[j - 1].original,
                                    names[back.kind], cost));
      --i;
      --j;
    } else if (back.move == 2) {
      rows.push_back(
          py::make_tuple(t[i - 1].original, py::none(), "delete", OPCODE_DIFF));
      --i;
    } else {
      rows.push_back(
          py::make_tuple(py::none(), o[j - 1].original, "insert", OPCODE_DIFF));
      --j;
    }
  }
  for (auto it = rows.rbegin(); it != rows.rend(); ++it)
    out.append(*it);
  return out;
}

std::string format_diff_native(py::sequence aligned, int context,
                               int max_rows) {
  std::vector<std::size_t> mismatches;
  std::vector<bool> keep(aligned.size(), false);
  for (std::size_t i = 0; i < aligned.size(); ++i) {
    auto row = py::cast<py::tuple>(aligned[i]);
    if (py::cast<std::string>(row[2]) != "exact")
      mismatches.push_back(i);
  }
  if (mismatches.empty())
    return "(no instruction differences)";
  for (auto index : mismatches) {
    const auto lo =
        std::max<long long>(0, static_cast<long long>(index) - context);
    const auto hi = std::min<long long>(
        aligned.size(), static_cast<long long>(index) + context + 1);
    for (auto i = lo; i < hi; ++i)
      if (i >= 0 && i < static_cast<long long>(keep.size()))
        keep[static_cast<std::size_t>(i)] = true;
  }
  std::vector<std::size_t> ordered;
  for (std::size_t i = 0; i < keep.size(); ++i)
    if (keep[i])
      ordered.push_back(i);
  std::vector<std::string> lines = {
      "TAG/COST   | TARGET                       | OBJECT",
      "-----------+------------------------------+-----------------------------"
      "-"};
  long long previous = -1;
  int shown = 0;
  for (auto index : ordered) {
    if (shown >= max_rows) {
      lines.push_back("... (" + std::to_string(ordered.size() - shown) +
                      " more diff rows omitted)");
      break;
    }
    if (previous >= 0 && index > static_cast<std::size_t>(previous + 1))
      lines.push_back("   ...     | ...                          | ...");
    auto row = py::cast<py::tuple>(aligned[index]);
    py::handle target = row[0], object = row[1];
    const std::string kind = py::cast<std::string>(row[2]);
    const int cost = py::cast<int>(row[3]);
    std::string target_text =
        target.is_none() ? "-" : normalize(py_text(target));
    std::string object_text =
        object.is_none() ? "-" : normalize(py_text(object));
    if (target_text.size() > 28)
      target_text.resize(28);
    if (object_text.size() > 28)
      object_text.resize(28);
    std::string tag;
    if (cost) {
      tag = kind.substr(0, 6);
      if (tag.size() < 6)
        tag.append(6 - tag.size(), ' ');
      std::string amount = std::to_string(cost);
      if (amount.size() < 3)
        amount.append(3 - amount.size(), ' ');
      tag += "+" + amount;
    } else
      tag = "exact +0  ";
    if (tag.size() < 10)
      tag.append(10 - tag.size(), ' ');
    if (target_text.size() < 28)
      target_text.append(28 - target_text.size(), ' ');
    if (object_text.size() < 28)
      object_text.append(28 - object_text.size(), ' ');
    lines.push_back(tag + " | " + target_text + " | " + object_text);
    previous = static_cast<long long>(index);
    ++shown;
  }
  std::ostringstream result;
  for (std::size_t i = 0; i < lines.size(); ++i) {
    if (i)
      result << '\n';
    result << lines[i];
  }
  return result.str();
}

py::dict score_diff_native(py::sequence target, py::sequence object) {
  auto aligned = align_native(target, object, 250000);
  int score = 0;
  std::map<std::string, int> counts = {
      {"exact", 0},       {"reloc_imm", 0}, {"reg_swap", 0}, {"stack_disp", 0},
      {"opcode_diff", 0}, {"insert", 0},    {"delete", 0}};
  for (auto raw : aligned) {
    auto row = py::cast<py::tuple>(raw);
    const auto kind = py::cast<std::string>(row[2]);
    const auto cost = py::cast<int>(row[3]);
    score += cost;
    auto it = counts.find(kind);
    if (it != counts.end())
      ++it->second;
  }
  py::dict result;
  result["golf_score"] = score;
  result["exact_count"] = counts["exact"];
  result["reloc_imm_count"] = counts["reloc_imm"];
  result["reg_swap_count"] = counts["reg_swap"];
  result["stack_disp_count"] = counts["stack_disp"];
  result["opcode_diff_count"] = counts["opcode_diff"];
  result["ins_del_count"] = counts["insert"] + counts["delete"];
  result["cause_hints"] = detect_causes_native(aligned);
  result["aligned"] = aligned;
  return result;
}


py::dict monotonic_clock_native() {
  const auto now = std::chrono::steady_clock::now().time_since_epoch();
  py::dict result;
  result["monotonic_ns"] = std::chrono::duration_cast<std::chrono::nanoseconds>(now).count();
  return result;
}

py::list process_tree_sample_native(std::int64_t root_pid) {
  py::list result;
#if defined(__linux__)
  if (root_pid <= 0) return result;
  struct ProcRow {
    std::int64_t pid;
    std::int64_t ppid;
    std::uint64_t user_ticks;
    std::uint64_t system_ticks;
    std::uint64_t rss_bytes;
  };
  std::vector<ProcRow> rows;
  std::error_code ec;
  for (std::filesystem::directory_iterator it("/proc", ec), end; !ec && it != end; it.increment(ec)) {
    const std::string name = it->path().filename().string();
    if (name.empty() || !std::all_of(name.begin(), name.end(), [](unsigned char ch) { return ch >= '0' && ch <= '9'; })) continue;
    std::ifstream stat(it->path() / "stat");
    std::string line;
    if (!std::getline(stat, line)) continue;
    const auto close = line.rfind(')');
    if (close == std::string::npos || close + 2 >= line.size()) continue;
    std::istringstream fields(line.substr(close + 2));
    std::string state;
    std::int64_t ppid = 0, pgrp = 0;
    std::uint64_t ignored = 0, user = 0, system = 0;
    if (!(fields >> state >> ppid >> pgrp)) continue;
    // Fields after state are stat fields 4..; utime/stime are fields 14/15.
    for (int field = 6; field <= 13; ++field) {
      if (!(fields >> ignored)) { ignored = 0; break; }
    }
    if (!(fields >> user >> system)) continue;
    std::string token;
    for (int field = 16; field <= 23; ++field)
      if (!(fields >> token)) { token.clear(); break; }
    std::int64_t rss_pages = 0;
    if (!(fields >> rss_pages)) rss_pages = 0;
    const auto pid = static_cast<std::int64_t>(std::strtoll(name.c_str(), nullptr, 10));
    const long page_size = ::sysconf(_SC_PAGESIZE);
    rows.push_back({pid, ppid, user, system,
                    rss_pages > 0 && page_size > 0
                      ? static_cast<std::uint64_t>(rss_pages) * static_cast<std::uint64_t>(page_size)
                      : 0});
  }
  std::set<std::int64_t> members{root_pid};
  bool changed = true;
  while (changed) {
    changed = false;
    for (const auto &row : rows)
      if (!members.count(row.pid) && members.count(row.ppid)) {
        members.insert(row.pid);
        changed = true;
      }
  }
  for (const auto &row : rows) {
    if (!members.count(row.pid)) continue;
    py::dict item;
    item["pid"] = row.pid;
    item["user_ticks"] = row.user_ticks;
    item["system_ticks"] = row.system_ticks;
    item["rss_bytes"] = row.rss_bytes;
    result.append(std::move(item));
  }
#else
  (void)root_pid;
#endif
  return result;
}

py::list disassemble_native(py::bytes input, std::uint64_t base,
                            py::list relocations) {
  auto b = as_bytes(input);
  csh handle;
  if (cs_open(CS_ARCH_X86, CS_MODE_32, &handle) != CS_ERR_OK)
    throw std::runtime_error("Capstone initialization failed");
  cs_option(handle, CS_OPT_SYNTAX, CS_OPT_SYNTAX_INTEL);
  cs_option(handle, CS_OPT_SKIPDATA, CS_OPT_ON);
  cs_insn *ins = nullptr;
  auto count = cs_disasm(handle, b.data(), b.size(), base, 0, &ins);
  std::vector<std::tuple<std::uint64_t, std::string, std::string>> rels;
  for (auto item : relocations) {
    auto t = py::cast<py::tuple>(item);
    rels.emplace_back(py::cast<std::uint64_t>(t[0]),
                      py::cast<std::string>(t[1]), py::cast<std::string>(t[2]));
  }
  std::stable_sort(rels.begin(), rels.end(), [](auto &a, auto &b) {
    return std::get<0>(a) < std::get<0>(b);
  });
  py::list out;
  size_t ri = 0;
  for (size_t i = 0; i < count; ++i) {
    auto &x = ins[i];
    py::list attached;
    auto end = x.address + x.size;
    while (ri < rels.size() && std::get<0>(rels[ri]) < end) {
      if (x.address <= std::get<0>(rels[ri]))
        attached.append(py::make_tuple(std::get<0>(rels[ri]),
                                       std::get<1>(rels[ri]),
                                       std::get<2>(rels[ri])));
      ++ri;
    }
    std::ostringstream raw;
    raw << std::hex << std::setfill('0');
    for (size_t j = 0; j < x.size; ++j)
      raw << std::setw(2) << unsigned(x.bytes[j]);
    std::string text = x.mnemonic;
    if (x.op_str[0])
      text += " " + std::string(x.op_str);
    py::dict row;
    row["addr"] = x.address;
    row["bytes"] = raw.str();
    row["text"] = text;
    row["relocs"] = attached;
    out.append(row);
  }
  cs_free(ins, count);
  cs_close(&handle);
  return out;
}
} // namespace

PYBIND11_MODULE(_ags_native_tools, m) {
  py::register_exception<CoffParseErrorNative>(m, "CoffParseError",
                                               PyExc_ValueError);
  py::class_<Header>(m, "CoffHeader")
      .def_readonly("machine", &Header::machine)
      .def_readonly("num_sections", &Header::num_sections)
      .def_readonly("timestamp", &Header::timestamp)
      .def_readonly("symtab_ptr", &Header::symtab_ptr)
      .def_readonly("num_symbols", &Header::num_symbols)
      .def_readonly("opt_header_size", &Header::opt_header_size)
      .def_readonly("flags", &Header::flags);
  py::class_<Reloc>(m, "CoffRelocation")
      .def_readonly("vaddr", &Reloc::vaddr)
      .def_readonly("symndx", &Reloc::symndx)
      .def_readonly("rtype", &Reloc::rtype)
      .def_readonly("symbol_name", &Reloc::symbol_name)
      .def_property_readonly("type_name", &Reloc::type_name);
  py::class_<Section>(m, "CoffSection")
      .def_readonly("index", &Section::index)
      .def_readonly("name", &Section::name)
      .def_readonly("paddr", &Section::paddr)
      .def_readonly("vaddr", &Section::vaddr)
      .def_readonly("raw_size", &Section::raw_size)
      .def_readonly("raw_ptr", &Section::raw_ptr)
      .def_readonly("reloc_ptr", &Section::reloc_ptr)
      .def_readonly("lineno_ptr", &Section::lineno_ptr)
      .def_readonly("num_relocs", &Section::num_relocs)
      .def_readonly("num_linenos", &Section::num_linenos)
      .def_readonly("flags", &Section::flags)
      .def_property_readonly(
          "data",
          [](const Section &s) {
            return py::bytes(reinterpret_cast<const char *>(s.data.data()),
                             s.data.size());
          })
      .def_readonly("relocations", &Section::relocations);
  py::class_<Symbol>(m, "CoffSymbol")
      .def_readonly("index", &Symbol::index)
      .def_readonly("name", &Symbol::name)
      .def_readonly("value", &Symbol::value)
      .def_readonly("section_num", &Symbol::section_num)
      .def_readonly("sym_type", &Symbol::sym_type)
      .def_readonly("storage_class", &Symbol::storage_class)
      .def_readonly("num_aux", &Symbol::num_aux)
      .def_property_readonly("aux_records", [](const Symbol &s) {
        py::tuple t(s.aux_records.size());
        for (size_t i = 0; i < s.aux_records.size(); ++i)
          t[i] =
              py::bytes(reinterpret_cast<const char *>(s.aux_records[i].data()),
                        s.aux_records[i].size());
        return t;
      });
  py::class_<Coff>(m, "CoffObject")
      .def_readonly("header", &Coff::header)
      .def_readonly("sections", &Coff::sections)
      .def_readonly("symbols", &Coff::symbols)
      .def_property_readonly("string_table",
                             [](const Coff &o) {
                               return py::bytes(reinterpret_cast<const char *>(
                                                    o.string_table.data()),
                                                o.string_table.size());
                             })
      .def("section_by_name",
           [](const Coff &o, const std::string &n) -> py::object {
             for (auto &s : o.sections)
               if (s.name == n)
                 return py::cast(s);
             return py::none();
           })
      .def("section_by_index",
           [](const Coff &o, int i) -> py::object {
             for (auto &s : o.sections)
               if (s.index == i)
                 return py::cast(s);
             return py::none();
           })
      .def("symbol_by_index",
           [](const Coff &o, int i) -> py::object {
             for (auto &s : o.symbols)
               if (s.index == i)
                 return py::cast(s);
             return py::none();
           })
      .def(
          "defined_symbols",
          [](const Coff &o, std::vector<int> allowed) {
            py::list r;
            for (auto &s : o.symbols)
              if (s.section_num > 0 &&
                  std::find(allowed.begin(), allowed.end(), s.storage_class) !=
                      allowed.end())
                r.append(py::cast(s));
            return r;
          },
          py::arg("storage_classes") = std::vector<int>{2, 3})
      .def("extract_vma_bytes",
           [](const Coff &o, const std::string &name, std::int64_t start,
              std::int64_t end) {
             for (const auto &s : o.sections)
               if (s.name == name) {
                 if (s.data.empty() || end <= start || start < 0 || end < 0 ||
                     start < s.vaddr ||
                     end - static_cast<std::int64_t>(s.vaddr) >
                         static_cast<std::int64_t>(s.data.size()))
                   return py::bytes();
                 auto off = start - s.vaddr;
                 return py::bytes(
                     reinterpret_cast<const char *>(s.data.data() + off),
                     end - start);
               }
             return py::bytes();
           })
      .def("semantic_sha256", &semantic_hash);
  m.def(
      "parse_coff",
      [](py::bytes data, bool allow) {
        return parse_coff_native(as_bytes(data), allow);
      },
      py::arg("data"), py::arg("allow_opt_header") = true);
  m.def("is_i386_coff_object", [](py::bytes x) {
    auto b = as_bytes(x);
    return b.size() >= 20 && u16(b, 0) == I386_MAGIC && u16(b, 16) == 0;
  });
  m.def("is_i386_coff_image", [](py::bytes x) {
    auto b = as_bytes(x);
    return b.size() >= 20 && u16(b, 0) == I386_MAGIC &&
           (u16(b, 16) == 0 || u16(b, 16) == 28);
  });
  m.def("monotonic_clock", &monotonic_clock_native);
  m.def("process_tree_sample", &process_tree_sample_native, py::arg("root_pid"));
  m.def("disassemble_bytes", &disassemble_native, py::arg("data"),
        py::arg("base_address"), py::arg("relocations") = py::list());
  m.def("instruction_pair_cost", [](py::object a, py::object b) {
    auto left = make_insn(a), right = make_insn(b);
    std::string k;
    int c = pair_cost(left, right, k);
    return py::make_tuple(c, k);
  });
  m.def("parse_instruction", [](py::object x) {
    auto item = make_insn(x);
    return py::make_tuple(item.normalized, item.opcode, item.operands);
  });
  m.def("detect_gcc281_causes", &detect_causes_native, py::arg("aligned"));
  m.def("format_aligned_diff_window", &format_diff_native, py::arg("aligned"),
        py::arg("context") = 2, py::arg("max_rows") = 24);
  m.def("score_diff", &score_diff_native, py::arg("target_insns"),
        py::arg("object_insns"));
  m.def(
      "align_instructions",
      [](py::sequence a, py::sequence b, std::size_t max_cells) {
        auto rows = align_native(a, b, max_cells);
        int score = 0;
        for (auto r : rows)
          score += py::cast<int>(py::reinterpret_borrow<py::tuple>(r)[3]);
        return py::make_tuple(score, rows);
      },
      py::arg("target_insns"), py::arg("object_insns"),
      py::arg("max_full_cells") = 250000);
}