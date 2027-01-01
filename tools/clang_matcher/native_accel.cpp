#include <algorithm>
#include <cstddef>
#include <cstdint>
#include <map>
#include <set>
#include <sstream>
#include <string>
#include <utility>
#include <unordered_map>
#include <vector>

namespace {
struct Anchor {
  std::size_t window;
  std::size_t object;
  std::size_t target;
  bool cstring;
};

using Positions = std::unordered_map<std::string, std::vector<std::size_t>>;
using Candidates = std::unordered_map<std::size_t, std::vector<std::size_t>>;

void add_position(Positions &index, std::string key, std::size_t offset) {
  auto &positions = index[std::move(key)];
  if (positions.size() < 2) positions.push_back(offset);
}

bool overlaps_relocation(std::size_t offset, std::size_t length,
                         const std::vector<std::uint64_t> &relocations) {
  const auto it = std::lower_bound(relocations.begin(), relocations.end(),
                                   static_cast<std::uint64_t>(offset + length));
  if (it != relocations.begin() && *(it - 1) + 4 > offset) return true;
  return it != relocations.end() && *it < offset + length;
}

bool printable(unsigned char c) {
  return (c >= 0x20 && c <= 0x7e) || c == 9 || c == 10 || c == 13;
}

Positions scan_cstrings(const std::uint8_t *data, std::size_t size,
                        std::size_t min_length) {
  Positions found;
  std::size_t i = 0;
  while (i < size) {
    if (!printable(data[i])) { ++i; continue; }
    const std::size_t start = i;
    while (i < size && printable(data[i])) ++i;
    if (i < size && data[i] == 0 && i - start >= min_length) {
      add_position(found,
          std::string(reinterpret_cast<const char *>(data + start), i - start + 1),
          start);
    }
    ++i;
  }
  return found;
}

void add_anchor(std::vector<Anchor> &anchors, Candidates &candidates,
                std::size_t object, std::size_t target, std::size_t length,
                bool cstring) {
  anchors.push_back({length, object, target, cstring});
  for (std::size_t i = 0; i < length; ++i) {
    auto &targets = candidates[object + i];
    const auto value = target + i;
    if (std::find(targets.begin(), targets.end(), value) == targets.end())
      targets.push_back(value);
  }
}

std::string make_json(const std::vector<Anchor> &anchors,
                      const Candidates &candidates, std::size_t min_anchors) {
  std::set<std::size_t> window_sizes;
  std::map<std::int64_t, std::size_t> deltas;
  std::size_t conflicts = 0;
  std::vector<std::pair<std::size_t, std::size_t>> mapped_entries;
  for (const auto &a : anchors) {
    window_sizes.insert(a.window);
    ++deltas[static_cast<std::int64_t>(a.target) -
             static_cast<std::int64_t>(a.object)];
  }
  for (const auto &entry : candidates) {
    if (entry.second.size() == 1)
      mapped_entries.emplace_back(entry.first, entry.second.front());
    else
      ++conflicts;
  }
  std::sort(mapped_entries.begin(), mapped_entries.end());
  const std::size_t mapped = mapped_entries.size();
  const bool accepted = anchors.size() >= min_anchors && mapped >= 64;
  std::ostringstream out;
  out << "{\"accepted\":" << (accepted ? "true" : "false")
      << ",\"anchor_count\":" << anchors.size()
      << ",\"mapped_offset_count\":" << mapped
      << ",\"conflicting_offset_count\":" << conflicts
      << ",\"window_sizes\":[";
  bool first = true;
  for (auto value : window_sizes) {
    if (!first) out << ',';
    first = false;
    out << value;
  }
  out << "],\"delta_histogram\":{";
  first = true;
  for (const auto &entry : deltas) {
    if (!first) out << ',';
    first = false;
    out << '\"' << entry.first << "\":" << entry.second;
  }
  out << "},\"anchors\":[";
  first = true;
  for (const auto &a : anchors) {
    if (!first) out << ',';
    first = false;
    const auto delta = static_cast<std::int64_t>(a.target) -
                       static_cast<std::int64_t>(a.object);
    out << "{\"window_size\":" << a.window
        << ",\"object_offset\":" << a.object
        << ",\"target_offset\":" << a.target
        << ",\"delta\":" << delta;
    if (a.cstring) out << ",\"kind\":\"unique_cstring\"";
    out << '}';
  }
  out << "],\"mapping\":[";
  first = true;
  if (accepted) {
    for (const auto &entry : mapped_entries) {
      if (!first) out << ',';
      first = false;
      out << '[' << entry.first << ',' << entry.second << ']';
    }
  }
  out << "]}";
  return out.str();
}
}  // namespace

