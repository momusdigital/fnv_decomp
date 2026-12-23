
// src/fallout_shared/tesobjectcell_rtti_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

#include "../../include/Actor.h"
#include "../../include/BaseExtraList.h"
#include "../../include/BGSLoadedReferenceCollection.h"
#include "../../include/ExtraDataList.h"
#include "../../include/TESWorldSpace.h"
#include "../../include/MobileObject.h"
#include "../../include/NiUpdateData.h"
#include "../../include/Sky.h"
#include "../../include/TESBoundObject.h"
#include "../../include/TESObjectDOOR.h"
#include "../../include/TESWeather.h"
#include "../../include/BSExtraData.h"
#include "../../include/NiColor.h"
#include "../../include/TESForm.h"
#include "../../include/TESObjectCELL.h"
#include "../../include/TESObject.h"

class NiAVObject;
extern BGSLoadedReferenceCollection* pLoadedReferenceCollection; // src: XBOX_RETAIL_PDB 0x83069654 (old: DAT_011c95c8)

void __cdecl operator delete(void* pointer);
const char kTESObjectCELLCellRefLockEnter[] = "TESObjectCELL::CellRefLockEnter()";
unsigned int TESTerrainLODManager_GetGrassNode();
NiAVObject* TESMain_GetWeatherRoot();


struct ExtraProcessMiddleLow : BSExtraData // src: XBOX_DEBUG_PDB 0x824b9538 (old: FUN_0040f410)
{
    unsigned int references;
    ExtraProcessMiddleLow();
};
// BaseExtraList.h lacks the pointer-and-destroy removal overload at 0x00410020.
// Keep only that declaration here; the data layout comes from the shared base.
struct ExtraDataRemoval : BaseExtraList
{
    bool RemoveExtraData(BSExtraData*, bool);
};
struct RefList548
{
    TESObjectREFR* item;
    RefList548* next;
    TESObjectREFR*& FUN_006815c0();
    RefList548* FUN_00726070();
};
class ProcessLists_View // src: XBOX_RETAIL_PDB 0x826e9698 (old: GlobalObject_0096d020)
{
  public:
    void ProcessLists_AddActorToTempChangeList(MobileObject*);
};
// The shared cell header does not yet declare the loaded-3D reference operation.
// This extension adds only that declaration; TESObjectCELL owns the layout.
struct Cell3DReferenceAccess : TESObjectCELL
{
    void TESObjectCELL_SetLowestProcessToMiddleLow(bool abFlag);
};

class RefX : public TESObjectREFR
{
  public:
    virtual void Unk_240();
    virtual void v091();
    virtual void v092();
    virtual void Unk_24c();

    void* BGSSaveFormBuffer_GetForm();
    bool TESObjectREFR_GetVisibleDistant();
    bool FUN_00440da0();  // GetDisabled
    class RefExtra* BSFile_GetDevice();
    TESObjectCELL* FUN_008d6f30();  // GetParentCell
    bool TESObjectREFR_HasScript();
    bool TESObjectREFR_IsActivatingChildren();
    bool TESForm_GetDisabledOrDeleted();
    void TESObjectREFR_AddLight(int iValue);
    bool TESForm_GetReflectedByAutoWater();
    bool IsFlag20000000Set();
};

class RefExtra
{
  public:
    void ExtraDataList_SetPersistentCell(TESObjectCELL* pkCell);
};

struct RefList
{
    void FUN_005ae3d0(RefX*& rpkRef);  // AddHead
    bool BSSimpleList_TESLevSpell_IsInList(RefX*& rpkRef);  // IsInList
};
extern RefList DAT_011ca13c;
extern RefList DAT_011ca144;

class CellNavHandler
{
  public:
    void AddToPersistentRefData(RefX* pkRef);
};
class CellDataHandler
{
  public:
    bool TESDataHandler_GetSaveLoad();
};
extern CellDataHandler* pDataHandler; // src: XBOX_RETAIL_PDB 0x830640a0 (old: DAT_011c3f2c)
class CellTES
{
  public:
    bool TES_IsCellLoaded(TESObjectCELL* pkCell, int iValue);
    int TES_GetCellPriority(TESObjectCELL* apCell, int apPos, int iB);
};
extern CellTES* g_tes; // src: XBOX_RETAIL_PDB 0x83077de0 (old: DAT_011dea10)
class CellPlayer
{
  public:
    bool PlayerCharacter_IsSleepingorResting();
};  // IsSleepingOrResting
extern CellPlayer* crt_pPlayer; // src: XBOX_RETAIL_PDB 0x83077e10 (old: DAT_011dea3c)
class CellSaveLoad
{
  public:
    bool TESActorBaseData_GetCanBeAllRaces();
};
extern CellSaveLoad* pSaveLoadGameOLD; // src: XBOX_RETAIL_PDB 0x8307772c (old: DAT_011de45c)
class CellModelLoader
{
  public:
    void ModelLoader_QueueReference(RefX* apRef, int aePriority);
};
extern CellModelLoader* pModelLoader; // src: XBOX_RETAIL_PDB 0x83063f28 (old: DAT_011c3b3c)
class CellProcessLists
{
  public:
    void ProcessLists_AddActorToTempChangeList(RefX* apActor);
};
extern CellProcessLists ReferenceProcessLists; // src: XBOX_RETAIL_PDB 0x83079b50 (old: DAT_011e0e80)
class CellNodeMap
{
  public:
    bool RemoveKey(void* pvNode);
};
extern CellNodeMap TESObjectCELL_QueuedChildAttachMap; // src: XBOX_RETAIL_PDB 0x8300387c (old: DAT_011ca0f4)
class CellTaskQueue
{
  public:
    void TaskQueueInterface_QueueSet3DNull(RefX* pkRef);
};
CellTaskQueue* TaskQueueInterface_GetInstance();
bool AILinearTaskThreadManager_ShouldQueue3DTask();
// Declarations absent from TESObjectCELL.h; no duplicate cell layout or vtable.
class CellReferenceAccess : public TESObjectCELL
{
  public:
    CellNavHandler* TESObjectCELL_GetWorldSpace();
    bool TESObjectCELL_GetAttached();
    bool TESObjectCELL_GetAttaching();
    void TESObjectCELL_AddScriptedRef(RefX* apRef);
    void TESObjectCELL_AttachReference3D(RefX* apRef, bool abOnTop);
    bool TESObjectCELL_IsLoading();
};

