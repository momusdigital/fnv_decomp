// fallout/ai/combat/combattargetmap.cpp: CombatTargetMap, DelStandIn (7 functions)

#include "combattargetmap_decls.h"
#include "../../../../include/BGSSaveLoadChangesMap.h"
#include "../../../../include/BGSReconstructFormsInAllFilesMap.h"
#include "../../../../include/CombatTargetMap.h"
#include "../../../../include/Actor.h"
#include "../../../../include/AutoMemHelper.h"
// CombatThreatRecord_combattargetmap: local type (was include/CombatThreatRecord.h, which had no evidence of one real class); its methods are 0x009a4f40 SandBoxChoiceListItem::InitLoadGame, 0x009a5170 CombatThreat::IsExpired, 0x009a5e50 NiTMapBase<DFALL<NiTMapItem<unsigned int,CombatThreat *> >,unsigned int,CombatThreat *>::~NiTMapBase<DFALL<NiTMapItem<unsigned int,CombatThreat *> >,unsigned int,CombatThreat *>
class BGSLoadGameBuffer;

class CombatThreatRecord_combattargetmap
{
public:
    void* vfn_00;
    int pad_04;
    void* p_08;

    ~CombatThreatRecord_combattargetmap();
    bool IsXLessThan(float);
    void LoadGame(BGSLoadGameBuffer*);
    void __thiscall NiTMapBase_DFALL_NiTMapItem_unsigned_int_CombatThreat_unsigned_int_CombatThreat_Destruct();
};
#include "../../../../include/DummyPointerMap.h"
#include "../../../../include/GO.h"
// Locks the map, iterates every entry, and deletes threats whose IsXLessThan(time) check passes, removing them by key.
// @fnv 0x009a50b0
// src: XBOX_DEBUG_PDB 0x009a50b0
// pdb: CombatThreatMap::UpdateThreats | CombatThreatMap.obj | debug, call graph, high
// pdb locals: it, ftime, ithreatID, pthreat
void CombatTargetMap::CombatThreatMap_UpdateThreats()
{
    void* pIterPos = ((BGSReconstructFormsInAllFilesMap*)this)->GetFirstPos();
    if (pIterPos)
    {
        ((CombatTargetMapLock*)((char*)this + 0x10))->AcquireLock();
        float time = Actor::GetActorScale();
        while (pIterPos)
        {
            unsigned int key = 0;
            CombatThreatRecord_combattargetmap* threat = 0;
            ((BGSReconstructFormsInAllFilesMap*)this)
                ->GetNext(pIterPos, (TESFile*&)key, (BGSReconstructFormsInFileMap*&)threat);
            if (threat && threat->IsXLessThan(time))
            {
                delete threat;
                ((BGSSaveLoadChangesMap*)this)->RemoveAt(key);
            }
        }
        ((CombatTargetMapLock*)((char*)this + 0x10))->BSReadWriteLock_UnlockWrite();
    }
}

struct ImpactImpactMap_NewItem_Node
{
    int a, b, c;
};

// @fnv 0x006f99e0
// src: COMMUNITY 0x006f99e0
void* __fastcall ImpactImpactMap_NewItem(void* _this)
{
    return new ImpactImpactMap_NewItem_Node;
}

void __cdecl Deallocate(void*);
namespace p07 {
struct DtorStandIn
{
    void MenuTopic_Class();
};
struct DelStandIn
{
    void* ScalarDeletingDestructor(unsigned int flags);
};
// Runs the destructor, then frees this object when flags has bit 0 set, and returns this.
// @fnv 0x009a3ec0
// src: EXE 0x009a3ec0
// pdb: CombatTargetMap::`scalar deleting destructor' | CombatTargetMap.obj | retail, vtable slot, high
void* DelStandIn::ScalarDeletingDestructor(unsigned int flags)
{
    ((DtorStandIn*)this)->MenuTopic_Class();
    if (flags & 1)
        Deallocate(this);
    return this;
}
}

