
// src/staging/blk_00520000_od.cpp: functions whose original source file is not known yet

#include "../../include/TES.h"
#include "../../include/TESFullName.h"
#include "../../include/NiTPointerMap.h"
#include "../../include/AutoMemContext.h"
#include "../../include/AutoMemHelper.h"
#include "../../include/BGSAmmoForm.h"
#include "../../include/GO.h"
#include "../../include/GameTimerRecord.h"
#include "../../include/InventoryStackRecord.h"
#include "../../include/LockFreeMap.h"
#include "../../include/RecursiveSpinLock.h"
#include "../../include/NiColorA.h"
#include "../../include/IOTask.h"
#include "../../include/IOManager.h"
#include "../../include/NiBound.h"
#include "../../include/NiObject.h"
#include "../../include/NiObjectNET.h"
#include "../../include/NiPoint3.h"
#include "../../include/TESSound.h"
#include "../../include/TESQueuedCellManager.h"

struct FUN_005224c0_Class
{
    unsigned int __thiscall GetField22C();
};

// @fnv 0x005224c0
unsigned int __thiscall FUN_005224c0_Class::GetField22C()
{
    return *(unsigned int*)((char*)this + 0x22c);
}

struct FUN_005224e0_class
{
    unsigned int GetField230();
};

// @fnv 0x005224e0
unsigned int FUN_005224e0_class::GetField230()
{
    return *(unsigned int*)((char*)this + 0x230);
}

struct TESObjectWEAP_View30 // src: XBOX_DEBUG_PDB 0x8268a6e0 (old: FUN_00524b40_class)
{
    bool TESObjectWEAP_IsAutomaticWeapon();
};

// @fnv 0x00524b40
// src: XBOX_PDB 0x00524b40
bool TESObjectWEAP_View30::TESObjectWEAP_IsAutomaticWeapon()
{
    return reinterpret_cast<unsigned char*>(this)[0x100] & 2;
}

struct FUN_00526ae0_class
{
    float TESTopic_GetPriority_GetUnk28() const;
};

// @fnv 0x00526ae0
// src: COMMUNITY 0x00526ae0
float FUN_00526ae0_class::TESTopic_GetPriority_GetUnk28() const
{
    return *(const float*)((const char*)this + 0x28);
}

struct InventoryIterator_View // src: XBOX_DEBUG_PDB 0x8268e9a8 (old: FUN_00527740_class)
{
    void __thiscall InventoryIterator_Reset();
};

// Clears the int fields at offsets 0x0c and 0x10 and the byte at 0x14 of this object to zero.
// @fnv 0x00527740
// src: COMMUNITY 0x00527740
void __thiscall InventoryIterator_View::InventoryIterator_Reset()
{
    *(int*)((char*)this + 0x0c) = 0;
    *(int*)((char*)this + 0x10) = 0;
    *(char*)((char*)this + 0x14) = 0;
}

struct BSTreeNode;
struct TESObjectREFR;

struct ExteriorCellLoader_View4 // src: XBOX_DEBUG_PDB 0x8268fdd8 (old: FUN_00527e30)
{
    LockFreeMap<TESObjectREFR*, BSTreeNode*> m;
    ExteriorCellLoader_View4();
};

// @fnv 0x00527e30
// src: XBOX_DEBUG_PDB 0x8268fdd8
// pdb: ExteriorCellLoader::ExteriorCellLoader | ExteriorCellLoader.obj | debug, object-file gap fill, medium
ExteriorCellLoader_View4::ExteriorCellLoader_View4() : m(2, 0x25, 0xc)
{}

// @fnv 0x00528540
// src: XBOX_PDB 0x00528540
// pdb: ExteriorCellLoader::CancelAllCellLoads | ExteriorCellLoader.obj | debug, upstream name already matches, high
void ExteriorCellLoader::ExteriorCellLoader_CancelAllCellLoads()
{
    ClearData();
}

extern "C" int __cdecl sprintf_s(char*, int, const char*, ...);

struct ImageSpaceModifierInstanceTemp_View // src: XBOX_DEBUG_PDB 0x82695768 (old: FUN_0052a980_Class)
{
    int __thiscall ImageSpaceModifierInstanceTemp_PrintInfo(char* apBuffer);
};

// @fnv 0x0052a980
// src: XBOX_PDB 0x0052a980
// pdb: ImageSpaceModifierInstanceTemp::PrintInfo | ImageSpaceModifierInstance.obj | debug, upstream name already matches, high
// pdb params: apBuffer
int __thiscall ImageSpaceModifierInstanceTemp_View::ImageSpaceModifierInstanceTemp_PrintInfo(char* apBuffer)
{
    return sprintf_s(apBuffer, 0x800, "  Temp");
}

struct NiColorKey_View5 // src: XBOX_DEBUG_PDB 0x82698a38 (old: FUN_0052d180_cls)
{
    void __thiscall NiColorKey_Constructor();
};

void __thiscall NiColorKey_View5::NiColorKey_Constructor()
{}

struct FUN_0052d160_cls
{
    void* __thiscall NiColorKey_Init();
};

// @fnv 0x0052d160
// src: COMMUNITY 0x0052d160
// pdb: NiLinColorKey::NiLinColorKey | TESImageSpaceModifier.obj | debug, object-file run extension, low
void* __thiscall FUN_0052d160_cls::NiColorKey_Init()
{
    ((NiColorKey_View5*)this)->NiColorKey_Constructor();
    return this;
}

NiBound::NiBound()
{}

struct FUN_0052d200
{
    NiBound b;
    FUN_0052d200();
};

// @fnv 0x0052d200
// pdb: NiLinFloatKey::NiLinFloatKey | TESImageSpaceModifier.obj | debug, object-file run extension, low
FUN_0052d200::FUN_0052d200()
{}

struct FUN_0052d240_obj
{
    ~FUN_0052d240_obj();
};

struct FUN_0052d220_obj : public FUN_0052d240_obj
{
    void DestroyBase();
};

// @fnv 0x0052d220
void FUN_0052d220_obj::DestroyBase()
{
    FUN_0052d240_obj::~FUN_0052d240_obj();
}

// @fnv 0x00533fb0
// src: COMMUNITY 0x00533fb0
// pdb: NiStencilProperty::SetStencilFailAction | BGSAutoWater.obj | debug, upstream name already matches, high
// pdb params: eAct
void NiObjectNET::NiStencilProperty_SetStencilFailAction(unsigned short eAct)
{
    NiAlphaProperty_SetField(eAct, 0xe, 1);
}

struct FUN_008256d0_shell_base
{
    bool FUN_008256d0();
};
struct TESObjectCELL_View52 // src: XBOX_DEBUG_PDB 0x826a7710 (old: FUN_00537b50_shell)
{
    bool TESObjectCELL_HasObjects();
};
// Returns the negation of the result of calling FUN_008256d0 on the object at this+0xac.
// @fnv 0x00537b50
// src: COMMUNITY 0x00537b50
// pdb: TESObjectCELL::HasReferences | TESLand.obj | debug, object-file gap fill, medium
bool TESObjectCELL_View52::TESObjectCELL_HasObjects()
{
    return !reinterpret_cast<FUN_008256d0_shell_base*>(reinterpret_cast<char*>(this) + 0xac)->FUN_008256d0();
}

struct Base537
{
    void hkUnaryActionCinfo_hkUnaryActionCinfo();
    Base537* hkMoppBvTreeShapeCinfo_hkMoppBvTreeShapeCinfo();
    int m_iWordAt00;
    int m_iWordAt04;
    int m_8;
    float m_iThirdValue;
};

// @fnv 0x00537b80
// src: COMMUNITY 0x00537b80
// pdb: hkMoppBvTreeShapeCinfo::hkMoppBvTreeShapeCinfo | TESLand.obj | debug, upstream name already matches, high
Base537* Base537::hkMoppBvTreeShapeCinfo_hkMoppBvTreeShapeCinfo()
{
    hkUnaryActionCinfo_hkUnaryActionCinfo();
    m_8 = 0;
    m_iThirdValue = 1.0f;
    return this;
}


struct BSShaderPPLightingProperty_View15 // src: XBOX_DEBUG_PDB 0x826aaf68 (old: FUN_00539f20_Class)
{
    GO m;
    void BSShaderPPLightingProperty_StoreExtraDataPointers(void*);
};

// @fnv 0x00539f20
// src: COMMUNITY 0x00539f20
// pdb: BSShaderPPLightingProperty::StoreExtraDataPointers | TESLand.obj | debug, upstream name already matches, high
// pdb params: aspTangentSpaceData
void BSShaderPPLightingProperty_View15::BSShaderPPLightingProperty_StoreExtraDataPointers(void* aspTangentSpaceData)
{
    ((GO*)((char*)this + 0xd0))->operator=(aspTangentSpaceData);
}

extern "C" void* __cdecl NiFreeAlias(void*);
extern void* NiTMapBase_vftable_22; // src: EXE 0x0102cfa0 (old: DAT_0102cfa0)

