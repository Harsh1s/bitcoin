#include <array>
#include <cstddef>
#include <cstdint>

namespace harsh1s_yearlong {

struct Case {
    const char* date;
    std::uint32_t seed;
};

constexpr Case kCases[] = {
    {"2025-06-13", 929634u},
    {"2025-06-28", 929634u},
    {"2025-07-23", 984115u},
    {"2025-08-08", 204494u},
    {"2025-08-10", 660993u},
    {"2025-08-12", 199354u},
    {"2025-08-18", 445790u},
    {"2025-08-20", 390043u},
    {"2025-08-30", 229690u},
    {"2025-09-07", 533515u},
    {"2025-09-12", 941315u},
    {"2025-09-20", 444274u},
    {"2025-09-25", 741943u},
    {"2025-09-27", 994019u},
    {"2025-10-24", 349405u},
    {"2025-11-02", 442123u},
    {"2025-11-10", 803343u},
    {"2025-11-15", 171995u},
    {"2025-11-28", 437934u},
    {"2025-11-29", 794991u},
};

constexpr std::size_t case_count() { return sizeof(kCases) / sizeof(kCases[0]); }

}  // namespace harsh1s_yearlong
