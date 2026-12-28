// Distinct original implementations share reconstructed identifiers.
// Keep each matched body under its own address-qualified name.
#define DestroyAndFree ScalarDeletingDestructor

// fallout/misc/saveload/bgssaveloadchangesmap.cpp: BGSSaveLoadChangesMap, CombatTargetMap, FormChangeRecord, DelStandIn (17 functions)

#include "../../../../include/CombatTargetMap.h"
#include "bgssaveloadchangesmap_decls.h"
#include <new>

// @fnv 0x00845550
// src: XBOX_RETAIL_PDB 0x00845550
// pdb: BGSSaveLoadChangesMap::BGSSaveLoadChangesMap | BGSSaveLoadChangesMap.obj | retail, upstream name already matches, high
// the base map constructor 0x00845b30 with 0x13af buckets, then the vftable 0x0107ed68
BGSSaveLoadChangesMap::BGSSaveLoadChangesMap() : NiTPointerMap<unsigned int, FormChangeRecord*>(0x13AF)
{
}

// Looks up the actor in the map and returns its array of combat targets, or null if not present.
// @fnv 0x009a4250
// src: XBOX_DEBUG_PDB 0x009a4250
// pdb: BGSSaveLoadChangesMap::GetChanges | BGSSaveLoadChangesMap.obj | debug, call graph, medium
// pdb params: aiFormID
// pdb locals: pchanges
BSSimpleArray<Actor*, 1024>* CombatTargetMap::GetTargetsForActor(Actor* actor)
{
    BSSimpleArray<Actor*, 1024>* array = 0;
    if (((NiTPointerMap<unsigned int, BSSimpleArray<Actor*, 1024>*>*)this)->GetAt((unsigned int)actor, array))
        return array;
    return 0;
}

// @fnv 0x00845720
// src: XBOX_RETAIL_PDB 0x00845720
// pdb: BGSSaveLoadChangesMap::CheckChangeFlags | BGSSaveLoadChangesMap.obj | retail, object-file run extension, high
// pdb params: aiFormID, aiChangeFlags
// pdb locals: pformChanges
bool BGSSaveLoadChangesMap::CheckChangeFlags(unsigned int aiFormID, FormChangeMask aiChangeFlags)
{
    FormChangeRecord* changes = BGSSaveLoadChangesMap_GetChanges(aiFormID);
    if (changes)
        return ((FormChangeMask*)changes)->ContainsAnyFlags(aiChangeFlags.Modelloader_GetReferencedThis());
    return false;
}

// @fnv 0x008457b0
// src: XBOX_RETAIL_PDB 0x008457b0
// pdb: BGSSaveLoadChangesMap::AddChangeFlags | BGSSaveLoadChangesMap.obj | retail, object-file run extension, high
// pdb params: aiFormID, aiChangeFlags
// pdb locals: pformChanges
void BGSSaveLoadChangesMap::AddChangeFlags(unsigned int aiFormID, FormChangeMask aiChangeFlags)
{
    FormChangeRecord* changes = BGSSaveLoadChangesMap_GetChanges(aiFormID);
    if (!changes)
    {
        changes = new FormChangeRecord();
        SetAt(aiFormID, changes);
    }
    else if (((FormChangeMask*)((char*)changes + 4))->Modelloader_GetReferencedThis())
    {
        return;
    }

    changes->AddFlags_00841100((char*)aiChangeFlags.Modelloader_GetReferencedThis());
}

// @fnv 0x00845880
// src: XBOX_DEBUG_PDB 0x00845880
// pdb: BGSFormChanges::BGSFormChanges | BGSSaveLoadChangesMap.obj | debug, object-file gap fill, medium
FormChangeRecord::FormChangeRecord()
{}