struct NiTMapBase_View129 // src: XBOX_DEBUG_PDB 0x8268f340 (old: FUN_005278a0)
{
    void* vtbl;
    void* a;
    void* b;
    void NiTMapBase_DFALL_NiTMapItem_unsigned_int_TESObjectREFR_unsigned_int_TESObjectREFR_dtor();
};

// Sets the vtable to NiTMapBase_vftable_22, clears the map via RemoveAll, then frees b with NiFreeAlias.
// @fnv 0x005278a0
// src: XBOX_DEBUG_PDB 0x005278a0
// pdb: NiTMapBase<DFALL<NiTMapItem<unsigned int,TESObjectREFR *> >,unsigned int,TESObjectREFR *>::~NiTMapBase<DFALL<NiTMapItem<unsigned int,TESObjectREFR *> >,unsigned int,TESObjectREFR *> | BGSLoadedReferenceCollection.obj | debug, call graph (shared callers), high
void NiTMapBase_View129::NiTMapBase_DFALL_NiTMapItem_unsigned_int_TESObjectREFR_unsigned_int_TESObjectREFR_dtor()
{
    vtbl = &NiTMapBase_vftable_22;
    ((NiTPointerMap<int, int>*)this)->RemoveAll();
    NiFreeAlias(b);
}

void __cdecl BSSleep(unsigned long);

// These task-manager signatures are not declared by the shared IOManager yet.
// The adapter adds declarations only; the shared class supplies the layout.
class IOManagerTaskCalls : public IOManager
{
  public:
    void __thiscall WaitForTask(void* p);
    bool BSTaskManager_int64_TryCancelTask(void*, int);
};

// Loops calling FUN_0040fca0(0) while the task state at offset 0x0c is 3 or 5.
// @fnv 0x005289b0
// pdb: BSTaskManager<__int64>::WaitForTask | ExteriorCellLoader.obj | debug, object-file run extension, low
// pdb params: apTask
void __thiscall IOManagerTaskCalls::WaitForTask(void* pObject)
{
    while (*(int*)((char*)pObject + 0x0c) == 3 || *(int*)((char*)pObject + 0x0c) == 5)
        BSSleep(0);
}

void __cdecl Deallocate(void* p);
struct BGSLoadedReferenceCollection_View // src: XBOX_DEBUG_PDB 0x8268d6e0 (old: FUN_00526ef0_Class)
{
    void __thiscall BGSLoadedReferenceCollection_Destructor();
    void* __thiscall Destroy(unsigned int flags);
};
// Calls BGSLoadedReferenceCollection_Destructor, then deallocates this if flags has bit 0 set, and returns this.
// @fnv 0x00526ef0
// pdb: BGSLoadedReferenceCollection::`scalar deleting destructor' | BGSLoadedReferenceCollection.obj | debug, object-file gap fill, medium
void* BGSLoadedReferenceCollection_View::Destroy(unsigned int flags)
{
    BGSLoadedReferenceCollection_Destructor();
    if (flags & 1)
        Deallocate(this);
    return this;
}

struct NiTMap_View35 // src: XBOX_RETAIL_PDB 0x8234b1a0 (old: FUN_005277a0_Class)
{
    void __thiscall NiTMap_Destructor_9();
    void* ScalarDeletingDestructor(unsigned int flags);
};

// Calls NiTMap_Destructor_9, then deletes this if flags has bit 0 set, and returns this.
// @fnv 0x005277a0
// src: XBOX_RETAIL_PDB 0x8234b1a0
// pdb: NiTMap<unsigned int,TESObjectREFR *>::`scalar deleting destructor' | BGSLoadedReferenceCollection.obj | retail, vtable slot, high
void* NiTMap_View35::ScalarDeletingDestructor(unsigned int flags)
{
    NiTMap_Destructor_9();
    if (flags & 1)
        operator delete(this);
    return this;
}

void __cdecl operator delete(void*);
struct LockFreeMap_View27 // src: XBOX_DEBUG_PDB 0x82691310 (old: FUN_00528be0_Class)
{
    void __thiscall LockFreeMap_Destructor_2();
};
struct LockFreeMap_View28 // src: XBOX_RETAIL_PDB 0x8234cc08 (old: FUN_00528e10_Class)
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// @fnv 0x00528e10
// src: XBOX_RETAIL_PDB 0x8234cc08
void* __thiscall LockFreeMap_View28::ScalarDeletingDestructor(unsigned int flags)
{
    ((LockFreeMap_View27*)this)->LockFreeMap_Destructor_2();
    if (flags & 1)
        operator delete(this);
    return this;
}

void __cdecl Deallocate(void*);
struct FUN_00529330_Class
{
    void __thiscall FreePerThreadDataAndTlsIndex();
};
struct FUN_00529300_Class
{
    void* __thiscall FUN_00529300(unsigned int flags);
};
// Calls FUN_00529330 on this, deallocates this when flags has bit 0 set, and returns this.
// @fnv 0x00529300
void* __thiscall FUN_00529300_Class::FUN_00529300(unsigned int flags)
{
    ((FUN_00529330_Class*)this)->FreePerThreadDataAndTlsIndex();
    if (flags & 1)
        Deallocate(this);
    return this;
}

struct FUN_005293c0_Class
{
    void __thiscall ProcessEntries_0044f420();
    void* __thiscall FUN_005293c0(unsigned int flags);
};
// @fnv 0x005293c0
void* __thiscall FUN_005293c0_Class::FUN_005293c0(unsigned int flags)
{
    ProcessEntries_0044f420();
    if (flags & 1)
        operator delete(this);
    return this;
}

extern GameTimerRecord g_timeGlobal;
struct MapH
{
    bool RemoveAt(unsigned int);
};
struct LoadedReferenceMap_View // src: XBOX_RETAIL_PDB 0x8234a810 (old: FUN_00526c40_Class)
{
    bool RemoveSound(TESSound*);
};
// @fnv 0x00526c40
// pdb: LoadedReferenceMap::RemoveReference | BGSLoadedReferenceCollection.obj | retail, object-file run extension, high
// pdb params: apRef
bool LoadedReferenceMap_View::RemoveSound(TESSound* apRef)
{
    if (((MapH*)this)->RemoveAt(apRef->Deallocate()))
    {
        --(*(unsigned int*)((char*)this + 0x10));
        *(int*)((char*)this + 0x14) = g_timeGlobal.GetSection();
        return true;
    }
    return false;
}

struct BGSLoadedReferenceCollection;
extern BGSLoadedReferenceCollection* pLoadedReferenceCollection; // src: XBOX_RETAIL_PDB 0x83069654 (old: DAT_011c95c8)
// @fnv 0x00526eb0
// src: COMMUNITY 0x00526eb0
// pdb: BGSLoadedReferenceCollection::Destroy | BGSLoadedReferenceCollection.obj | retail, upstream name already matches, high
void BGSLoadedReferenceCollection_Destroy()
{
    BGSLoadedReferenceCollection_View* b;
    BGSLoadedReferenceCollection_View* a;
    void* c;
    b = (BGSLoadedReferenceCollection_View*)pLoadedReferenceCollection;
    a = b;
    if (a)
        c = a->Destroy(1);
    else
        c = 0;
    pLoadedReferenceCollection = 0;
}

struct FUN_005271b0_Class
{
    char m_auiShapeKeys[0x48];
    char m_field48;
    char m_field70;
    char* __thiscall GetFieldByType(unsigned int type);
};

// Returns a pointer to the member at offset 0x48 for type 0x29 or at offset 0x30 for type 0x28, otherwise null.
// @fnv 0x005271b0
// pdb: BGSLoadedReferenceCollection::FindObject | BGSLoadedReferenceCollection.obj | debug, object-file run extension, low
// pdb params: aeFormType, apCallback, apData, aiFindFlags
char* __thiscall FUN_005271b0_Class::GetFieldByType(unsigned int type)
{
    switch (type)
    {
    case 0x29:
        return (char*)this + 0x48;
    case 0x28:
        return (char*)this + 0x30;
    default:
        return 0;
    }
}

struct FUN_00527270 : public InventoryStackRecord
{
    int m_iThirdValue;
    int m_10;
    unsigned char m_14;
    FUN_00527270();
};
// @fnv 0x00527270
// pdb: InventoryIterator::InventoryIterator | BGSLoadedReferenceCollection.obj | debug, call graph, medium
FUN_00527270::FUN_00527270()
{
    m_iThirdValue = 0;
    m_10 = 0;
    m_14 = 0;
}