// @fnv 0x00548230
// pdb: TESObjectCELL::AddReference | TESObjectCELL.obj | retail, upstream name already matches, high
// pdb params: apRef, abOnTop
// pdb locals: pOldParent, btemporary, pworld, pMob, p3D, bload
void TESObjectCELL::AddReference(RefX* apRef, bool abOnTop)
{
    if (!apRef || !apRef->BGSSaveFormBuffer_GetForm())
        return;
    if (apRef->TESObjectREFR_GetVisibleDistant() && !apRef->FUN_00440da0())
        (*reinterpret_cast<unsigned short*>(formData + 0x84))++;
    if (TESObjectCELL_GetPersistentCell())
    {
        CellRefLockEnter();
        reinterpret_cast<RefList*>(GetRefList_009604f0())->FUN_005ae3d0(apRef);
        CellRefLockLeave();
        apRef->BSFile_GetDevice()->ExtraDataList_SetPersistentCell(this);
        CellNavHandler* pkHandler = static_cast<CellReferenceAccess*>(this)->TESObjectCELL_GetWorldSpace();
        if (pkHandler)
            pkHandler->AddToPersistentRefData(apRef);
        if (!pDataHandler->TESDataHandler_GetSaveLoad())
            SetAltered(true);
        return;
    }
    TESObjectCELL* pkOldCell = apRef->FUN_008d6f30();
    if (pkOldCell)
        pkOldCell->RemoveReference(apRef);
    CellRefLockEnter();
    reinterpret_cast<RefList*>(GetRefList_009604f0())->FUN_005ae3d0(apRef);
    apRef->SetParentCell(reinterpret_cast<TESObjectCELL*>(this));
    CellRefLockLeave();
    if (static_cast<CellReferenceAccess*>(this)->TESObjectCELL_GetAttached())
        pLoadedReferenceCollection->BGSLoadedReferenceCollection_AddReference((BGSPerkEntry*)apRef);
    if ((*reinterpret_cast<void**>(formData + 0xA0)))
    {
        if ((!apRef->IsActor() || apRef->FUN_00440da0()) && apRef->TESObjectREFR_HasScript())
            static_cast<CellReferenceAccess*>(this)->TESObjectCELL_AddScriptedRef(apRef);
        if (apRef->TESObjectREFR_IsActivatingChildren())
            AddActivatingRef(apRef);
    }
    if (!apRef->FUN_00440da0() && apRef->GetNiNode())
    {
        MobileObject* pkMobile = dynamic_cast<MobileObject*>(static_cast<TESObjectREFR*>(apRef));
        if (!pkMobile)
            apRef->AnimateNiNode();
    }
    bool bHandled = false;
    if (!pDataHandler->TESDataHandler_GetSaveLoad() && !bHandled && !apRef->TESForm_GetDisabledOrDeleted())
    {
        void* pvNode = apRef->GetNiNode();
        if (g_tes->TES_IsCellLoaded(this, 0))
        {
            bool bQueue = false;
            if (pvNode)
                static_cast<CellReferenceAccess*>(this)->TESObjectCELL_AttachReference3D(apRef, abOnTop);
            else
            {
                if (!apRef->IsActor())
                    bQueue = true;
                else if (!crt_pPlayer->PlayerCharacter_IsSleepingorResting() && !static_cast<CellReferenceAccess*>(this)->TESObjectCELL_IsLoading())
                    bQueue = true;
                if (bQueue)
                {
                    if (apRef->IsActor() && (!pSaveLoadGameOLD->TESActorBaseData_GetCanBeAllRaces() || pSaveLoadGameOLD->TESActorBaseData_GetCanBeAllRaces()))
                    {
                        if (static_cast<CellReferenceAccess*>(this)->TESObjectCELL_GetAttached() || static_cast<CellReferenceAccess*>(this)->TESObjectCELL_GetAttaching())
                            apRef->Unk_240();
                        else
                            apRef->Unk_24c();
                    }
                    pModelLoader->ModelLoader_QueueReference(apRef, g_tes->TES_GetCellPriority(this, 0, 0));
                }
            }
            if (!bQueue && apRef->IsActor())
                ReferenceProcessLists.ProcessLists_AddActorToTempChangeList(apRef);
        }
        else
        {
            TESObjectCELL_QueuedChildAttachMap.RemoveKey(apRef->GetNiNode());
            if (apRef->IsActor() && !crt_pPlayer->PlayerCharacter_IsSleepingorResting() && !pSaveLoadGameOLD->TESActorBaseData_GetCanBeAllRaces())
            {
                if (!AILinearTaskThreadManager_ShouldQueue3DTask())
                    apRef->Set3D(0, false);
                else
                    TaskQueueInterface_GetInstance()->TaskQueueInterface_QueueSet3DNull(apRef);
            }
        }
    }
    apRef->TESObjectREFR_AddLight(0);
    if (!apRef->FUN_008d6f30()->IsInterior())
    {
        if (apRef->TESForm_GetReflectedByAutoWater() && !DAT_011ca13c.BSSimpleList_TESLevSpell_IsInList(apRef))
            DAT_011ca13c.FUN_005ae3d0(apRef);
        if (apRef->IsFlag20000000Set() && !DAT_011ca144.BSSimpleList_TESLevSpell_IsInList(apRef))
            DAT_011ca144.FUN_005ae3d0(apRef);
    }
}