void __cdecl _Deallocate(void*);
struct DeleteCombatTargetData_Class
{
    void DestroyAndDetachAttachedObject();
    void* DeleteCombatTargetData(unsigned int);
};
// Calls DestroyAndDetachAttachedObject, then deallocates this when flags has bit 0 set, and returns this.
// @fnv 0x009a3fb0
// src: GUESS 0x009a3fb0 (confidence: medium)
// pdb: CombatTargetData::`scalar deleting destructor' | CombatTargetMap.obj | debug, object-file gap fill, medium
void* DeleteCombatTargetData_Class::DeleteCombatTargetData(unsigned int flags)
{
    DestroyAndDetachAttachedObject();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

struct ConstructActorArray_Class
{
    int _pad[4];
    ConstructActorArray_Class(int, int);
    ~ConstructActorArray_Class();
};
struct CombatTargetData_View : ConstructActorArray_Class
{
    GO m;
    CombatTargetData_View();
};
// Initializes the ConstructActorArray_Class base with (5, 0) and constructs member m with 0.
// @fnv 0x009a40c0
// src: XBOX_DEBUG_PDB 0x009a40c0
// pdb: CombatTargetData::CombatTargetData | CombatTargetMap.obj | debug, call graph, medium
CombatTargetData_View::CombatTargetData_View() : ConstructActorArray_Class(5, 0), m(0)
{}

namespace fnv_AddTargetAttacker {
void* __cdecl operator new(unsigned int);

// Unit-local view of BSSimpleArray for 0x009a3fe0 (namespace fnv_AddTargetAttacker): built on the shared BSSimpleArray, that code does not compile or does not match.
template <typename T, int N> struct CombatTargetMap_BSSimpleArray
{
    unsigned int Add(T&);
};

struct CombatTargetData_View : CombatTargetMap_BSSimpleArray<void*, 1024>
{
    char pad[0x14];
    CombatTargetData_View();
};

struct CombatTargetMap_struct : DummyPointerMap
{
    void AddAttackerToTarget(void* apTarget, void* apAttacker);
};

extern const char str_DFallout3PlatformsCommonCodeFallout_0108e208[];

// Looks up or creates a per-target data array and adds the attacker pointer to it.
// @fnv 0x009a3fe0
// src: XBOX_DEBUG_PDB 0x009a3fe0
// pdb: CombatTargetMap::AddTargetAttacker | CombatTargetMap.obj | debug, unique string literal, high
// pdb params: apTarget, apAttacker
// pdb locals: ptargetData, tempMemContext
void CombatTargetMap_struct::AddAttackerToTarget(void* apTarget, void* apAttacker)
{
    CombatTargetData_View* ptargetData;
    AutoMemHelper tempMemContext(0x2b, true, str_DFallout3PlatformsCommonCodeFallout_0108e208, 0x7c);
    ptargetData = 0;
    if (!GetAt((unsigned int)apTarget, (unsigned int&)ptargetData))
    {
        ptargetData = new CombatTargetData_View;
        SetAt((unsigned int)apTarget, (unsigned int)ptargetData);
    }
    ptargetData->Add(apAttacker);
}
}  // namespace fnv_AddTargetAttacker

extern void* CombatTargetMap_vtable;

struct ActorCombatTargetData;

struct MyMap
{
    void RemoveAll();
};

struct NiTMap_Actor_CombatTargetData
{
    virtual void dummy();
    ~NiTMap_Actor_CombatTargetData();
};

struct CombatTargetMap_View : public NiTMap_Actor_CombatTargetData
{
    ~CombatTargetMap_View();
};

// Destructor that iterates the map, calls DeleteCombatTargetData on each BGSReconstructFormsInFileMap value, then calls RemoveAll.
// @fnv 0x009a3ef0
// src: XBOX_DEBUG_PDB 0x009a3ef0
// pdb: CombatTargetMap::~CombatTargetMap | CombatTargetMap.obj | debug, object-file gap fill, medium
// pdb locals: it, ptargetData, ptarget
CombatTargetMap_View::~CombatTargetMap_View()
{
    void* it = ((BGSReconstructFormsInAllFilesMap*)this)->GetFirstPos();
    while (it)
    {
        Actor* ptarget = 0;
        ActorCombatTargetData* ptargetData = 0;
        ((BGSReconstructFormsInAllFilesMap*)this)
            ->GetNext(it, (TESFile*&)ptarget, (BGSReconstructFormsInFileMap*&)ptargetData);
        {
            ActorCombatTargetData* t1 = ptargetData;
            ActorCombatTargetData* t2 = t1;
            t2 ? ((DeleteCombatTargetData_Class*)t2)->DeleteCombatTargetData(1) : 0;
        }
    }
    ((MyMap*)this)->RemoveAll();
}
