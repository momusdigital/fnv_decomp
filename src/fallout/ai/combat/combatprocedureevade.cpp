#include "../../../../include/CombatProcedure.h"
#include "../../../../include/CombatProcedureEvade.h"
#include "../../../../include/Actor.h"
#include "../../../../include/NiPoint3.h"
#include "../../../../include/BGSSaveFormBuffer.h"
#include "../../../../include/CombatProcedureEngageTarget.h"
#include "../../../../include/PathingLocation.h"
#include "../../../../include/PathingRequest.h"
#include "../../../../include/PathingRequestFlee.h"
#include "../../../../include/BGSLoadFormBuffer.h"

// src/fallout/ai/combat/combatprocedureevade.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/_fallout3/platforms/common/code/fallout/ai/combat/combatprocedureevade.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

struct LoadGame_Class : CombatProcedureEvade
{
    void CombatProcedureEvade_LoadGame(BGSLoadFormBuffer*);
};

// @fnv 0x009d5ff0
// src: XBOX_RETAIL_PDB 0x009d5ff0
// pdb: CombatProcedureEvade::LoadGame | CombatProcedureEvade.obj | retail, upstream name already matches, high
// pdb params: apLoadGameBuffer
void LoadGame_Class::CombatProcedureEvade_LoadGame(BGSLoadFormBuffer* apLoadGameBuffer)
{
    CombatProcedure::LoadGame(apLoadGameBuffer);
    apLoadGameBuffer->ReadTypedData((void*)((char*)this + 0x10), 4u);
    apLoadGameBuffer->ReadTypedData((void*)((char*)this + 0x14), 4u);
}

struct DestroyRangedBase_Class
{
    void DestroyRangedBase(void);
};
struct CombatProcedureEvade_Class
{
    void CombatProcedureEvade_Destruct(void);
};
extern int CombatProcedureEvade_vtable;

// @fnv 0x009d5b40
// src: XBOX_DEBUG_PDB 0x009d5b40
// pdb: CombatProcedureEvade::~CombatProcedureEvade | CombatProcedureEvade.obj | debug, object-file gap fill, medium
void CombatProcedureEvade_Class::CombatProcedureEvade_Destruct(void)
{
    *reinterpret_cast<int**>(this) = &CombatProcedureEvade_vtable;
    reinterpret_cast<DestroyRangedBase_Class*>(this)->DestroyRangedBase();
}

struct CombatProcedure_View
{
    virtual void Unk();
    int _pad1;
    int _pad2;
    int _pad3;
    CombatProcedure_View();
};
struct CombatProcedureEvade_View : CombatProcedure_View
{
    int eState;
    int iLocation;
    CombatProcedureEvade_View(int aiLocation);
};
// Initializes the object's state to 0 and stores the given location value.
// @fnv 0x009d5ad0
// src: XBOX_DEBUG_PDB 0x009d5ad0
// pdb: CombatProcedureEvade::CombatProcedureEvade | CombatProcedureEvade.obj | debug, call graph, medium
// pdb params: aiLocation
CombatProcedureEvade_View::CombatProcedureEvade_View(int aiLocation)
{
    eState = 0;
    iLocation = aiLocation;
}

void __cdecl operator delete(void*);
struct DestroyIfFlagged_Class : CombatProcedureEvade_Class
{
    void* DestroyIfFlagged(unsigned int flags);
};
// @fnv 0x009d5b10
// pdb: CombatProcedureEvade::`scalar deleting destructor' | CombatProcedureEvade.obj | debug, vtable slot, medium
void* DestroyIfFlagged_Class::DestroyIfFlagged(unsigned int flags)
{
    CombatProcedureEvade_Destruct();
    if (flags & 1)
        operator delete(this);
    return this;
}

struct Shutdown_Class
{
    Actor* CombatProcedure_GetAttacker();
};
struct Shutdown_Class_009d5b60 : CombatProcedureEvade
{
    void StopAndEngageTarget();
};
// Stops the actor's movement and then runs the engage-target combat procedure on this object.
// @fnv 0x009d5b60
// src: XBOX_RETAIL_PDB 0x009d5b60
// pdb: CombatProcedureEvade::Shutdown | CombatProcedureEvade.obj | retail, vtable slot, high
void Shutdown_Class_009d5b60::StopAndEngageTarget()
{
    reinterpret_cast<Shutdown_Class*>(this)->CombatProcedure_GetAttacker()->StopMoving();
    reinterpret_cast<CombatProcedureEngageTarget*>(this)->ClearMoveMode();
}

struct CombatProcedure_SaveHelper
{
    void SaveGame(BGSSaveFormBuffer*);
};
struct SaveGame_Class : CombatProcedureEvade
{
    void SaveEvadeProcedure(BGSSaveFormBuffer*);
};
// Saves the base combat procedure, then writes the 4-byte values at offsets 0x10 and 0x14 into the save buffer.
// @fnv 0x009d5fb0
// src: XBOX_RETAIL_PDB 0x009d5fb0
// pdb: CombatProcedureEvade::SaveGame | CombatProcedureEvade.obj | retail, vtable slot, high
// pdb params: apSaveGameBuffer
void SaveGame_Class::SaveEvadeProcedure(BGSSaveFormBuffer* apSaveGameBuffer)
{
    ((CombatProcedure_SaveHelper*)this)->SaveGame(apSaveGameBuffer);
    apSaveGameBuffer->SaveData((void*)((char*)this + 0x10), 4, 0);
    apSaveGameBuffer->SaveData((void*)((char*)this + 0x14), 4, 0);
}