class ReferenceList
{
  public:
    TESObjectREFR* item;
    ReferenceList* next;
    ReferenceList();
    ~ReferenceList();
    bool IsEmpty();
    TESObjectREFR*& GetItem();
    ReferenceList* GetNext();
    void Append(TESObjectREFR*& reference);
    void RemoveAll();
};
// Verified native methods use only their typed receiver in ECX.
ReferenceList* __fastcall GetRefList_009604f0(TESObjectCELL* cell);
TESBoundObject* __fastcall BGSSaveFormBuffer_GetForm(TESObjectREFR* reference);
bool __fastcall TESForm_GetDeleted(const TESObjectREFR* reference);
bool __fastcall FUN_00440da0(TESObjectREFR* reference);
bool __fastcall FUN_00477ba0(TESObjectREFR* reference);
void* __fastcall FUN_00568e50(TESObjectREFR* reference);
void __fastcall TESObjectCELL_CellRefLockLeave(TESObjectCELL* cell);
unsigned int __cdecl GetRandomNumberInRange(int low, int high);
// @fnv 0x0054afb0
// src: COMMUNITY 0x0054afb0
// pdb: TESObjectCELL::PickRandomTeleportDoorInSpace | TESObjectCELL.obj | retail, upstream name already matches, high
// pdb params: apDoorSpace, apTargetSpace, appOutBackUp
// pdb locals: pretdoor, idoorcount, doorlist, preflist, pdoorworld, pdoorcell, plockcell, pref, pdoor, iindex, itry
TESObjectREFR* __cdecl TESObjectCELL_PickRandomTeleportDoorInSpace(TESForm* apDoorSpace, TESForm* apTargetSpace, void* appOutBackUp)
{
    TESObjectREFR* result = 0;
    if (apDoorSpace && apTargetSpace && appOutBackUp && apDoorSpace != apTargetSpace)
    {
        unsigned int countB = 0;
        ReferenceList candidatesVal;
        ReferenceList* cursor4 = 0;
        TESWorldSpace* world = 0;
        TESObjectCELL* cellVal = dynamic_cast<TESObjectCELL*>(apDoorSpace);
        TESObjectCELL* lockedCellVal = 0;
        if (cellVal)
        {
            cursor4 = GetRefList_009604f0(cellVal);
            lockedCellVal = cellVal;
        }
        else
        {
            world = dynamic_cast<TESWorldSpace*>(apDoorSpace);
            if (world && world->GetInteriorCell())
            {
                cursor4 = GetRefList_009604f0(world->GetInteriorCell());
                lockedCellVal = world->GetInteriorCell();
            }
        }
        lockedCellVal->CellRefLockEnter();
        while (cursor4 && !cursor4->IsEmpty())
        {
            TESObjectREFR* reference = cursor4->GetItem();
            if (BGSSaveFormBuffer_GetForm(reference)->GetFormType() == 28 && !TESForm_GetDeleted(reference) && !FUN_00440da0(reference) &&
                !FUN_00477ba0(reference))
            {
                TESObjectDOOR* door = dynamic_cast<TESObjectDOOR*>(BGSSaveFormBuffer_GetForm(reference));
                if (door && door->IsRandomDoor() && door->RandomlyTeleportsTo(apTargetSpace) && !FUN_00568e50(reference))
                {
                    candidatesVal.Append(reference);
                    ++countB;
                }
            }
            cursor4 = cursor4->GetNext();
        }
        TESObjectCELL_CellRefLockLeave(lockedCellVal);
        if (countB > 0 && !candidatesVal.IsEmpty())
        {
            unsigned int selectedX = GetRandomNumberInRange(0, countB);
            unsigned int index2 = 0;
            cursor4 = &candidatesVal;
            while (cursor4 && !cursor4->IsEmpty())
            {
                if (index2 == selectedX)
                {
                    result = cursor4->GetItem();
                    break;
                }
                else
                {
                    ++index2;
                    cursor4 = cursor4->GetNext();
                }
            }
            candidatesVal.RemoveAll();
        }
    }
    return result;
}