class BGSLoadedReferenceCollection;
namespace fnv_00527350 {
struct MapX
{
    void* GetFirstPos();
};
// pLoadedReferenceCollection is the loaded-reference collection; 0x00500940 returns this+0x18, its default bucket.
struct LoadedReferenceBucketAccess
{
    void* GetDefaultBucket();
};
extern BGSLoadedReferenceCollection* pLoadedReferenceCollection; // src: XBOX_RETAIL_PDB 0x83069654 (old: DAT_011c95c8)
struct FUN_005271b0_Class
{
    void* __thiscall GetFieldByType(void*);
};
struct FindObjectIterator_View2 // src: XBOX_RETAIL_PDB 0x8234aab8 (old: FUN_00527350)
{
    void* vtbl;
    int f4;
    int f8;
    int fc;
    int f10;
    int f14;
    int f18;
    int f1c;
    int f20;
    int f24;
    int f28;
    int f2c;
    int f30;
    char f34;
    void ResetAndResolveBucketIterator();
};
// Clears f10, f14 and f34, resolves fc from pLoadedReferenceCollection (falling back to GetDefaultBucket), then stores GetFirstPos() into f18.
// @fnv 0x00527350
// src: GUESS 0x00527350 (confidence: medium)
// pdb: FindObjectIterator::Reset | BGSLoadedReferenceCollection.obj | debug, object-file run extension, low
void FindObjectIterator_View2::ResetAndResolveBucketIterator()
{
    f10 = 0;
    f14 = 0;
    f34 = 0;
    fc = (int)((FUN_005271b0_Class*)pLoadedReferenceCollection)->GetFieldByType(vtbl);
    if (!fc)
        fc = (int)((LoadedReferenceBucketAccess*)pLoadedReferenceCollection)->GetDefaultBucket();
    f18 = (int)((MapX*)fc)->GetFirstPos();
}
}  // namespace fnv_00527350

struct FUN_005277d0_Class
{
    void* vtbl;
    unsigned int size;
    void* data;
    void* next;
    FUN_005277d0_Class* __thiscall InitBuffer(unsigned int size);
};
void* __cdecl NiMalloc(unsigned int size);
void* __cdecl memset(void* dst, int value, unsigned int count);
// Sets the vtable, stores size, clears next, allocates size*4 bytes with NiMalloc, zeroes them, and returns this.
// @fnv 0x005277d0
// pdb: NiTMapBase<DFALL<NiTMapItem<unsigned int,TESObjectREFR *> >,unsigned int,TESObjectREFR *>::NiTMapBase<DFALL<NiTMapItem<unsigned int,TESObjectREFR *> >,unsigned int,TESObjectREFR *> | BGSLoadedReferenceCollection.obj | debug, object-file run extension, low
// pdb params: uiHashSize
// pdb locals: uiSize
FUN_005277d0_Class* __thiscall FUN_005277d0_Class::InitBuffer(unsigned int size)
{
    vtbl = &NiTMapBase_vftable_22;
    this->size = size;
    next = 0;
    unsigned int uiByteCount = this->size * 4;
    data = NiMalloc(uiByteCount);
    memset(data, 0, this->size * 4);
    return this;
}

