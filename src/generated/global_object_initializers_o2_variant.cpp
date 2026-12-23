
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
extern void* NiTObjectArray_vftable_2; // src: EXE 0x010827e8 (old: DAT_010827e8)
struct NiTArray_View23 // src: XBOX_DEBUG_PDB 0x82bb80b0 (old: FUN_008699c0_shell)
{
    void NiTArray_Constructor_12(unsigned int maxSize, unsigned int growBy);
    void* NiTObjectArray_TESObjectREFR_NiTObjectArray(unsigned int maxSize, unsigned int growBy);
};
struct FUN_00869b10_shell
{
    void* m_vft;
    void* __thiscall NiTObjectArray_BipedAnim_NiTObjectArray(void* a, void* b);
};
struct NiTArray_View99 // src: XBOX_DEBUG_PDB 0x82bb8570 (old: FUN_00869bf0_holder)
{
    void __thiscall NiTArray_Constructor_13(void* a, void* b);
};
struct AX
{
    void* m_vft;
    void BSSimpleArray_float_1024_InitialSetup(unsigned int, unsigned int);
};
extern void* DAT_0106ba6c;
struct BSSimpleArray_View412 // src: XBOX_DEBUG_PDB 0x82bb8688 (old: FUN_00869f00_shell)
{
    void* m_vft;
    void* BSSimpleArray_Constructor_21(unsigned int a, unsigned int b);
};

extern int DAT_012024d4;
void __cdecl NiStaticDataManager_AddLibrary(void*, void*);
void __cdecl NiParticleSDM_Init();
void __cdecl NiParticleSDM_Shutdown();

struct NiParticleSDM // src: XBOX_RETAIL_PDB 0x82872950 (old: FUN_00c1ad50_class)
{
    void* NiParticleSDM_NiParticleSDM();
};

// @fnv 0x00c1ad50
// src: COMMUNITY 0x00c1ad50
// pdb: NiParticleSDM::NiParticleSDM | NiParticleSDM.obj | retail, upstream name already matches, high
void* NiParticleSDM::NiParticleSDM_NiParticleSDM()
{
    int count = DAT_012024d4;
    ++DAT_012024d4;
    if (!count)
        NiStaticDataManager_AddLibrary((void*)&NiParticleSDM_Init, (void*)&NiParticleSDM_Shutdown);
    return this;
}
