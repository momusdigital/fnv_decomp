#include "../../include/SettingT.h"

// src/generated/global_object_initializers_o2_od_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

// Generated: each original
// function is the compiler-generated dynamic initializer of a file-scope object in an /O2 translation unit; exposed by
// the 2026-10-11 function-index repair. Constructors, exit thunks and argument data stay original (bound by address).
#include "original_global_object_initializers_o2.h"
#include "../../include/BSSimpleArray.h"
#include "../../include/BSTaskletManagerCallback.h"
#include "../../include/INIPrefSettingCollection.h"
#include "../../include/NiTPointerMap.h"

void __cdecl _Deallocate(void*);
struct Setting_View15 // src: EXE 0x01012120 (old: FUN_00404950)
{
    int _4;
    char* _8;
    virtual ~Setting_View15();
};
// @fnv 0x00404950
// src: XBOX_DEBUG_PDB 0x824a7658
// pdb: Setting::~Setting | EffectItem.obj | debug, call graph (shared callers), medium
Setting_View15::~Setting_View15()
{
    if (_8 && *_8 == 'S')
    {
        char* p = _8;
        _Deallocate(p);
    }
}

class TESObjectREFR;
struct NiTMapBase_View31 // src: XBOX_DEBUG_PDB 0x826e1810 (old: FUN_00559df0)
{
    virtual ~NiTMapBase_View31();
};
struct NiTMap_View127 : NiTMapBase_View31 // src: XBOX_DEBUG_PDB 0x826e17d0 (old: FUN_00559d90)
{
    virtual ~NiTMap_View127();
};
// @fnv 0x00559d90
// src: XBOX_DEBUG_PDB 0x826e17d0
// pdb: NiTMap<TESObjectREFR *,TESObjectREFR *>::~NiTMap<TESObjectREFR *,TESObjectREFR *> | TESObjectCELL.obj | debug, object-file run extension, low
NiTMap_View127::~NiTMap_View127()
{
    reinterpret_cast<NiTPointerMap<TESObjectREFR*, TESObjectREFR*>*>(this)->RemoveAll();
}

class NavMesh;

// @fnv 0x006b3830
// pdb: BSSimpleArray<NavMesh *,1024>::~BSSimpleArray<NavMesh *,1024> | PathSmootherPOV.obj | debug, call graph (shared callers), low
template <>
BSSimpleArray<NavMesh*, 1024>::~BSSimpleArray()
{
    Clear(true);
}

struct NiTObjectArray_View5 // src: XBOX_DEBUG_PDB 0x82bb8000 (confidence: medium) (old: FUN_00869a20_class)
{
    void NiTArray_Destructor_11();
    void NiTObjectArray_TESObjectREFR_Free();
};

// @fnv 0x00869a20
// src: COMMUNITY 0x00869a20
// pdb: NiTObjectArray<TESObjectREFR *>::~NiTObjectArray<TESObjectREFR *> | GarbageCollector.obj | debug, object-file gap fill, medium
void NiTObjectArray_View5::NiTObjectArray_TESObjectREFR_Free()
{
    NiTArray_Destructor_11();
}

struct NiTObjectArray_View10 // src: XBOX_DEBUG_PDB 0x82bb84c0 (confidence: medium) (old: FUN_00869b70_Class)
{
    void __thiscall InitializeAndReleaseNext();
    void __thiscall NiTObjectArray_BipedAnim_Free();
};

// @fnv 0x00869b70
// src: COMMUNITY 0x00869b70
// pdb: NiTObjectArray<BipedAnim *>::~NiTObjectArray<BipedAnim *> | GarbageCollector.obj | debug, object-file gap fill, medium
void __thiscall NiTObjectArray_View10::NiTObjectArray_BipedAnim_Free()
{
    InitializeAndReleaseNext();
}

struct NiTObjectArray_View6 // src: XBOX_DEBUG_PDB 0x82bb8770 (confidence: medium) (old: FUN_00869e10_class)
{
    void __thiscall NiTArray_Destructor_13();
    void __thiscall NiTObjectArray_NiPointer_BSTempEffect_Free();
};
// @fnv 0x00869e10
// src: COMMUNITY 0x00869e10
// pdb: NiTObjectArray<NiPointer<BSTempEffect> >::~NiTObjectArray<NiPointer<BSTempEffect> > | GarbageCollector.obj | debug, object-file gap fill, medium
void __thiscall NiTObjectArray_View6::NiTObjectArray_NiPointer_BSTempEffect_Free()
{
    NiTArray_Destructor_13();
}

