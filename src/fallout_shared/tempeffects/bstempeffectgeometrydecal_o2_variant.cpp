
// src/fallout_shared/tempeffects/bstempeffectgeometrydecal_o2_variant.cpp - flag-variant unit created 2026-10-17 by flag_variants.py for src/fallout_shared/tempeffects/bstempeffectgeometrydecal.cpp functions whose prologue its flags cannot
// produce (frameless code in an /Od unit). Declarations copied from that unit's skeleton; move the functions to their real unit once identified.

// src/fallout_shared/tempeffects/bstempeffectgeometrydecal.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/_fallout3/platforms/common/code/fallout shared/tempeffects/bstempeffectgeometrydecal.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.
#include "../../../include/NiRTTI.h"
#include "../../../include/BSDismemberSkinInstance.h"
#include "../../../include/BSTempEffectGeometryDecal.h"
extern const NiRTTI BSTempEffectGeometryDecal_ms_RTTI;
extern unsigned char* g_pParallelUpdateTaskManager;
unsigned char* NiParallelUpdateTaskManager_Get();
extern "C" void __cdecl PowFloat(float, int);
void __cdecl ForwardFloatAndInt(float f, int i);
struct NiFixedString;
extern NiFixedString* g_pDecalNodeName;
NiFixedString* __cdecl FixedStrings_GetDecal();
extern const NiRTTI globalName;
void* __cdecl BSShaderNoLightingProperty_ScalarDtor_00b6fef0_2(void* p, unsigned int size);
struct NiSkinPartition_View
{
    void __thiscall NiSkinPartition_ReplacePartitions(unsigned int, unsigned int);
};
extern "C" void __cdecl _delete(void* p, unsigned int size);

extern "C" void __cdecl NiObject_Call();
extern int NiSkinPartition_vtable;
struct NiSkinPartition_Class
{
    void* __thiscall NiSkinPartition_NiSkinPartition();
};
// @fnv 0x00a81f90
// src: XBOX_RETAIL_PDB 0x00a81f90
// pdb: NiSkinPartition::NiSkinPartition | NiSkinPartition.obj | retail, upstream name already matches, high
void* __thiscall NiSkinPartition_Class::NiSkinPartition_NiSkinPartition()
{
    NiObject_Call();
    *(int*)this = (int)&NiSkinPartition_vtable;
    *(int*)((char*)this + 0xc) = 0;
    return this;
}

#include <windows.h>
#include "../../../include/NiSkinInstance.h"
void __cdecl NiFree_00aa10f0(void* p) throw();
struct NiSkinInstance_RefObject
{
    virtual ~NiSkinInstance_RefObject() throw();
    virtual void DeleteThis() throw();
    volatile LONG m_uiRefCount;
    void DecRefCount() throw()
    {
        if (InterlockedDecrement(&m_uiRefCount) == 0)
            DeleteThis();
    }
};
template <class T> struct NiSkinInstance_Pointer
{
    T* m_pObject;
    ~NiSkinInstance_Pointer() throw()
    {
        if (m_pObject != 0)
            m_pObject->DecRefCount();
    }
};
struct NiSkinInstance_Class_00a85580
{
    virtual ~NiSkinInstance_Class_00a85580() throw();
    int m_uiRefCount;
};
struct NiSkinInstance_Renderer;
extern NiSkinInstance_Renderer* ms_pRenderer_011f4748;
struct NiSkinInstance_Class;
struct NiSkinInstance_Renderer
{
    virtual void vfn_000();
    virtual void vfn_004();
    virtual void vfn_008();
    virtual void vfn_00c();
    virtual void vfn_010();
    virtual void vfn_014();
    virtual void vfn_018();
    virtual void vfn_01c();
    virtual void vfn_020();
    virtual void vfn_024();
    virtual void vfn_028();
    virtual void vfn_02c();
    virtual void vfn_030();
    virtual void vfn_034();
    virtual void vfn_038();
    virtual void vfn_03c();
    virtual void vfn_040();
    virtual void vfn_044();
    virtual void vfn_048();
    virtual void vfn_04c();
    virtual void vfn_050();
    virtual void vfn_054();
    virtual void vfn_058();
    virtual void vfn_05c();
    virtual void vfn_060();
    virtual void vfn_064();
    virtual void vfn_068();
    virtual void vfn_06c();
    virtual void vfn_070();
    virtual void vfn_074();
    virtual void vfn_078();
    virtual void vfn_07c();
    virtual void vfn_080();
    virtual void vfn_084();
    virtual void vfn_088();
    virtual void vfn_08c();
    virtual void vfn_090();
    virtual void vfn_094();
    virtual void vfn_098();
    virtual void vfn_09c();
    virtual void vfn_0a0();
    virtual void vfn_0a4();
    virtual void vfn_0a8();
    virtual void vfn_0ac();
    virtual void vfn_0b0();
    virtual void vfn_0b4();
    virtual void vfn_0b8();
    virtual void vfn_0bc();
    virtual void vfn_0c0();
    virtual void vfn_0c4();
    virtual void vfn_0c8();
    virtual void vfn_0cc();
    virtual void vfn_0d0();
    virtual void vfn_0d4();
    virtual void vfn_0d8();
    virtual void vfn_0dc();
    virtual void vfn_0e0();
    virtual void vfn_0e4();
    virtual void vfn_0e8();
    virtual void vfn_0ec();
    virtual void vfn_0f0();
    virtual void vfn_0f4();
    virtual void vfn_0f8();
    virtual void vfn_0fc();
    virtual void vfn_100();
    virtual void PurgeSkinInstance(NiSkinInstance_Class* skin) throw();
};
struct NiSkinInstance_Class : NiSkinInstance_Class_00a85580
{
    NiSkinInstance_Pointer<NiSkinInstance_RefObject> unk8;
    NiSkinInstance_Pointer<NiSkinInstance_RefObject> unkC;
    int unk10;
    void* unk14;
    ~NiSkinInstance_Class() throw();
};
// @fnv 0x00a85580
// src: XBOX_DEBUG_PDB 0x00a85580
// pdb: NiSkinInstance::~NiSkinInstance | NiSkinInstance_Xenon.obj | debug, call graph, medium
NiSkinInstance_Class::~NiSkinInstance_Class() throw()
{
    NiFree_00aa10f0(unk14);
    if (ms_pRenderer_011f4748)
        ms_pRenderer_011f4748->PurgeSkinInstance(this);
}
