
// src/generated/global_object_initializers_o2_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

// Generated: each original function is the compiler-generated dynamic initializer of
// a file-scope object; constructors, exit thunks and argument data remain original (bound by address). Owner classes
// are named after their constructor address. Excluded from the runtime hook (they run only at CRT startup).
#include "original_global_object_initializers.h"
extern void __cdecl SettingT_BlendSettingCollection_InitCollection();
extern int DAT_011cc694;
int __cdecl SettingT_BlendSettingCollection_QCollection();
struct FUN_006ffc90_shell
{
    int m_kPointA;
    int m_kPointB;
    FUN_006ffc90_shell();
};
extern void* DAT_010827e8;
struct FUN_008699c0_shell
{
    void FUN_00869aa0(unsigned int maxSize, unsigned int growBy);
    void* NiTObjectArray_TESObjectREFR_NiTObjectArray(unsigned int maxSize, unsigned int growBy);
};
struct FUN_00869b10_shell
{
    void* m_vft;
    void* __thiscall NiTObjectArray_BipedAnim_NiTObjectArray(void* a, void* b);
};
struct FUN_00869bf0_holder
{
    void __thiscall FUN_00869bf0(void* a, void* b);
};
struct AX
{
    void* m_vft;
    void BSSimpleArray_float_1024_InitialSetup(unsigned int, unsigned int);
};
extern void* DAT_0106ba6c;
struct FUN_00869f00_shell
{
    void* m_vft;
    void* BSSimpleArray_NavMesh_1024_BSSimpleArray_NavMesh_1024_00869f00(unsigned int a, unsigned int b);
};

extern int DAT_012024d4;
void __cdecl NiStaticDataManager_AddLibrary(void*, void*);
void __cdecl NiParticleSDM_Init();
void __cdecl NiParticleSDM_Shutdown();

struct FUN_00c1ad50_class
{
    void* NiParticleSDM_NiParticleSDM();
};

// @fnv 0x00c1ad50
// src: COMMUNITY 0x00c1ad50
// pdb: NiParticleSDM::NiParticleSDM | NiParticleSDM.obj | retail, upstream name already matches, high
void* FUN_00c1ad50_class::NiParticleSDM_NiParticleSDM()
{
    int count = DAT_012024d4;
    ++DAT_012024d4;
    if (!count)
        NiStaticDataManager_AddLibrary((void*)&NiParticleSDM_Init, (void*)&NiParticleSDM_Shutdown);
    return this;
}