struct EvadeActorBaseData
{
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual bool CanSwim();
};
struct EvadeActorBase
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

    EvadeActorBaseData data;
};
struct EvadeWorldLocation
{
    int unk00, unk04, unk08, unk0c;
};
struct EvadeActor
{
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void slot17();
    virtual void slot18();
    virtual void slot19();
    virtual void slot20();
    virtual void slot21();
    virtual void slot22();
    virtual void slot23();
    virtual void slot24();
    virtual void slot25();
    virtual void slot26();
    virtual void slot27();
    virtual void slot28();
    virtual void slot29();
    virtual void slot30();
    virtual void slot31();
    virtual void slot32();
    virtual void slot33();
    virtual void slot34();
    virtual void slot35();
    virtual void slot36();
    virtual void slot37();
    virtual void slot38();
    virtual void slot39();
    virtual void slot40();
    virtual void slot41();
    virtual void slot42();
    virtual void slot43();
    virtual void slot44();
    virtual void slot45();
    virtual void slot46();
    virtual void slot47();
    virtual void slot48();
    virtual void slot49();
    virtual void slot50();
    virtual void slot51();
    virtual void slot52();
    virtual void slot53();
    virtual void slot54();
    virtual void slot55();
    virtual void slot56();
    virtual void slot57();
    virtual void slot58();
    virtual void slot59();
    virtual void slot60();
    virtual void slot61();
    virtual void slot62();
    virtual void slot63();
    virtual void slot64();
    virtual void slot65();
    virtual void slot66();
    virtual void slot67();
    virtual void slot68();
    virtual void slot69();
    virtual void slot70();
    virtual void slot71();
    virtual void slot72();
    virtual void slot73();
    virtual void slot74();
    virtual void slot75();
    virtual void slot76();
    virtual void slot77();
    virtual void slot78();
    virtual void slot79();
    virtual void slot80();
    virtual void slot81();
    virtual void slot82();
    virtual void slot83();
    virtual void slot84();
    virtual void slot85();
    virtual void slot86();
    virtual void slot87();
    virtual void slot88();
    virtual void slot89();
    virtual void slot90();
    virtual void slot91();
    virtual void slot92();
    virtual void slot93();
    virtual void slot94();
    virtual void slot95();
    virtual void slot96();
    virtual void slot97();
    virtual void slot98();
    virtual void slot99();
    virtual void slot100();
    virtual void slot101();
    virtual void slot102();
    virtual void slot103();
    virtual void slot104();
    virtual void slot105();
    virtual void slot106();
    virtual void slot107();
    virtual void slot108();
    virtual void slot109();
    virtual void slot110();
    virtual void slot111();
    virtual void slot112();
    virtual void slot113();
    virtual void slot114();
    virtual void slot115();
    virtual void slot116();
    virtual void slot117();
    virtual void slot118();
    virtual void slot119();
    virtual void slot120();
    virtual void slot121();
    virtual void slot122();
    virtual void slot123();
    virtual void slot124();
    virtual const NiPoint3* GetPosition();
    virtual void slot126();
    virtual void slot127();
    virtual void slot128();
    virtual void slot129();
    virtual void slot130();
    virtual void slot131();
    virtual void slot132();
    virtual void slot133();
    virtual void slot134();
    virtual bool IsCreature();
    virtual void slot136();
    virtual void slot137();
    virtual void slot138();
    virtual void slot139();
    virtual void slot140();
    virtual void slot141();
    virtual void slot142();
    virtual void slot143();
    virtual void slot144();
    virtual void slot145();
    virtual void slot146();
    virtual void slot147();
    virtual void slot148();
    virtual void slot149();
    virtual void slot150();
    virtual void slot151();
    virtual void slot152();
    virtual void slot153();
    virtual void slot154();
    virtual void slot155();
    virtual void slot156();
    virtual void slot157();
    virtual void slot158();
    virtual void slot159();
    virtual void slot160();
    virtual void slot161();
    virtual void slot162();
    virtual void slot163();
    virtual void slot164();
    virtual void slot165();
    virtual void slot166();
    virtual void slot167();
    virtual void slot168();
    virtual void slot169();
    virtual void slot170();
    virtual void slot171();
    virtual void slot172();
    virtual void slot173();
    virtual void slot174();
    virtual float GetRadius(int);
    EvadeActorBase* Actor_GetActorBase();
    bool Actor_GetCurrentPathfindingGoal(NiPoint3*);
    bool Actor_SetPathfindingFlee(PathingRequest*);
    bool DidPathingFail();
    bool Actor_IsPathValid();
    bool Actor_IsPathingComplete();
    EvadeWorldLocation TESObjectREFR_GetWorldLocation();
};
struct EvadeController
{
    void CombatState_BoostConfidence(int);
    void ClearAndDeletePointer();
    void CombatState_ReachedDestination(const EvadeWorldLocation*, int);
};
struct EvadeMovement
{
    int CombatGroup_CreateMovementAvoidNodeArray(EvadeActor*, NiPoint3*, float, int, int);
    int CombatGroup_CreateFleeAvoidNodeArray(EvadeActor*, int);
};
struct EvadeContext
{
    EvadeController* CombatController_GetCombatState();
    EvadeMovement* bhkWorld_UnMarkForRead();
};
struct EvadeProcedure
{
    int unk00;
    EvadeContext* context;
    int unk08, unk0c, state, location;
    EvadeActor* CombatProcedure_GetAttacker();
    void SetMoveMode(int);
    void CombatProcedure_SetFailed(const char*);
    void SetState();
    void UpdateFleeState();
};
struct EvadeManager
{
    void CombatDialogueManager_StartDialogue(EvadeContext*, int, int, int);
};
extern EvadeManager* xCombatMgr_011f1708;
struct EvadeSearchResult
{
    int BuildAvoidanceNodes();
};
struct EvadeSearch
{
    EvadeSearchResult* GetSection_00825c00(NiPoint3*, EvadeActor*, float);
};
extern EvadeSearch* BGSSaveLoadGlobalDataWorldspacePtr_011f1958_2;
struct EvadeSetting
{
    float* Float_00403e20();
};
extern EvadeSetting fCombatFleeNormalDistance;
extern float kFloat_128_0101e704, kFloat_m1_01012054, kFloat_384_01050b98;
extern const char str_CannotSetupEvadePath[], str_PathingFailedWhileEvading[], str_PathBuildingFailedToEvade[];