void __cdecl _Deallocate(void*);
struct NiTMapBase_View130 // src: XBOX_RETAIL_PDB 0x8234aec8 (old: FUN_005278d0_Class)
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// Calls DoIt on this, frees this when flags has bit 0 set, and returns this.
// @fnv 0x005278d0
// src: XBOX_RETAIL_PDB 0x8234aec8
// pdb: NiTMapBase<DFALL<NiTMapItem<unsigned int,TESObjectREFR *> >,unsigned int,TESObjectREFR *>::`scalar deleting destructor' | BGSLoadedReferenceCollection.obj | retail, vtable slot, high
void* __thiscall NiTMapBase_View130::ScalarDeletingDestructor(unsigned int flags)
{
    ((NiTMapBase_View129*)this)->NiTMapBase_DFALL_NiTMapItem_unsigned_int_TESObjectREFR_unsigned_int_TESObjectREFR_dtor();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

struct ExteriorCellLoaderTask_View : public IOTask // src: EXE 0x0102d028 (old: FUN_00527c00)
{
    int m_18;
    int m_1c;
    ExteriorCellLoaderTask_View(int a, int b);
};
// Initializes the IOTask base with 0 and stores the two constructor arguments into m_18 and m_1c.
// @fnv 0x00527c00
// src: XBOX_DEBUG_PDB 0x8268fad0 (confidence: medium)
// pdb: ExteriorCellLoaderTask::ExteriorCellLoaderTask | ExteriorCellLoader.obj | debug, object-file run extension, low
// pdb params: apLoader, apCellData
ExteriorCellLoaderTask_View::ExteriorCellLoaderTask_View(int aiValue18, int aiValue1c) : IOTask(0)
{
    m_18 = aiValue18;
    m_1c = aiValue1c;
}

struct ExteriorCellLoader_View3 // src: XBOX_DEBUG_PDB 0x8268ff20 (old: Caller27f90)
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
extern ExteriorCellLoader* pExteriorCellLoader; // src: XBOX_RETAIL_PDB 0x83069728 (old: DAT_011c9618)
// If the global TESQueuedCellManager exists, calls its ScalarDeletingDestructor with flags 1 and clears the global pointer.
// @fnv 0x00527f40
// src: XBOX_PDB 0x00527f40
// pdb: ExteriorCellLoader::Release | ExteriorCellLoader.obj | retail, upstream name already matches, high
void __cdecl ExteriorCellLoader_Release()
{
    ExteriorCellLoader* pManager;
    ExteriorCellLoader* pManagerCopy;
    if (pExteriorCellLoader)
    {
        void* r;
        pManager = pExteriorCellLoader;
        pManagerCopy = pManager;
        if (pManagerCopy)
            r = ((ExteriorCellLoader_View3*)pManagerCopy)->ScalarDeletingDestructor(1);
        else
            r = 0;
        pExteriorCellLoader = 0;
    }
}

struct ExteriorCellLoader_View2 // src: XBOX_DEBUG_PDB 0x8268fe10 (old: FUN_00527f90_Holder)
{
    void __thiscall ExteriorCellLoader_Destructor();
    void* __thiscall ScalarDeletingDestructor(unsigned int);
};
void __cdecl _Deallocate(void*);
// Calls ExteriorCellLoader_Destructor, then deallocates this if bit 0 of flags is set, and returns this.
// @fnv 0x00527f90
// src: XBOX_DEBUG_PDB 0x8268ff20
// pdb: ExteriorCellLoader::`scalar deleting destructor' | ExteriorCellLoader.obj | debug, object-file gap fill, medium
void* __thiscall ExteriorCellLoader_View2::ScalarDeletingDestructor(unsigned int flags)
{
    ExteriorCellLoader_Destructor();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

struct FUN_00449f80_Class
{
    void* __thiscall LockFreeMap_GetInterface_0(void* a, void* b, unsigned char c);
};
struct FUN_0044c000_Class
{
    unsigned char __thiscall LockFreeMap_TESObjectREFR_NiPointer_QueuedReference_LockFreeMapInterface_SetAt();
};
struct FUN_00528b60_Class
{
    unsigned char __thiscall LockedCall(void* a, void* b, unsigned char c);
};
// Locks the object at offset 0x20, calls FUN_00449f80 then FUN_0044c000 on its result, unlocks, and returns that result.
// @fnv 0x00528b60
unsigned char __thiscall FUN_00528b60_Class::LockedCall(void* a, void* b, unsigned char c)
{
    unsigned char r;
    ((RecursiveSpinLock*)((char*)this + 0x20))->Lock(0);
    r = ((FUN_0044c000_Class*)((FUN_00449f80_Class*)this)->LockFreeMap_GetInterface_0(a, b, c))->LockFreeMap_TESObjectREFR_NiPointer_QueuedReference_LockFreeMapInterface_SetAt();
    ((RecursiveSpinLock*)((char*)this + 0x20))->Unlock();
    return r;
}

extern int DAT_0102d078;
struct LockFreeMap_LockFreeMapIterator_View10 // src: XBOX_DEBUG_PDB 0x82691590 (old: FUN_00528c70_Class)
{
    void* vtbl;
    int m_kPointA;
    int m_kPointB;
    char m_iThirdValue;
    LockFreeMap_LockFreeMapIterator_View10();
};
// Initializes the object's vtable pointer and zeroes its three data members.
// @fnv 0x00528c70
// src: XBOX_DEBUG_PDB 0x82691590
LockFreeMap_LockFreeMapIterator_View10::LockFreeMap_LockFreeMapIterator_View10()
{
    vtbl = &DAT_0102d078;
    m_kPointA = 0;
    m_kPointB = 0;
    m_iThirdValue = 0;
}

struct FUN_0052cfc0_Rect
{
    int v0;
    int v1;
    int v2;
    int v3;
};
struct NiColorKey_View3 // src: XBOX_DEBUG_PDB 0x826987f8 (old: FUN_0052cfc0_Class)
{
    int pad;
    FUN_0052cfc0_Rect rect;
    void __thiscall NiColorKey_SetColor(FUN_0052cfc0_Rect* p);
};
// Copies the four ints of the passed rect into this object's rect field.
// @fnv 0x0052cfc0
// src: XBOX_PDB 0x0052cfc0
// pdb: TESImageSpaceModifier::MakeDefaultGetHit | TESImageSpaceModifier.obj | retail, object-file run extension, low
void __thiscall NiColorKey_View3::NiColorKey_SetColor(FUN_0052cfc0_Rect* apRect)
{
    rect = *apRect;
}

template <int N> struct EndianSizeTag
{
};

void __cdecl BSEndian(unsigned char*, EndianSizeTag<0>);
void __cdecl BSEndian(unsigned short*, EndianSizeTag<1>);

struct OBJ_WEAP_CRITICAL // src: XBOX_DEBUG_PDB 0x82686348 (old: FUN_00535aa0_Class)
{
    void __thiscall OBJ_WEAP_CRITICAL_Endian();
};

// @fnv 0x00535aa0
// src: XBOX_PDB 0x00535aa0
// pdb: OBJ_WEAP_CRITICAL::Endian | TESObjectWEAP.obj | debug, upstream name already matches, high
void __thiscall OBJ_WEAP_CRITICAL::OBJ_WEAP_CRITICAL_Endian()
{
    BSEndian((unsigned char*)this, EndianSizeTag<0>());
    BSEndian((unsigned short*)((char*)this + 4), EndianSizeTag<1>());
}

struct CallCls537
{
    void __thiscall hkActionCinfo_hkActionCinfo();
};
struct Cl537
{
    int m_iWordAt00;
    int m_iWordAt04;
    Cl537* __thiscall hkUnaryActionCinfo_hkUnaryActionCinfo();
};
// @fnv 0x00537bb0
// src: XBOX_PDB 0x00537bb0
// pdb: hkUnaryActionCinfo::hkUnaryActionCinfo | GlobalFunc.obj | debug, upstream name already matches, high
Cl537* __thiscall Cl537::hkUnaryActionCinfo_hkUnaryActionCinfo()
{
    ((CallCls537*)this)->hkActionCinfo_hkActionCinfo();
    m_iWordAt04 = 0;
    return this;
}

struct ExteriorCellLoader_View5 // src: XBOX_DEBUG_PDB 0x8268fdd8 (old: FUN_00527e30_Alloc)
{
    char m[0x40];
    ExteriorCellLoader_View5();
};
// @fnv 0x00527eb0
// src: XBOX_RETAIL_PDB 0x00527eb0
// pdb: ExteriorCellLoader::Initialize | ExteriorCellLoader.obj | retail, object-file run extension, high
void __cdecl ExteriorCellLoader_Initialize()
{
    if (!pExteriorCellLoader)
        pExteriorCellLoader = (ExteriorCellLoader*)new ExteriorCellLoader_View5;
}

struct ExteriorCellLoader_View7 // src: XBOX_RETAIL_PDB 0x8234b748 (old: FUN_005285c0_Class)
{
    void* __thiscall ExteriorCellLoader_PreLoadCellData(void* apWorld, void* aiCellX, void* aiCellY);
};
// Allocates a 0x14-byte object storing a, b and c in its first three fields, zeroing the byte at 0x10 and the int at 0xC, and returns it or null if a is null.
// @fnv 0x005285c0
// src: COMMUNITY 0x005285c0
// pdb: ExteriorCellLoader::PreLoadCellData | ExteriorCellLoader.obj | retail, upstream name already matches, high
// pdb params: apWorld, aiCellX, aiCellY
// pdb locals: pcell
void* ExteriorCellLoader_View7::ExteriorCellLoader_PreLoadCellData(void* apWorld, void* aiCellX, void* aiCellY)
{
    void* p = 0;
    if (apWorld)
    {
        void* t = operator new(0x14);
        p = t;
        ((void**)p)[2] = apWorld;
        ((void**)p)[0] = aiCellX;
        ((void**)p)[1] = aiCellY;
        ((char*)p)[0x10] = 0;
        ((int*)p)[3] = 0;
    }
    return p;
}

extern unsigned int _data_011c16bc;


struct BGSLoadedReferenceCollection_View2 // src: XBOX_RETAIL_PDB 0x8234b338 (old: FUN_00526c90)
{
    unsigned char m_auiShapeKeys[0xc0];
    BGSLoadedReferenceCollection_View2();
};

void* __cdecl operator new(unsigned int);

// @fnv 0x00526e10
// src: COMMUNITY 0x00526e10
// pdb: BGSLoadedReferenceCollection::Create | BGSLoadedReferenceCollection.obj | retail, upstream name already matches, high
// pdb locals: tempMemContext
void BGSLoadedReferenceCollection_Create()
{
    AutoMemHelper context(
        0x2c, true, "D:\\_Fallout3\\Platforms\\Common\\Code\\Fallout Shared\\BGSLoadedReferenceCollection.cpp", 0x58);

    pLoadedReferenceCollection = reinterpret_cast<BGSLoadedReferenceCollection*>(new BGSLoadedReferenceCollection_View2);
}

struct ItemChange_View54 // src: XBOX_RETAIL_PDB 0x822fe938 (old: FUN_005272b0_ItemChange)
{
    void __thiscall dtor();
};

struct FUN_005272b0_Class
{
    void __thiscall ClearAndDestroy();
};

// @fnv 0x005272b0
// pdb: InventoryIterator::~InventoryIterator | PlayerCharacter.obj | debug, call graph, medium
void FUN_005272b0_Class::ClearAndDestroy()
{
    *(void**)this = 0;
    reinterpret_cast<ItemChange_View54*>(this)->dtor();
}

// @fnv 0x005285a0
// pdb: ExteriorCellLoader::QueuedCellCount | ExteriorCellLoader.obj | debug, call graph, high
int __thiscall ExteriorCellLoader::CallVirtual17()
{
    return ((int(__thiscall*)(void*))(*(void***)this)[17])(this);
}

class LoadedReferenceMap_View2 // src: XBOX_DEBUG_PDB 0x8268d4f8 (old: Sub24_b5481)
{
  public:
    unsigned int m_00;
    unsigned int m_04;
    unsigned int m_08;
    unsigned int m_0c;
    unsigned int m_10;
    unsigned int m_14;
    ~LoadedReferenceMap_View2();
};

class BGSLoadedReferenceCollection_View3 // src: XBOX_DEBUG_PDB 0x8268d6e0 (old: FUN_00526d50_cls)
{
  public:
    LoadedReferenceMap_View2 m_00;
    LoadedReferenceMap_View2 m_18;
    LoadedReferenceMap_View2 m_30;
    LoadedReferenceMap_View2 m_48;
    LoadedReferenceMap_View2 m_60;
    LoadedReferenceMap_View2 m_78;
    LoadedReferenceMap_View2 m_90;
    LoadedReferenceMap_View2 m_a8;
    ~BGSLoadedReferenceCollection_View3();
};

// Destructor for the class; destroys its eight LoadedReferenceMap_View2 members in reverse order.
// @fnv 0x00526d50
// src: XBOX_DEBUG_PDB 0x8268d6e0
// pdb: BGSLoadedReferenceCollection::~BGSLoadedReferenceCollection | BGSLoadedReferenceCollection.obj | debug, object-file gap fill, medium
BGSLoadedReferenceCollection_View3::~BGSLoadedReferenceCollection_View3()
{}

struct C5271F0Change
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    unsigned char unk14;

    C5271F0Change();
    ~C5271F0Change();
};

struct FindObjectIterator // src: XBOX_RETAIL_PDB 0x8234aab8 (old: FUN_005271f0)
{
    int m_iOwner;
    int m_iArrayLength;
    int m_iType;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    C5271F0Change m_kChange;

    FindObjectIterator(int owner, int type);
    void Reset();
};

// @fnv 0x005271f0
FindObjectIterator::FindObjectIterator(int owner, int type) : m_iOwner(owner), m_iArrayLength(0), m_iType(type)
{
    Reset();
}

// The game object whose byte at +4 is read by FUN_00401170 (a plain __thiscall
// member of the game's own shell class, so a stand-in with the same shape is
// enough: the call is ECX-based and its result is a plain int).
struct FNV_FormType
{
    unsigned char unk04;
    int GetFormType();
};

// The sub-object that lives at +0x1c of the complete object.  It owns a
// non-trivial destructor, which is what gives the constructor its exception
// frame and the single state transition (0 -> -1) around the body.
struct FNV_Sub5272d0
{
    int m_iWordAt00;
    int m_iWordAt04;
    int m_8;
    int m_iThirdValue;
    int m_10;
    unsigned char m_14;
    FNV_Sub5272d0();
    ~FNV_Sub5272d0();
};

struct FindObjectIterator_View // src: XBOX_DEBUG_PDB 0x8268e390 (old: FUN_005272d0_Class)
{
    int m_00;
    FNV_FormType* m_04;
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
    int m_18;
    FNV_Sub5272d0 m_1c;
    unsigned char m_34;
    ~FindObjectIterator_View();
    FindObjectIterator_View(FNV_FormType* p, int q);
    void FindObjectIterator_Reset();
};

// Constructor initializes m_00 from p->GetFormType(), stores p and q, then calls FindObjectIterator_View2.
// @fnv 0x005272d0
// src: XBOX_DEBUG_PDB 0x8268e390
// pdb: FindObjectIterator::FindObjectIterator | BGSLoadedReferenceCollection.obj | debug, object-file run extension, low
// pdb params: apBoundObject, apActivatingRef
FindObjectIterator_View::FindObjectIterator_View(FNV_FormType* apForm, int q) : m_00(apForm->GetFormType()), m_04(apForm), m_08(q)
{
    FindObjectIterator_Reset();
}

class NiTMapBase_View89 // src: XBOX_DEBUG_PDB 0x8268f340 (old: Base_b9015)
{
  public:
    virtual ~NiTMapBase_View89();
    unsigned int unk04;
    unsigned int unk08;
};

class Cleanup_b9015
{
  public:
    void Cleanup();
};

class NiTMap_View36 : public NiTMapBase_View89 // src: XBOX_DEBUG_PDB 0x8268f300 (old: FUN_00527840)
{
  public:
    virtual ~NiTMap_View36();
    void DoCleanup();
};

// Destructor for NiTMap_View36 that calls DoCleanup().
// @fnv 0x00527840
// src: XBOX_DEBUG_PDB 0x8268f300
// pdb: NiTMap<unsigned int,TESObjectREFR *>::~NiTMap<unsigned int,TESObjectREFR *> | BGSLoadedReferenceCollection.obj | debug, call graph (shared callers), high
NiTMap_View36::~NiTMap_View36()
{
    DoCleanup();
}

struct LockFreeMap_View7 // src: XBOX_DEBUG_PDB 0x82691310 (old: FUN_00528be0)
{
    ~LockFreeMap_View7();
};

struct ExteriorCellLoader_View : LockFreeMap_View7 // src: XBOX_DEBUG_PDB 0x8268fe10 (old: FUN_00527e50)
{
    void ExteriorCellLoader_ClearData();
    ~ExteriorCellLoader_View();
};

// @fnv 0x00527e50
// src: XBOX_DEBUG_PDB 0x8268fe10
// pdb: LockFreeMap<unsigned int,NiPointer<ExteriorCellLoaderTask> >::`scalar deleting destructor' | ExteriorCellLoader.obj | retail, object-file run extension, low
// pdb note: debug build links it to ExteriorCellLoader::~ExteriorCellLoader
ExteriorCellLoader_View::~ExteriorCellLoader_View()
{
    ExteriorCellLoader_ClearData();
}

struct FUN_005287e0_Class
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    unsigned char BSTask_IsCompleted();
};
struct Query
{
    void* vtbl;
    int m_kPointA;
    int m_kPointB;
    char m_iThirdValue;
    Query();
    ~Query();
    unsigned char LockFreeMap_char_const_Model_LockFreeMapIterator_GetFinished();
};
struct Handle
{
    FUN_005287e0_Class* value;
    Handle(int);
    ~Handle();
    FUN_005287e0_Class* Modelloader_GetReferencedThis();
};
struct Local_cls;
struct Obj20_cls;
struct QueryState175;
struct BSStringT_View14;

