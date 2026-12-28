#include "../../../../include/BSScrapArray.h"
#include "../../../../include/BSSimpleArray.h"
#include "../../../../include/BGSReconstructFormsInAllFilesMap.h"
#include "../../../../include/BGSReconstructFormsInFileMap.h"
#include "../../../../include/BGSReconstructCellBlocksMap.h"
#include "../../../../include/BGSReconstructCellsMap.h"
#include "../../../../include/TESObjectREFR.h"
#include "../../../../include/BGSReconstructCellSubBlocksMap.h"
#include "../../../../include/BGSReconstructFormsMap.h"
#include "../../../../include/BGSReconstructWorldSpacesMap.h"
#include "../../../../include/TESFile.h"
#include "../../../../include/TESDataHandler.h"
#include "../../../../include/BGSSaveLoadGame.h"
#include "../../../../include/FormChangeMap.h"
#include "../../../../include/DummyPointerMap.h"
#include "../../../../include/TESGlobal.h"
#include "../../../../include/TESObjectCELL.h"
#include "../../../../include/TESWorldSpace.h"
#include "../../../../include/BGSSaveLoadChangesMap.h"

// Remaining unit declarations are kept here because the old declarations
// header also defines a partial TESForm, now supplied by the shared headers.





struct ChangedFormRecord
{
    TESForm* pForm;
    unsigned int iFlags;
};
// The shared FormChangeMap exposes the storage; additional operations stay method-only.
struct FormChangeMapOperations : FormChangeMap
{
    void BGSConstructedForms_Clear();
    void BGSReconstructedForms_SetAllocSize(unsigned int count);
    ChangedFormRecord* BGSReconstructedForms_GetAt(unsigned int index);
    unsigned int GetElementAt(unsigned int index);
    void BGSReconstructedForms_AddFormData(ChangedFormRecord* arFormData);
};

struct FormChangeArrayOperations : nitmapbase_FormMap
{
    void Resize(int, int);
    unsigned int CallGetFlags();
    void SetCount(unsigned int);
    void Erase(unsigned int, int);
    ChangedFormRecord* GetElement(unsigned int);
};






class TESFormInitFlag
{
  public:
    bool IsFormInitialized() const;
};

extern BGSSaveLoadGame* g_BGSSaveLoadGame;
extern TESDataHandler* g_dataHandler;


#include "../../../../include/BGSCellNumericIDArrayMap.h"
#include "../../../../include/NiPoint3.h"

// Destroy both shared change-array members.
// @fnv 0x00843540
// src: XBOX_DEBUG_PDB 0x00843540
// pdb: BGSReconstructedForms::~BGSReconstructedForms | BGSReconstructFormsInAllFilesMap.obj | debug, call graph, medium
FormChangeMap::~FormChangeMap()
{}

// @fnv 0x008455b0
// src: XBOX_DEBUG_PDB 0x008455b0
// pdb: BGSSaveLoadChangesMap::~BGSSaveLoadChangesMap | BGSSaveLoadChangesMap.obj | debug, upstream name already matches, high
BGSSaveLoadChangesMap::~BGSSaveLoadChangesMap()
{
    Clear();
}

// @fnv 0x008434d0
// src: XBOX_RETAIL_PDB 0x008434d0
// pdb: BGSReconstructFormsInAllFilesMap::~BGSReconstructFormsInAllFilesMap | BGSReconstructFormsInAllFilesMap.obj | retail, upstream name already matches, high
BGSReconstructFormsInAllFilesMap::~BGSReconstructFormsInAllFilesMap()
{
    Clear();
}

// @fnv 0x008433d0
// src: XBOX_RETAIL_PDB 0x008433d0
// pdb: BGSReconstructFormsInAllFilesMap::BGSReconstructFormsInAllFilesMap | BGSReconstructFormsInAllFilesMap.obj | retail, upstream name already matches, high
BGSReconstructFormsInAllFilesMap::BGSReconstructFormsInAllFilesMap()
    : NiTMap<TESFile*, BGSReconstructFormsInFileMap*>(0x25), ReconstructedForms(), iCount(0)
{}

// @fnv 0x008439e0
// src: XBOX_RETAIL_PDB 0x008439e0
// pdb: BGSReconstructFormsInAllFilesMap::ReconstructForms | BGSReconstructFormsInAllFilesMap.obj | retail, call graph, high
// pdb locals: breset, tempAutoEvent, ireconstructedFormsCount, it, pthreadSafeFile, pformsInFileMap, pfile, i, pformData, pref
void BGSReconstructFormsInAllFilesMap::BuildMap()
{
    struct LocalState
    {
        ChangedFormRecord* reconstructForm;
        unsigned int reconstructIndex;
        ChangedFormRecord* initializeForm;
        unsigned int initializeIndex;
        TESForm* form;
        ChangedFormRecord* removedForm;
        unsigned int removeIndex;
        TESFile* threadSafeFile;
        BGSReconstructFormsInFileMap* map;
        TESFile* file;
        unsigned char padding0;
        unsigned char padding1;
        unsigned char padding2;
        bool wasLocked;
        unsigned int size;
        void* position;
    } state;

    g_BGSSaveLoadGame->SetFlag4(true);
    static_cast<FormChangeMapOperations*>(&ReconstructedForms)->BGSReconstructedForms_SetAllocSize(iCount);
    state.wasLocked = g_dataHandler->GetSaveLoad_004516b0();
    g_dataHandler->SetBoolAt61a(true);

    state.position = GetFirstPos();
    while (state.position)
    {
        state.file = 0;
        state.map = 0;
        GetNext(state.position, state.file, state.map);
        state.threadSafeFile = state.file->GetParentTESFile();
        state.map->ReconstructForms(state.threadSafeFile, &ReconstructedForms);
    }

    g_dataHandler->SetBoolAt61a(state.wasLocked);

    state.removeIndex = 0;
    for (; state.removeIndex < ReconstructedForms.GetCombinedFlags(); ++state.removeIndex)
    {
        state.removedForm = static_cast<FormChangeMapOperations*>(&ReconstructedForms)->BGSReconstructedForms_GetAt(state.removeIndex);
        if (state.removedForm->pForm->GetIsReference())
        {
            state.form = state.removedForm->pForm;
            if (!reinterpret_cast<TESObjectREFR*>(state.form)->GetObjectReference())
            {
                ReconstructedForms.RemoveForm(state.removeIndex);
                --state.removeIndex;
            }
        }
    }

    state.size = ReconstructedForms.GetCombinedFlags();
    state.initializeIndex = 0;
    for (; state.initializeIndex < state.size; ++state.initializeIndex)
    {
        state.initializeForm = static_cast<FormChangeMapOperations*>(&ReconstructedForms)->BGSReconstructedForms_GetAt(state.initializeIndex);
        if (!reinterpret_cast<TESFormInitFlag*>(state.initializeForm->pForm)->IsFormInitialized())
            state.initializeForm->pForm->InitItem();
    }

    state.reconstructIndex = 0;
    for (; state.reconstructIndex < state.size; ++state.reconstructIndex)
    {
        state.reconstructForm = static_cast<FormChangeMapOperations*>(&ReconstructedForms)->BGSReconstructedForms_GetAt(state.reconstructIndex);
        AddFormFlagEntry(state.reconstructForm);
    }

    g_BGSSaveLoadGame->SetFlag4(false);
}

// Deletes every file map returned by GetNext, then clears the pointer map, calls BGSConstructedForms_Clear and resets iCount to 0.
// @fnv 0x008435a0
// src: XBOX_RETAIL_PDB 0x008435a0
// pdb: BGSReconstructFormsInAllFilesMap::Clear | BGSReconstructFormsInAllFilesMap.obj | retail, upstream name already matches, high
// pdb locals: it, pformsInFileMap, pfile
void BGSReconstructFormsInAllFilesMap::Clear()
{
    void* position = GetFirstPos();
    while (position)
    {
        TESFile* file = 0;
        BGSReconstructFormsInFileMap* map = 0;
        GetNext(position, file, map);
        delete reinterpret_cast<BGSCellNumericIDArrayMap*>(map);
    }
    RemoveAll();
    static_cast<FormChangeMapOperations*>(&ReconstructedForms)->BGSConstructedForms_Clear();
    iCount = 0;
}

// Calls Resize(0, 1) on each change array.
// @fnv 0x00843240
// src: COMMUNITY 0x00843240
// pdb: BGSReconstructedForms::Clear | BGSReconstructFormsInAllFilesMap.obj | debug, object-file run extension, low
void FormChangeMapOperations::BGSConstructedForms_Clear()
{
    reinterpret_cast<FormChangeArrayOperations*>(&first)->Resize(0, 1);
    reinterpret_cast<FormChangeArrayOperations*>(&second)->Resize(0, 1);
}

// @fnv 0x00843bb0
// pdb: BGSReconstructedForms::GetCount | BGSReconstructFormsInAllFilesMap.obj | debug, object-file run extension, low
unsigned int FormChangeMap::GetCombinedFlags()
{
    return reinterpret_cast<FormChangeArrayOperations*>(&first)->CallGetFlags() +
           reinterpret_cast<FormChangeArrayOperations*>(&second)->CallGetFlags();
}

extern int _NiTPointerMap_IPAV_BSSimpleList_PAVTESObjectREFR_vtable;

struct NiTMap_TESFile_BGSReconstructFormsInFileMap_arg
{
    unsigned int val;
};

void __fastcall ConstructReferenceListMap_Class(int* self, NiTMap_TESFile_BGSReconstructFormsInFileMap_arg a);

// Calls ConstructReferenceListMap_Class on self, then stores the address of _NiTPointerMap_IPAV_BSSimpleList_PAVTESObjectREFR_vtable into *self and returns self.
// @fnv 0x00844130
// src: XBOX_DEBUG_PDB 0x00844130
// pdb: NiTMap<TESFile *,BGSReconstructFormsInFileMap *>::NiTMap<TESFile *,BGSReconstructFormsInFileMap *> | BGSReconstructFormsInAllFilesMap.obj | debug, call graph, medium
// pdb params: uiHashSize
int* __fastcall NiTMap_TESFile_BGSReconstructFormsInFileMap_NiTMap(int* self, NiTMap_TESFile_BGSReconstructFormsInFileMap_arg a)
{
    ConstructReferenceListMap_Class(self, a);
    *self = (int)&_NiTPointerMap_IPAV_BSSimpleList_PAVTESObjectREFR_vtable;
    return self;
}

extern int BSSimpleArray_UReconstructFormData_vtable;

class SaveGameSizeState
{
  public:
    void RecordRequestedSize(unsigned int, unsigned int);
};

// @fnv 0x00844a90
void* __fastcall SaveGameSizeStateConstructor(void* pThis)
{
    *reinterpret_cast<int**>(pThis) = &BSSimpleArray_UReconstructFormData_vtable;
    reinterpret_cast<SaveGameSizeState*>(pThis)->RecordRequestedSize(0, 0);
    return pThis;
}

class ConstructNavMeshArray_GlobalObject
{
  public:
    void Clear(bool);
};

extern int BSSimpleArray_UReconstructFormData_vtable;

// @fnv 0x00844ac0
// src: XBOX_DEBUG_PDB 0x00844ac0
// pdb: BSSimpleArray<ReconstructFormData,1024>::~BSSimpleArray<ReconstructFormData,1024> | BGSReconstructFormsInAllFilesMap.obj | debug, call graph (shared callers), high
void __fastcall BSSimpleArray_ReconstructFormData_1024_dtor(ConstructNavMeshArray_GlobalObject* _this)
{
    *(int**)_this = &BSSimpleArray_UReconstructFormData_vtable;
    _this->Clear(true);
}

void __fastcall DeleteAllEntries(void*);

struct NiTMap_unsigned_int_CombatThreat
{
    virtual void dummy();
    ~NiTMap_unsigned_int_CombatThreat();
};

struct NiTMap_TESFile_BGSReconstructFormsInFileMap : NiTMap_unsigned_int_CombatThreat
{
    ~NiTMap_TESFile_BGSReconstructFormsInFileMap();
};

// Destructor that forwards to DeleteAllEntries with this as the argument.
// @fnv 0x00844e20
// src: XBOX_DEBUG_PDB 0x00844e20
// pdb: NiTMap<TESFile *,BGSReconstructFormsInFileMap *>::~NiTMap<TESFile *,BGSReconstructFormsInFileMap *> | BGSReconstructFormsInAllFilesMap.obj | debug, call graph, medium
NiTMap_TESFile_BGSReconstructFormsInFileMap::~NiTMap_TESFile_BGSReconstructFormsInFileMap()
{
    DeleteAllEntries(this);
}

// pdb: structure ScrapHeapBuffer, size 0x8 (here 0x1), 2 members
struct ScrapHeapBuffer
{
    void* Allocate(unsigned int, unsigned int);
    void Deallocate(void*);
};
extern unsigned int g_navTag_010a2720;
// pdb: structure OffsetData, size 0x8, 2 members
struct OffsetData
{
    unsigned int iOffset;
    void* m_pFormLookupMap;
};
// @fnv 0x006db9b0
template <>
OffsetData* BSScrapArray<OffsetData>::_Allocate(unsigned int aiSizeInItem)
{
    OffsetData* pnewBuffer;
    pnewBuffer = (OffsetData*)m_pAllocator->Allocate(aiSizeInItem * 8, g_navTag_010a2720);
    return pnewBuffer;
}

// Operations missing from the shared forms map use its checked layout.
struct ReconstructFormsMapOperations : BGSReconstructFormsMap
{
    void AddFlags(int arg);
    void ProcessRef(unsigned int, unsigned int, unsigned int);
};

// @fnv 0x00841320
void ReconstructFormsMapOperations::AddFlags(int arg)
{
    iFlags |= arg;
}

// @fnv 0x00842180
// src: XBOX_RETAIL_PDB 0x00842180
// pdb: BGSReconstructFormsInFileMap::BGSReconstructFormsInFileMap | BGSReconstructFormsInAllFilesMap.obj | retail, upstream name already matches, high
BGSReconstructFormsInFileMap::BGSReconstructFormsInFileMap()
    : NiTMap<unsigned int, BGSReconstructFormsMap*>(0x25)
{
    pInteriorCells = 0;
    pWorldSpaces = 0;
    iCount = 0;
}

struct BSSimpleArray_Alloc8BytesMembers_Class
{
    void* __thiscall BSSimpleArray_Alloc8BytesMembers(int arg);
};

// Allocates arg << 3 bytes via operator new and returns the pointer.
// @fnv 0x00844fc0
// src: COMMUNITY 0x00844fc0
void* __thiscall BSSimpleArray_Alloc8BytesMembers_Class::BSSimpleArray_Alloc8BytesMembers(int arg)
{
    void* p = operator new(arg << 3);
    return p;
}


extern "C" void _Deallocate(void*);

// Calls DestroyReconstructFormsMap, then deallocates this when flags has bit 0 set, and returns this.
// @fnv 0x008411c0
// src: EXE 0x008411c0
// pdb: BGSReconstructFormsMap::`scalar deleting destructor' | BGSReconstructFormsInAllFilesMap.obj | retail, vtable slot, high
void* BGSReconstructFormsMap::NiTMapBase_DFALL_NiTMapItem_unsigned_int_ReconstructFormData_unsigned_int_ReconstructFormData_ScalarDeletingDestructor(unsigned int flags)
{
    this->DestroyReconstructFormsMap();
    if (flags & 1)
        _Deallocate(this);
    return this;
}


void __cdecl _Deallocate(void*);

