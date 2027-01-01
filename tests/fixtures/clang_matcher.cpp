#include <cstddef>
#include <cstring>
#include <cstdint>

extern int pack_getc(void *);
#define DOS_BYTE unsigned char

int legacy_byte_probe() {
  DOS_BYTE legacy = 0;
  return legacy;
}\n\nstruct LayoutProbe {
  char tag;
  std::uint32_t payload;
};

int byte_probe(int input) {
  std::uint8_t raw = static_cast<std::uint8_t>(input);
  std::byte marker{0};
  std::uint8_t *raw_pointer = &raw;
  std::uint8_t raw_buffer[4] = {0, 1, 2, 3};
  std::memcpy(&raw, &marker, sizeof(raw));
  return static_cast<int>(*raw_pointer) + static_cast<int>(marker) +\n         static_cast<int>(sizeof(LayoutProbe)) + raw_buffer[0] + pack_getc(nullptr);
}