// The shared manager does not yet declare the request iterator overloads.
// This adapter supplies declarations without duplicating its layout.
struct TESQueuedCellManagerRequestCalls : ExteriorCellLoader
{
    unsigned char LockFreeMap_GetNext(Query*, unsigned int*, Handle*, unsigned int);
    bool LockFreeMap_GetNext(Local_cls*, int*, Obj20_cls*, int);
    bool LockFreeMap_GetNext(QueryState175*, int*, BSStringT_View14*, int);
};
// Loops over queries until one finishes, and for each successful query whose handle value passes a check, calls its v5 method.
// @fnv 0x00528110
// src: XBOX_RETAIL_PDB 0x00528110
// pdb: ExteriorCellLoader::PostProcessCompletedTasks | ExteriorCellLoader.obj | retail, object-file run extension, high
// pdb locals: iterator, ikey, sptask
void ExteriorCellLoader::PostProcessCompletedTasks()
{
    Query query;
    while (!query.LockFreeMap_char_const_Model_LockFreeMapIterator_GetFinished())
    {
        unsigned int x = 0;
        Handle y(0);
        if (static_cast<TESQueuedCellManagerRequestCalls*>(this)->LockFreeMap_GetNext(&query, &x, &y, 1))
        {
            if (y.Modelloader_GetReferencedThis()->BSTask_IsCompleted())
            {
                y.Modelloader_GetReferencedThis()->v5();
            }
        }
    }
}

struct Holder_cls
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    bool BSTask_IsCompleted();
};

struct Local_cls
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0c;
    Local_cls();
    ~Local_cls();
    bool LockFreeMap_char_const_Model_LockFreeMapIterator_GetFinished();
};

struct Obj20_cls
{
    int m_00;
    Obj20_cls(int a);
    ~Obj20_cls();
    Holder_cls* Modelloader_GetReferencedThis();
};

extern IOManager* pIOManager; // src: XBOX_RETAIL_PDB 0x8308f788 (old: DAT_01202d98)

// @fnv 0x005282d0
// src: COMMUNITY 0x005282d0
// pdb: ExteriorCellLoader::WaitForTasks | ExteriorCellLoader.obj | retail, upstream name already matches, high, not renamed: the link is the existing name itself, so its spelling stays
// pdb locals: iterator, ikey, sptask
void ExteriorCellLoader::ExteriorCellLoader_WaitForTasks()
{
    Local_cls a;
    while (!a.LockFreeMap_char_const_Model_LockFreeMapIterator_GetFinished())
    {
        int b = 0;
        Obj20_cls o4(0);
        if (static_cast<TESQueuedCellManagerRequestCalls*>(this)->LockFreeMap_GetNext(&a, &b, &o4, 1))
        {
            static_cast<IOManagerTaskCalls*>(pIOManager)->WaitForTask(o4.Modelloader_GetReferencedThis());
            if (o4.Modelloader_GetReferencedThis()->BSTask_IsCompleted())
            {
                o4.Modelloader_GetReferencedThis()->v5();
            }
        }
    }
}

namespace fnv_005283c0 {

struct QWorldSpace
{
    TESObjectCELL* GetCellAt(int x, int y);
};

extern TES* g_TES;

struct QIOTask
{
    virtual void v0();
    QIOTask(int a);
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
};

struct QCellTask : public QIOTask
{
    int m_18;
    int m_1c;
    QCellTask(int a, int b);
};

struct QTaskPtr
{
    QIOTask* p;
    QTaskPtr(QIOTask* t);
    ~QTaskPtr();
    operator QIOTask*() const;
};

extern IOManager* pIOManager; // src: XBOX_RETAIL_PDB 0x8308f788 (old: DAT_01202d98)

int __cdecl TESWorldSpace_GetKeyForCellCoord(short x, short y);

struct QCellQueue
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual bool Insert(int key, QTaskPtr* ptr, int flag);
    bool IsQueuedQ(int x, int y);
    void* MakeEntryQ(QWorldSpace* apWorld, int aiCellX, int aiCellY);
    void ExteriorCellLoader_QueueCellLoad(QWorldSpace* apWorld, int aiCellX, int aiCellY);
};

// @fnv 0x005283c0
// src: COMMUNITY 0x005283c0
// pdb: ExteriorCellLoader::QueueCellLoad | ExteriorCellLoader.obj | retail, upstream name already matches, high
// pdb params: apWorld, aiCellX, aiCellY
// pdb locals: pcell, pcelldata, ikey, bresult, sptask
void QCellQueue::ExteriorCellLoader_QueueCellLoad(QWorldSpace* apWorld, int aiCellX, int aiCellY)
{
    if (!apWorld)
        return;
    TESObjectCELL* cellVal = apWorld->GetCellAt(aiCellX, aiCellY);
    if (cellVal && g_TES->IsCellLoadedQ(cellVal))
    {
        g_TES->HandleLoadedCellQ(cellVal);
        return;
    }
    if (IsQueuedQ(aiCellX, aiCellY))
        return;
    void* entry7 = MakeEntryQ(apWorld, aiCellX, aiCellY);
    if (entry7)
    {
        QTaskPtr ptr(new QCellTask((int)this, (int)entry7));
        int key = TESWorldSpace_GetKeyForCellCoord((unsigned short)aiCellX, (unsigned short)aiCellY);
        bool ok6 = Insert(key, &ptr, 1);
        pIOManager->AddTask(reinterpret_cast<::QIOTask*>(static_cast<QIOTask*>(ptr)));
    }
}
}  // namespace fnv_005283c0

extern const char kThreadSafeStructuresSourceFile[];


struct QueuedRefPtr
{
    void* p;
    QueuedRefPtr& operator=(void* rhs);
};

struct NodeLink
{
    void* p;
    int Get();
    void Clear();
};

struct QueuedNode
{
    int unk00;
    QueuedRefPtr ref;
    NodeLink next;
};

struct QueuedOwner
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    QueuedOwner(int data);
    ~QueuedOwner();
    int GetData();
};

struct QueuedMap
{
    int unk00;
    int unk04;
    unsigned int bucketCount;
    NodeLink* buckets;
    int unk10;
    QueuedOwner* owner;
    int count;
    int unk1C;
    RecursiveSpinLock lock;