// Looks up the change record for formID, creating and inserting a new one if absent, then sets its quantity from flags.
// @fnv 0x008458b0
// src: XBOX_RETAIL_PDB 0x008458b0
// pdb: BGSSaveLoadChangesMap::SetChangeFlags | BGSSaveLoadChangesMap.obj | retail, object-file run extension, high
// pdb params: aiFormID, aiChangeFlags
// pdb locals: pformChanges
void BGSSaveLoadChangesMap::SetChangeFlags(unsigned int aiFormID, FormChangeMask aiChangeFlags)
{
    FormChangeRecord* changes = BGSSaveLoadChangesMap_GetChanges(aiFormID);
    if (!changes)
    {
        changes = new FormChangeRecord();
        SetAt(aiFormID, changes);
    }
    ((QuantityData*)changes)->SetQuantity(aiChangeFlags.Modelloader_GetReferencedThis());
}

// Looks up the change record for formID; if found, deletes it, removes it from the map, and returns true, otherwise returns false.
// @fnv 0x00845a20
// src: XBOX_RETAIL_PDB 0x00845a20
// pdb: BGSSaveLoadChangesMap::RemoveChanges | BGSSaveLoadChangesMap.obj | retail, call graph, high
// pdb params: aiFormID
// pdb locals: pformChanges
bool BGSSaveLoadChangesMap::RemoveChanges(unsigned int aiFormID)
{
    FormChangeRecord* changes = BGSSaveLoadChangesMap_GetChanges(aiFormID);
    if (changes)
    {
        delete changes;
        RemoveAt(aiFormID);
        return true;
    }
    return false;
}

// @fnv 0x00845a80
// src: XBOX_RETAIL_PDB 0x00845a80
// pdb: BGSSaveLoadChangesMap::RemoveChangeFlags | BGSSaveLoadChangesMap.obj | retail, object-file gap fill, high
// pdb params: aiFormID, aiChangeFlags
// pdb locals: pformChanges
bool BGSSaveLoadChangesMap::RemoveChangeFlags(unsigned int aiFormID, FormChangeMask aiChangeFlags)
{
    FormChangeRecord* changes = BGSSaveLoadChangesMap_GetChanges(aiFormID);
    if (changes && !changes->flags.Modelloader_GetReferencedThis())
    {
        changes->Clear_00562210(aiChangeFlags.Modelloader_GetReferencedThis());
        if (((FormChangeMask*)changes)->Modelloader_GetReferencedThis())
            return false;
        if (((TESDataHandlerAccess*)g_dataHandler)->FormIDExists(aiFormID))
            return false;
        delete changes;
        RemoveAt(aiFormID);
    }
    return true;
}

struct CF845
{
    int f;
    CF845(int);
};
struct Arr845
{
    CF845 first;
};
struct Ctm845
{
    Arr845* GetTargetsForActor(void*);
    CF845 GetFirstEntry(void* actor);
};
// @fnv 0x008456e0
// pdb: BGSSaveLoadChangesMap::GetChangeFlags | BGSSaveLoadChangesMap.obj | retail, object-file run extension, low
// pdb params: aiFormID
// pdb locals: pformChanges
CF845 Ctm845::GetFirstEntry(void* actor)
{
    Arr845* a = GetTargetsForActor(actor);
    if (a)
        return a->first;
    return CF845(0);
}

extern int _NiTPointerMap_IPAV_BSSimpleList_PAVTESObjectREFR_vtable;

struct NiTPointerMap_unsigned_int_BGSFormChanges_arg
{
    unsigned int val;
};

void __fastcall ConstructReferenceListMap_Class(int* self, NiTPointerMap_unsigned_int_BGSFormChanges_arg a);

// Calls ConstructReferenceListMap_Class on self, then stores the address of _NiTPointerMap_IPAV_BSSimpleList_PAVTESObjectREFR_vtable into *self and returns self.
// @fnv 0x00845b30
// src: XBOX_DEBUG_PDB 0x00845b30
// pdb: NiTPointerMap<unsigned int,BGSFormChanges *>::NiTPointerMap<unsigned int,BGSFormChanges *> | BGSSaveLoadChangesMap.obj | debug, object-file gap fill, medium
// pdb params: uiHashSize
int* __fastcall NiTPointerMap_unsigned_int_BGSFormChanges_NiTPointerMap(int* self, NiTPointerMap_unsigned_int_BGSFormChanges_arg aArg)
{
    ConstructReferenceListMap_Class(self, aArg);
    *self = (int)&_NiTPointerMap_IPAV_BSSimpleList_PAVTESObjectREFR_vtable;
    return self;
}