extern "C" const char *ags_native_section_map_json(
    const std::uint8_t *object_data, std::size_t object_size,
    const std::uint8_t *target_data, std::size_t target_size,
    const std::uint64_t *relocation_offsets, std::size_t relocation_count,
    const std::uint32_t *window_sizes, std::size_t window_count,
    std::uint32_t stride, std::uint32_t min_anchors) noexcept {
  thread_local std::string result;
  try {
    if ((!object_data && object_size) || (!target_data && target_size) ||
        (!relocation_offsets && relocation_count) ||
        (!window_sizes && window_count) || stride == 0) return nullptr;
    std::vector<std::uint64_t> relocations;
    if (relocation_count)
      relocations.assign(relocation_offsets, relocation_offsets + relocation_count);
    std::sort(relocations.begin(), relocations.end());
    relocations.erase(std::unique(relocations.begin(), relocations.end()),
                      relocations.end());

    std::vector<Anchor> anchors;
    Candidates candidates;
    candidates.reserve(object_size);
    for (std::size_t wi = 0; wi < window_count; ++wi) {
      const std::size_t window = window_sizes[wi];
      if (!window || object_size < window || target_size < window) continue;
      Positions object_index, target_index;
      object_index.reserve((object_size - window) / stride + 1);
      target_index.reserve((target_size - window) / stride + 1);
      for (std::size_t offset = 0; offset <= object_size - window; offset += stride)
        add_position(object_index,
            std::string(reinterpret_cast<const char *>(object_data + offset), window),
            offset);
      for (std::size_t offset = 0; offset <= target_size - window; offset += stride)
        add_position(target_index,
            std::string(reinterpret_cast<const char *>(target_data + offset), window),
            offset);

      for (std::size_t offset = 0; offset <= object_size - window; offset += stride) {
        if (overlaps_relocation(offset, window, relocations)) continue;
        const std::string key(reinterpret_cast<const char *>(object_data + offset), window);
        const auto oi = object_index.find(key);
        if (oi == object_index.end() || oi->second.size() != 1) continue;
        const auto ti = target_index.find(key);
        if (ti == target_index.end() || ti->second.size() != 1) continue;
        add_anchor(anchors, candidates, offset, ti->second.front(), window, false);
      }
    }

    const Positions object_strings = scan_cstrings(object_data, object_size, 8);
    const Positions target_strings = scan_cstrings(target_data, target_size, 8);
    std::vector<std::pair<std::size_t, std::string>> ordered_strings;
    for (const auto &entry : object_strings) {
      if (entry.second.size() == 1)
        ordered_strings.emplace_back(entry.second.front(), entry.first);
    }
    std::sort(ordered_strings.begin(), ordered_strings.end());
    for (const auto &entry : ordered_strings) {
      const auto target = target_strings.find(entry.second);
      if (target == target_strings.end() || target->second.size() != 1) continue;
      const auto offset = entry.first;
      if (overlaps_relocation(offset, entry.second.size(), relocations)) continue;
      add_anchor(anchors, candidates, offset, target->second.front(),
                 entry.second.size(), true);
    }
    result = make_json(anchors, candidates, min_anchors);
    return result.c_str();
  } catch (...) {
    return nullptr;
  }
}
