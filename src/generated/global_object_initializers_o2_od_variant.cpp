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
struct FUN_00404950
{
    int _4;
    char* _8;
    virtual ~FUN_00404950();
};
// @fnv 0x00404950
// pdb: Setting::~Setting | EffectItem.obj | debug, call graph (shared callers), medium
FUN_00404950::~FUN_00404950()
{
    if (_8 && *_8 == 'S')
    {
        char* p = _8;
        _Deallocate(p);
    }
}

class TESObjectREFR;
struct FUN_00559df0
{
    virtual ~FUN_00559df0();
};
struct FUN_00559d90 : FUN_00559df0
{
    virtual ~FUN_00559d90();
};
// @fnv 0x00559d90
// pdb: NiTMap<TESObjectREFR *,TESObjectREFR *>::~NiTMap<TESObjectREFR *,TESObjectREFR *> | TESObjectCELL.obj | debug, object-file run extension, low
FUN_00559d90::~FUN_00559d90()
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

struct FUN_00869a20_class
{
    void UpdateFields_00869a40();
    void NiTObjectArray_TESObjectREFR_Free();
};

// @fnv 0x00869a20
// src: COMMUNITY 0x00869a20
// pdb: NiTObjectArray<TESObjectREFR *>::~NiTObjectArray<TESObjectREFR *> | GarbageCollector.obj | debug, object-file gap fill, medium
void FUN_00869a20_class::NiTObjectArray_TESObjectREFR_Free()
{
    UpdateFields_00869a40();
}

struct FUN_00869b70_Class
{
    void __thiscall InitializeAndReleaseNext();
    void __thiscall NiTObjectArray_BipedAnim_Free();
};

// @fnv 0x00869b70
// src: COMMUNITY 0x00869b70
// pdb: NiTObjectArray<BipedAnim *>::~NiTObjectArray<BipedAnim *> | GarbageCollector.obj | debug, object-file gap fill, medium
void __thiscall FUN_00869b70_Class::NiTObjectArray_BipedAnim_Free()
{
    InitializeAndReleaseNext();
}

struct FUN_00869e10_class
{
    void __thiscall UpdateState_00869e30();
    void __thiscall NiTObjectArray_NiPointer_BSTempEffect_Free();
};
// @fnv 0x00869e10
// src: COMMUNITY 0x00869e10
// pdb: NiTObjectArray<NiPointer<BSTempEffect> >::~NiTObjectArray<NiPointer<BSTempEffect> > | GarbageCollector.obj | debug, object-file gap fill, medium
void __thiscall FUN_00869e10_class::NiTObjectArray_NiPointer_BSTempEffect_Free()
{
    UpdateState_00869e30();
}

extern int DAT_010a47b8;
bool __cdecl BSTaskletManager_RegisterOnStartupCallback(void*);
bool __cdecl BSTaskletManager_RegisterOnExitCallback(void*);
// @fnv 0x00b00e40
// pdb: BSTaskletManagerCallback::BSTaskletManagerCallback | BSTaskletManager.obj | retail, object-file run extension, low
// pdb params: aePhase
// pdb locals: bResult
BSTaskletManagerCallback* BSTaskletManagerCallback::Initialize(int a)
{
    *(int**)this = &DAT_010a47b8;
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

FUN_00404a70_Target* __cdecl FUN_00404a70();

struct FUN_00404a00_cls : FUN_00404950
{
    virtual ~FUN_00404a00_cls();
};

// @fnv 0x00404a00
// pdb: SettingT<GameSettingCollection>::~SettingT<GameSettingCollection> | EffectItem.obj | debug, object-file gap fill, medium
FUN_00404a00_cls::~FUN_00404a00_cls()
{
    FUN_00404a70()->v2(this);
}

class FUN_0044f4f0_base
{
  public:
    virtual void v0();
    ~FUN_0044f4f0_base();

    int m_i04;
};

class FUN_0044f4f0_obj
{
  public:
    virtual void v0();
    virtual void v1();
    virtual void v2(void* p);
};

FUN_0044f4f0_obj* __cdecl FUN_0044f560();

class FUN_0044f4f0 : public FUN_0044f4f0_base
{
  public:
    virtual ~FUN_0044f4f0();
};

// @fnv 0x0044f4f0
// pdb: SettingT<INISettingCollection>::~SettingT<INISettingCollection> | ModelLoader.obj | retail, call graph, high
FUN_0044f4f0::~FUN_0044f4f0()
{
    reinterpret_cast<FUN_0044f4f0_obj*>(FUN_0044f560())->v2(this);
}

struct FUN_0045d110;

struct FUN_0045d180_Interface
{
    virtual ~FUN_0045d180_Interface();
    virtual void unk04();
    virtual void unk08(FUN_0045d110*);
};

FUN_0045d180_Interface* __cdecl SettingT_RendererSettingCollection_GetCollection();

struct FUN_0045d110 : FUN_00404950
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

struct FUN_00632f90 : BaseDtorCls
{
    virtual ~FUN_00632f90();
};

// @fnv 0x00632f90
// pdb: SettingT<BlendSettingCollection>::~SettingT<BlendSettingCollection> | XBlendSettings.obj | debug, object-file gap fill, medium
FUN_00632f90::~FUN_00632f90()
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