    void FreeNode(QueuedNode* node);
    void LockFreeMap_RemoveAll(bool abFreeNodes);
};

// Under a task-overhead memory context, locks the map, deletes the owner, frees all bucket nodes, and optionally recreates the owner with the saved data.
// @fnv 0x00528e40
// src: COMMUNITY 0x00528e40
void QueuedMap::LockFreeMap_RemoveAll(bool abFreeNodes)
{
    AutoMemContext kMemContext(static_cast<MEM_CONTEXT>(6), true, kThreadSafeStructuresSourceFile, 0x42c);
    if (owner == 0)
        return;
    lock.Lock(0);
    int data = owner->GetData();
    delete owner;
    owner = 0;
    count = 0;
    for (unsigned int i = 0; i < bucketCount; i++)
    {
        QueuedNode* node = (QueuedNode*)buckets[i].Get();
        buckets[i].Clear();
        while (node)
        {
            QueuedNode* nextNode = (QueuedNode*)node->next.Get();
            node->next.Clear();
            node->ref = 0;
            FreeNode(node);
            node = nextNode;
        }
    }
    if (!abFreeNodes)
        owner = new QueuedOwner(data);
    lock.Unlock();
}

struct FloatSettings
{
    unsigned int field_00;
    unsigned int field_04;
    unsigned int field_08;
    unsigned int field_0c;
    unsigned int field_10;
    unsigned int field_14;
    float field_18;
    float field_1c;
    float field_20;
    float field_24;
    float field_28;
    float field_2c;
    float field_30;
    float field_34;
    float field_38;
    float field_3c;
    float field_40;
    float field_44;
    float field_48;
    float field_4c;
    float field_50;
    float field_54;
    float field_58;
    float field_5c;
    float field_60;
    float field_64;
    float field_68;
    float field_6c;
    float field_70;
    float field_74;
    float field_78;
    float field_7c;
    float field_80;
    float field_84;
    float field_88;
    float field_8c;
    float field_90;
    float field_94;
    float field_98;
    void InitDefaults();
};
// Assigns a fixed set of float constants to the fields from field_18 through field_98.
// @fnv 0x0052b780
void FloatSettings::InitDefaults()
{
    field_18 = 0.5f;
    field_1c = 7.0f;
    field_24 = 1.0f;
    field_28 = 1.0f;
    field_2c = 1.0f;
    field_30 = 2.25f;
    field_34 = 0.22499999404f;
    field_38 = 1.0f;
    field_3c = 0.0f;
    field_40 = 0.0f;
    field_44 = 1.5f;
    field_48 = 1.5f;
    field_4c = 1.0f;
    field_20 = 1.0f;
    field_54 = 0.0299999993294f;
    field_5c = 0.20000000298f;
    field_58 = 0.699999988079f;
    field_60 = 0.5f;
    field_64 = 0.5f;
    field_68 = 0.019999999553f;
    field_78 = 2.5f;
    field_6c = 0.209999993443f;
    field_70 = 0.5f;
    field_74 = 0.77999997139f;
    field_88 = 1.0f;
    field_80 = 0.5f;
    field_84 = 1.0f;
    field_7c = 1.0f;
    field_98 = 0.0f;
    field_8c = 1.0f;
    field_90 = 1.0f;
    field_94 = 1.0f;
}

class NiObject_View11 // src: XBOX_DEBUG_PDB 0x83916698 (old: FUN_00537bf0_base)
{
  public:
    virtual ~NiObject_View11();
    NiObject_View11();
};

class NiTPrimitiveArray_View13 // src: XBOX_DEBUG_PDB 0x826b88f0 (old: FUN_00537bf0_sub)
{
  public:
    NiTPrimitiveArray_View13(int uiMaxSize, int uiGrowBy);
    ~NiTPrimitiveArray_View13();
    void Init();
    unsigned int m_unk00;
    unsigned int m_unk04;
};

class NiAdditionalGeometryData_View : public NiObject_View11 // src: EXE 0x0102e274 (old: FUN_00537bf0)
{
  public:
    unsigned int m_unk04;
    unsigned int m_unk08;
    unsigned short m_iOwnerObjectOffset;
    unsigned int m_unk10;
    unsigned int m_unk14;
    unsigned int m_unk18;
    NiTPrimitiveArray_View13 m_sub;
    NiAdditionalGeometryData_View(unsigned short id);
    virtual ~NiAdditionalGeometryData_View();
};

// @fnv 0x00537bf0
// src: XBOX_RETAIL_PDB 0x8243e7d0
NiAdditionalGeometryData_View::NiAdditionalGeometryData_View(unsigned short id) : m_sub(0, 1)
{
    m_unk08 = 0;
    m_iOwnerObjectOffset = id;
    m_unk10 = 0;
    m_unk14 = 0;
    m_sub.Init();
    m_unk18 = 0;
}

// FUN_00539f40 : returns the VALUE of a global (mov eax,[0x11f94bc]).
// The module is unoptimised, so the frame is kept even with no locals.
extern int g_00539f40;

// @fnv 0x00539f40
// src: COMMUNITY 0x00539f40
int __cdecl BSShaderManager_GetTexPercTag()
{
    return g_00539f40;
}

namespace fnv_00526c90 {
struct C90List
{
    C90List();
    ~C90List();

    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
};

struct BGSLoadedReferenceCollection_View2 // src: XBOX_RETAIL_PDB 0x8234b338 (old: FUN_00526c90)
{
    BGSLoadedReferenceCollection_View2();

    C90List m_kList0;
    C90List m_kList1;
    C90List m_kList2;
    C90List m_kList3;
    C90List m_kList4;
    C90List m_kList5;
    C90List m_kList6;
    C90List m_kList7;
};

// Default constructor; the eight C90List members are constructed implicitly.
// @fnv 0x00526c90
// src: XBOX_RETAIL_PDB 0x8234b338
// pdb: BGSLoadedReferenceCollection::BGSLoadedReferenceCollection | BGSLoadedReferenceCollection.obj | debug, call graph, medium
BGSLoadedReferenceCollection_View2::BGSLoadedReferenceCollection_View2()
{}
}  // namespace fnv_00526c90