extern int BSTaskletManagerCallback_vftable; // src: EXE 0x010a47b8 (old: DAT_010a47b8)
bool __cdecl BSTaskletManager_RegisterOnStartupCallback(void*);
bool __cdecl BSTaskletManager_RegisterOnExitCallback(void*);
// @fnv 0x00b00e40
// pdb: BSTaskletManagerCallback::BSTaskletManagerCallback | BSTaskletManager.obj | retail, object-file run extension, low
// pdb params: aePhase
// pdb locals: bResult
BSTaskletManagerCallback* BSTaskletManagerCallback::Initialize(int a)
{
    *(int**)this = &BSTaskletManagerCallback_vftable;
    bool b;
    switch (a)
    {
    case 0:
        b = BSTaskletManager_RegisterOnStartupCallback(this);
        break;
    default:
        b = BSTaskletManager_RegisterOnExitCallback(this);
        break;
    }
    return this;
}

struct EffectItemData;

// @fnv 0x00788390
// pdb: BSSimpleArray<EffectItemData,1024>::~BSSimpleArray<EffectItemData,1024> | LevelUpMenu.obj | debug, object-file run extension, low
template <>
BSSimpleArray<EffectItemData, 1024>::~BSSimpleArray()
{
    Clear(true);
}

struct FUN_00404a70_Target
{
    virtual void v0();
    virtual void v1();
    virtual void v2(void* owner);
};

FUN_00404a70_Target* __cdecl SettingT_QCollection();

struct SettingT_View20 : Setting_View15 // src: XBOX_DEBUG_PDB 0x824a7708 (old: FUN_00404a00_cls)
{
    virtual ~SettingT_View20();
};

// @fnv 0x00404a00
// src: XBOX_DEBUG_PDB 0x824a7708
// pdb: SettingT<GameSettingCollection>::~SettingT<GameSettingCollection> | EffectItem.obj | debug, object-file gap fill, medium
SettingT_View20::~SettingT_View20()
{
    SettingT_QCollection()->v2(this);
}

class Setting_View19 // src: XBOX_DEBUG_PDB 0x824a7658 (old: FUN_0044f4f0_base)
{
  public:
    virtual void v0();
    ~Setting_View19();

    int m_i04;
};

class FUN_0044f4f0_obj
{
  public:
    virtual void v0();
    virtual void v1();
    virtual void v2(void* p);
};

FUN_0044f4f0_obj* __cdecl SettingT_QCollection_2();

class SettingT_View23 : public Setting_View19 // src: XBOX_RETAIL_PDB 0x822a0460 (old: FUN_0044f4f0)
{
  public:
    virtual ~SettingT_View23();
};

// @fnv 0x0044f4f0
// src: XBOX_RETAIL_PDB 0x822a0460
// pdb: SettingT<INISettingCollection>::~SettingT<INISettingCollection> | ModelLoader.obj | retail, call graph, high
SettingT_View23::~SettingT_View23()
{
    reinterpret_cast<FUN_0044f4f0_obj*>(SettingT_QCollection_2())->v2(this);
}

struct FUN_0045d110;

struct FUN_0045d180_Interface
{
    virtual ~FUN_0045d180_Interface();
    virtual void unk04();
    virtual void unk08(FUN_0045d110*);
};

FUN_0045d180_Interface* __cdecl SettingT_RendererSettingCollection_GetCollection();

struct FUN_0045d110 : Setting_View15
{
    virtual ~FUN_0045d110();
};

// @fnv 0x0045d110
FUN_0045d110::~FUN_0045d110()
{
    SettingT_RendererSettingCollection_GetCollection()->unk08(this);
}

struct SpawnedHelper
{
    virtual void unk00();
    virtual void unk04();
    virtual void unk08(void* owner);
};

SpawnedHelper* __cdecl GetSpawnedHelper();

struct BaseDtorCls
{
    int m_04;
    char* m_08;
    virtual ~BaseDtorCls();
};

struct SettingT_View31 : BaseDtorCls // src: XBOX_DEBUG_PDB 0x82827f00 (old: FUN_00632f90)
{
    virtual ~SettingT_View31();
};

// @fnv 0x00632f90
// src: XBOX_DEBUG_PDB 0x82827f00
// pdb: SettingT<BlendSettingCollection>::~SettingT<BlendSettingCollection> | XBlendSettings.obj | debug, object-file gap fill, medium
SettingT_View31::~SettingT_View31()
{
    GetSpawnedHelper()->unk08(this);
}

using ::SettingT;
// @fnv 0x004de420
// pdb: INIPrefSetting::`scalar deleting destructor' | Renderer.obj | retail, object-file run extension, low
template <>
SettingT<INIPrefSettingCollection>::~SettingT()
{
    GetCollection()->Remove(this);
}

#include <windows.h>
struct FUN_0044fb00_Shim
{
    void DeleteCriticalSection_Thunk();
};

// @fnv 0x0044fb00
// src: GUESS 0x0044fb00 (confidence: high)
void FUN_0044fb00_Shim::DeleteCriticalSection_Thunk()
{
    DeleteCriticalSection(reinterpret_cast<CRITICAL_SECTION*>(this));
}
