// src/fallout_shared/havok/teshavokutilities_o2_variant_od_oy_ob1_noo2_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

// src/fallout_shared/havok/teshavokutilities_o2_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)
// Xbox 360 source path: d:/_fallout3/platforms/common/code/fallout shared/havok/teshavokutilities.cpp

struct __declspec(align(16)) V_0062b8d0
{
    char buf[16];

    V_0062b8d0();
};

extern "C" void __cdecl NI2HK(V_0062b8d0* arhkTran, const void* arNiTran);
extern "C" void __cdecl TESHavokUtilities_AddVelocity_0(void* object, V_0062b8d0* aVelocity, unsigned char abReset);

// @fnv 0x0062b8d0
// src: XBOX_PDB 0x0062b8d0
void __cdecl TESHavokUtilities_AddVelocity(void* object, const void* in, unsigned char flag)
{
    V_0062b8d0 v;

    NI2HK(&v, in);
    TESHavokUtilities_AddVelocity_0(object, &v, flag);
}