struct Ref;
struct Form;
struct Changes;
struct Form
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual bool IsSpecial();
    int FNV_GetFormType();
    bool TESObjectCONT_CanActivate(Ref*, int, int);
};
struct Ref
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v60();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual void v64();
    virtual void v65();
    virtual void v66();
    virtual void v67();
    virtual void v68();
    virtual void v69();
    virtual void v70();
    virtual void v71();
    virtual void v72();
    virtual void v73();
    virtual void v74();
    virtual void v75();
    virtual void v76();
    virtual void v77();
    virtual void v78();
    virtual void v79();
    virtual void v80();
    virtual void v81();
    virtual void v82();
    virtual void v83();
    virtual void v84();
    virtual void v85();
    virtual void v86();
    virtual void v87();
    virtual bool IsExcluded();
    virtual void v89();
    virtual void v90();
    virtual void v91();
    virtual void v92();
    virtual void v93();
    virtual void v94();
    virtual void v95();
    virtual void v96();
    virtual void v97();
    virtual void v98();
    virtual void v99();
    virtual void v100();
    virtual void v101();
    virtual void v102();
    virtual void v103();
    virtual void v104();
    virtual void v105();
    virtual void v106();
    virtual void v107();
    virtual void v108();
    virtual void v109();
    virtual void v110();
    virtual void v111();
    virtual void v112();
    virtual void v113();
    virtual void v114();
    virtual void v115();
    virtual void v116();
    virtual void v117();
    virtual void v118();
    virtual void v119();
    virtual void v120();
    virtual void v121();
    virtual void v122();
    virtual void v123();
    virtual void v124();
    virtual void v125();
    virtual void v126();
    virtual void v127();
    virtual void v128();
    virtual void v129();
    virtual void v130();
    virtual void v131();
    virtual void v132();
    virtual void v133();
    virtual void v134();
    virtual void v135();
    virtual void v136();
    virtual void v137();
    virtual void v138();
    virtual bool IsActor(int);
    Form* CallGetFlags();
    bool GetDisabled();
    bool GetDeleted();
    bool HasFlag();
    Form* GetAcousticSpace();
    void* FUN_00726070();
    Changes* BSFile_GetDevice();
};
struct Changes
{
    struct Entries* GetEntries();
};
struct EntryState
{
    int f00;
    int f04;
    int f08;
    int f0c;
    int f10;
    int f14;
    void InventoryIterator_Reset();
};
struct Entries
{
    bool Next(EntryState*, Ref**, int);
};
// Exe 0x005273c0: unit-local Map view; declarations and layout are preserved.
struct BlkMapView
{
    int f00;
    int f04;
    int f08;
    int f0c;
    int f10;
    int f14;
    void* GetFirstPos();
    void GetNext(void*&, unsigned int&, Ref*&);
};
struct State
{
    int type;
    Form* filter;
    int context;
    BlkMapView* map;
    Ref* current;
    Entries* entries;
    void* pos;
    EntryState state;
    unsigned char stage;
};
struct Collection
{
    int f00;
    int f04;
    int f08;
    int f0c;
    int f10;
    int f14;
    BlkMapView first;
    BlkMapView second;
    BlkMapView third;
    BlkMapView fourth;
    BlkMapView fifth;
    bool BGSLoadedReferenceCollection_GetNextObject(State*, Ref**, Ref**, unsigned int);
};
// Walks the collection's maps by stage and flags, skipping disabled, deleted, excluded or filtered refs, and returns the next matching ref and its item.
// @fnv 0x005273c0
// src: XBOX_DEBUG_PDB 0x005273c0
// pdb: BGSLoadedReferenceCollection::GetNextObject | BGSLoadedReferenceCollection.obj | debug, call graph, high
// pdb params: arIterator, arpRef, arpItemChange, aiFindFlags
// pdb locals: bspecificMap, bcontainerMap, pitemChange, iformID, pref, ballowActors, ballowCorpses, pcontainer
bool Collection::BGSLoadedReferenceCollection_GetNextObject(State* arIterator, Ref** arpRef, Ref** arpItemChange, unsigned int aiFindFlags)
{
    while (arIterator->map)
    {
        if (arIterator->current)
        {
            Ref* entry7 = 0;
            while (arIterator->entries->Next(&arIterator->state, &entry7, 1))
            {
                if (arIterator->filter)
                {
                    if (entry7->CallGetFlags() != arIterator->filter)
                        continue;
                }
                else
                {
                    if (entry7->CallGetFlags()->FNV_GetFormType() != arIterator->type)
                        continue;
                }
                if (!entry7->FUN_00726070())
                    continue;
                *arpRef = arIterator->current;
                *arpItemChange = entry7;
                return true;
            }
            arIterator->state.InventoryIterator_Reset();
            arIterator->entries = 0;
            arIterator->current = 0;
        }
        while (!arIterator->pos)
        {
            switch (arIterator->stage)
            {
            case 0:
                if (aiFindFlags & 1)
                    arIterator->map = &fourth;
                break;
            case 1:
                if (aiFindFlags & 6)
                    arIterator->map = &fifth;
                break;
            case 2:
                arIterator->map = 0;
                return false;
            }
            arIterator->stage++;
            if (arIterator->map)
                arIterator->pos = arIterator->map->GetFirstPos();
        }
        bool tempSwap6 = arIterator->stage > 0;
        bool container7 = true;
        if (arIterator->map == &first)
            container7 = false;
        while (arIterator->pos)
        {
            unsigned int key = 0;
            Ref* ref = 0;
            arIterator->map->GetNext(arIterator->pos, key, ref);
            if (ref->GetDisabled() || ref->GetDeleted())
                continue;
            if (ref->IsExcluded() || ref->GetAcousticSpace()->IsSpecial())
                continue;
            if (ref->HasFlag() && !(aiFindFlags & 8))
                continue;
            if (!tempSwap6)
            {
                if (arIterator->filter)
                {
                    if (arIterator->filter != ref->GetAcousticSpace())
                        continue;
                }
                else if (!container7)
                {
                    if (arIterator->type != ref->GetAcousticSpace()->FNV_GetFormType())
                        continue;
                }
                *arpRef = ref;
                *arpItemChange = 0;
                return true;
            }
            else
            {
                if (arIterator->map == &fifth)
                {
                    bool actors = (aiFindFlags & 2) ? true : false;
                    bool others = (aiFindFlags & 4) ? true : false;
                    if (actors != others)
                    {
                        if (ref->IsActor(0) == !actors)
                            continue;
                    }
                }
                else if (ref->GetAcousticSpace()->FNV_GetFormType() == 0x1b)
                {
                    Form* baseTmp = ref->GetAcousticSpace();
                    if (!baseTmp->TESObjectCONT_CanActivate(ref, arIterator->context, 0))
                        continue;
                }
                arIterator->entries = ref->BSFile_GetDevice()->GetEntries();
                if (arIterator->entries)
                    arIterator->current = ref;
                break;
            }
        }
    }
    return false;
}

extern "C" void __cdecl OperatorDelete(void*);
extern "C" void _TlsFree(unsigned long);

struct ArrayItem
{
    int m_iWordAt00;
    void* m_iWordAt04;
};

struct ElemCls
{
    void* __thiscall FUN_005293c0(unsigned int flags);
};

struct Cls
{
    void* m_iWordAt00;
    unsigned long m_iWordAt04;
    ArrayItem* m_8;
    unsigned int __thiscall Modelloader_GetReferencedThis();
    void __thiscall FreePerThreadDataAndTlsIndex();
};

// @fnv 0x00529330
// src: GUESS 0x00529330 (confidence: medium)
void __thiscall Cls::FreePerThreadDataAndTlsIndex()
{
    unsigned int i = 0;
    for (; i < this->Modelloader_GetReferencedThis(); ++i)
    {
        void* t = this->m_8[i].m_iWordAt04;
        void* t2 = t;
        t2 ? ((ElemCls*)t2)->FUN_005293c0(1) : 0;
    }
    {
        void* p = this->m_8;
        OperatorDelete(p);
    }
    _TlsFree(this->m_iWordAt04);
}

extern const NiPoint3 NiPoint3_UNIT_Z; // src: XBOX_RETAIL_PDB 0x83043ac8 (old: DAT_011a9484)
float fmodf(float, float);
struct TerrainInput
{
    int unk00, unk04, unk08, unk0c, unk10, unk14;
    unsigned int region;
    int unk1c, unk20, unk24, unk28, unk2c, unk30, unk34, unk38;
    unsigned int position, edgeA, u, c;
    bool flipA, flipB;
};
struct TerrainOwner
{
    NiPoint3 TESObjectLAND_GetVertexLocation(unsigned char, unsigned short, int*, int*);
    void TESObjectLAND_GetVertex(unsigned int, unsigned int, NiPoint3&);
    void TESObjectLAND_GetNormal(unsigned int, unsigned int, NiPoint3&);
    float TESObjectLAND_GetWorldCellY();
    float TESObjectLAND_GetWorldCellX();
    bool TESObjectLAND_GetLandNormal(TerrainInput*, NiPoint3*, NiPoint3*);
};
// Computes a terrain normal and tangent at input->position, blending edge/u/c samples by flip flags, and returns true.
// @fnv 0x0053caf0
// src: XBOX_RETAIL_PDB 0x0053caf0
// pdb: TESObjectLAND::GetLandNormal | TESLand.obj | retail, call graph, high
// pdb params: cdata, aNormal, aFaceNormal
// pdb locals: v0, worldshift, aCoord, shiftedvert, fpx, n2, v2b, v2a, n0, n1, v1a, n, fpy, v1b
bool TerrainOwner::TESObjectLAND_GetLandNormal(TerrainInput* cdata, NiPoint3* aNormal, NiPoint3* aFaceNormal)
{
    NiPoint3 origin;
    NiPoint3 position = TESObjectLAND_GetVertexLocation((unsigned char)cdata->region, (unsigned short)cdata->position, 0, 0);
    TESObjectLAND_GetVertex(cdata->region, cdata->position, origin);
    NiPoint3 location;
    location = NiPoint3(TESObjectLAND_GetWorldCellX() + 2048.0, TESObjectLAND_GetWorldCellY() + 2048.0, 0.0f);
    NiPoint3 center = origin + location;
    center.z = 0.0f;
    if (center.HasEqualComponents(position))
    {
        TESObjectLAND_GetNormal(cdata->region, cdata->position, *aNormal);
        *aFaceNormal = *aNormal;
    }
    else
    {
        float blended = fmodf(position.x, 128.0f) / 128.0;
        float pointB = fmodf(position.y, 128.0f) / 128.0;
        NiPoint3 edgeA;
        NiPoint3 u;
        NiPoint3 c;
        NiPoint3 v = NiPoint3_UNIT_Z;
        TESObjectLAND_GetNormal(cdata->region, cdata->edgeA, edgeA);
        TESObjectLAND_GetNormal(cdata->region, cdata->u, u);
        TESObjectLAND_GetNormal(cdata->region, cdata->c, c);
        if (!cdata->flipA && !cdata->flipB)
            v = ((1.0f - blended) * u + blended * edgeA) * (1.0f - pointB) + pointB * c;
        if (!cdata->flipA && cdata->flipB)
            v = ((1.0f - blended) * edgeA + blended * c) * pointB + (1.0f - pointB) * u;
        if (cdata->flipA && !cdata->flipB)
            v = ((1.0f - blended) * edgeA + blended * u) * (1.0f - pointB) + pointB * c;
        if (cdata->flipA && cdata->flipB)
            v = ((1.0f - blended) * c + blended * edgeA) * pointB + (1.0f - pointB) * u;
        *aNormal = v;
        aNormal->NiPoint3_Unitize_2();
        NiPoint3 a;
        NiPoint3 pointC;
        NiPoint3 edgeB;
        NiPoint3 b;
        TESObjectLAND_GetVertex(cdata->region, cdata->edgeA, a);
        TESObjectLAND_GetVertex(cdata->region, cdata->u, pointC);
        a.Subtract(pointC);
        TESObjectLAND_GetVertex(cdata->region, cdata->edgeA, edgeB);
        TESObjectLAND_GetVertex(cdata->region, cdata->c, b);
        edgeB.Subtract(b);
        if ((cdata->flipA && !cdata->flipB) || (!cdata->flipA && cdata->flipB))
            *aFaceNormal = a.NiPoint3_UnitCross(edgeB);
        else
            *aFaceNormal = edgeB.NiPoint3_UnitCross(a);
    }
    return true;
}