struct ContainerChanges550
{
    float InventoryChanges_RemoveAllItems(TESObjectREFR*, TESObjectREFR*, bool, bool, bool, bool, int, int);
};
struct ReferenceAccess550 : TESObjectREFR
{
    ExtraDataList* BSFile_GetDevice();
    void* TESObjectREFR_GetLock();
    void TESObjectREFR_UnLock();
};
struct RefList550
{
    TESObjectREFR* item;
    RefList550* next;
    TESObjectREFR*& FUN_006815c0();
    RefList550* FUN_00726070();
};
extern TESObjectREFR* g_thePlayer;
void TESObjectCELL_UpdateSeenDataForPlayer();
// @fnv 0x0054b5b0
// src: COMMUNITY 0x0054b5b0
// pdb: TESObjectCELL::SaveGameTest | TESObjectCELL.obj | retail, upstream name already matches, high
// pdb locals: plist, pref, pinventory, pactor
void TESObjectCELL::SaveGameTest()
{
    CellRefLockEnter();
    RefList550* position = reinterpret_cast<RefList550*>(GetRefList_009604f0());
    while (position)
    {
        TESObjectREFR* reference = position->FUN_006815c0();
        if (reference && reference != g_thePlayer)
        {
            Actor* actor = dynamic_cast<Actor*>(reference);
            ContainerChanges550* changes =
                reinterpret_cast<ContainerChanges550*>(
                    static_cast<ReferenceAccess550*>(reference)->BSFile_GetDevice()->ExtraDataList_GetContainerChanges());
            if (changes)
                changes->InventoryChanges_RemoveAllItems(reference, g_thePlayer, false, false, true, false, -1, 0);
            // Actor.h still declares slot 0x460 without its reference and float parameters.
            if (actor && !actor->FUN_00440da0() && !actor->TESForm_GetDeleted())
                reinterpret_cast<void (__thiscall*)(Actor*, TESObjectREFR*, float)>(
                    (*reinterpret_cast<void***>(actor))[0x118])(actor, g_thePlayer, 10.0f);
            if (actor && !actor->GetEssential() && !actor->FUN_00440da0() && !actor->TESForm_GetDeleted() &&
                !actor->HasHealth(false))
            {
                actor->Alert(reinterpret_cast<PlayerCharacter*>(g_thePlayer), 0, 0, 0, 0, 0, 1, 0);
                actor->Actor_Kill(0, 0.0f);
            }
            if (static_cast<ReferenceAccess550*>(reference)->TESObjectREFR_GetLock())
                static_cast<ReferenceAccess550*>(reference)->TESObjectREFR_UnLock();
            TESObjectCELL_UpdateSeenDataForPlayer();
        }
        position = position->FUN_00726070();
    }
    CellRefLockLeave();
}

void* __cdecl operator new(unsigned int);

// ExtraCell3D owns the reference count associated with the cell's loaded 3D.

extern ProcessLists_View ReferenceProcessLists_View; // src: XBOX_RETAIL_PDB 0x83079b50 (old: g_011e0e80)

// @fnv 0x00551480
// src: XBOX_PDB 0x00551480
// pdb: TESObjectCELL::SetLowestProcessToMiddleLow | TESObjectCELL.obj | retail, upstream name already matches, high
// pdb params: abFlag
// pdb locals: pExtra, apList, pRef
void Cell3DReferenceAccess::TESObjectCELL_SetLowestProcessToMiddleLow(bool abFlag)
{
    ExtraProcessMiddleLow* extra = static_cast<ExtraProcessMiddleLow*>((*reinterpret_cast<ExtraDataList*>(formData + 0x04)).GetExtraData(9));
    if (!extra && abFlag)
    {
        extra = new ExtraProcessMiddleLow;
        (*reinterpret_cast<ExtraDataList*>(formData + 0x04)).AddExtra(extra);
        CellRefLockEnter();
        RefList548* position = reinterpret_cast<RefList548*>(GetRefList_009604f0());
        while (position && position->FUN_006815c0())
        {
            MobileObject* mobile = dynamic_cast<MobileObject*>(position->FUN_006815c0());
            position = position->FUN_00726070();
            if (mobile && !mobile->FUN_00440da0() && mobile->BSShaderNoLightingProperty_GetBaseTexture() && mobile->MobileObject_GetProcessLevel() == 3)
                ReferenceProcessLists_View.ProcessLists_AddActorToTempChangeList(mobile);
        }
        CellRefLockLeave();
    }
    if (extra)
    {
        if (abFlag)
            extra->references++;
        else
            extra->references--;
        if (!extra->references)
            static_cast<ExtraDataRemoval*>(static_cast<BaseExtraList*>(&(*reinterpret_cast<ExtraDataList*>(formData + 0x04))))->RemoveExtraData(extra, true);
    }
}

TESForm* TESForm_GetFormByNumericID(unsigned int auiFormId);

class NodeView
{
  public:
    virtual void v000();
    virtual void v001();
    virtual void v002();
    virtual void v003();
    virtual void v004();
    virtual void v005();
    virtual void v006();
    virtual void v007();
    virtual void v008();
    virtual void v009();
    virtual void v00a();
    virtual void v00b();
    virtual void v00c();
    virtual void v00d();
    virtual void v00e();
    virtual void v00f();
    virtual void v010();
    virtual void v011();
    virtual void v012();
    virtual void v013();
    virtual void v014();
    virtual void v015();
    virtual void v016();
    virtual void v017();
    virtual void v018();
    virtual void v019();
    virtual void v01a();
    virtual void v01b();
    virtual void v01c();
    virtual void v01d();
    virtual void v01e();
    virtual void v01f();
    virtual void v020();
    virtual void v021();
    virtual void v022();
    virtual void v023();
    virtual void v024();
    virtual void v025();
    virtual void v026();
    virtual void v027();
    virtual void v028();
    virtual void v029();
    virtual void UpdateDownwardPass(NiUpdateData& kData, unsigned int uiFlags);  // +0xa8
    NodeView* NiAVObject_GetParent();
};