void __fastcall DeleteAllEntries(void*);

struct NiTMap_unsigned_int_CombatThreat
{
    virtual void dummy();
    ~NiTMap_unsigned_int_CombatThreat();
};

struct NiTPointerMap_unsigned_int_BGSFormChanges : NiTMap_unsigned_int_CombatThreat
{
    ~NiTPointerMap_unsigned_int_BGSFormChanges();
};

// Destructor that calls DeleteAllEntries on this object.
// @fnv 0x00845c00
// src: XBOX_DEBUG_PDB 0x00845c00
// pdb: NiTPointerMap<unsigned int,BGSFormChanges *>::~NiTPointerMap<unsigned int,BGSFormChanges *> | BGSSaveLoadChangesMap.obj | debug, call graph (shared callers), high
NiTPointerMap_unsigned_int_BGSFormChanges::~NiTPointerMap_unsigned_int_BGSFormChanges()
{
    DeleteAllEntries(this);
}

void __cdecl Deallocate(void*);
namespace p07 {
struct DtorStandIn
{
    void MenuTopic_Class();
};
struct DelStandIn
{
    void* DestroyAndFree(unsigned int flags);
};
// Runs the destructor, frees this when flags has bit 0 set, and returns this.
// @fnv 0x00845580
// src: EXE 0x00845580
// pdb: BGSSaveLoadChangesMap::`scalar deleting destructor' | BGSSaveLoadChangesMap.obj | retail, vtable slot, high
void* DelStandIn::DestroyAndFree(unsigned int flags)
{
    ((DtorStandIn*)this)->MenuTopic_Class();
    if (flags & 1)
        Deallocate(this);
    return this;
}
}

struct BGSSaveLoadChangesMap_View : public BGSSaveLoadChangesMap
{
    void DeleteAllChanges();
};

struct NavMeshVertexMap
{
    void* GetFirstPos();
};
namespace p07 {
// NiTPointerMapView: unit-local view (declares only what p07 calls), not the shared NiTPointerMap; renamed so no local type keeps the shared name
template <class K, class V> struct NiTPointerMapView
{
    void GetNext(void*& pos, K& key, V& val);
    void RemoveAll();
};
}
// Iterates the map's entries, deletes each stored change object, then clears the map.
// @fnv 0x00845610
// src: XBOX_DEBUG_PDB 0x00845610
// pdb: BGSSaveLoadChangesMap::RemoveAllChanges | BGSSaveLoadChangesMap.obj | debug, call graph, medium
// pdb locals: it, iformID, pchanges
void BGSSaveLoadChangesMap_View::DeleteAllChanges()
{
    void* it = ((NavMeshVertexMap*)this)->GetFirstPos();
    while (it)
    {
        FormChangeRecord* pchanges = 0;
        unsigned int iformID = 0;
        ((p07::NiTPointerMapView<unsigned int, void*>*)this)->GetNext(it, iformID, (void*&)pchanges);
        delete pchanges;
    }
    ((p07::NiTPointerMapView<unsigned int, unsigned int>*)this)->RemoveAll();
}

namespace fnv_GetChangeBuffer {
struct CF845
{
    CF845(int);
    int data;
};
struct Fake845
{
    int unk;
    CF845 buf;
};
struct S845
{
    CF845 BGSSaveLoadChangesMap_GetChangeBuffer(unsigned int aiFormID);
};
// @fnv 0x00845760
// src: XBOX_RETAIL_PDB 0x00845760
// pdb: BGSSaveLoadChangesMap::GetChangeBuffer | BGSSaveLoadChangesMap.obj | retail, upstream name already matches, high
// pdb params: aiFormID
// pdb locals: pformChanges
CF845 S845::BGSSaveLoadChangesMap_GetChangeBuffer(unsigned int aiFormID)
{
    FormChangeRecord* pEntry;
    pEntry = (FormChangeRecord*)((CombatTargetMap*)this)->GetTargetsForActor((Actor*)aiFormID);
    if (pEntry)
        return ((Fake845*)pEntry)->buf;
    return 0;
}
}  // namespace fnv_GetChangeBuffer