struct QueryState175
{
    void* vtable;
    unsigned current;
    unsigned cursor;
    unsigned char complete;
    QueryState175();
    ~QueryState175();
    bool LockFreeMap_char_const_Model_LockFreeMapIterator_GetFinished();
};
struct BSStringT_View14 // src: XBOX_DEBUG_PDB 0x824a1420 (old: Head175)
{
    void* value;
    BSStringT_View14(int);
    ~BSStringT_View14();
    void* Modelloader_GetReferencedThis();
};
// @fnv 0x005281f0
// src: COMMUNITY 0x005281f0
// pdb: ExteriorCellLoader::TryCancelTasks | ExteriorCellLoader.obj | retail, upstream name already matches, high, not renamed: the link is the existing name itself, so its spelling stays
// pdb locals: iterator, iuncanceledTasks, ikey, sptask
int ExteriorCellLoader::ExteriorCellLoader_TryCancelTasks()
{
    int count = 0;
    QueryState175 query;
    while (!query.LockFreeMap_char_const_Model_LockFreeMapIterator_GetFinished())
    {
        int currentValue = 0;
        BSStringT_View14 itemHead(0);
        if (static_cast<TESQueuedCellManagerRequestCalls*>(this)->LockFreeMap_GetNext(&query, &currentValue, &itemHead, 1))
        {
            if (!static_cast<IOManagerTaskCalls*>(pIOManager)->BSTaskManager_int64_TryCancelTask(itemHead.Modelloader_GetReferencedThis(), 0))
                ++count;
        }
    }
    return count;
}

struct FUN_00528bb0_class
{
    NiObject* m_obj;
    void LockFreeMap_TESObjectREFR_NiPointer_QueuedReference_LockFreeMapInterface_RemoveAt(int arg);
};

// Calls slot9(arg, arg) on m_obj and passes the result to FUN_00528ce0 on this.
// @fnv 0x00528bb0
// src: COMMUNITY 0x00528bb0
void FUN_00528bb0_class::LockFreeMap_TESObjectREFR_NiPointer_QueuedReference_LockFreeMapInterface_RemoveAt(int arg)
{
    // This queue object's slot 9 takes two arguments, unlike NiObject::IsTriShape.
    // Preserve the original call ABI until that queue interface is shared.
    __asm
    {
        mov eax, arg
        push eax
        mov ecx, arg
        push ecx
        mov edx, this
        mov eax, [edx]
        mov ecx, this
        mov ecx, [ecx]
        mov edx, [eax]
        mov eax, [edx + 24h]
        call eax
        push eax
        mov ecx, this
        call NiObject::LockFreeMap_TESObjectREFR_NiPointer_QueuedReference_LockFreeMapInterface_RemoveAt_00528ce0
    }
}

namespace QueueReconstruction528be0 {
struct QueueBase528be0
{
    virtual void Slot00();
    ~QueueBase528be0();
};

struct LockFreeMap_View7 : QueueBase528be0 // src: XBOX_DEBUG_PDB 0x82691310 (old: FUN_00528be0)
{
    void* unk04;
    unsigned int unk08;
    void* m_buckets;
    void LockFreeMap_RemoveAll(bool shutdown);
    ~LockFreeMap_View7();
};

// Calls FUN_00528e40(true), then passes m_buckets and unk04 to FUN_00401030.
// @fnv 0x00528be0
// src: XBOX_DEBUG_PDB 0x82691310
// pdb: LockFreeMap<unsigned int,NiPointer<ExteriorCellLoaderTask> >::~LockFreeMap<unsigned int,NiPointer<ExteriorCellLoaderTask> > | ExteriorCellLoader.obj | debug, call graph, medium
LockFreeMap_View7::~LockFreeMap_View7()
{
    LockFreeMap_RemoveAll(true);
    void* buckets = m_buckets;
    OperatorDelete(buckets);
    void* buffer = unk04;
    OperatorDelete(buffer);
}

}

class TESAmmo;
struct AmmoProcess
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v60();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual void v64();
    virtual void v65();
    virtual void v66();
    virtual void v67();
    virtual void v68();
    virtual void v69();
    virtual void v70();
    virtual void v71();
    virtual void v72();
    virtual void v73();
    virtual void v74();
    virtual void v75();
    virtual void v76();
    virtual void v77();
    virtual void v78();
    virtual void v79();
    virtual void v80();
    virtual void v81();
    virtual Ref* GetLeft();
    virtual Ref* GetRight();
};
struct AmmoActor
{
    AmmoProcess* BSShaderNoLightingProperty_GetBaseTexture();
};
extern char DAT_01183108;
extern char DAT_011840c4;
extern "C" void* __cdecl _FNV_DynamicCast(void*, int, void*, void*, int);
struct AmmoOwner
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    int unk20;
    int unk24;
    int unk28;
    int unk2c;
    int unk30;
    int unk34;
    int unk38;
    int unk3c;
    int unk40;
    int unk44;
    int unk48;
    int unk4c;
    int unk50;
    int unk54;
    int unk58;
    int unk5c;
    int unk60;
    int unk64;
    int unk68;
    int unk6c;
    int unk70;
    int unk74;
    int unk78;
    int unk7c;
    int unk80;
    int unk84;
    int unk88;
    int unk8c;
    int unk90;
    int unk94;
    int unk98;
    int unk9c;
    int unka0;
    BGSAmmoForm ammo;
    Form* TESObjectWEAP_GetCurrentAmmo(AmmoActor* apWeaponHolder);
};
// Returns the right-hand Form if it differs from the left one and passes the dynamic cast; otherwise returns the ammo helper's result.
// @fnv 0x00525980
// src: XBOX_PDB 0x00525980
// pdb: TESObjectWEAP::GetCurrentAmmo | TESObjectWEAP.obj | retail, upstream name already matches, high
// pdb params: apWeaponHolder
// pdb locals: pWeap, pAmmo, pAmmoForm
Form* AmmoOwner::TESObjectWEAP_GetCurrentAmmo(AmmoActor* apWeaponHolder)
{
    if (apWeaponHolder && apWeaponHolder->BSShaderNoLightingProperty_GetBaseTexture() && apWeaponHolder->BSShaderNoLightingProperty_GetBaseTexture()->GetRight())
    {
        Form* right3 = apWeaponHolder->BSShaderNoLightingProperty_GetBaseTexture()->GetRight()->CallGetFlags();
        Form* left5 = apWeaponHolder->BSShaderNoLightingProperty_GetBaseTexture()->GetLeft() ? apWeaponHolder->BSShaderNoLightingProperty_GetBaseTexture()->GetLeft()->CallGetFlags() : 0;
        if (right3 != left5)
        {
            void* casted = _FNV_DynamicCast(right3, 0, &DAT_01183108, &DAT_011840c4, 0);
            if (casted)
                return right3;
        }
    }
    return (Form*)ammo.GetAmmoHelper();
}

struct Obj
{
    int FUN_008d80e0();
};
struct Thing
{
    char pad[0x118];
    int m_uiFilterValue;
    Obj* TESObjectWEAP_GetCurrentAmmo(int apWeaponHolder);
    int GetOrFallback(int apWeaponHolder);
};
// @fnv 0x00525a90
// pdb: TESObjectWEAP::GetProjectile | TESObjectWEAP.obj | retail, call graph, high
// pdb params: apWeaponHolder
// pdb locals: pAmmo, pProjectile
int Thing::GetOrFallback(int apWeaponHolder)
{
    Obj* result = TESObjectWEAP_GetCurrentAmmo(apWeaponHolder);
    if (result != 0)
    {
        int value = result->FUN_008d80e0();
        if (value != 0)
            return value;
    }
    return m_uiFilterValue;
}

struct NiPoint3_View158 // src: XBOX_DEBUG_PDB 0x824bfbe0 (old: _ref_006815c0)
{
    NiPoint3_View158();
    ~NiPoint3_View158();
};
struct NiColorKey_View4 : NiPoint3_View158 // src: XBOX_DEBUG_PDB 0x82698a38 (old: FUN_0052d180)
{
    int pad;
    NiColorA c;
    NiColorKey_View4();
};
// @fnv 0x0052d180
// src: XBOX_DEBUG_PDB 0x82698a38
// pdb: NiColorKey::NiColorKey | TESImageSpaceModifier.obj | debug, object-file run extension, low
NiColorKey_View4::NiColorKey_View4() : c(0.0f, 0.0f, 0.0f, 0.0f)
{}