class SceneRoot
{
  public:
    virtual void v000();
    virtual void v001();
    virtual void v002();
    virtual void v003();
    virtual void v004();
    virtual void v005();
    virtual void v006();
    virtual void v007();
    virtual void v008();
    virtual void v009();
    virtual void v00a();
    virtual void v00b();
    virtual void v00c();
    virtual void v00d();
    virtual void v00e();
    virtual void v00f();
    virtual void v010();
    virtual void v011();
    virtual void v012();
    virtual void v013();
    virtual void v014();
    virtual void v015();
    virtual void v016();
    virtual void v017();
    virtual void v018();
    virtual void v019();
    virtual void v01a();
    virtual void v01b();
    virtual void v01c();
    virtual void v01d();
    virtual void v01e();
    virtual void v01f();
    virtual void v020();
    virtual void v021();
    virtual void v022();
    virtual void v023();
    virtual void v024();
    virtual void v025();
    virtual void v026();
    virtual void v027();
    virtual void v028();
    virtual void v029();
    virtual void v02a();
    virtual void v02b();
    virtual void v02c();
    virtual void v02d();
    virtual void v02e();
    virtual void v02f();
    virtual void v030();
    virtual void Unk_0c4();  // +0xc4
};

class RefNodeView
{
  public:
    virtual void v000();
    virtual void v001();
    virtual void v002();
    virtual void v003();
    virtual void v004();
    virtual void v005();
    virtual void v006();
    virtual void v007();
    virtual void v008();
    virtual void v009();
    virtual void v00a();
    virtual void v00b();
    virtual void v00c();
    virtual void v00d();
    virtual void v00e();
    virtual void v00f();
    virtual void v010();
    virtual void v011();
    virtual void v012();
    virtual void v013();
    virtual void v014();
    virtual void v015();
    virtual void v016();
    virtual void v017();
    virtual void v018();
    virtual void v019();
    virtual void v01a();
    virtual void v01b();
    virtual void v01c();
    virtual void v01d();
    virtual void v01e();
    virtual void v01f();
    virtual void v020();
    virtual void v021();
    virtual void v022();
    virtual void v023();
    virtual void v024();
    virtual void v025();
    virtual void v026();
    virtual void v027();
    virtual void v028();
    virtual void v029();
    virtual void v02a();
    virtual void v02b();
    virtual void v02c();
    virtual void v02d();
    virtual void v02e();
    virtual void v02f();
    virtual void v030();
    virtual void v031();
    virtual void v032();
    virtual void v033();
    virtual void v034();
    virtual void v035();
    virtual void v036();
    virtual void v037();
    virtual void v038();
    virtual void v039();
    virtual void v03a();
    virtual void v03b();
    virtual void v03c();
    virtual void v03d();
    virtual void v03e();
    virtual void v03f();
    virtual void v040();
    virtual void v041();
    virtual void v042();
    virtual void v043();
    virtual void v044();
    virtual void v045();
    virtual void v046();
    virtual void v047();
    virtual void v048();
    virtual void v049();
    virtual void v04a();
    virtual void v04b();
    virtual void v04c();
    virtual void v04d();
    virtual void v04e();
    virtual void v04f();
    virtual void v050();
    virtual void v051();
    virtual void v052();
    virtual void v053();
    virtual void v054();
    virtual void v055();
    virtual void v056();
    virtual void v057();
    virtual void v058();
    virtual void v059();
    virtual void v05a();
    virtual void v05b();
    virtual void v05c();
    virtual void v05d();
    virtual void v05e();
    virtual void v05f();
    virtual void v060();
    virtual void v061();
    virtual void v062();
    virtual void v063();
    virtual void v064();
    virtual void v065();
    virtual void v066();
    virtual void v067();
    virtual void v068();
    virtual void v069();
    virtual void v06a();
    virtual void v06b();
    virtual void v06c();
    virtual void v06d();
    virtual void v06e();
    virtual void v06f();
    virtual void v070();
    virtual void v071();
    virtual void v072();
    virtual void v073();
    virtual NodeView* GetNode3D();  // +0x1d0
};

struct RefNodeList
{
    RefNodeView* m_pkItem;
    RefNodeList* m_pkNext;
    bool FUN_008256d0();           // IsEmpty
    RefNodeView** FUN_006815c0();  // GetItem
    RefNodeList* FUN_00726070();   // GetNext
};

class FormTypeView
{
  public:
    int TESForm_GetFormType();
};  // GetFormType
class KeyRefView
{
  public:
    FormTypeView* BGSSaveFormBuffer_GetForm();
};

extern NiColor NiColor_WHITE; // src: XBOX_RETAIL_PDB 0x83043bb8 (old: DAT_011a9b7c)

class LightForm
{
  public:
    virtual void v000();
    virtual void v001();
    virtual void v002();
    virtual void v003();
    virtual void v004();
    virtual void v005();
    virtual void v006();
    virtual void v007();
    virtual void v008();
    virtual void v009();
    virtual void v00a();
    virtual void v00b();
    virtual void v00c();
    virtual void v00d();
    virtual void v00e();
    virtual void v00f();
    virtual void v010();
    virtual void v011();
    virtual void v012();
    virtual void v013();
    virtual void v014();
    virtual void v015();
    virtual void v016();
    virtual void v017();
    virtual void v018();
    virtual void v019();
    virtual void v01a();
    virtual void v01b();
    virtual void v01c();
    virtual void v01d();
    virtual void v01e();
    virtual void v01f();
    virtual void v020();
    virtual void v021();
    virtual void v022();
    virtual void v023();
    virtual void v024();
    virtual void v025();
    virtual void v026();
    virtual void v027();
    virtual void v028();
    virtual void v029();
    virtual void v02a();
    virtual void v02b();
    virtual void v02c();
    virtual void v02d();
    virtual void v02e();
    virtual void v02f();
    virtual NiColor* GetColor();  // +0xc0
    int TESForm_GetFormType();           // GetFormType
    unsigned int FUN_005e3fc0();  // packed RGB
    TESWeather* FUN_0059bb30();
};