int __fastcall Modelloader_GetReferencedThis(int*);

// Looks up or creates a per-form entry in the map, sets its quantity from ImageSpaceManager(quantity) and stores extra at offset 4.
// @fnv 0x00845960
// src: XBOX_RETAIL_PDB 0x00845960
// pdb: BGSSaveLoadChangesMap::SetChangeBuffer | BGSSaveLoadChangesMap.obj | retail, object-file run extension, high
// pdb params: aiFormID, aiChangeFlags, aUnloadedFormBuffer
// pdb locals: pformChanges
void BGSSaveLoadChangesMap::SetChangeBuffer(unsigned int aiFormID, unsigned int aiChangeFlags, unsigned int aUnloadedFormBuffer)
{
    BSSimpleArray<Actor*, 1024>* array = ((CombatTargetMap*)this)->GetTargetsForActor((Actor*)aiFormID);
    if (!array)
    {
        array = (BSSimpleArray<Actor*, 1024>*)new FormChangeRecord;
        ((BGSSaveLoadChangesMap*)this)->SetAt(aiFormID, (FormChangeRecord*)array);
    }
    ((QuantityData*)array)->SetQuantity(Modelloader_GetReferencedThis((int*)&aiChangeFlags));
    ((unsigned int*)((char*)array + 4))[0] = aUnloadedFormBuffer;
}

extern int NiTMapBase_V_NiTPointerAllocator_I_vtable;
void* __cdecl _NiMalloc(unsigned int size);
void* __cdecl memset(void* dest, int c, unsigned int count);

struct InitArray_Class
{
    int* vtable_;
    int count_;
    void* data_;
    int tail_;
    InitArray_Class* InitArray(int size);
};

// Sets the vtable, stores size in count_, allocates count_*4 bytes for data_, zeroes them, and returns this.
// @fnv 0x00845b90
// pdb: NiTMapBase<NiTPointerAllocator<unsigned int>,unsigned int,BGSFormChanges *>::NiTMapBase<NiTPointerAllocator<unsigned int>,unsigned int,BGSFormChanges *> | BGSSaveLoadChangesMap.obj | debug, object-file run extension, low
// pdb params: uiHashSize
// pdb locals: uiSize
InitArray_Class* InitArray_Class::InitArray(int aiCount)
{
    vtable_ = &NiTMapBase_V_NiTPointerAllocator_I_vtable;
    count_ = aiCount;
    tail_ = 0;
    unsigned int bytes = count_ * 4;
    data_ = _NiMalloc(bytes);
    memset(data_, 0, count_ * 4);
    return this;
}

// the 16-byte base of the destructor shell below (unit-local; was in the local BGSSaveLoadChangesMap copy)
class BGSSaveLoadChangesMapBase
{
  public:
    unsigned int layout[4];
};
struct NiTMapBase_NiTPointerAllocator_unsigned_int_unsigned_int_BGSFormChanges : BGSSaveLoadChangesMapBase
{
    virtual ~NiTMapBase_NiTPointerAllocator_unsigned_int_unsigned_int_BGSFormChanges();
};
// @fnv 0x00845b60
// src: EXE 0x00845b60
// pdb: NiTPointerMap<unsigned int,BGSFormChanges *>::`scalar deleting destructor' | BGSSaveLoadChangesMap.obj | retail, vtable slot, high
NiTMapBase_NiTPointerAllocator_unsigned_int_unsigned_int_BGSFormChanges::~NiTMapBase_NiTPointerAllocator_unsigned_int_unsigned_int_BGSFormChanges()
{}
