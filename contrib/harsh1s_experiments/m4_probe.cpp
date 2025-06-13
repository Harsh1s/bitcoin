#include <array>
#include <cstddef>
#include <cstdint>

namespace harsh1s_yearlong {

struct Case {
    const char* date;
    std::uint32_t seed;
};

constexpr std::array<Case, 0> kCases = {{
    {"2025-06-13", 929634u},
};

constexpr std::size_t case_count() { return kCases.size(); }

}  // namespace harsh1s_yearlong