class BaseLight
{
  public:
    int TESForm_GetFormType();
    unsigned int FUN_005e3fc0();
};

struct SkyColorData
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
};

Sky* Sky_GetInstance();

class PointLightNode
{
  public:
    void SetEffectColor(NiColor& kColor);
};
class PointLightPtr
{
  public:
    PointLightNode* Modelloader_GetReferencedThis();
};

class MapRefView
{
  public:
    LightForm* TESObjectREFR_GetEmittanceSource();
    BaseLight* BGSSaveFormBuffer_GetForm();
    PointLightPtr* TESObjectREFR_GetLight();
};

class PlayerLightView
{
  public:
    LightForm* PlayerCharacter_GetCurrentRegion();
};

template <class K, class V> struct CellRefMap
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    void* FUN_004b9ba0();                                    // GetFirstPos
    void ImpactSwap_AddSwappedImpactData(void*& rpvPos, K& rkKey, V& rkValue);  // GetNext
};

struct CellLoadedData
{
    int unk00;
    RefNodeList kRefs;                              // +0x04
    CellRefMap<KeyRefView*, NodeView*> kActors;     // +0x0c
    CellRefMap<LightForm*, NiColor*> kColors;       // +0x1c
    CellRefMap<MapRefView*, void*> kMapReferences;  // +0x2c
};

struct CellIntSetting
{
    int* Setting_Int();
};
extern CellIntSetting iNumHWThreads_View; // src: XBOX_RETAIL_PDB 0x82ffa730 (old: DAT_011c3ea4)
struct CellFloatSetting
{
    float* Setting_Float_2();
};
extern CellFloatSetting fWeatherFlashDirectional; // src: XBOX_RETAIL_PDB 0x83014d40 (old: DAT_011ccccc)
struct CellTimer
{
    float FUN_0084d030();
};
extern CellTimer appTimer; // src: XBOX_RETAIL_PDB 0x830910a8 (old: DAT_011f6394)
extern float DAT_0118b698;
extern float TESObjectCELL_fLodFadeTime; // src: XBOX_RETAIL_PDB 0x83003840 (old: DAT_0118b694)
extern float DAT_0102f0e4;

class ManagedTaskQueue : public CellTaskQueue
{
  public:
    void TaskQueueInterface_QueueCellTransformChildTask(NodeView* apNode);
    void TaskQueueInterface_QueueMorphControllerUpdate(NodeView* apNode);
};
void TESObjectCELL_QueueParticleUpdate(NodeView* pkNode);
class CellShadowScene
{
  public:
    void TaskQueueInterface_QueueObjectUpdate_2(NodeView* pkNode, int iValue);
};
CellShadowScene* BSShaderManager_GetShadowSceneNode(int iValue);
unsigned int BSTreeManager_GetCamera();
bool NodeInFrustum(NodeView* pkNode, unsigned int uiCamera);
bool AILinearTaskThreadManager_ShouldQueue3DTask();

class CellWaterView
{
  public:
    void BGSTerrainManager_SetNeedsImmediateUpdate(int iValue);
};
class CellWaterOwner
{
  public:
    CellWaterView* TESWorldSpace_GetTerrainManager();
};

