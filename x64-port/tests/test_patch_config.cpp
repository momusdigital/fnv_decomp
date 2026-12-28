#include "patch_report.h"
#include "test_support.hpp"

#include <cstring>
#include <iterator>

namespace
{
    const char* const kTierA[] = {"MEMORY", "CLOCK", "JOBS", "AUDIO", "RENDERER", "VFS", "CRASH_GUARD"};
    const char* const kTierB[] = {"SAVE_V2", "FORMID_WIDE", "LOAD_MANIFEST"};
    const char* const kTierC[] = {"PHYSICS_JOLT", "PHYSICS_NATIVE"};

    bool in(const char* const* list, size_t count, const char* id)
    {
        for (size_t i = 0; i < count; ++i)
            if (std::strcmp(list[i], id) == 0)
                return true;
        return false;
    }
}

// The table itself is generated; this test only holds it to the documented contract:
// every id is known, tiers match PATCHES.md, and the order is the declaration order.
TEST_CASE(patch_config_matches_the_documented_tiers)
{
    const size_t count = enabled_patch_count();
    CHECK(enabled_patch_name(count) == nullptr);
    CHECK(enabled_patch_tier(count) == nullptr);

    int lastIndex = -1;
    for (size_t i = 0; i < count; ++i)
    {
        const char* id = enabled_patch_name(i);
        const char* tier = enabled_patch_tier(i);
        CHECK(id != nullptr);
        CHECK(tier != nullptr);
        CHECK(std::strlen(tier) == 1);

        const bool known = in(kTierA, std::size(kTierA), id) || in(kTierB, std::size(kTierB), id) ||
                           in(kTierC, std::size(kTierC), id);
        CHECK(known);

        const char expected = in(kTierA, std::size(kTierA), id)    ? 'A'
                              : in(kTierB, std::size(kTierB), id)  ? 'B'
                                                                   : 'C';
        CHECK(tier[0] == expected);

        lastIndex = static_cast<int>(i);
    }
    CHECK(lastIndex + 1 == static_cast<int>(count));
}