// @fnv 0x00841370
// src: EXE 0x00841370
// pdb: BGSReconstructCellsMap::`scalar deleting destructor' | BGSReconstructFormsInAllFilesMap.obj | retail, vtable slot, high
void* BGSReconstructCellsMap::NiTMapBase_DFALL_NiTMapItem_unsigned_int_BGSReconstructFormsMap_unsigned_int_BGSReconstructFormsMap_ScalarDeletingDestructor(unsigned int flags)
{
    BGSReconstructCellsMap::~BGSReconstructCellsMap();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

extern "C" void __cdecl _Deallocate(void*);


// Destroys the object, frees its storage with _Deallocate when flags has bit 0 set, and returns this.
// @fnv 0x008416f0
// pdb: BGSReconstructCellSubBlocksMap::`scalar deleting destructor' | BGSReconstructFormsInAllFilesMap.obj | retail, vtable slot, high
void* __thiscall BGSReconstructCellSubBlocksMap::ScalarDeletingDestructor(unsigned int flags)
{
    BGSReconstructCellSubBlocksMap::~BGSReconstructCellSubBlocksMap();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

struct GetElement_Class
{
    unsigned int GetElement(unsigned int);
};

struct BSSimpleArray_GroupMemberData_1024_GetAt_Class
{
    unsigned int BSSimpleArray_GroupMemberData_1024_GetAt(unsigned int);
};

// @fnv 0x00844160
// src: XBOX_PDB 0x00844160
unsigned int BSSimpleArray_GroupMemberData_1024_GetAt_Class::BSSimpleArray_GroupMemberData_1024_GetAt(unsigned int a)
{
    return ((GetElement_Class*)this)->GetElement(a);
}

namespace fnv_ScalarDeletingDestructor {
void* __cdecl _Deallocate(void* p);

struct ScalarDeletingDestructor_Class
{
    void __thiscall NiTMap_unsigned_int_ReconstructFormData_View();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};

// Calls NiTMap_unsigned_int_ReconstructFormData_View, then frees this with _Deallocate when flags has bit 0 set, and returns this.
// @fnv 0x00844180
// src: EXE 0x00844180
// pdb: NiTMap<unsigned int,ReconstructFormData>::`scalar deleting destructor' | BGSReconstructFormsInAllFilesMap.obj | retail, vtable slot, high
void* __thiscall ScalarDeletingDestructor_Class::ScalarDeletingDestructor(unsigned int flags)
{
    NiTMap_unsigned_int_ReconstructFormData_View();
    if (flags & 1)
        _Deallocate(this);
    return this;
}
}  // namespace fnv_ScalarDeletingDestructor

extern "C" void _Deallocate(void*);

struct ReconstructFilesMapBaseOperations : NiTMap<TESFile*, BGSReconstructFormsInFileMap*>
{
    void* NiTMapBase_DFALL_NiTMapItem_TESFile_BGSReconstructFormsInFileMap_TESFile_BGSReconstructFormsInFileMap_ScalarDeletingDestructor(unsigned int flags);
};

// @fnv 0x00844270
// src: EXE 0x00844270
// pdb: NiTMap<TESFile *,BGSReconstructFormsInFileMap *>::`scalar deleting destructor' | BGSReconstructFormsInAllFilesMap.obj | retail, vtable slot, high
void* ReconstructFilesMapBaseOperations::NiTMapBase_DFALL_NiTMapItem_TESFile_BGSReconstructFormsInFileMap_TESFile_BGSReconstructFormsInFileMap_ScalarDeletingDestructor(unsigned int flags)
{
    NiTMap<TESFile*, BGSReconstructFormsInFileMap*>::~NiTMap();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

struct CreateObj_holder
{
    void __thiscall CreateObj();
};

struct NiTMap_LowProcess_LP_LOCK_DATA
{
    void __thiscall ForwardToHolder();
};

// @fnv 0x00844500
// src: XBOX_RETAIL_PDB 0x00844500
// pdb: NiTMap<LowProcess *,LP_LOCK_DATA>::NewItem | LowProcess.obj | retail, vtable slot, high
void __thiscall NiTMap_LowProcess_LP_LOCK_DATA::ForwardToHolder()
{
    ((CreateObj_holder*)((char*)this + 0xc))->CreateObj();
}

namespace fnv_BSSimpleArray_OffsetData_1024 {
struct ConstructNavMeshArray_GlobalObject
{
    void* m_p;
    void __thiscall Clear(bool);
};

extern int BSSimpleArray_UOffsetData_vtable;

struct BSSimpleArray_OffsetData_1024
{
    void* m_p;
    void InitGlobalObject();
};

// @fnv 0x00844fa0
// src: XBOX_DEBUG_PDB 0x00844fa0
// pdb: BSSimpleArray<OffsetData,1024>::~BSSimpleArray<OffsetData,1024> | BGSReconstructFormsInAllFilesMap.obj | debug, call graph (shared callers), medium
void __thiscall BSSimpleArray_OffsetData_1024::InitGlobalObject()
{
    m_p = &BSSimpleArray_UOffsetData_vtable;
    ((ConstructNavMeshArray_GlobalObject*)this)->Clear(true);
}
}  // namespace fnv_BSSimpleArray_OffsetData_1024

struct NiStream;
struct blob12
{
    char b[12];
};
typedef char _sizecheck_NiPoint3[sizeof(NiPoint3) == 12 ? 1 : -1];
struct TESHavokUtilities_View : public NiPoint3
{
    void SetComponents(float, float, float);
};

struct TESHavokUtilities : public NiPoint3
{
    TESHavokUtilities* SetComponents(float, float, float);
};
// Sets the point's x, y and z components from the three arguments and returns this.
// @fnv 0x00416870
// src: XBOX_RETAIL_PDB 0x00416870
// pdb: TESHavokUtilities::AddVelocity | TEShavokUtilities.obj | retail, call graph, medium
// pdb params: apObject, aVelocity, abReset
// pdb locals: vec
TESHavokUtilities* TESHavokUtilities::SetComponents(float fX, float fY, float fZ)
{
    x = fX;
    y = fY;
    z = fZ;
    return this;
}

// @fnv 0x00841190
// src: XBOX_RETAIL_PDB 0x00841190
// pdb: BGSReconstructFormsMap::BGSReconstructFormsMap | BGSReconstructFormsInAllFilesMap.obj | retail, upstream name already matches, high
BGSReconstructFormsMap::BGSReconstructFormsMap()
    : NiTMap<unsigned int, ReconstructFormData>(0x25)
{
    iFlags = 0;
}

// @fnv 0x00841340
// src: XBOX_RETAIL_PDB 0x00841340
// pdb: BGSReconstructCellsMap::BGSReconstructCellsMap | BGSReconstructFormsInAllFilesMap.obj | retail, upstream name already matches, high
BGSReconstructCellsMap::BGSReconstructCellsMap()
    : NiTMap<unsigned int, BGSReconstructFormsMap*>(0x25)
{}


struct GetFlag_Class
{
    bool GetFlag(unsigned int) const;
};
// Iterates the map's entries and returns true if any file map's GetFlag(aiFlags) is set.
// @fnv 0x00841660
// src: XBOX_DEBUG_PDB 0x00841660
// pdb: BGSReconstructCellsMap::GetFormMapFlag | BGSReconstructFormsInAllFilesMap.obj | debug, object-file gap fill, medium
// pdb params: aiFlags
// pdb locals: it, pformsMap, icellKey
bool BGSReconstructCellsMap::HasFileMapWithFlag(unsigned int aiFlags)
{
    void* it;
    BGSReconstructFormsMap* pformsMap;
    unsigned int icellKey;
    it = reinterpret_cast<NiTPointerMap<unsigned int, BGSReconstructFormsMap*>*>(this)->GetFirstPos();
    while (it != 0)
    {
        icellKey = 0;
        pformsMap = 0;
        reinterpret_cast<NiTPointerMap<unsigned int, BGSReconstructFormsMap*>*>(this)->GetNext(it, icellKey, pformsMap);
        if (((GetFlag_Class*)pformsMap)->GetFlag(aiFlags))
            return true;
    }
    return false;
}

// @fnv 0x008416c0
// src: XBOX_RETAIL_PDB 0x008416c0
// pdb: BGSReconstructCellSubBlocksMap::BGSReconstructCellSubBlocksMap | BGSReconstructFormsInAllFilesMap.obj | retail, upstream name already matches, high
BGSReconstructCellSubBlocksMap::BGSReconstructCellSubBlocksMap()
    : NiTMap<unsigned int, BGSReconstructCellsMap*>(0x25)
{}

// Iterates the map's entries and returns true as soon as a contained cells map reports the given flags via HasFileMapWithFlag.
// @fnv 0x00841990
// src: XBOX_DEBUG_PDB 0x00841990
// pdb: BGSReconstructCellSubBlocksMap::GetFormMapFlag | BGSReconstructFormsInAllFilesMap.obj | debug, object-file gap fill, medium
// pdb params: aiFlags
// pdb locals: it, isubBlock, pcellsMap
bool BGSReconstructCellSubBlocksMap::HasCellWithFlag(unsigned int aiFlags)
{
    void* it;
    unsigned int pFile;
    BGSReconstructCellsMap* pcellsMap;
    it = ((BGSReconstructFormsInAllFilesMap*)this)->GetFirstPos();
    while (it != 0)
    {
        pFile = 0;
        pcellsMap = 0;
        ((BGSReconstructFormsInAllFilesMap*)this)
            ->GetNext(it, (TESFile*&)pFile, (BGSReconstructFormsInFileMap*&)pcellsMap);
        if (pcellsMap->HasFileMapWithFlag(aiFlags))
            return true;
    }
    return false;
}

// @fnv 0x008419f0
// src: XBOX_RETAIL_PDB 0x008419f0
// pdb: BGSReconstructCellBlocksMap::BGSReconstructCellBlocksMap | BGSReconstructFormsInAllFilesMap.obj | retail, upstream name already matches, high
// pdb params: abExteriors
BGSReconstructCellBlocksMap::BGSReconstructCellBlocksMap(bool abExteriors)
    : NiTMap<unsigned int, BGSReconstructCellSubBlocksMap*>(0x25)
{
    pPersistentCell = 0;
    bExteriors = abExteriors;
}

void __cdecl _Deallocate(void*);
// Calls BGSReconstructCellBlocksMap_Destruct, then deallocates this when flags has bit 0 set, and returns this.
// @fnv 0x00841a30
// src: EXE 0x00841a30
// pdb: BGSReconstructCellBlocksMap::`scalar deleting destructor' | BGSReconstructFormsInAllFilesMap.obj | retail, vtable slot, high
void* BGSReconstructCellBlocksMap::NiTMapBase_DFALL_NiTMapItem_unsigned_int_BGSReconstructCellSubBlocksMap_unsigned_int_BGSReconstructCellSubBlocksMap_ScalarDeletingDestructor(unsigned int flags)
{
    BGSReconstructCellBlocksMap_Destruct();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

// @fnv 0x00841ea0
// src: XBOX_RETAIL_PDB 0x00841ea0
// pdb: BGSReconstructWorldSpacesMap::BGSReconstructWorldSpacesMap | BGSReconstructFormsInAllFilesMap.obj | retail, upstream name already matches, high
BGSReconstructWorldSpacesMap::BGSReconstructWorldSpacesMap()
    : NiTMap<unsigned int, BGSReconstructCellBlocksMap*>(0x25)
{}

void __cdecl _Deallocate(void*);
// Calls BGSReconstructWorldSpacesMap_Destruct, deallocates this when flags has bit 0 set, and returns this.
// @fnv 0x00841ed0
// src: EXE 0x00841ed0
// pdb: BGSReconstructWorldSpacesMap::`scalar deleting destructor' | BGSReconstructFormsInAllFilesMap.obj | retail, vtable slot, high
void* BGSReconstructWorldSpacesMap::NiTMapBase_DFALL_NiTMapItem_unsigned_int_BGSReconstructCellBlocksMap_unsigned_int_BGSReconstructCellBlocksMap_ScalarDeletingDestructor(unsigned int flags)
{
    BGSReconstructWorldSpacesMap_Destruct();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

void __cdecl _Deallocate(void*);
// @fnv 0x008421c0
// src: EXE 0x008421c0
// pdb: BGSReconstructFormsInFileMap::`scalar deleting destructor' | BGSReconstructFormsInAllFilesMap.obj | retail, vtable slot, high
void* BGSReconstructFormsInFileMap::ScalarDeletingDestructor(unsigned int flags)
{
    BGSReconstructFormsInFileMap::~BGSReconstructFormsInFileMap();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

// @fnv 0x008432e0
// src: COMMUNITY 0x008432e0
// pdb: BGSReconstructedForms::GetFormData | BGSReconstructFormsInAllFilesMap.obj | debug, object-file run extension, low
// pdb params: aiIndex
// pdb locals: iforms1Count
ChangedFormRecord* FormChangeMapOperations::BGSReconstructedForms_GetAt(unsigned int auiIndex)
{
    unsigned int flags = reinterpret_cast<FormChangeArrayOperations*>(&first)->CallGetFlags();
    if (auiIndex < flags)
    {
        return reinterpret_cast<FormChangeArrayOperations*>(&first)->GetElement(auiIndex);
    }
    else
    {
        return reinterpret_cast<FormChangeArrayOperations*>(&second)->GetElement(auiIndex - flags);
    }
}

// @fnv 0x00843330
// pdb: BGSReconstructedForms::GetForm | BGSReconstructFormsInAllFilesMap.obj | debug, object-file run extension, low
// pdb params: aiIndex
// pdb locals: iforms1Count
unsigned int FormChangeMapOperations::GetElementAt(unsigned int index)
{
    unsigned int flags = reinterpret_cast<FormChangeArrayOperations*>(&first)->CallGetFlags();
    if (index < flags)
    {
        return *reinterpret_cast<unsigned int*>(reinterpret_cast<FormChangeArrayOperations*>(&first)->GetElement(index));
    }
    else
    {
        return *reinterpret_cast<unsigned int*>(reinterpret_cast<FormChangeArrayOperations*>(&second)->GetElement(index - flags));
    }
}

// @fnv 0x00843380
// pdb: BGSReconstructedForms::RemoveForm | BGSReconstructFormsInAllFilesMap.obj | debug, object-file run extension, low
// pdb params: apForm
// pdb locals: iindex
bool FormChangeMap::RemoveForm(unsigned int auiIndex)
{
    unsigned int flags = reinterpret_cast<FormChangeArrayOperations*>(&first)->CallGetFlags();
    if (auiIndex < flags)
    {
        reinterpret_cast<FormChangeArrayOperations*>(&first)->Erase(auiIndex, 1);
    }
    else
    {
        reinterpret_cast<FormChangeArrayOperations*>(&second)->Erase(auiIndex - flags, 1);
    }
    return true;
}

template <typename T> class BSSimpleList;
TESForm* __cdecl GetFormByNumericID_004839c0(unsigned int);
unsigned int __cdecl TESFile_GetFileForTempID(unsigned int);
struct GetFormIDAsSaved_Class
{
    TESFile* GetFile(int);
};
struct ReconstructFilesSourceLookup
{
    TESFile* BGSReconstructFormsInAllFilesMap_GetFileForFormID(BSSimpleList<TESFile*>* apFileList, unsigned int aiFormID);
};
// @fnv 0x00843fe0
// src: XBOX_RETAIL_PDB 0x00843fe0
// pdb: BGSReconstructFormsInAllFilesMap::GetFileForFormID | BGSReconstructFormsInAllFilesMap.obj | retail, upstream name already matches, high
// pdb params: apFileList, aiFormID
// pdb locals: pfile, pform
TESFile* ReconstructFilesSourceLookup::BGSReconstructFormsInAllFilesMap_GetFileForFormID(BSSimpleList<TESFile*>* apFileList, unsigned int aiFormID)
{
    TESFile* pfile;
    TESForm* pform;
    pform = GetFormByNumericID_004839c0(aiFormID);
    if (pform)
    {
        return ((GetFormIDAsSaved_Class*)pform)->GetFile(-1);
    }
    pfile = (TESFile*)TESFile_GetFileForTempID(aiFormID);
    if (pfile)
    {
        return pfile;
    }
    return g_dataHandler->GetCompiledFileByIndex(aiFormID >> 24);
}

namespace fnv_NiTMap_unsigned_int_ReconstructFormData {
extern int _NiTMap_IUReconstructFormData_vtable;
struct NiTMapBase_DFALL_NiTMapItem_unsigned_int_ReconstructFormData_unsigned_int_ReconstructFormData_NiTMapBase_Class
{
    void NiTMapBase_DFALL_NiTMapItem_unsigned_int_ReconstructFormData_unsigned_int_ReconstructFormData_NiTMapBase(int);
};
struct NiTMap_unsigned_int_ReconstructFormData
{
    int vfptr;
    NiTMap_unsigned_int_ReconstructFormData(int);
};
// Calls NiTMapBase_DFALL_NiTMapItem_unsigned_int_ReconstructFormData_unsigned_int_ReconstructFormData_NiTMapBase on this with a, then sets vfptr to the address of _NiTMap_IUReconstructFormData_vtable.
// @fnv 0x00844040
// src: XBOX_DEBUG_PDB 0x00844040
// pdb: NiTMap<unsigned int,ReconstructFormData>::NiTMap<unsigned int,ReconstructFormData> | BGSReconstructFormsInAllFilesMap.obj | debug, object-file gap fill, medium
// pdb params: uiHashSize
NiTMap_unsigned_int_ReconstructFormData::NiTMap_unsigned_int_ReconstructFormData(int a)
{
    ((NiTMapBase_DFALL_NiTMapItem_unsigned_int_ReconstructFormData_unsigned_int_ReconstructFormData_NiTMapBase_Class*)this)->NiTMapBase_DFALL_NiTMapItem_unsigned_int_ReconstructFormData_unsigned_int_ReconstructFormData_NiTMapBase(a);
    vfptr = (int)&_NiTMap_IUReconstructFormData_vtable;
}
}  // namespace fnv_NiTMap_unsigned_int_ReconstructFormData

extern int _NiTMap_IPAVBGSReconstructFormsMap_vtable;
struct NiTMap_unsigned_int_BGSReconstructFormsMap
{
    void ConstructReconstructFormsMap_Class(int);
    NiTMap_unsigned_int_BGSReconstructFormsMap* NiTMap_unsigned_int_BGSReconstructFormsMap_ctor(int);
};
// Calls ConstructReconstructFormsMap_Class with a, stores the address of _NiTMap_IPAVBGSReconstructFormsMap_vtable into this, and returns this.
// @fnv 0x00844070
// src: XBOX_DEBUG_PDB 0x00844070
// pdb: NiTMap<unsigned int,BGSReconstructFormsMap *>::NiTMap<unsigned int,BGSReconstructFormsMap *> | BGSReconstructFormsInAllFilesMap.obj | debug, call graph (shared callers), high
// pdb params: uiHashSize
NiTMap_unsigned_int_BGSReconstructFormsMap* NiTMap_unsigned_int_BGSReconstructFormsMap::NiTMap_unsigned_int_BGSReconstructFormsMap_ctor(int uiHashSize)
{
    ConstructReconstructFormsMap_Class(uiHashSize);
    *(int*)this = (int)&_NiTMap_IPAVBGSReconstructFormsMap_vtable;
    return this;
}

extern int _NiTMap_IPAVBGSReconstructCellsMap_vtable;
struct NiTMap_unsigned_int_BGSReconstructCellsMap_NiTMap_Class
{
    int m0;
    void NiTMapBase_DFALL_NiTMapItem_unsigned_int_BGSReconstructCellsMap_unsigned_int_BGSReconstructCellsMap_NiTMapBase(int);
    NiTMap_unsigned_int_BGSReconstructCellsMap_NiTMap_Class* NiTMap_unsigned_int_BGSReconstructCellsMap_NiTMap(int);
};
// Calls NiTMapBase_DFALL_NiTMapItem_unsigned_int_BGSReconstructCellsMap_unsigned_int_BGSReconstructCellsMap_NiTMapBase with a, stores the address of _NiTMap_IPAVBGSReconstructCellsMap_vtable in m0, and returns this.
// @fnv 0x008440a0
// src: EXE 0x008440a0
NiTMap_unsigned_int_BGSReconstructCellsMap_NiTMap_Class* NiTMap_unsigned_int_BGSReconstructCellsMap_NiTMap_Class::NiTMap_unsigned_int_BGSReconstructCellsMap_NiTMap(int a)
{
    NiTMapBase_DFALL_NiTMapItem_unsigned_int_BGSReconstructCellsMap_unsigned_int_BGSReconstructCellsMap_NiTMapBase(a);
    m0 = (int)&_NiTMap_IPAVBGSReconstructCellsMap_vtable;
    return this;
}

extern int _NiTMap_IPAVBGSReconstructCellSubBlocksMap_vtable;
struct NiTMap_unsigned_int_BGSReconstructCellSubBlocksMap_NiTMap_Class
{
    int field0;
    void ConstructCellSubBlocksMapBase(int);
    NiTMap_unsigned_int_BGSReconstructCellSubBlocksMap_NiTMap_Class* NiTMap_unsigned_int_BGSReconstructCellSubBlocksMap_NiTMap(int);
};
// Calls ConstructCellSubBlocksMapBase with a, stores the address of _NiTMap_IPAVBGSReconstructCellSubBlocksMap_vtable in field0, and returns this.
// @fnv 0x008440d0
// src: EXE 0x008440d0
NiTMap_unsigned_int_BGSReconstructCellSubBlocksMap_NiTMap_Class* NiTMap_unsigned_int_BGSReconstructCellSubBlocksMap_NiTMap_Class::NiTMap_unsigned_int_BGSReconstructCellSubBlocksMap_NiTMap(int a)
{
    ConstructCellSubBlocksMapBase(a);
    field0 = (int)&_NiTMap_IPAVBGSReconstructCellSubBlocksMap_vtable;
    return this;
}

extern int _NiTMap_IPAVBGSReconstructCellBlocksMap_vtable;
struct NiTMap_unsigned_int_BGSReconstructCellBlocksMap_NiTMap_Class
{
    int* f0;
    void ConstructCellBlocksMapBase(int);
    NiTMap_unsigned_int_BGSReconstructCellBlocksMap_NiTMap_Class* NiTMap_unsigned_int_BGSReconstructCellBlocksMap_NiTMap(int);
};
// Calls ConstructCellBlocksMapBase with a, sets f0 to point at _NiTMap_IPAVBGSReconstructCellBlocksMap_vtable, and returns this.
// @fnv 0x00844100
// src: EXE 0x00844100
NiTMap_unsigned_int_BGSReconstructCellBlocksMap_NiTMap_Class* NiTMap_unsigned_int_BGSReconstructCellBlocksMap_NiTMap_Class::NiTMap_unsigned_int_BGSReconstructCellBlocksMap_NiTMap(int a)
{
    ConstructCellBlocksMapBase(a);
    f0 = &_NiTMap_IPAVBGSReconstructCellBlocksMap_vtable;
    return this;
}

struct NiTMap_unsigned_int_BGSReconstructFormsMap_UnnamedClass
{
    void NiTMap_unsigned_int_BGSReconstructFormsMap_View();
    void* ScalarDeletingDestructor(unsigned int);
};
void __cdecl _Deallocate(void*);
// Calls NiTMap_unsigned_int_BGSReconstructFormsMap_View, then deallocates this when flags has bit 1 set, and returns this.
// @fnv 0x008441b0
// src: EXE 0x008441b0
// pdb: NiTMap<unsigned int,BGSReconstructFormsMap *>::`scalar deleting destructor' | BGSReconstructFormsInAllFilesMap.obj | retail, vtable slot, high
void* NiTMap_unsigned_int_BGSReconstructFormsMap_UnnamedClass::ScalarDeletingDestructor(unsigned int flags)
{
    NiTMap_unsigned_int_BGSReconstructFormsMap_View();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

void __cdecl _Deallocate(void*);
struct NiTMap_unsigned_int_BGSReconstructCellsMap_Fake
{
    void NiTMap_unsigned_int_BGSReconstructCellsMap();
    void* ScalarDeletingDestructor(unsigned int);
};
// Calls NiTMap_unsigned_int_BGSReconstructCellsMap, then frees this with _Deallocate when flags has bit 0 set, and returns this.
// @fnv 0x008441e0
// src: EXE 0x008441e0
// pdb: NiTMap<unsigned int,BGSReconstructCellsMap *>::`scalar deleting destructor' | BGSReconstructFormsInAllFilesMap.obj | retail, vtable slot, high
void* NiTMap_unsigned_int_BGSReconstructCellsMap_Fake::ScalarDeletingDestructor(unsigned int flags)
{
    this->NiTMap_unsigned_int_BGSReconstructCellsMap();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

void __cdecl _Deallocate(void*);
struct UnknownClass
{
    void NiTMap_unsigned_int_BGSReconstructCellSubBlocksMap();
    void* ScalarDeletingDestructor(unsigned int);
};
// Calls NiTMap_unsigned_int_BGSReconstructCellSubBlocksMap, frees this via _Deallocate when flags has bit 1 set, and returns this.
// @fnv 0x00844210
// src: EXE 0x00844210
// pdb: NiTMap<unsigned int,BGSReconstructCellSubBlocksMap *>::`scalar deleting destructor' | BGSReconstructFormsInAllFilesMap.obj | retail, vtable slot, high
void* UnknownClass::ScalarDeletingDestructor(unsigned int flags)
{
    NiTMap_unsigned_int_BGSReconstructCellSubBlocksMap();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

struct NiTMap_unsigned_int_BGSReconstructCellBlocksMap
{
    void NiTMap_unsigned_int_BGSReconstructCellBlocksMap_Destruct();
    void* ScalarDeletingDestructor(unsigned int);
};
void __cdecl _Deallocate(void*);
// Calls NiTMap_unsigned_int_BGSReconstructCellBlocksMap_Destruct, frees this via _Deallocate when flags has bit 1 set, and returns this.
// @fnv 0x00844240
// src: EXE 0x00844240
// pdb: NiTMap<unsigned int,BGSReconstructCellBlocksMap *>::`scalar deleting destructor' | BGSReconstructFormsInAllFilesMap.obj | retail, vtable slot, high
void* NiTMap_unsigned_int_BGSReconstructCellBlocksMap::ScalarDeletingDestructor(unsigned int flags)
{
    this->NiTMap_unsigned_int_BGSReconstructCellBlocksMap_Destruct();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

extern int NiTMapBase_V_DFALL_V_NiTMapItem_IUReconstructFormData_vtable;
void _NiFreeAlias(void*);
struct NiTMapBase_DFALL_NiTMapItem_unsigned_int_ReconstructFormData_unsigned_int_ReconstructFormData_Unk
{
    void* _0;
    int _4;
    void* _8;
    void NiTMapBase_DFALL_NiTMapItem_unsigned_int_ReconstructFormData_unsigned_int_ReconstructFormData_dtor();
};
// Sets the vtable pointer, clears the pointer map, and frees the _8 allocation.
// @fnv 0x008444d0
// src: XBOX_DEBUG_PDB 0x008444d0
// pdb: NiTMapBase<DFALL<NiTMapItem<unsigned int,ReconstructFormData> >,unsigned int,ReconstructFormData>::~NiTMapBase<DFALL<NiTMapItem<unsigned int,ReconstructFormData> >,unsigned int,ReconstructFormData> | BGSReconstructFormsInAllFilesMap.obj | debug, call graph (shared callers), high
void NiTMapBase_DFALL_NiTMapItem_unsigned_int_ReconstructFormData_unsigned_int_ReconstructFormData_Unk::NiTMapBase_DFALL_NiTMapItem_unsigned_int_ReconstructFormData_unsigned_int_ReconstructFormData_dtor()
{
    *(void**)this = (void*)&NiTMapBase_V_DFALL_V_NiTMapItem_IUReconstructFormData_vtable;
    ((NiTPointerMap<unsigned int, unsigned int>*)this)->RemoveAll();
    _NiFreeAlias(_8);
}

extern int NiTMapBase_V_DFALL_V_NiTMapItem_PAVTESFile_vtable;
void _NiFreeAlias(void*);
struct NiTMapBase_DFALL_NiTMapItem_TESFile_BGSReconstructFormsInFileMap_TESFile_BGSReconstructFormsInFileMap
{
    int _0;
    int _4;
    void* _8;
    void NiTMapBase_DFALL_NiTMapItem_TESFile_BGSReconstructFormsInFileMap_TESFile_BGSReconstructFormsInFileMap_dtor();
};
// @fnv 0x00844e80
// src: XBOX_DEBUG_PDB 0x00844e80
// pdb: NiTMapBase<DFALL<NiTMapItem<TESFile *,BGSReconstructFormsInFileMap *> >,TESFile *,BGSReconstructFormsInFileMap *>::~NiTMapBase<DFALL<NiTMapItem<TESFile *,BGSReconstructFormsInFileMap *> >,TESFile *,BGSReconstructFormsInFileMap *> | BGSReconstructFormsInAllFilesMap.obj | debug, call graph (shared callers), high
void NiTMapBase_DFALL_NiTMapItem_TESFile_BGSReconstructFormsInFileMap_TESFile_BGSReconstructFormsInFileMap::NiTMapBase_DFALL_NiTMapItem_TESFile_BGSReconstructFormsInFileMap_TESFile_BGSReconstructFormsInFileMap_dtor()
{
    *(void**)this = (void*)&NiTMapBase_V_DFALL_V_NiTMapItem_PAVTESFile_vtable;
    ((NiTPointerMap<unsigned int, unsigned int>*)this)->RemoveAll();
    _NiFreeAlias(this->_8);
}

namespace fnv_AppendElementAndRecordSize {
struct S5460
{
    unsigned int unk0;
    unsigned int BSSimpleArray_NiPoint2_1024_AddUninitialized();
};
struct SaveGameSizeState : public S5460
{
    struct Elem
    {
        unsigned int a;
        unsigned int b;
    }* arr;
    void RecordSizeAndLength(unsigned int, unsigned int);
    unsigned int AppendElementAndRecordSize(Elem* p);
};
// @fnv 0x00844eb0
// src: GUESS 0x00844eb0 (confidence: medium)
unsigned int SaveGameSizeState::AppendElementAndRecordSize(Elem* apElem)
{
    unsigned int idx = BSSimpleArray_NiPoint2_1024_AddUninitialized();
    RecordSizeAndLength((unsigned int)&arr[idx], 1);
    arr[idx] = *apElem;
    return idx;
}
}  // namespace fnv_AppendElementAndRecordSize

void* __memcpy(void*, const void*, unsigned int);
// Allocates a new buffer of aiNewSizeInItem items, copies GetTarget() items from apBuffer into it, frees apBuffer and returns the new buffer.
// @fnv 0x00845050
// src: XBOX_RETAIL_PDB 0x00845050
// pdb: BSScrapArray<OffsetData,1024>::_Reallocate | BGSReconstructFormsInAllFilesMap.obj | retail, vtable slot, high
// pdb params: apBuffer, aiNewSizeInItem
// pdb locals: pnewBuffer
template <>
OffsetData* BSScrapArray<OffsetData>::ReallocateBuffer(OffsetData* apBuffer, unsigned int aiNewSizeInItem)
{
    OffsetData* pnewBuffer = (OffsetData*)m_pAllocator->Allocate(aiNewSizeInItem * sizeof(OffsetData), g_navTag_010a2720);
    __memcpy(pnewBuffer, apBuffer, GetTarget() * sizeof(OffsetData));
    m_pAllocator->Deallocate(apBuffer);
    return pnewBuffer;
}

struct MyVal
{
    unsigned int a;
    unsigned int b;
};
struct MyItem
{
    void* f0;
    unsigned int f4;
    MyVal f8;
};
struct MyHost
{
    void SetEntryKeyAndValue(MyItem* pkItem, unsigned int key, MyVal val);
};
// Stores key into pkItem->f4 and val into pkItem->f8.
// @fnv 0x00993b30
// src: GUESS 0x00993b30 (confidence: high)
void MyHost::SetEntryKeyAndValue(MyItem* pkItem, unsigned int key, MyVal val)
{
    pkItem->f4 = key;
    pkItem->f8 = val;
}

extern "C" void* __cdecl memset(void* dst, int c, size_t n);
extern "C" void* __cdecl _NiMalloc(unsigned int size);
extern int NiTMapBase_V_DFALL_V_NiTMapItem_IUReconstructFormData_vtable;

struct NiTMapBase_DFALL_NiTMapItem_unsigned_int_ReconstructFormData_unsigned_int_ReconstructFormData_NiTMapBase_Class_008442a0
{
    int* p1;
    int p2;
    void* p3;
    int p4;
    int __thiscall NiTMapBase_DFALL_NiTMapItem_unsigned_int_ReconstructFormData_unsigned_int_ReconstructFormData_NiTMapBase(int n);
};

// @fnv 0x008442a0
// src: EXE 0x008442a0
// pdb: BSSimpleArray<ReconstructFormData,1024>::SetReservedSize | BGSReconstructFormsInAllFilesMap.obj | retail, object-file run extension, low
// pdb params: aiReserveSize
int __thiscall NiTMapBase_DFALL_NiTMapItem_unsigned_int_ReconstructFormData_unsigned_int_ReconstructFormData_NiTMapBase_Class_008442a0::NiTMapBase_DFALL_NiTMapItem_unsigned_int_ReconstructFormData_unsigned_int_ReconstructFormData_NiTMapBase(int aiCount)
{
    p1 = &NiTMapBase_V_DFALL_V_NiTMapItem_IUReconstructFormData_vtable;
    p2 = aiCount;
    p4 = 0;
    int iByteSize = p2 * 4;
    p3 = _NiMalloc(iByteSize);
    memset(p3, 0, p2 * 4);
    return (int)this;
}

void* __cdecl _NiMalloc(unsigned int);
void* __cdecl memset(void*, int, unsigned int);
extern int NiTMapBase_V_DFALL_V_NiTMapItem_PAVTESFile_vtable;

struct NiTMapBase_DFALL_NiTMapItem_TESFile_BGSReconstructFormsInFileMap_TESFile_BGSReconstructFormsInFileMap_NiTMapBase_Class
{
    void* p;
    int count;
    void* data;
    int pad;
    NiTMapBase_DFALL_NiTMapItem_TESFile_BGSReconstructFormsInFileMap_TESFile_BGSReconstructFormsInFileMap_NiTMapBase_Class* __thiscall NiTMapBase_DFALL_NiTMapItem_TESFile_BGSReconstructFormsInFileMap_TESFile_BGSReconstructFormsInFileMap_NiTMapBase(int param);
};

// Sets p to NiTMapBase_V_DFALL_V_NiTMapItem_PAVTESFile_vtable, stores param in count, allocates count*4 bytes into data, zeroes them, and returns this.
// @fnv 0x00844db0
// src: EXE 0x00844db0
NiTMapBase_DFALL_NiTMapItem_TESFile_BGSReconstructFormsInFileMap_TESFile_BGSReconstructFormsInFileMap_NiTMapBase_Class* __thiscall NiTMapBase_DFALL_NiTMapItem_TESFile_BGSReconstructFormsInFileMap_TESFile_BGSReconstructFormsInFileMap_NiTMapBase_Class::NiTMapBase_DFALL_NiTMapItem_TESFile_BGSReconstructFormsInFileMap_TESFile_BGSReconstructFormsInFileMap_NiTMapBase(int aiCount)
{
    unsigned int size;
    p = &NiTMapBase_V_DFALL_V_NiTMapItem_PAVTESFile_vtable;
    count = aiCount;
    pad = 0;
    size = count << 2;
    data = _NiMalloc(size);
    memset(data, 0, count << 2);
    return this;
}

// Sets the capacity of both change arrays.
// @fnv 0x00843be0
// src: COMMUNITY 0x00843be0
// pdb: BGSReconstructedForms::SetReservedSize | BGSReconstructFormsInAllFilesMap.obj | debug, object-file run extension, low
// pdb params: aiSize
void FormChangeMapOperations::BGSReconstructedForms_SetAllocSize(unsigned int auiValue)
{
    reinterpret_cast<FormChangeArrayOperations*>(&first)->SetCount(auiValue);
    reinterpret_cast<FormChangeArrayOperations*>(&second)->SetCount(auiValue);
}

namespace fnv_GetFormMapFlag {
struct GetFlag_Class
{
    bool GetFlag(unsigned int) const;
};
struct GetFormMapFlag_Class
{
    bool HasCellWithFlag(unsigned int);
};
struct CellBlockFlagOperations : BGSReconstructCellBlocksMap
{
    bool BGSReconstructCellBlocksMap_GetFormMapFlag(unsigned int aiFlags);
};
// @fnv 0x00841e20
// src: XBOX_DEBUG_PDB 0x00841e20
// pdb: BGSReconstructCellBlocksMap::GetFormMapFlag | BGSReconstructFormsInAllFilesMap.obj | debug, call graph, high
// pdb params: aiFlags
// pdb locals: it, psubBlocksMap, iblock
bool CellBlockFlagOperations::BGSReconstructCellBlocksMap_GetFormMapFlag(unsigned int aiFlags)
{
    if (pPersistentCell && reinterpret_cast<GetFlag_Class*>(pPersistentCell)->GetFlag(aiFlags))
        return true;
    void* it = reinterpret_cast<BGSReconstructFormsInAllFilesMap*>(this)->GetFirstPos();
    while (it)
    {
        TESFile* file = 0;
        BGSReconstructFormsInFileMap* map = 0;
        reinterpret_cast<BGSReconstructFormsInAllFilesMap*>(this)->GetNext(it, file, map);
        if (((GetFormMapFlag_Class*)map)->HasCellWithFlag(aiFlags))
            return true;
    }
    return false;
}
}  // namespace fnv_GetFormMapFlag

__declspec(thread) unsigned int SetFlag4_tls;

// @fnv 0x00843c10
void __thiscall BGSSaveLoadGame::SetFlag4(bool bSet)
{
    if (bSet)
        SetFlag4_tls |= 4;
    else
        SetFlag4_tls &= 0xfffffffb;
}

extern int _NiTMap_IPAVBGSReconstructCellSubBlocksMap_vtable;
struct NiTMapBase_DFALL_NiTMapItem_unsigned_int_BGSReconstructCellSubBlocksMap_unsigned_int_BGSReconstructCellSubBlocksMap
{
    virtual ~NiTMapBase_DFALL_NiTMapItem_unsigned_int_BGSReconstructCellSubBlocksMap_unsigned_int_BGSReconstructCellSubBlocksMap();
};
struct NiTMap_unsigned_int_BGSReconstructCellSubBlocksMap : public NiTMapBase_DFALL_NiTMapItem_unsigned_int_BGSReconstructCellSubBlocksMap_unsigned_int_BGSReconstructCellSubBlocksMap
{
    virtual ~NiTMap_unsigned_int_BGSReconstructCellSubBlocksMap();
    void NiTMap_unsigned_int_BGSReconstructCellSubBlocksMap_Destruct_RemoveAll();
};
// @fnv 0x008448e0
// src: XBOX_DEBUG_PDB 0x008448e0
// pdb: NiTMap<unsigned int,BGSReconstructCellSubBlocksMap *>::~NiTMap<unsigned int,BGSReconstructCellSubBlocksMap *> | BGSReconstructFormsInAllFilesMap.obj | debug, call graph (shared callers), high
NiTMap_unsigned_int_BGSReconstructCellSubBlocksMap::~NiTMap_unsigned_int_BGSReconstructCellSubBlocksMap()
{
    NiTMap_unsigned_int_BGSReconstructCellSubBlocksMap_Destruct_RemoveAll();
}

struct DestructItems_Class
{
    void DestructItems(void*, unsigned int);
};
struct S5460
{
    void BSSimpleArray_NiPoint2_1024_ReallocateBuffer(unsigned int, unsigned int);
};
struct ExtraDataList_View
{
    void SetCount(unsigned int);
};

// If idx differs from the stored count, shrinks the array to idx elements, calls ReallocateStorage with idx and the new count, then stores idx as the count.
// @fnv 0x00844c20
// src: XBOX_RETAIL_PDB 0x00844c20
// pdb: ExtraDataList::SetCount | ExtraDataList.obj | retail, upstream name already matches, high, not renamed: the link is the existing name itself, so its spelling stays; only the method name matches, on a class other than the PDB class, so its parameter names are not applied
// pdb params (unverified): aiCount
// pdb locals (unverified): pcount
void ExtraDataList_View::SetCount(unsigned int idx)
{
    if (idx == *(unsigned int*)((char*)this + 0xc))
        return;
    if (idx < *(unsigned int*)((char*)this + 8))
    {
        ((DestructItems_Class*)this)
            ->DestructItems((char*)*(void**)((char*)this + 4) + idx * 8, *(unsigned int*)((char*)this + 8) - idx);
        *(unsigned int*)((char*)this + 8) = idx;
    }
    ((S5460*)this)->BSSimpleArray_NiPoint2_1024_ReallocateBuffer(idx, *(unsigned int*)((char*)this + 8));
    *(unsigned int*)((char*)this + 0xc) = idx;
}

namespace fnv_BSScrapArray_OffsetData_1024 {
struct ConstructNavMeshArray_GlobalObject
{
    void Clear(bool);
};
struct BSSimpleArray_OffsetData_1024_View
{
    virtual ~BSSimpleArray_OffsetData_1024_View();
};
struct BSScrapArray_OffsetData_1024 : BSSimpleArray_OffsetData_1024_View, ConstructNavMeshArray_GlobalObject
{
    virtual ~BSScrapArray_OffsetData_1024();
};
// Destructor that calls Clear(true) on the GlobalObject base subobject of this instance.
// @fnv 0x00844ff0
// src: XBOX_DEBUG_PDB 0x00844ff0
// pdb: BSScrapArray<OffsetData,1024>::~BSScrapArray<OffsetData,1024> | BGSReconstructFormsInAllFilesMap.obj | debug, call graph (shared callers), medium
BSScrapArray_OffsetData_1024::~BSScrapArray_OffsetData_1024()
{
    reinterpret_cast<ConstructNavMeshArray_GlobalObject*>(this)->Clear(true);
}
}  // namespace fnv_BSScrapArray_OffsetData_1024

// These reconstruction operations are not yet declared by the shared cells map.
struct ReconstructCellsOperations : BGSReconstructCellsMap
{
    void ProcessCell(TESObjectCELL*, TESObjectCELL*, unsigned int, unsigned int);
    void SetAtCoordinates(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int);
    void SetAtCoordinates(unsigned int, short, short, unsigned int, unsigned int, unsigned int);
};

// @fnv 0x00841580
// src: XBOX_RETAIL_PDB 0x00841580
// pdb: BGSReconstructCellsMap::AddCellForm | BGSReconstructFormsInAllFilesMap.obj | retail, call graph, high
// pdb params: apCell, apForm, aiFormID, aiFlags
// pdb locals: pformsMap, icellID
void ReconstructCellsOperations::SetAtCoordinates(unsigned int, short aiCellX, short aiCellY, unsigned int apForm,
                                                 unsigned int aiFormID, unsigned int aiFlags)
{
    int value = TESWorldSpace::BuildCellKey(aiCellX, aiCellY);
    unsigned int key = 0;

    if (!GetAt(value, reinterpret_cast<BGSReconstructFormsMap*&>(key)))
    {
        key = (unsigned int)new BGSReconstructFormsMap;
        SetAt(value, reinterpret_cast<BGSReconstructFormsMap*>(key));
    }

    reinterpret_cast<ReconstructFormsMapOperations*>(key)->ProcessRef(apForm, aiFormID, aiFlags);
}

struct SetAtHelper : public DummyPointerMap
{
    void BGSReconstructCellSubBlocksMap_AddCellForm(TESObjectCELL*, unsigned int, unsigned int, unsigned int);
};

// Creates the cells map for the key if needed, then dispatches the cell to it.
// @fnv 0x008417e0
// src: XBOX_RETAIL_PDB 0x008417e0
// pdb: BGSReconstructCellSubBlocksMap::AddCellForm | BGSReconstructFormsInAllFilesMap.obj | retail, call graph, high
// pdb params: apCell, apForm, aiFormID, aiFlags
// pdb locals: isubBlock, pcellsMap
void SetAtHelper::BGSReconstructCellSubBlocksMap_AddCellForm(TESObjectCELL* apCell, unsigned int apForm, unsigned int aiFormID,
                                         unsigned int aiFlags)
{
    unsigned int uiKey = apCell->GetGroupSubBlockKey();
    unsigned int uiEntry = 0;

    if (!this->GetAt(uiKey, uiEntry))
    {
        uiEntry = (unsigned int)new BGSReconstructCellsMap;
        this->SetAt(uiKey, uiEntry);
    }

    static_cast<ReconstructCellsOperations*>((BGSReconstructCellsMap*)uiEntry)
        ->ProcessCell(apCell, reinterpret_cast<TESObjectCELL*>(apForm), aiFormID, aiFlags);
}

namespace fnv_AddCellForm {
void* operator new(unsigned int);

int __cdecl TESObjectCELL_CalcExtGroupSubBlockKey(int, int);

struct BGSReconstructCellSubBlocksMap_View : public DummyPointerMap
{
    void BGSReconstructCellSubBlocksMap_AddCellForm(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int);
};

// @fnv 0x008418b0
// src: XBOX_RETAIL_PDB 0x008418b0
// pdb: BGSReconstructCellSubBlocksMap::AddCellForm | BGSReconstructFormsInAllFilesMap.obj | retail, call graph, high
// pdb params: apCell, apForm, aiFormID, aiFlags
// pdb locals: isubBlock, pcellsMap
void BGSReconstructCellSubBlocksMap_View::BGSReconstructCellSubBlocksMap_AddCellForm(unsigned int apWorldSpace, unsigned int aiCellX, unsigned int aiCellY, unsigned int apForm,
                                          unsigned int aiFormID, unsigned int aiFlags)
{
    unsigned int key = TESObjectCELL_CalcExtGroupSubBlockKey(aiCellX, aiCellY);
    BGSReconstructCellsMap* value = 0;

    if (!GetAt(key, reinterpret_cast<unsigned int&>(value)))
    {
        value = new BGSReconstructCellsMap;
        SetAt(key, reinterpret_cast<unsigned int>(value));
    }

    static_cast<ReconstructCellsOperations*>(value)->SetAtCoordinates(apWorldSpace, aiCellX, aiCellY, apForm, aiFormID, aiFlags);
}
}  // namespace fnv_AddCellForm

namespace fnv_AddCellForm_00841fc0 {
void* __cdecl operator new(unsigned int);

struct DoorH
{
    void* GetParentWorldSpace();
};

struct SoundH
{
    unsigned int Deallocate();
};

// Dispatch methods absent from the shared cell-block header stay in method-only adapters.
struct CellBlockEntryOperations : BGSReconstructCellBlocksMap
{
    void BGSReconstructCellBlocksMap_AddCellForm(DoorH*, unsigned int, unsigned int, unsigned int);
};

struct BGSReconstructWorldSpacesMap_View : DummyPointerMap
{
    void BGSReconstructWorldSpacesMap_AddCellForm(DoorH*, unsigned int, unsigned int, unsigned int);
};

// @fnv 0x00841fc0
// src: XBOX_RETAIL_PDB 0x00841fc0
// pdb: BGSReconstructWorldSpacesMap::AddCellForm | BGSReconstructFormsInAllFilesMap.obj | retail, call graph, high
// pdb params: apCell, apForm, aiFormID, aiFlags
// pdb locals: pcellBlocksMap, iworldSpaceID, pworldSpace
void BGSReconstructWorldSpacesMap_View::BGSReconstructWorldSpacesMap_AddCellForm(DoorH* apCell, unsigned int apForm, unsigned int aiFormID, unsigned int aiFlags)
{
    void* id;
    unsigned int value;
    unsigned int worldSpace;

    id = apCell->GetParentWorldSpace();
    value = reinterpret_cast<SoundH*>(id)->Deallocate();
    worldSpace = 0;

    if (!GetAt(value, worldSpace))
    {
        worldSpace = reinterpret_cast<unsigned int>(new BGSReconstructCellBlocksMap(true));
        SetAt(value, worldSpace);
    }

    reinterpret_cast<CellBlockEntryOperations*>(worldSpace)->BGSReconstructCellBlocksMap_AddCellForm(apCell, apForm, aiFormID, aiFlags);
}
}  // namespace fnv_AddCellForm_00841fc0

namespace fnv_AddCellForm_008420a0 {
struct CellBlockReconstructionOperations : BGSReconstructCellBlocksMap
{
    void BGSReconstructCellBlocksMap_AddCellForm(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int);
};

void* __cdecl operator new(unsigned int);

unsigned int __fastcall GetFormID_0084e3a0(unsigned int);

struct AddCellForm_Class : public DummyPointerMap
{
    void AddCellForm(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int);
};

// @fnv 0x008420a0
// src: XBOX_RETAIL_PDB 0x008420a0
// pdb: BGSReconstructWorldSpacesMap::AddCellForm | BGSReconstructFormsInAllFilesMap.obj | retail, object-file gap fill, high
// pdb params: apCell, apForm, aiFormID, aiFlags
// pdb locals: pcellBlocksMap, iworldSpaceID, pworldSpace
void AddCellForm_Class::AddCellForm(unsigned int apWorldSpace, unsigned int aiCellX, unsigned int aiCellY, unsigned int apForm,
                                      unsigned int aiFormID, unsigned int aiFlags)
{
    unsigned int map = GetFormID_0084e3a0(apWorldSpace);
    BGSReconstructCellBlocksMap* object = 0;

    if (!GetAt(map, reinterpret_cast<unsigned int&>(object)))
    {
        object = new BGSReconstructCellBlocksMap(true);
        SetAt(map, reinterpret_cast<unsigned int>(object));
    }

    static_cast<CellBlockReconstructionOperations*>(object)->BGSReconstructCellBlocksMap_AddCellForm(apWorldSpace, aiCellX, aiCellY, apForm, aiFormID, aiFlags);
}
}  // namespace fnv_AddCellForm_008420a0

namespace fnv_AddCellForm_00842600 {
void* __cdecl operator new(unsigned int);

struct CellBlockReferenceOperations : BGSReconstructCellBlocksMap
{
    void BGSReconstructCellBlocksMap_AddCellForm(TESObjectCELL*, int, int, int);
};

struct AddCellForm_Class_00841fc0
{
    void BGSReconstructWorldSpacesMap_AddCellForm(TESObjectCELL*, int, int, int);
};

struct FileCellReconstructionOperations : BGSReconstructFormsInFileMap
{
    void ProcessCell(TESObjectCELL*, int, int, int);
};

// Dispatches the cell to an interior or exterior handler, lazily allocating it, then increments a counter at offset 0x18.
// @fnv 0x00842600
// src: XBOX_RETAIL_PDB 0x00842600
// pdb: BGSReconstructFormsInFileMap::AddCellForm | BGSReconstructFormsInAllFilesMap.obj | retail, call graph, high
// pdb params: apCell, apForm, aiFormID, aiFlags
void FileCellReconstructionOperations::ProcessCell(TESObjectCELL* apCell, int apForm, int aiFormID, int aiFlags)
{
    if (apCell->IsInterior())
    {
        if (!pInteriorCells)
        {
            pInteriorCells = new BGSReconstructCellBlocksMap(false);
        }

        reinterpret_cast<CellBlockReferenceOperations*>(
            pInteriorCells)
            ->BGSReconstructCellBlocksMap_AddCellForm(apCell, apForm, aiFormID, aiFlags);
    }
    else
    {
        if (!pWorldSpaces)
        {
            pWorldSpaces = new BGSReconstructWorldSpacesMap();
        }

        reinterpret_cast<AddCellForm_Class_00841fc0*>(
            pWorldSpaces)
            ->BGSReconstructWorldSpacesMap_AddCellForm(apCell, apForm, aiFormID, aiFlags);
    }

    ++iCount;
}
}  // namespace fnv_AddCellForm_00842600

namespace fnv_AddCellForm_00842730 {
void* __cdecl operator new(unsigned int);

struct WorldSpaceMapOperations : BGSReconstructWorldSpacesMap
{
    void __thiscall AddCellForm(int, int, int, int, int, int);
};

struct FileWorldReconstructionOperations : BGSReconstructFormsInFileMap
{

    void EnsureObjectAndCall(int, int, int, int, int, int);
};

// Allocates the object if null, forwards the six arguments to its method, and increments the count.
// @fnv 0x00842730
// src: XBOX_RETAIL_PDB 0x00842730
// pdb: BGSReconstructFormsInFileMap::AddCellForm | BGSReconstructFormsInAllFilesMap.obj | retail, call graph, high
// pdb params: apCell, apForm, aiFormID, aiFlags
void FileWorldReconstructionOperations::EnsureObjectAndCall(int apWorldSpace, int aiCellX, int aiCellY, int apForm, int aiFormID, int aiFlags)
{
    if (pWorldSpaces == 0)
    {
        pWorldSpaces = new BGSReconstructWorldSpacesMap;
    }

    static_cast<WorldSpaceMapOperations*>(pWorldSpaces)->AddCellForm(apWorldSpace, aiCellX, aiCellY, apForm, aiFormID, aiFlags);

    iCount += 1;
}
}  // namespace fnv_AddCellForm_00842730

namespace fnv_AddForm {
void* __cdecl operator new(unsigned int);
void __cdecl SaveGameWarning_00845cc0(char const*, ...);

struct TESFormCallProxy
{
    TESFile* _FNV_GetFile(int);
    char const* TESForm_GetFormTypeString();
};

struct TESFormRefProxy
{
    unsigned int GetFormID_0084e3a0();
};

struct MapCallProxy
{
    void BGSReconstructFormsInFileMap_AddForm(TESForm*, unsigned int);
};

struct ReconstructFilesFormOperations : BGSReconstructFormsInAllFilesMap
{
    void BGSReconstructFormsInAllFilesMap_AddForm(TESForm*, unsigned int);
};

// Adds apForm to the per-file map keyed by its TESFile, creating the entry if missing, then increments iCount; logs an error when the form has no file.
// @fnv 0x00843630
// src: XBOX_RETAIL_PDB 0x00843630
// pdb: BGSReconstructFormsInAllFilesMap::AddForm | BGSReconstructFormsInAllFilesMap.obj | retail, string-set bridge, high
// pdb params: apForm, aiFlags
// pdb locals: pformsInFileMap, pfile
void ReconstructFilesFormOperations::BGSReconstructFormsInAllFilesMap_AddForm(TESForm* apForm, unsigned int aiFlags)
{
    BGSReconstructFormsInFileMap* pformsInFileMap;
    TESFile* pfile;

    if (!apForm)
        return;

    pfile = reinterpret_cast<TESFormCallProxy*>(apForm)->_FNV_GetFile(-1);

    if (!pfile)
    {
        SaveGameWarning_00845cc0("Form %08X %s with type %s and no file passed to BGSReconstructFormsInAllFilesMap::AddForm()",
                         reinterpret_cast<TESFormRefProxy*>(apForm)->GetFormID_0084e3a0(),
                         apForm->GetName(),
                         reinterpret_cast<TESFormCallProxy*>(apForm)->TESForm_GetFormTypeString());
        return;
    }

    pformsInFileMap = 0;

    if (!GetAt(pfile, pformsInFileMap))
    {
        pformsInFileMap = new BGSReconstructFormsInFileMap();

        SetAt(pfile, pformsInFileMap);
    }

    reinterpret_cast<MapCallProxy*>(pformsInFileMap)->BGSReconstructFormsInFileMap_AddForm(apForm, aiFlags);

    ++iCount;
}
}  // namespace fnv_AddForm

namespace fnv_BSSimpleArray_RemoveAt {
struct UpdateEntryValue_Class
{
    void Method(char*, char*, unsigned int);
};

struct BSSimpleArray_ObstacleTaskNavMeshOperation_1024_Clear_Class
{
    void DeallocateBuffer();
};

struct BSSimpleArray_HasSufficientCapacity_Class
{
    bool BSSimpleArray_HasSufficientCapacity();
};

struct DestructItems_Class
{
    void DestructItems(char*, unsigned int);
};

struct BSSimpleArray_GetOptimalCapacity_Class
{
    unsigned int BSSimpleArray_GetOptimalCapacity();
};

struct BSSimpleArray_RemoveAt_Class
{
    // Virtual destructor for the shell object; empty body.
// @fnv 0x00844c90
    virtual ~BSSimpleArray_RemoveAt_Class()
    {}
    virtual char* GetArray(unsigned int) = 0;

    char* m_items;
    unsigned int m_uiItemCount;
    unsigned int m_uiFilterValue;

    void BSSimpleArray_RemoveAt(unsigned int, bool);
};

// src: COMMUNITY 0x00844c90
void BSSimpleArray_RemoveAt_Class::BSSimpleArray_RemoveAt(unsigned int index, bool useArray)
{
    char* array;

    if (useArray && reinterpret_cast<BSSimpleArray_HasSufficientCapacity_Class*>(this)->BSSimpleArray_HasSufficientCapacity())
    {
        unsigned int count = reinterpret_cast<BSSimpleArray_GetOptimalCapacity_Class*>(this)->BSSimpleArray_GetOptimalCapacity();
        array = GetArray(count);

        reinterpret_cast<UpdateEntryValue_Class*>(this)->Method(array, m_items, index);
        reinterpret_cast<DestructItems_Class*>(this)->DestructItems(m_items + index * 8, 1);

        reinterpret_cast<UpdateEntryValue_Class*>(this)->Method(array + index * 8, m_items + index * 8 + 8, m_uiItemCount - 1);

        reinterpret_cast<BSSimpleArray_ObstacleTaskNavMeshOperation_1024_Clear_Class*>(this)->DeallocateBuffer();
        m_items = array;
        m_uiFilterValue = count;
    }
    else
    {
        reinterpret_cast<DestructItems_Class*>(this)->DestructItems(m_items + index * 8, 1);

        reinterpret_cast<UpdateEntryValue_Class*>(this)->Method(m_items + index * 8, m_items + index * 8 + 8,
                                                      m_uiItemCount - index - 1);
    }

    --m_uiItemCount;
}
}  // namespace fnv_BSSimpleArray_RemoveAt

namespace fnv_AddCellForm_00841b20 {
void* __cdecl operator new(unsigned int);

// The shared reference does not expose this save-state query.
struct ReferenceSaveCheck : TESObjectREFR
{
    bool TESObjectREFR_GetPersistFlagValue();
};

struct FormReferenceOperations : BGSReconstructFormsMap
{
    void ProcessRef(ReferenceSaveCheck*, unsigned int, unsigned int);
};

struct CellSubBlockDispatch : BGSReconstructCellSubBlocksMap
{
    void BGSReconstructCellSubBlocksMap_AddCellForm(TESObjectCELL*, ReferenceSaveCheck*, unsigned int, unsigned int);
};

struct CellBlockReferenceOperations : BGSReconstructCellBlocksMap
{
    void BGSReconstructCellBlocksMap_AddCellForm(TESObjectCELL*, ReferenceSaveCheck*, unsigned int, unsigned int);
};

// @fnv 0x00841b20
// src: XBOX_RETAIL_PDB 0x00841b20
// pdb: BGSReconstructCellBlocksMap::AddCellForm | BGSReconstructFormsInAllFilesMap.obj | retail, call graph, high
// pdb params: apCell, apForm, aiFormID, aiFlags
// pdb locals: iblock, pcellSubBlocksMap, pref
void CellBlockReferenceOperations::BGSReconstructCellBlocksMap_AddCellForm(TESObjectCELL* apCell, ReferenceSaveCheck* apForm, unsigned int aiFormID,
                                      unsigned int aiFlags)
{
    if (bExteriors && apForm && apForm->GetIsReference())
    {
        ReferenceSaveCheck* shell = apForm;

        if (shell->TESObjectREFR_GetPersistFlagValue())
        {
            if (!pPersistentCell)
                pPersistentCell = reinterpret_cast<int>(new BGSReconstructFormsMap());

            reinterpret_cast<FormReferenceOperations*>(pPersistentCell)->ProcessRef(apForm, aiFormID, aiFlags);
            return;
        }
    }

    unsigned int key = apCell->GetGroupBlockKey();
    unsigned int value = 0;

    if (!GetAt(key, reinterpret_cast<BGSReconstructCellSubBlocksMap*&>(value)))
    {
        value = reinterpret_cast<unsigned int>(new BGSReconstructCellSubBlocksMap());
        SetAt(key, reinterpret_cast<BGSReconstructCellSubBlocksMap*>(value));
    }

    reinterpret_cast<CellSubBlockDispatch*>(value)->BGSReconstructCellSubBlocksMap_AddCellForm(apCell, apForm, aiFormID, aiFlags);
}
}  // namespace fnv_AddCellForm_00841b20

// @fnv 0x00844ae0
// pdb: BSSimpleArray<ReconstructFormData,1024>::SetSize | BGSReconstructFormsInAllFilesMap.obj | debug, object-file run extension, low
// pdb params: aiNewSize, abFreeMemory
template <>
void BSSimpleArray<OffsetData>::SetSize(unsigned int size, bool clear)
{
    if (size == 0)
    {
        this->Clear(clear);
        return;
    }

    if (size > this->SimpleArrayStorage)
    {
        if (this->SimpleArrayStorage == 0)
        {
            this->pBuffer = this->_Allocate(size);
            this->SimpleArrayStorage = size;
        }
        else
        {
            this->ReallocateStorage(size, this->iSize);
            this->SimpleArrayStorage = size;
        }

        this->InitializeItems(this->pBuffer + this->iSize, size - this->iSize);
        this->iSize = size;
    }
    else if (size < this->iSize)
    {
        this->ReleaseElements(this->pBuffer + size, this->iSize - size);
        this->iSize = size;

        if (clear && size <= this->SimpleArrayStorage / 4)
        {
            this->ReallocateStorage(size, size);
            this->SimpleArrayStorage = size;
        }
    }
    else
    {
        this->InitializeItems(this->pBuffer + this->iSize, size - this->iSize);
        this->iSize = size;
    }
}

// @fnv 0x008411f0
// src: GUESS 0x008411f0 (confidence: medium)
// pdb: NiTMapBase<DFALL<NiTMapItem<unsigned int,ReconstructFormData> >,unsigned int,ReconstructFormData>::GetAt | BGSReconstructFormsInAllFilesMap.obj | retail, object-file run extension, low
// pdb note: debug build links it to BGSReconstructFormsMap::~BGSReconstructFormsMap
// pdb params: key, val
// pdb locals: pkItem, uiIndex
BGSReconstructFormsMap::~BGSReconstructFormsMap()
{
    reinterpret_cast<NiTPointerMap<unsigned int, unsigned int>*>(this)->RemoveAll();
}

// @fnv 0x008413a0
// src: XBOX_RETAIL_PDB 0x008413a0
// pdb: BGSReconstructCellsMap::~BGSReconstructCellsMap | BGSReconstructFormsInAllFilesMap.obj | retail, upstream name already matches, high
// pdb locals: it, pformsMap, icellID
BGSReconstructCellsMap::~BGSReconstructCellsMap()
{
    void* pos2 = reinterpret_cast<NiTPointerMap<unsigned int, BGSReconstructFormsMap*>*>(this)->GetFirstPos();
    while (pos2 != 0)
    {
        unsigned int key = 0;
        BGSReconstructFormsMap* data2 = 0;
        reinterpret_cast<NiTPointerMap<unsigned int, BGSReconstructFormsMap*>*>(this)->GetNext(pos2, key, data2);
        delete data2;
    }
}

struct ValueItem
{
    virtual ~ValueItem();
};
// Iterates the map via GetFirstPos_004b9ba0/AddSwappedImpactData, deleting each ValueItem until the position is null.
// @fnv 0x00841720
// src: XBOX_RETAIL_PDB 0x00841720
// pdb: BGSReconstructCellSubBlocksMap::~BGSReconstructCellSubBlocksMap | BGSReconstructFormsInAllFilesMap.obj | retail, upstream name already matches, high
// pdb locals: it, isubBlock, pcellsMap
BGSReconstructCellSubBlocksMap::~BGSReconstructCellSubBlocksMap()
{
    void* position = reinterpret_cast<NiTPointerMap<unsigned int, ValueItem*>*>(this)->GetFirstPos();
    while (position != 0)
    {
        ValueItem* item;
        {
            unsigned int key = 0;
            item = 0;
            reinterpret_cast<NiTPointerMap<unsigned int, ValueItem*>*>(this)->GetNext(position, key, item);
        }
        delete item;
    }
}

struct GetFormType_Class
{
    unsigned int GetFormType_00401170();
};

struct AppendElementAndRecordSize_Class
{
    void AppendElementAndRecordSize(ChangedFormRecord* apData);
};

// Dispatches apData to one of two handlers depending on whether its form is a reference or has type 0x39 or 0x41.
// @fnv 0x00843270
// src: XBOX_RETAIL_PDB 0x00843270
// pdb: BGSReconstructedForms::AddFormData | BGSReconstructFormsInAllFilesMap.obj | retail, upstream name already matches, high
// pdb params: arFormData
void FormChangeMapOperations::BGSReconstructedForms_AddFormData(ChangedFormRecord* arFormData)
{
    if (!arFormData->pForm->GetIsReference() && ((GetFormType_Class*)arFormData->pForm)->GetFormType_00401170() != 0x39 &&
        ((GetFormType_Class*)arFormData->pForm)->GetFormType_00401170() != 0x41)
    {
        ((AppendElementAndRecordSize_Class*)&first)->AppendElementAndRecordSize(arFormData);
    }
    else
    {
        ((AppendElementAndRecordSize_Class*)&second)->AppendElementAndRecordSize(arFormData);
    }
}

struct FNV_ValuePair
{
    unsigned int data1;
    unsigned int data2;
};
struct FNV_MapEntry
{
    FNV_MapEntry* next;
    unsigned int key;
    FNV_ValuePair data;
};

class FNV_BucketMap
{
  public:
    virtual void OnDestroy();
    virtual unsigned int GetBucket(unsigned int key);
    virtual bool IsEqual(unsigned int key, unsigned int entryKey);
    virtual void InitializeEntry(FNV_MapEntry* entry, unsigned int key, FNV_ValuePair value);
    virtual void ReservedSlot();
    virtual FNV_MapEntry* NewEntry();

    unsigned int bucketCount;
    FNV_MapEntry** buckets;
    unsigned int entryCount;

    void SetValue(unsigned int key, FNV_ValuePair value);
};

// Looks up the entry for key in its bucket and overwrites its value, or creates, initializes and prepends a new entry and increments entryCount.
// @fnv 0x00844310
// src: XBOX_RETAIL_PDB 0x00844310
// pdb: NiTMapBase<DFALL<NiTMapItem<Actor *,__int64> >,Actor *,__int64>::SetAt | CombatManager.obj | retail, call graph, medium
// pdb params: key, val
// pdb locals: pkItem, uiIndex, uiDepth
void FNV_BucketMap::SetValue(unsigned int key, FNV_ValuePair valuePair)
{
    unsigned int bucketIndex = GetBucket(key);
    FNV_MapEntry* entry = buckets[bucketIndex];
    unsigned int visited = 0;
    while (entry)
    {
        ++visited;
        if (IsEqual(key, entry->key))
        {
            entry->data = valuePair;
            return;
        }
        entry = entry->next;
    }
    entry = NewEntry();
    InitializeEntry(entry, key, valuePair);
    entry->next = buckets[bucketIndex];
    buckets[bucketIndex] = entry;
    entryCount += 1;
}

struct NiTMapBase_DFALL_NiTMapItem_unsigned_int_BGSReconstructFormsMap_unsigned_int_BGSReconstructFormsMap_Base
{
    virtual ~NiTMapBase_DFALL_NiTMapItem_unsigned_int_BGSReconstructFormsMap_unsigned_int_BGSReconstructFormsMap_Base();
};

struct NiTMap_unsigned_int_BGSReconstructFormsMap_View : NiTMapBase_DFALL_NiTMapItem_unsigned_int_BGSReconstructFormsMap_unsigned_int_BGSReconstructFormsMap_Base
{
    void RemoveAll_00438af0();
    virtual ~NiTMap_unsigned_int_BGSReconstructFormsMap_View();
};

// Destructor that calls RemoveAll_00438af0 before the object is destroyed.
// @fnv 0x00844600
// src: XBOX_DEBUG_PDB 0x00844600
// pdb: NiTMap<unsigned int,BGSReconstructFormsMap *>::~NiTMap<unsigned int,BGSReconstructFormsMap *> | BGSReconstructFormsInAllFilesMap.obj | debug, call graph (shared callers), high
NiTMap_unsigned_int_BGSReconstructFormsMap_View::~NiTMap_unsigned_int_BGSReconstructFormsMap_View()
{
    RemoveAll_00438af0();
}

struct Base
{
    virtual ~Base();
};

struct NiTMap_unsigned_int_BGSReconstructCellsMap : Base
{
    virtual ~NiTMap_unsigned_int_BGSReconstructCellsMap();
};

// Destructor that clears the NiTPointerMap by calling RemoveAll.
// @fnv 0x008447e0
// src: XBOX_DEBUG_PDB 0x008447e0
// pdb: NiTMap<unsigned int,BGSReconstructCellsMap *>::~NiTMap<unsigned int,BGSReconstructCellsMap *> | BGSReconstructFormsInAllFilesMap.obj | debug, call graph (shared callers), high
NiTMap_unsigned_int_BGSReconstructCellsMap::~NiTMap_unsigned_int_BGSReconstructCellsMap()
{
    ((NiTPointerMap<int, int>*)this)->RemoveAll();
}

struct NiTMapBase_DFALL_NiTMapItem_unsigned_int_BGSReconstructCellBlocksMap_unsigned_int_BGSReconstructCellBlocksMap
{
    virtual ~NiTMapBase_DFALL_NiTMapItem_unsigned_int_BGSReconstructCellBlocksMap_unsigned_int_BGSReconstructCellBlocksMap();
};

struct NiTMap_unsigned_int_BGSReconstructCellBlocksMap_View : public NiTMapBase_DFALL_NiTMapItem_unsigned_int_BGSReconstructCellBlocksMap_unsigned_int_BGSReconstructCellBlocksMap
{
    void Clear();
    virtual ~NiTMap_unsigned_int_BGSReconstructCellBlocksMap_View();
};

// @fnv 0x008449e0
// src: XBOX_DEBUG_PDB 0x008449e0
// pdb: NiTMap<unsigned int,BGSReconstructCellBlocksMap *>::~NiTMap<unsigned int,BGSReconstructCellBlocksMap *> | BGSReconstructFormsInAllFilesMap.obj | debug, call graph (shared callers), high
NiTMap_unsigned_int_BGSReconstructCellBlocksMap_View::~NiTMap_unsigned_int_BGSReconstructCellBlocksMap_View()
{
    Clear();
}

struct FormContext
{
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38();
    virtual void Slot39();
    virtual void Slot40();
    virtual void Slot41();
    virtual void Slot42();
    virtual void Slot43();
    virtual void Slot44();
    virtual void Slot45();
    virtual void Slot46();
    virtual void Slot47();
    virtual void Slot48();
    virtual void Slot49();
    virtual void Slot50();
    virtual void Slot51();
    virtual void Slot52();
    virtual void Slot53();
    virtual void Slot54();
    virtual void Slot55();
    virtual void Slot56();
    virtual void Slot57();
    virtual void Slot58();
    virtual void Slot59();
    virtual void Slot60();
    virtual void Slot61();
    virtual void Slot62();
    virtual void Slot63();
    virtual void Slot64();
    virtual void Slot65();
    virtual void Slot66();
    virtual void Slot67();
    virtual void Slot68();
    virtual void Slot69();
    virtual void Slot70();
    virtual void Slot71();
    virtual void Slot72();
    virtual void Slot73();
    virtual void Slot74();
    virtual void Slot75();
    virtual const char* GetDisplayName();
    TESFile* TESForm_GetFile(int aiIndex);
    const char* GetFormID_0084e3a0_2();
};

struct FormTypeReader
{
    unsigned int GetFormType_00401170();
};

void __cdecl ResolveFormID(unsigned int* numericID, TESFile* file);
extern "C" void __cdecl Warning_005b5e40(const char* format, ...);
extern char str_MASTERFILEFailedToFindOwnerFormIn[];
extern char str_MASTERFILEFailedToFindOwnerGlobalIn[];

struct ContainerItemExtra_owner
{
    TESForm* primary;
    TESGlobal* secondary;
    void ContainerItemExtra_InitItem(FormContext* apOwner);
};

// Resolves primary and secondary form references through the file context, logging failures and clearing secondary when primary is null.
// @fnv 0x0040e7f0
// src: XBOX_RETAIL_PDB 0x0040e7f0
// pdb: ContainerItemExtra::InitItem | ContainerItemExtra.obj | retail, string-set bridge, high
// pdb params: apOwner
// pdb locals: itempint
void ContainerItemExtra_owner::ContainerItemExtra_InitItem(FormContext* apOwner)
{
    if (primary != 0)
    {
        unsigned int numericID = (unsigned int)primary;
        ResolveFormID(&numericID, apOwner->TESForm_GetFile(-1));
        primary = GetFormByNumericID_004839c0(numericID);
        if (primary == 0)
        {
            Warning_005b5e40(str_MASTERFILEFailedToFindOwnerFormIn, numericID, apOwner->GetDisplayName(), apOwner->GetFormID_0084e3a0_2());
        }
    }

    if (primary != 0)
    {
        if (((FormTypeReader*)primary)->GetFormType_00401170() == 42 && secondary != 0)
        {
            unsigned int uiSecondaryID = (unsigned int)secondary;
            ResolveFormID(&uiSecondaryID, apOwner->TESForm_GetFile(-1));
            secondary = dynamic_cast<TESGlobal*>(GetFormByNumericID_004839c0(uiSecondaryID));
            if (secondary == 0)
            {
                Warning_005b5e40(str_MASTERFILEFailedToFindOwnerGlobalIn, uiSecondaryID, apOwner->GetDisplayName(), apOwner->GetFormID_0084e3a0_2());
            }
        }
    }
    else
    {
        secondary = 0;
    }
}

struct ReconstructCellBlock
{
    virtual ~ReconstructCellBlock();
};
// @fnv 0x00841a60
// src: XBOX_RETAIL_PDB 0x00841a60
// pdb: BGSReconstructCellBlocksMap::~BGSReconstructCellBlocksMap | BGSReconstructFormsInAllFilesMap.obj | retail, upstream name already matches, high
// pdb locals: it, iblock, pcellSubBlocksMap
BGSReconstructCellBlocksMap::~BGSReconstructCellBlocksMap()
{
    void* position = reinterpret_cast<NiTPointerMap<unsigned int, ValueItem*>*>(this)->GetFirstPos();
    while (position)
    {
        unsigned int key = 0;
        ReconstructCellBlock* pEntry = 0;
        reinterpret_cast<NiTPointerMap<unsigned int, ReconstructCellBlock*>*>(this)->GetNext(position, key, pEntry);
        delete pEntry;
    }
}

struct FormWithSaveCheck : TESForm
{
    bool TESObjectREFR_GetPersistFlagValue();
};
struct ReconstructEntry
{
    void ProcessRef(FormWithSaveCheck*, int, int);
    void BGSReconstructCellSubBlocksMap_AddCellForm(int, int, int, FormWithSaveCheck*, int, int);
};
int __cdecl GetCellCoordKey(int, int);
struct CellBlockSaveLoadOperations : BGSReconstructCellBlocksMap
{
    void BGSReconstructCellBlocksMap_AddCellForm(int, int, int, FormWithSaveCheck*, int, int);
};
// If form is a reference with a save check, forwards it through unk10; otherwise looks up or creates a ReconstructEntry for the handle and reconstructs the entry.
// @fnv 0x00841ca0
// src: XBOX_RETAIL_PDB 0x00841ca0
// pdb: BGSReconstructCellBlocksMap::AddCellForm | BGSReconstructFormsInAllFilesMap.obj | retail, call graph, high
// pdb params: apCell, apForm, aiFormID, aiFlags
// pdb locals: iblock, pcellSubBlocksMap, pref
void CellBlockSaveLoadOperations::BGSReconstructCellBlocksMap_AddCellForm(int apWorldSpace, int aiCellX, int aiCellY, FormWithSaveCheck* apForm, int aiFormID,
                                              int aiFlags)
{
    int handle3;
    FormWithSaveCheck* referenceForm;
    ReconstructEntry* entry7;
    if (apForm != 0 && apForm->GetIsReference() && (referenceForm = apForm, referenceForm->TESObjectREFR_GetPersistFlagValue()))
    {
        if (pPersistentCell == 0)
            pPersistentCell = reinterpret_cast<int>(new BGSReconstructFormsMap);
        reinterpret_cast<ReconstructEntry*>(pPersistentCell)->ProcessRef(apForm, aiFormID, aiFlags);
    }
    else
    {
        handle3 = GetCellCoordKey(aiCellX, aiCellY);
        entry7 = 0;
        if (!GetAt(handle3, reinterpret_cast<BGSReconstructCellSubBlocksMap*&>(entry7)))
        {
            entry7 = (ReconstructEntry*)new BGSReconstructCellSubBlocksMap;
            SetAt(handle3, reinterpret_cast<BGSReconstructCellSubBlocksMap*>(entry7));
        }
        entry7->BGSReconstructCellSubBlocksMap_AddCellForm(apWorldSpace, aiCellX, aiCellY, apForm, aiFormID, aiFlags);
    }
}

// @fnv 0x008421f0
// src: XBOX_RETAIL_PDB 0x008421f0
// pdb: BGSReconstructFormsInFileMap::~BGSReconstructFormsInFileMap | BGSReconstructFormsInAllFilesMap.obj | retail, upstream name already matches, high
// pdb locals: it, pformsMap, iformString
BGSReconstructFormsInFileMap::~BGSReconstructFormsInFileMap()
{
    void* pPos = reinterpret_cast<NiTPointerMap<unsigned int, BGSCellNumericIDArrayMap*>*>(this)->GetFirstPos();
    while (pPos)
    {
        unsigned int uiKey = 0;
        BGSCellNumericIDArrayMap* pItem = 0;
        reinterpret_cast<NiTPointerMap<unsigned int, BGSCellNumericIDArrayMap*>*>(this)->GetNext(pPos, uiKey, pItem);
        delete pItem;
    }
    delete reinterpret_cast<BGSCellNumericIDArrayMap*>(pInteriorCells);
    delete reinterpret_cast<BGSCellNumericIDArrayMap*>(pWorldSpaces);
}


int __cdecl FloatToInt(float afValue);

struct RegPoint
{
    float x, y, z;
    RegPoint();
};

struct RegRef;
void __cdecl GetLocationCellOrWorld(int aiIndex, void** appCell, void** appWorld);

struct RegLand
{
    void* GetParentWorldSpace_0054ddd0();
    int GetDataX();
    int GetDataY();
};

struct RegRef
{
    virtual void v000();
    virtual void v004();
    virtual void v008();
    virtual void v00C();
    virtual void v010();
    virtual void v014();
    virtual void v018();
    virtual void v01C();
    virtual void v020();
    virtual void v024();
    virtual void v028();
    virtual void v02C();
    virtual void v030();
    virtual void v034();
    virtual void v038();
    virtual void v03C();
    virtual void v040();
    virtual void v044();
    virtual void v048();
    virtual void v04C();
    virtual void v050();
    virtual void v054();
    virtual void v058();
    virtual void v05C();
    virtual void v060();
    virtual void v064();
    virtual void v068();
    virtual void v06C();
    virtual void v070();
    virtual void v074();
    virtual void v078();
    virtual void v07C();
    virtual void v080();
    virtual void v084();
    virtual void v088();
    virtual int GetFormType();
    virtual void v090();
    virtual void v094();
    virtual void v098();
    virtual void v09C();
    virtual void v0A0();
    virtual void v0A4();
    virtual void v0A8();
    virtual void v0AC();
    virtual void v0B0();
    virtual void v0B4();
    virtual void v0B8();
    virtual void v0BC();
    virtual void v0C0();
    virtual void v0C4();
    virtual void v0C8();
    virtual void v0CC();
    virtual void v0D0();
    virtual void v0D4();
    virtual void v0D8();
    virtual void v0DC();
    virtual void v0E0();
    virtual void v0E4();
    virtual void v0E8();
    virtual void v0EC();
    virtual bool IsReference();
    virtual void v0F4();
    virtual void v0F8();
    virtual void v0FC();
    virtual void v100();
    virtual void v104();
    virtual void v108();
    virtual void v10C();
    virtual void v110();
    virtual void v114();
    virtual void v118();
    virtual void v11C();
    virtual void v120();
    virtual void v124();
    virtual void v128();
    virtual void v12C();
    virtual void v130();
    virtual void v134();
    virtual bool GetPosition(RegPoint* apPos, RegPoint* apRot, int* apIndex, int aiUnk);
    virtual void v13C();
    virtual void v140();
    virtual void v144();
    virtual void v148();
    virtual void v14C();
    virtual void v150();
    virtual void v154();
    virtual void v158();
    virtual void v15C();
    virtual void v160();
    virtual void v164();
    virtual void v168();
    virtual void v16C();
    virtual void v170();
    virtual void v174();
    virtual void v178();
    virtual void v17C();
    virtual void v180();
    virtual void v184();
    virtual void v188();
    virtual void v18C();
    virtual void v190();
    virtual void v194();
    virtual void v198();
    virtual void v19C();
    virtual void v1A0();
    virtual void v1A4();
    virtual void v1A8();
    virtual void v1AC();
    virtual void v1B0();
    virtual void v1B4();
    virtual void v1B8();
    virtual void v1BC();
    virtual void v1C0();
    virtual void v1C4();
    virtual void v1C8();
    virtual void v1CC();
    virtual void v1D0();
    virtual void v1D4();
    virtual void v1D8();
    virtual void v1DC();
    virtual void v1E0();
    virtual void v1E4();
    virtual void v1E8();
    virtual void v1EC();
    virtual void v1F0();
    virtual const RegPoint& GetPos();
    void* TESObjectREFR_GetWorldSpace();
    void* GetParentCell_008d6f30_2();
    RegLand* GetThreadID_0059bb30();
};

struct RegList
{
    int unk00, unk04, unk08, unk0C, unk10;
    RegList();
    void ProcessRef(RegRef* apForm, int aiFormID, int aiFlags);
};

struct RegFormTypeEntry
{
    int iKey;
    int unk04;
    int unk08;
};
extern RegFormTypeEntry g_aRegFormTypes[];

struct RegManager : BGSReconstructFormsInFileMap
{

    void EnsureObjectAndCall(void* apWorldSpace, int aiCellX, int aiCellY, RegRef* apForm, int aiFormID, int aiFlags);
    void ProcessCell(void* apCell, RegRef* apForm, int aiFormID, int aiFlags);
    bool GetAt_00853130(int aiKey, RegList** appList);
    void NiTMapBase_DFALL_NiTMapItem_unsigned_int_CombatThreat_unsigned_int_CombatThreat_SetAt(int aiKey, RegList* apList);
    void BGSReconstructFormsInFileMap_AddForm(RegRef* apForm, int aiFlags);
};

// Registers a reference by form type: resolves its cell/world position or land cell and dispatches to the matching registration routine.
// @fnv 0x00842310
// src: XBOX_RETAIL_PDB 0x00842310
// pdb: BGSReconstructFormsInFileMap::AddForm | BGSReconstructFormsInAllFilesMap.obj | retail, upstream name already matches, high
// pdb params: apForm, aiFlags
// pdb locals: eformType, pcell, loc, angle, pref, pworld, plocationForm, icellX, icellY, pnavmesh, pformsMap, iformString
void RegManager::BGSReconstructFormsInFileMap_AddForm(RegRef* apForm, int aiFlags)
{
    int iType9 = apForm->GetFormType();
    if (apForm->IsReference())
    {
        RegRef* pRef6 = apForm;
        RegPoint _kPos;
        RegPoint kRotX;
        int iIndex6 = 0;
        void* pWorldX = 0;
        void* pCellB = 0;
        if (pRef6->GetPosition(&_kPos, &kRotX, &iIndex6, 0))
            GetLocationCellOrWorld(iIndex6, &pWorldX, &pCellB);
        else if ((pCellB = pRef6->TESObjectREFR_GetWorldSpace()) != 0)
            _kPos = pRef6->GetPos();
        else
            pWorldX = pRef6->GetParentCell_008d6f30_2();
        if (pCellB)
        {
            int iX8 = FloatToInt(_kPos.x) >> 12;
            int kIY = FloatToInt(_kPos.y) >> 12;
            EnsureObjectAndCall(pCellB, iX8, kIY, apForm, 0, aiFlags);
        }
        else if (pWorldX)
            ProcessCell(pWorldX, apForm, 0, aiFlags);
    }
    else if (iType9 == 0x43)
    {
        RegRef* pLandRef3 = apForm;
        RegLand* pLand4 = pLandRef3->GetThreadID_0059bb30();
        void* pLandCell9 = pLand4 ? pLand4->GetParentWorldSpace_0054ddd0() : 0;
        if (pLandCell9)
            EnsureObjectAndCall(pLandCell9, pLand4->GetDataX(), pLand4->GetDataY(), apForm, 0, aiFlags);
        else if (pLand4)
            ProcessCell(pLand4, apForm, 0, aiFlags);
    }
    else if (iType9 == 0x39)
        ProcessCell(apForm, apForm, 0, aiFlags);
    else if (iType9 == 0x41)
        ;
    else
    {
        int iKey8 = g_aRegFormTypes[apForm->GetFormType()].iKey;
        RegList* pList5 = 0;
        if (!GetAt_00853130(iKey8, &pList5))
        {
            pList5 = new RegList;
            NiTMapBase_DFALL_NiTMapItem_unsigned_int_CombatThreat_unsigned_int_CombatThreat_SetAt(iKey8, pList5);
        }
        pList5->ProcessRef(apForm, 0, aiFlags);
        iCount++;
    }
}

void SaveGameWarning(const char* fmt, ...);

struct ExtendedForm : TESForm
{
    BSSimpleList<TESFile*>* GetSourceFiles();
    unsigned int GetFormID();

};

struct ExtendedFileMap : BGSReconstructFormsInFileMap
{
    void EnsureObjectAndCall(ExtendedForm* apWorldSpace, unsigned int aiCellX, unsigned int aiCellY, unsigned int apForm,
                             unsigned int aiFormID, unsigned int aiFlags);
};

struct ReconstructMapHelper : BGSReconstructFormsInAllFilesMap
{
    TESFile* BGSReconstructFormsInAllFilesMap_GetFileForFormID(BSSimpleList<TESFile*>* apFileList, unsigned int arg4);
    void AddReference_008438b0(ExtendedForm* apWorldSpace, unsigned int aiCellX, unsigned int aiCellY, unsigned int aiRefID, unsigned int aiFlags);
};

// Resolves the form's source file, creates or fetches its ExtendedFileMap, adds the reference to it, and increments iCount; logs an error if no file is found.
// @fnv 0x008438b0
// src: XBOX_RETAIL_PDB 0x008438b0
// pdb: BGSReconstructFormsInAllFilesMap::AddReference | BGSReconstructFormsInAllFilesMap.obj | retail, string-set bridge, high
// pdb params: apParentCell, aiRefID, aiFlags
// pdb locals: pformsInFileMap, pfile
void ReconstructMapHelper::AddReference_008438b0(ExtendedForm* apWorldSpace, unsigned int aiCellX, unsigned int aiCellY, unsigned int aiRefID,
                                        unsigned int aiFlags)
{
    if (!apWorldSpace)
        return;

    TESFile* file = this->BGSReconstructFormsInAllFilesMap_GetFileForFormID(apWorldSpace->GetSourceFiles(), aiRefID);
    if (!file)
    {
        SaveGameWarning("Worldspace %08X %s with no file passed to BGSReconstructFormsInAllFilesMap::AddReference()",
                     apWorldSpace->GetFormID(), apWorldSpace->GetName());
        return;
    }

    ExtendedFileMap* subMap = 0;
    if (!GetAt(file, reinterpret_cast<BGSReconstructFormsInFileMap*&>(subMap)))
    {
        subMap = new ExtendedFileMap();
        this->SetAt(file, subMap);
    }
    subMap->EnsureObjectAndCall(apWorldSpace, aiCellX, aiCellY, 0, aiRefID, aiFlags);
    ++this->iCount;
}

namespace fnv_AddFormFlagEntry {
struct SceneNode
{
    float GetFloatAt64();
};
struct ObjectBaseView
{
    bool TESForm_GetHasSpokenFlag() const;
};
struct ReferenceView;
struct EnableState
{
    void HideTree();
};
struct WorldSpaceView
{
    EnableState* GetWorldTerrainManager(ReferenceView*, bool);
};
struct ActorBaseView
{
    void TESCreature_InitDefaultWorn(ReferenceView*, bool, bool, bool);
    void InitDefaultWorn(ReferenceView*, bool, bool, bool, bool);
};
struct ProcessView
{
    virtual ~ProcessView();
};
struct LowProcess_View : ProcessView
{
    LowProcess_View();
    unsigned int field_04;
    unsigned int field_08;
    unsigned int field_0c;
    unsigned int field_10;
    unsigned int field_14;
    unsigned int field_18;
    unsigned int field_1c;
    unsigned int field_20;
    unsigned int field_24;
    unsigned int field_28;
    unsigned int field_2c;
    unsigned int field_30;
    unsigned int field_34;
    unsigned int field_38;
    unsigned int field_3c;
    unsigned int field_40;
    unsigned int field_44;
    unsigned int field_48;
    unsigned int field_4c;
    unsigned int field_50;
    unsigned int field_54;
    unsigned int field_58;
    unsigned int field_5c;
    unsigned int field_60;
    unsigned int field_64;
    unsigned int field_68;
    unsigned int field_6c;
    unsigned int field_70;
    unsigned int field_74;
    unsigned int field_78;
    unsigned int field_7c;
    unsigned int field_80;
    unsigned int field_84;
    unsigned int field_88;
    unsigned int field_8c;
    unsigned int field_90;
    unsigned int field_94;
    unsigned int field_98;
    unsigned int field_9c;
    unsigned int field_a0;
    unsigned int field_a4;
    unsigned int field_a8;
    unsigned int field_ac;
    unsigned int field_b0;
};
struct SecondaryForm
{
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void Reset(int);
};
struct ExtendedForm : TESForm
{
    unsigned int field_18;
    unsigned int field_1c;
    unsigned int field_20;
    unsigned int field_24;
    unsigned int field_28;
    unsigned int field_2c;
};
struct MultipleForm : ExtendedForm, SecondaryForm
{
};
// Extra mobile-reference operations absent from the shared reference declaration.
struct ReferenceView : TESObjectREFR
{
    virtual void slot144();
    virtual void slot145();
    virtual void slot146();
    virtual void slot147();
    virtual void slot148();
    virtual void slot149();
    virtual void slot150();
    virtual void slot151();
    virtual void InitializeProcess();
    float GetScale_00598040();
    void TESObjectREFR_SetScale(float);
    bool TESForm_GetDisabledOrDeleted();
    ProcessView* BSShaderNoLightingProperty_GetBaseTexture();
    int GetCurrentProcessLevel_00931850();
    void SetLogDate(ProcessView*);
    ActorBaseView* Actor_GetActorBase();
};
struct ActorDeletionQueue
{
    void ProcessLists_RemoveReference(ReferenceView*, int);
};
extern ActorDeletionQueue g_processLists_011e0e80_2;
// Additional operation over the shared save/load-game layout.
struct SaveLoadView : BGSSaveLoadGame
{
    void QueueInitPackageLocations(ReferenceView*);
};
struct ReconstructDataView : ChangedFormRecord
{
    bool TESForm_LoadGameDataOLD(unsigned int);
};
struct NavInfoView
{
    void SetCollisionDisabled_00693ef0(bool);
};
struct NavFormView : TESForm
{
    int GetFormType_00401170();
    NavInfoView* GetNavMeshInfo_0068efb0();
    bool GetDisabled_00440da0_2();
};
struct ReconstructionWorker
{
    void ReconstructForm(ReconstructDataView* data);
};
// @fnv 0x00843c90
// pdb: BGSReconstructFormsInAllFilesMap::InitReconstructedForm | BGSReconstructFormsInAllFilesMap.obj | retail, object-file run extension, low
// pdb params: apFormData
// pdb locals: pref, p3D, pworld, pmob, pactor, pcreature, pnpc, pbase, pbasedata, pNavMesh
void ReconstructionWorker::ReconstructForm(ReconstructDataView* data)
{
    if (data->pForm->GetIsReference())
    {
        ReferenceView* reference = (ReferenceView*)data->pForm;
        SceneNode* sceneNode = reinterpret_cast<SceneNode*>(reference->GetNiNode());
        if (sceneNode && sceneNode->GetFloatAt64() != reference->GetScale_00567400())
            reference->TESObjectREFR_SetScale(reference->GetScale_00598040());
        if (data->TESForm_LoadGameDataOLD(8) && reinterpret_cast<ObjectBaseView*>(reference->BGSSaveFormBuffer_GetForm())->TESForm_GetHasSpokenFlag() && reference->GetDisabled_00440da0_2())
        {
            WorldSpaceView* world = reinterpret_cast<WorldSpaceView*>(reference->TESObjectREFR_GetWorldSpace());
            if (world)
                world->GetWorldTerrainManager(reference, true)->HideTree();
        }
        if (reference->IsMobileObject())
        {
            ReferenceView* mobile = reference;
            if (mobile->TESForm_GetDisabledOrDeleted())
            {
                if (data->TESForm_LoadGameDataOLD(8) && mobile->BSShaderNoLightingProperty_GetBaseTexture())
                {
                    g_processLists_011e0e80_2.ProcessLists_RemoveReference(mobile, mobile->GetCurrentProcessLevel_00931850());
                    delete mobile->BSShaderNoLightingProperty_GetBaseTexture();
                    mobile->SetLogDate(0);
                }
            }
            else if (!mobile->BSShaderNoLightingProperty_GetBaseTexture())
            {
                mobile->SetLogDate(new LowProcess_View);
                mobile->InitializeProcess();
            }
            if (mobile->IsActor())
            {
                ReferenceView* actor = mobile;
                ((SaveLoadView*)g_BGSSaveLoadGame)->QueueInitPackageLocations(actor);
                if (data->TESForm_LoadGameDataOLD(8) && actor->GetNiNode())
                {
                    if (actor->IsCreature())
                    {
                        ActorBaseView* creatureBase = actor->Actor_GetActorBase();
                        creatureBase->TESCreature_InitDefaultWorn(actor, true, true, true);
                    }
                    else
                    {
                        ActorBaseView* npcBase = actor->Actor_GetActorBase();
                        npcBase->InitDefaultWorn(actor, true, true, false, true);
                    }
                }
            }
        }
    }
    else if (((ExtendedForm*)data->pForm)->Unk_3E())
    {
        MultipleForm* form = (MultipleForm*)data->pForm;
        SecondaryForm* secondary = form;
        secondary->Reset(0);
    }
    else if (((NavFormView*)data->pForm)->GetFormType_00401170() == 0x43)
    {
        NavFormView* pNavForm = (NavFormView*)data->pForm;
        if (pNavForm->GetNavMeshInfo_0068efb0())
            pNavForm->GetNavMeshInfo_0068efb0()->SetCollisionDisabled_00693ef0(pNavForm->GetDisabled_00440da0_2());
    }
}
}  // namespace fnv_AddFormFlagEntry

class B844F00Allocator;

class B844F00MemoryManager
{
  public:
    B844F00Allocator* GetDefaultAllocator();
};

B844F00MemoryManager* B844F00GetMemoryManager();

class B844F00Base
{
  public:
    B844F00Base();
    virtual ~B844F00Base();

    void Init(int iSize, int iGrowBy);

    int unk04;
    int unk08;
    int unk0C;
    B844F00Allocator* m_pHeapAllocator;
};

class ConstructWithAllocator_Class : public B844F00Base
{
  public:
    ConstructWithAllocator_Class(int iSize, int iGrowBy, B844F00Allocator* pkAllocator);
    virtual ~ConstructWithAllocator_Class();
};

// Stores the given allocator, or the memory manager's default allocator when none is given, then calls Init with the size and grow-by values.
// @fnv 0x00844f00
// src: GUESS 0x00844f00 (confidence: medium)
ConstructWithAllocator_Class::ConstructWithAllocator_Class(int iSize, int iGrowBy, B844F00Allocator* pkAllocator)
{
    m_pHeapAllocator = pkAllocator ? pkAllocator : B844F00GetMemoryManager()->GetDefaultAllocator();
    Init(iSize, iGrowBy);
}

struct Val8443
{
    int a;
    int b;
};
struct Item8443
{
    Item8443* m_pkNext;
    unsigned int m_key;
    Val8443 m_val;
};
class FUN_8443Map
{
  public:
    virtual ~FUN_8443Map();
    virtual unsigned int KeyToHashIndex(unsigned int key);
    virtual bool IsKeysEqual(unsigned int key1, unsigned int key2);
    unsigned int m_uiHashSize;
    Item8443** m_ppkHashTable;
    bool Lookup(unsigned int key, Val8443& val);
};
// Hashes the key, walks the bucket chain comparing keys, and copies the matching item's value into val, returning whether a match was found.
// @fnv 0x008443f0
bool FUN_8443Map::Lookup(unsigned int key, Val8443& val)
{
    unsigned int uiIndex = KeyToHashIndex(key);
    Item8443* pkItem = m_ppkHashTable[uiIndex];
    while (pkItem)
    {
        if (IsKeysEqual(key, pkItem->m_key))
        {
            val = pkItem->m_val;
            return true;
        }
        pkItem = pkItem->m_pkNext;
    }
    return false;
}

class NiTMapBase_DFALL_NiTMapItem_unsigned_int_ReconstructFormData_unsigned_int_ReconstructFormData
{
  public:
    virtual ~NiTMapBase_DFALL_NiTMapItem_unsigned_int_ReconstructFormData_unsigned_int_ReconstructFormData();
};
class NiTMap_unsigned_int_ReconstructFormData_View : public NiTMapBase_DFALL_NiTMapItem_unsigned_int_ReconstructFormData_unsigned_int_ReconstructFormData
{
  public:
    void RemoveAll_00438af0();
    virtual ~NiTMap_unsigned_int_ReconstructFormData_View();
};
// Destructor that calls RemoveAll_00438af0 before the object is destroyed.
// @fnv 0x00844470
// src: XBOX_DEBUG_PDB 0x00844470
// pdb: NiTMap<unsigned int,ReconstructFormData>::~NiTMap<unsigned int,ReconstructFormData> | BGSReconstructFormsInAllFilesMap.obj | debug, call graph (shared callers), high
NiTMap_unsigned_int_ReconstructFormData_View::~NiTMap_unsigned_int_ReconstructFormData_View()
{
    RemoveAll_00438af0();
}

// Prior reconstruction by another contributor (2026-10-23); unverified; attribution retained.


struct RebuildForm
{
    unsigned int GetFormID_0084e3a0_2();
};

struct RebuildMap;

struct RebuildResult
{

    RebuildForm* form;
    RebuildMap* recordC;

    RebuildResult();
    RebuildResult(RebuildForm*, RebuildMap*);

    bool ActorCause_IsValid();
    void ClearFields();
};

struct RebuildHeader
{
    unsigned int type, sizeXA, label, group, formId4;
};

// TESFile does not yet expose these two reconstruction operations.
struct ReconstructionFileOperations : TESFile
{
    void TESRewind(bool);
    void SkipCurrentForm();
};

struct RebuildMap
{

    bool GetAt_00853130(unsigned int, RebuildMap**);

    bool BGSReconstructCellBlocksMap_GetFormMapFlag(int);
    bool GetFlag(unsigned int);
    bool InterfaceManager_GetMagicPageNumber();

    RebuildMap* TESMain_GetThread();
    void AddFlags(unsigned int);
    bool Lookup(unsigned int, RebuildResult*);
};

struct RebuildQueue
{

    unsigned int unk00, unk04, unk08, unk0c, unk10;

    RebuildQueue();
    ~RebuildQueue();

    void ConstructAndForward(unsigned int, RebuildMap*);

    unsigned int GetFlags_0044ddc0_2();
    RebuildResult* BSSimpleArray_GroupMemberData_1024_GetAt(unsigned int);
};

struct RebuildCoordinates
{
    int x, y, z;
    RebuildCoordinates();
    void TwoValues_Endian();
};

struct RebuildOutput
{
    void BGSReconstructedForms_AddFormData(RebuildResult*);
};


void ResolveFormID(unsigned int*, TESFile*);

unsigned int PackShortPair(unsigned short, unsigned short);

RebuildForm* TESForm_GetFormByNumericID(unsigned int);

void* ourMemset(void*, int, unsigned int);

void SaveGameWarning(const char*, ...);

const char* FindFormEnumIndex(unsigned int);
const char* GetStringForByte(const char*);

extern unsigned int g_uiGroupRecordTag, kGroupFormType_01187020, kGroupRecordSignature, kGroupRecordType, g_uiComparedRecordTag;

extern RebuildForm* g_pLoadingCell;

extern TESDataHandler* g_dataHandler_011c3f2c_2;

// Walks a RebuildFile, resolving world/block/record context and reconstructing forms into output, queueing pending results as needed.
// @fnv 0x008427f0
// src: XBOX_RETAIL_PDB 0x008427f0
// pdb: BGSReconstructFormsInFileMap::ReconstructForms | BGSReconstructFormsInAllFilesMap.obj | retail, string-set bridge, high
// pdb params: apFile, apReconstructedForms
// pdb locals: ireconstructedCount, icurrentWorldSpaceID, icurrentOffsetEnd, pcurrentCellBlocksMap, pcurrentCellSubBlocksMap, icurrentOffset, icurrentCellID, boptimizedFile, tempAutoEvent, offsetArray, pcurrentFormsMap, pcurrentForm, bloadingOffsets, pcurrentCellsMap, currentOffsetData, bexteriors, iworldSpaceID, breconstructPersistentChildren, breconstructTempChildren, icellKey, coorddata, chunk, pform, formData ...
void BGSReconstructFormsInFileMap::ReconstructForms(TESFile* apFile, FormChangeMap* apReconstructedForms)

{

    if (!static_cast<unsigned int>(iCount))
        return;

    static_cast<ReconstructionFileOperations*>(apFile)->TESRewind(true);

    RebuildHeader* pData7 = reinterpret_cast<RebuildHeader*>(apFile->GetRecordHeader());

    while (pData7->type == g_uiGroupRecordTag)
        apFile->TESFile_NextForm(true);

    RebuildMap* world8 = 0;

    RebuildMap* block3 = 0;

    RebuildMap* subBlock = 0;

    RebuildMap* recordC = 0;

    unsigned int idA = 0;
    unsigned int formId4 = 0;

    g_pLoadingCell = 0;

    bool cached = apFile->GetCached();

    unsigned int restoredA = 0;

    RebuildQueue queued3;

    unsigned int next4 = 0;

    unsigned int groupEndA = 0;

    bool pending4 = false;

    while (pData7->type && restoredA < static_cast<unsigned int>(iCount))
    {

        RebuildResult result;

        if (pData7->type == kGroupFormType_01187020)
        {

            if (pData7->label == kGroupRecordSignature || pData7->label == kGroupRecordType)
            {

                world8 = 0;

                bool isWorld = pData7->label == kGroupRecordType;

                if (isWorld)
                {

                    if (reinterpret_cast<RebuildMap*>(pWorldSpaces))
                        apFile->TESFile_NextForm(true);

                    else
                        apFile->NextGroup_00473660();
                }
                else
                {

                    if (reinterpret_cast<RebuildMap*>(pInteriorCells))
                    {
                        world8 = reinterpret_cast<RebuildMap*>(pInteriorCells);
                        apFile->TESFile_NextForm(true);
                    }

                    else
                        apFile->NextGroup_00473660();
                }

                block3 = 0;
                subBlock = 0;
                recordC = 0;
            }
            else if (pData7->group)
            {

                switch (pData7->group)
                {

                case 1: {

                    unsigned int id = pData7->label;

                    ResolveFormID(&id, apFile);

                    if (reinterpret_cast<RebuildMap*>(pWorldSpaces)->GetAt_00853130(id, &world8))
                    {

                        if (cached && world8->BGSReconstructCellBlocksMap_GetFormMapFlag(5))
                            queued3.ConstructAndForward(pData7->formId4, 0);

                        apFile->TESFile_NextForm(true);
                    }
                    else
                        apFile->NextGroup_00473660();

                    block3 = 0;
                    subBlock = 0;
                    recordC = 0;
                }
                break;

                case 2:
                case 4:

                    if (world8->GetAt_00853130(pData7->label, &block3))
                        apFile->TESFile_NextForm(true);

                    else
                        apFile->NextGroup_00473660();

                    subBlock = 0;
                    recordC = 0;

                    break;

                case 3:
                case 5:

                    if (block3->GetAt_00853130(pData7->label, &subBlock))
                        apFile->TESFile_NextForm(true);

                    else
                        apFile->NextGroup_00473660();

                    recordC = 0;

                    break;

                case 6:

                    if (recordC)
                    {

                        bool persistent = recordC->GetFlag(2);

                        bool temp = recordC->GetFlag(4);

                        if (cached && !idA && temp)
                        {

                            queued3.ConstructAndForward(pData7->formId4, recordC);
                            temp = false;
                        }

                        if (persistent || temp)
                            apFile->TESFile_NextForm(true);

                        else
                            apFile->NextGroup_00473660();
                    }
                    else
                        apFile->NextGroup_00473660();

                    break;

                case 8:

                    if (recordC->GetFlag(2))
                        apFile->TESFile_NextForm(true);

                    else
                        apFile->NextGroup_00473660();

                    break;

                case 9:

                    if (recordC->GetFlag(4))
                        apFile->TESFile_NextForm(true);

                    else
                        apFile->NextGroup_00473660();

                    break;

                default:
                    apFile->NextGroup_00473660();
                }
            }
            else
            {

                if (GetAt(pData7->label, reinterpret_cast<BGSReconstructFormsMap*&>(recordC)))
                    apFile->TESFile_NextForm(true);

                else
                    apFile->NextGroup_00473660();
            }
        }
        else if (pData7->type == kGroupRecordType)
        {

            idA = pData7->group;

            apFile->TESFile_NextForm(true);
        }
        else if (pData7->type == kGroupRecordSignature)
        {

            if (subBlock)
            {

                formId4 = pData7->group;

                unsigned int key = formId4;

                if (world8 && world8->InterfaceManager_GetMagicPageNumber())
                {

                    RebuildCoordinates coords9;

                    ourMemset(&coords9, 0, 12);

                    unsigned int type3 = apFile->TESFile_GetTESChunk();

                    while (type3)
                    {

                        if (type3 == 0x434c4358)
                        {

                            apFile->TESFile_GetChunkData(&coords9, 12);

                            if (apFile->IsEndianConversionRequired())
                                coords9.TwoValues_Endian();

                            break;
                        }
                        type3 = apFile->TESFile_NextChunk() ? apFile->TESFile_GetTESChunk() : 0;
                    }

                    static_cast<ReconstructionFileOperations*>(apFile)->SkipCurrentForm();

                    key = PackShortPair((unsigned short)coords9.x, (unsigned short)coords9.y);
                }

                g_pLoadingCell = 0;

                if (subBlock->GetAt_00853130(key, &recordC))
                {

                    if (recordC->GetFlag(1))
                    {

                        g_dataHandler_011c3f2c_2->ConstructObject(apFile, false, 0, false);

                        apFile->TESFile_NextForm(true);

                        RebuildForm* form = TESForm_GetFormByNumericID(formId4);

                        if (form)
                        {

                            RebuildResult cell(form, recordC->TESMain_GetThread());

                            reinterpret_cast<RebuildOutput*>(apReconstructedForms)->BGSReconstructedForms_AddFormData(&cell);
                        }
                        else
                            SaveGameWarning("Cell with Form ID %08X was not able to be reconstructed", formId4);

                        ++restoredA;
                    }
                    else
                        apFile->TESFile_NextForm(true);
                }
                else
                    apFile->TESFile_NextForm(true);
            }
            else
            {

                recordC = world8->TESMain_GetThread();

                formId4 = pData7->group;

                g_pLoadingCell = 0;

                apFile->TESFile_NextForm(true);
            }
        }
        else if (pData7->type == g_uiComparedRecordTag)
        {

            unsigned int id = pData7->group;

            if (id == -1 || id == -2)
            {

                if (queued3.GetFlags_0044ddc0_2())
                {

                    result = *queued3.BSSimpleArray_GroupMemberData_1024_GetAt(next4++);

                    pending4 = true;
                }
                else
                    pData7->type = 0;
            }
            else
                apFile->TESFile_NextForm(true);
        }
        else
        {

            RebuildResult item;

            unsigned int id = pData7->group;

            recordC->AddFlags(0x10000);

            if (recordC->Lookup(id, &item))
            {

                if (formId4 && (!g_pLoadingCell || g_pLoadingCell->GetFormID_0084e3a0_2() != formId4))
                    g_pLoadingCell = TESForm_GetFormByNumericID(formId4);

                g_dataHandler_011c3f2c_2->ConstructObject(apFile, false, reinterpret_cast<TESForm*>(item.form), true);

                apFile->TESFile_NextForm(true);

                if (!item.form)
                    item.form = TESForm_GetFormByNumericID(id);

                if (item.form)
                    reinterpret_cast<RebuildOutput*>(apReconstructedForms)->BGSReconstructedForms_AddFormData(&item);

                else
                    SaveGameWarning("Form %08X with type %s was not able to be reconstructed", id,
                                 GetStringForByte(FindFormEnumIndex(pData7->type)));

                ++restoredA;
            }
            else
                apFile->TESFile_NextForm(true);
        }

        if (groupEndA && groupEndA <= apFile->GetOffset())
        {

            if (queued3.GetFlags_0044ddc0_2() > next4)
                result = *queued3.BSSimpleArray_GroupMemberData_1024_GetAt(next4++);

            else
                pData7->type = 0;
        }

        if (result.ActorCause_IsValid())
        {

            apFile->SetOffset(reinterpret_cast<unsigned int>(result.form));

            unsigned int sizeXA = 0;

            unsigned int key17 = 0;

            if (pData7->group == 1)
            {

                key17 = pData7->label;

                sizeXA = pData7->sizeXA;

                apFile->TESFile_NextForm(true);
            }
            else
                sizeXA = pData7->sizeXA;

            world8 = 0;
            block3 = 0;
            subBlock = 0;
            recordC = 0;
            formId4 = 0;
            idA = 0;

            groupEndA = apFile->GetOffset() + sizeXA;

            if (key17)
            {

                idA = key17;

                reinterpret_cast<RebuildMap*>(pWorldSpaces)->GetAt_00853130(idA, &world8);
            }
            else
            {

                recordC = result.recordC;

                formId4 = pData7->label;
            }

            result.ClearFields();

            if (idA && pData7->group == 9)
                apFile->NextGroup_00473660();
        }
    }

    g_pLoadingCell = 0;
}

struct MapValue41f
{
    virtual ~MapValue41f();
};
// Iterates the map via GetFirstPos_004b9ba0 and AddSwappedImpactData, deleting each MapValue41f data entry.
// @fnv 0x00841f00
// src: XBOX_RETAIL_PDB 0x00841f00
// pdb: BGSReconstructWorldSpacesMap::~BGSReconstructWorldSpacesMap | BGSReconstructFormsInAllFilesMap.obj | retail, upstream name already matches, high
// pdb locals: it, pcellBlocksMap, iworldSpaceID
BGSReconstructWorldSpacesMap::~BGSReconstructWorldSpacesMap()
{
    void* pos = reinterpret_cast<NiTPointerMap<unsigned int, MapValue41f*>*>(this)->GetFirstPos();
    while (pos)
    {
        unsigned int key = 0;
        MapValue41f* data = 0;
        reinterpret_cast<NiTPointerMap<unsigned int, MapValue41f*>*>(this)->GetNext(pos, key, data);
        delete data;
    }
}

struct ReconstructCellEntry : BGSReconstructFormsMap
{
    void AddFlags(int aiFlags);
    void SetData(void* apForm, unsigned int aiFormID, unsigned int aiFlags);
};


// Computes a key for apCell, creates a ReconstructCellEntry in the map if missing, then adds flags or stores apOther with auiArg1 and auiArg2.
// @fnv 0x00841460
// src: XBOX_RETAIL_PDB 0x00841460
// pdb: BGSReconstructCellsMap::AddCellForm | BGSReconstructFormsInAllFilesMap.obj | retail, call graph, high
// pdb params: apCell, apForm, aiFormID, aiFlags
// pdb locals: pformsMap, icellID
void ReconstructCellsOperations::ProcessCell(TESObjectCELL* apCell, TESObjectCELL* apForm, unsigned int aiFormID,
                                              unsigned int aiFlags)
{
    unsigned int uiKey4 = 0;
    if (apCell->IsInterior())
        uiKey4 = apCell->GetFormID();
    else
        uiKey4 = TESWorldSpace::BuildCellKey(apCell->GetCellGridX(), apCell->GetCellGridY());

    ReconstructCellEntry* pEntry = 0;
    if (!GetAt(uiKey4, reinterpret_cast<BGSReconstructFormsMap*&>(pEntry)))
    {
        pEntry = (ReconstructCellEntry*)new BGSReconstructFormsMap;
        SetAt(uiKey4, pEntry);
    }

    if (apCell == apForm)
    {
        pEntry->AddFlags(1);
        pEntry->AddFlags(aiFlags);
    }
    else
    {
        pEntry->SetData(apForm, aiFormID, aiFlags);
    }
}

void SaveGameWarning(const char* apFormat, ...);
// TESObjectCELL does not yet declare the save-parent lookup at 0x0054DDD0.
// This method-only adapter uses the shared cell layout.
struct CellSaveParentLookup : TESObjectCELL
{
    TESObjectCELL* GetSaveParentCell();
};
bool __fastcall GetSeenData(TESObjectCELL* apForm);
struct FileReferenceOperations : public BGSReconstructFormsInFileMap
{
    void ProcessCell(TESObjectCELL* apCell, int apForm, unsigned int aiFormID, unsigned int aiFlags);
};
struct ReconstructFilesCellOperations : public BGSReconstructFormsInAllFilesMap
{
    void BGSReconstructFormsInAllFilesMap_AddReference(TESObjectCELL* apParentCell, unsigned int aiRefID, unsigned int aiFlags);
};
// Adds a form reference to the per-file map, creating the map if needed, and increments iCount.
// @fnv 0x00843750
// src: XBOX_RETAIL_PDB 0x00843750
// pdb: BGSReconstructFormsInAllFilesMap::AddReference | BGSReconstructFormsInAllFilesMap.obj | retail, string-set bridge, high
// pdb params: apParentCell, aiRefID, aiFlags
// pdb locals: pformsInFileMap, pfile
void ReconstructFilesCellOperations::BGSReconstructFormsInAllFilesMap_AddReference(TESObjectCELL* apParentCell, unsigned int aiRefID, unsigned int aiFlags)
{
    if (!apParentCell)
        return;
    TESFile* pFile = 0;
    if (GetSeenData(apParentCell))
        pFile = ((ReconstructFilesSourceLookup*)this)->BGSReconstructFormsInAllFilesMap_GetFileForFormID(apParentCell->GetSourceFiles(), aiRefID);
    else
        pFile = ((ReconstructFilesSourceLookup*)this)->BGSReconstructFormsInAllFilesMap_GetFileForFormID(static_cast<CellSaveParentLookup*>(apParentCell)->GetSaveParentCell()->GetSourceFiles(), aiRefID);
    if (!pFile)
    {
        SaveGameWarning("Cell %08X %s with no file passed to BGSReconstructFormsInAllFilesMap::AddReference()",
                     apParentCell->GetFormID_0084e3a0_2(), apParentCell->GetName());
        return;
    }
    BGSReconstructFormsInFileMap* pFileMap = 0;
    if (!GetAt(pFile, pFileMap))
    {
        pFileMap = new BGSReconstructFormsInFileMap;
        SetAt(pFile, pFileMap);
    }
    ((FileReferenceOperations*)pFileMap)->ProcessCell(apParentCell, 0, aiRefID, aiFlags);
    iCount++;
}

extern "C" void _Deallocate(void*);

struct ReconstructMapDeletingView : BGSReconstructFormsInAllFilesMap
{
    void* __thiscall NiTMapBase_DFALL_NiTMapItem_TESFile_BGSReconstructFormsInFileMap_TESFile_BGSReconstructFormsInFileMap_ScalarDeletingDestructor(unsigned int flags);
};

// Destroys the BGSReconstructFormsInAllFilesMap base and deallocates the object when flags has bit 0 set.
// @fnv 0x00843440
// src: EXE 0x00843440
// pdb: BGSReconstructFormsInAllFilesMap::`scalar deleting destructor' | BGSReconstructFormsInAllFilesMap.obj | retail, vtable slot, high
void* __thiscall ReconstructMapDeletingView::NiTMapBase_DFALL_NiTMapItem_TESFile_BGSReconstructFormsInFileMap_TESFile_BGSReconstructFormsInFileMap_ScalarDeletingDestructor(unsigned int flags)
{
    BGSReconstructFormsInAllFilesMap::~BGSReconstructFormsInAllFilesMap();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