// Update operations not yet declared in the shared cell header.
class CellUpdateAccess : public TESObjectCELL
{
  public:
    bool TESObjectCELL_GetAttached();
    SceneRoot* TESObjectCELL_GetbhkWorld();
    NodeView* TESObjectCELL_DynamicNode();
    bool TESObjectCELL_All3DWithVisibleDistantLoaded();
    bool TESObjectCELL_ShouldDisplayHighDetail();
    void TESObjectCELL_FadeToHighDetail();
    CellWaterOwner* TESObjectCELL_GetWorldSpace();
    int GetByteAtOffset38();
    void TESObjectCELL_UpdateManagedNodes(float afTime, bool abLargeOnly);
};
// @fnv 0x00551890
// src: XBOX_PDB 0x00551890
// pdb: TESObjectCELL::UpdateManagedNodes | TESObjectCELL.obj | retail, upstream name already matches, high
// pdb params: afTime, abLargeOnly
// pdb locals: bparallel, pdynamic, pw, UpdateData, plist, pnode, pref, iter, psource, emitcolor, ilightColor, fscale, plight, pweather, preg, psky, aeTime2, fflash, colorblend, aeTime1, pthelight
void CellUpdateAccess::TESObjectCELL_UpdateManagedNodes(float afTime, bool abLargeOnly)
{
    if (IsInterior() && TESObjectCELL_GetAttached())
    {
        SceneRoot* pkRoot = TESObjectCELL_GetbhkWorld();
        if (pkRoot)
            pkRoot->Unk_0c4();
    }
    // NiUpdateData pad3/pad4/pad5 are the flag bytes at offsets 6/7/8.
    bool bThreaded = false;
    if (AILinearTaskThreadManager_ShouldQueue3DTask())
        bThreaded = true;
    NodeView* pkDynamic = TESObjectCELL_DynamicNode();
    if (pkDynamic && !abLargeOnly)
    {
        NiUpdateData kData(afTime, false, bThreaded);
        pkDynamic->UpdateDownwardPass(kData, 0);
        if (*iNumHWThreads_View.Setting_Int() > 1)
        {
            ((ManagedTaskQueue*)TaskQueueInterface_GetInstance())->TaskQueueInterface_QueueCellTransformChildTask(pkDynamic);
            if (bThreaded && static_cast<unsigned char>(kData.pad3))
                TESObjectCELL_QueueParticleUpdate(pkDynamic);
            if (bThreaded && static_cast<unsigned char>(kData.pad4))
                ((ManagedTaskQueue*)TaskQueueInterface_GetInstance())->TaskQueueInterface_QueueMorphControllerUpdate(pkDynamic);
        }
    }
    if ((*reinterpret_cast<short*>(formData + 0x86)) > 0 && TESObjectCELL_All3DWithVisibleDistantLoaded() && TESObjectCELL_ShouldDisplayHighDetail())
        TESObjectCELL_FadeToHighDetail();
    if ((*reinterpret_cast<bool*>(formData + 0xAE)) && TESObjectCELL_GetWorldSpace() && GetByteAtOffset38() == 6)
    {
        (*reinterpret_cast<bool*>(formData + 0xAC)) = true;
        (*reinterpret_cast<bool*>(formData + 0xAA)) = false;
        (*reinterpret_cast<bool*>(formData + 0xAB)) = false;
        if (TESObjectCELL_GetWorldSpace())
            TESObjectCELL_GetWorldSpace()->TESWorldSpace_GetTerrainManager()->BGSTerrainManager_SetNeedsImmediateUpdate(1);
        (*reinterpret_cast<bool*>(formData + 0xAE)) = false;
    }
    if ((*reinterpret_cast<bool*>(formData + 0xAA)))
    {
        if (DAT_0118b698 * TESObjectCELL_fLodFadeTime <= (*reinterpret_cast<float*>(formData + 0xA4)))
        {
            if (TESObjectCELL_GetWorldSpace() && !(*reinterpret_cast<bool*>(formData + 0xAC)))
                TESObjectCELL_GetWorldSpace()->TESWorldSpace_GetTerrainManager()->BGSTerrainManager_SetNeedsImmediateUpdate(1);
            (*reinterpret_cast<bool*>(formData + 0xAC)) = true;
            (*reinterpret_cast<bool*>(formData + 0xAA)) = false;
            (*reinterpret_cast<bool*>(formData + 0xAB)) = false;
        }
        (*reinterpret_cast<float*>(formData + 0xA4)) += appTimer.FUN_0084d030();
    }
    if ((*reinterpret_cast<CellLoadedData**>(formData + 0xA0)))
    {
        if (abLargeOnly)
        {
            RefNodeList* pkIter = &(*reinterpret_cast<CellLoadedData**>(formData + 0xA0))->kRefs;
            while (pkIter && !pkIter->FUN_008256d0())
            {
                RefNodeView* pkRef = *pkIter->FUN_006815c0();
                NodeView* pkNode = pkRef->GetNode3D();
                pkIter = pkIter->FUN_00726070();
                if (pkNode)
                {
                    NiUpdateData kNodeData(afTime, false, bThreaded);
                    pkNode->UpdateDownwardPass(kNodeData, 0);
                    if (static_cast<unsigned char>(kNodeData.pad5))
                        BSShaderManager_GetShadowSceneNode(0)->TaskQueueInterface_QueueObjectUpdate_2(pkNode, 1);
                    if (*iNumHWThreads_View.Setting_Int() > 1)
                    {
                        ((ManagedTaskQueue*)TaskQueueInterface_GetInstance())->TaskQueueInterface_QueueCellTransformChildTask(pkNode);
                        if (bThreaded && static_cast<unsigned char>(kNodeData.pad3))
                            TESObjectCELL_QueueParticleUpdate(pkNode);
                        if (bThreaded && static_cast<unsigned char>(kNodeData.pad4))
                            ((ManagedTaskQueue*)TaskQueueInterface_GetInstance())->TaskQueueInterface_QueueMorphControllerUpdate(pkNode);
                    }
                }
            }
        }
        else
        {
            void* pvPos = (*reinterpret_cast<CellLoadedData**>(formData + 0xA0))->kActors.FUN_004b9ba0();
            while (pvPos)
            {
                KeyRefView* pkKeyNew = 0;
                NodeView* pkActorNode = 0;
                (*reinterpret_cast<CellLoadedData**>(formData + 0xA0))->kActors.ImpactSwap_AddSwappedImpactData(pvPos, pkKeyNew, pkActorNode);
                if (pkActorNode && pkActorNode->NiAVObject_GetParent() != pkDynamic)
                {
                    if (pkKeyNew->BGSSaveFormBuffer_GetForm()->TESForm_GetFormType() == 0x25 && !NodeInFrustum(pkActorNode, BSTreeManager_GetCamera()))
                        continue;
                    NiUpdateData kActorData(afTime, false, bThreaded);
                    pkActorNode->UpdateDownwardPass(kActorData, 0);
                    if (static_cast<unsigned char>(kActorData.pad5))
                        BSShaderManager_GetShadowSceneNode(0)->TaskQueueInterface_QueueObjectUpdate_2(pkActorNode, 1);
                    if (*iNumHWThreads_View.Setting_Int() > 1)
                    {
                        ((ManagedTaskQueue*)TaskQueueInterface_GetInstance())->TaskQueueInterface_QueueCellTransformChildTask(pkActorNode);
                        if (bThreaded && static_cast<unsigned char>(kActorData.pad3))
                            TESObjectCELL_QueueParticleUpdate(pkActorNode);
                        if (bThreaded && static_cast<unsigned char>(kActorData.pad4))
                            ((ManagedTaskQueue*)TaskQueueInterface_GetInstance())->TaskQueueInterface_QueueMorphControllerUpdate(pkActorNode);
                    }
                }
            }
            pvPos = (*reinterpret_cast<CellLoadedData**>(formData + 0xA0))->kColors.FUN_004b9ba0();
            while (pvPos)
            {
                LightForm* pkForm = 0;
                NiColor* pkUnused = 0;
                (*reinterpret_cast<CellLoadedData**>(formData + 0xA0))->kColors.ImpactSwap_AddSwappedImpactData(pvPos, pkForm, pkUnused);
                if (pkForm)
                {
                    NiColor* pkColorPos = pkForm->GetColor();
                    switch (pkForm->TESForm_GetFormType())
                    {
                    case 0x1e: {
                        LightForm* pkLightTmp = pkForm;
                        unsigned int uiColor = pkLightTmp->FUN_005e3fc0();
                        float fScale = DAT_0102f0e4;
                        pkColorPos->r = (unsigned char)(uiColor & 0xff) * fScale;
                        pkColorPos->g = (unsigned char)(((unsigned short)uiColor >> 8) & 0xff) * fScale;
                        pkColorPos->b = (unsigned char)((uiColor >> 16) & 0xff) * fScale;
                        break;
                    }
                    case 0x37: {
                        LightForm* pkRegion = pkForm;
                        TESWeather* pkWeather = pkRegion->FUN_0059bb30();
                        if (!pkWeather)
                            pkWeather = dynamic_cast<TESWeather*>(TESForm_GetFormByNumericID(0x15e));
                        if (pkWeather)
                        {
                            Sky* pkSky = Sky_GetInstance();
                            SkyColorData kSkyDataOut;
                            float fBlendRes;
                            int iIndexNew;
                            pkSky->FillColorBlend(&kSkyDataOut, pkWeather, 1.0f, &fBlendRes, &iIndexNew);
                            pkSky->FillColorBlendColors(&kSkyDataOut, pkWeather, 0, 4, &fBlendRes, &iIndexNew);
                            float fValue = pkSky->Sky_GetFlash() * *fWeatherFlashDirectional.Setting_Float_2();
                            pkSky->Sky_SetColor(pkColorPos, &kSkyDataOut, fValue);
                        }
                        break;
                    }
                    }
                }
            }
            pvPos = (*reinterpret_cast<CellLoadedData**>(formData + 0xA0))->kMapReferences.FUN_004b9ba0();
            while (pvPos)
            {
                MapRefView* pkLightRefTmp = 0;
                void* pvLightData = 0;
                (*reinterpret_cast<CellLoadedData**>(formData + 0xA0))->kMapReferences.ImpactSwap_AddSwappedImpactData(pvPos, pkLightRefTmp, pvLightData);
                if (pvLightData)
                {
                    NiColor kColor = NiColor_WHITE;
                    LightForm* pkSource = pkLightRefTmp->TESObjectREFR_GetEmittanceSource();
                    if (!pkSource)
                        pkSource = ((PlayerLightView*)crt_pPlayer)->PlayerCharacter_GetCurrentRegion();
                    if (pkSource)
                    {
                        switch (pkSource->TESForm_GetFormType())
                        {
                        case 0x1e: {
                            LightForm* pkLightTmp = pkSource;
                            unsigned int uiColor = pkLightTmp->FUN_005e3fc0();
                            float fScale = DAT_0102f0e4;
                            kColor.r = (unsigned char)(uiColor & 0xff) * fScale;
                            kColor.g = (unsigned char)(((unsigned short)uiColor >> 8) & 0xff) * fScale;
                            kColor.b = (unsigned char)((uiColor >> 16) & 0xff) * fScale;
                            break;
                        }
                        case 0x37: {
                            LightForm* pkRegion = pkSource;
                            TESWeather* pkWeather = pkRegion->FUN_0059bb30();
                            if (!pkWeather)
                                pkWeather = dynamic_cast<TESWeather*>(TESForm_GetFormByNumericID(0x15e));
                            if (pkWeather)
                            {
                                Sky* pkSky = Sky_GetInstance();
                                SkyColorData kSkyDataOut;
                                float fBlendRes;
                                int iIndexNew;
                                pkSky->FillColorBlend(&kSkyDataOut, pkWeather, 1.0f, &fBlendRes, &iIndexNew);
                                pkSky->FillColorBlendColors(&kSkyDataOut, pkWeather, 0, 4, &fBlendRes, &iIndexNew);
                                float fValue = pkSky->Sky_GetFlash() * *fWeatherFlashDirectional.Setting_Float_2();
                                pkSky->Sky_SetColor(&kColor, &kSkyDataOut, fValue);
                            }
                            break;
                        }
                        }
                    }
                    if (pkLightRefTmp->BGSSaveFormBuffer_GetForm()->TESForm_GetFormType() == 0x1e)
                    {
                        BaseLight* pkBaseRes = pkLightRefTmp->BGSSaveFormBuffer_GetForm();
                        unsigned int uiBaseColor = pkBaseRes->FUN_005e3fc0();
                        float m_fThirdCreatureStatCur = DAT_0102f0e4;
                        kColor.r *= (unsigned char)(uiBaseColor & 0xff) * m_fThirdCreatureStatCur;
                        kColor.g *=
                            (unsigned char)(((unsigned short)uiBaseColor >> 8) & 0xff) * m_fThirdCreatureStatCur;
                        kColor.b *= (unsigned char)((uiBaseColor >> 16) & 0xff) * m_fThirdCreatureStatCur;
                        PointLightPtr* pkLightPtrCur = pkLightRefTmp->TESObjectREFR_GetLight();
                        if (pkLightPtrCur && pkLightPtrCur->Modelloader_GetReferencedThis())
                            pkLightPtrCur->Modelloader_GetReferencedThis()->SetEffectColor(kColor);
                    }
                }
            }
        }
    }
}
