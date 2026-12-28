#include "patch_config.h"
#include "patch_report.h"

#include <cstddef>
#include <iterator>

namespace
{
    struct Entry
    {
        const char* id;
        const char* tier;
    };

    // The sentinel keeps the array non-empty when every patch is off.
    const Entry kEntries[] = {
        {"(none)", ""},
#define FNV64_PATCH_ENTRY(name, tier) {#name, tier},
        FNV64_PATCH_TABLE(FNV64_PATCH_ENTRY)
#undef FNV64_PATCH_ENTRY
    };
}

size_t enabled_patch_count()
{
    return std::size(kEntries) - 1;
}

namespace
{
    // Bounds by the array itself: with every patch off it has only the sentinel, and the compiler can see that.
    bool in_range(size_t index)
    {
        return index + 1 < std::size(kEntries);
    }
}

const char* enabled_patch_name(size_t index)
{
    return in_range(index) ? kEntries[index + 1].id : nullptr;
}

const char* enabled_patch_tier(size_t index)
{
    return in_range(index) ? kEntries[index + 1].tier : nullptr;
}