// @fnv 0x009d5b90
// src: XBOX_RETAIL_PDB 0x009d5b90
// pdb: CombatProcedureEvade::Update | CombatProcedureEvade.obj | retail, unique string literal, high
// pdb locals: pcombatState, pattacker, attackerLocation, fleeRequest, pavoidNodeArray, destination
void EvadeProcedure::UpdateFleeState()
{
    EvadeActor* actor = CombatProcedure_GetAttacker();
    EvadeController* pController = context->CombatController_GetCombatState();
    switch (state)
    {
    case 0: {
        NiPoint3 actorPosition = *actor->GetPosition();
        PathingRequestFlee fleeRequest;
        fleeRequest.PathingRequest::InitFromActor(actor);
        fleeRequest.SetInitialPathHeading(actor->GetRadius(0));
        if (actor->IsCreature())
            fleeRequest.SetCantOpenDoors(actor->Actor_GetActorBase()->data.CanSwim());
        int destination = 0;
        switch (location)
        {
        case 14: {
            xCombatMgr_011f1708->CombatDialogueManager_StartDialogue(context, 2, 5, 1);
            fleeRequest.PathingRequestClosePoint_SetMinDistance(kFloat_128_0101e704);
            NiPoint3 targetPosition;
            if (!actor->Actor_GetCurrentPathfindingGoal(&targetPosition))
                fleeRequest.PathingRequest_SetNoDestination();
            else
                fleeRequest.SetDestination(&PathingLocation(targetPosition, (TESObjectREFR*)actor));
            destination = BGSSaveLoadGlobalDataWorldspacePtr_011f1958_2->GetSection_00825c00(&actorPosition, actor, kFloat_m1_01012054)->BuildAvoidanceNodes();
            destination = context->bhkWorld_UnMarkForRead()->CombatGroup_CreateMovementAvoidNodeArray(actor, &actorPosition, kFloat_384_01050b98, destination, 0);
            break;
        }
        case 10:
        case 12:
            fleeRequest.PathingRequestClosePoint_SetMinDistance(*fCombatFleeNormalDistance.Float_00403e20());
            fleeRequest.PathingRequest_SetNoDestination();
            destination = context->bhkWorld_UnMarkForRead()->CombatGroup_CreateFleeAvoidNodeArray(actor, 0);
            break;
        }
        fleeRequest.PathingRequest_SetAvoidNodeArray(reinterpret_cast<PathingAvoidNodeArray*>(destination));
        fleeRequest.SetByteAtOffset9B(true);
        if (!actor->Actor_SetPathfindingFlee(&fleeRequest))
        {
            CombatProcedure_SetFailed(str_CannotSetupEvadePath);
            break;
        }
        state = 1;
        SetMoveMode(3);
        break;
    }
    case 1:
        if (actor->DidPathingFail())
        {
            if (!actor->Actor_IsPathValid())
            {
                switch (location)
                {
                case 12:
                    pController->CombatState_BoostConfidence(0);
                    break;
                }
            }
            pController->ClearAndDeletePointer();
            CombatProcedure_SetFailed(actor->Actor_IsPathValid() ? str_PathingFailedWhileEvading : str_PathBuildingFailedToEvade);
        }
        else if (actor->Actor_IsPathingComplete())
        {
            pController->CombatState_ReachedDestination(&actor->TESObjectREFR_GetWorldLocation(), location);
            SetState();
        }
        break;
    }
}
