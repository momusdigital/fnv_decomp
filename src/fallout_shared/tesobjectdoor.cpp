#include "../../include/PackageTargetRecord.h"
// fallout_shared/tesobjectdoor.cpp: TESObjectDOOR and door helpers (30 functions)

#include "../../include/BSSimpleList.h"

#include "../../include/Actor.h"
#include "../../include/BGSOpenCloseForm.h"
#include "../../include/BSAudio.h"
#include "../../include/Setting.h"
#include "../../include/BGSDestructibleObjectForm.h"
#include "../../include/DoorAccessData.h"
#include "../../include/ExtraLock.h"
#include "../../include/TES.h"
#include "../../include/TESBoundAnimObject.h"
#include "../../include/TESDataHandler.h"
#include "../../include/TESFile.h"
#include "../../include/TESFullName.h"
#include "../../include/TESModel.h"
#include "../../include/TESModelTextureSwap.h"
#include "../../include/TESScriptableForm.h"
#include "../../include/TESSound.h"

#include "../../include/ExtraFollower.h"
#include "../../include/HighProcess.h"
#include "../../include/PlayerCharacter.h"
#include "../../include/TESObjectDOOR.h"

// Remaining private declarations for this unit.

class NiFixedString;
extern NiFixedString* g_pkNodeNameOpen;
class Script;
class TESGlobal;
#include "../../include/ENUM_FORM_ID.h"
#include "../../include/CHUNK_ID.h"
class TESObjectCELL;
class TESWorldSpace;
class NiNode;
class Animation;
class BaseProcess;
class LockExtraData
{
  public:
    unsigned int level;
    TESBoundObject* key;
    bool IsLocked();
    int GetLockLevel(TESObjectREFR*);
    bool MeetsMinimumLockLevel();
};
class TeleportableReference
{
  public:
    TESObjectCELL* DoorTeleportData_GetTeleportCell();
    TESWorldSpace* GetTeleportWorldspace();
    NiPoint3* GetPosition();
    NiPoint3* GetRotation();
};
// pdb: class Animation, size 0x13c (here 0x1), 33 members
class Animation
{
  public:
    void SpecialIdleFree(bool, bool);
};

// Exe 0x005177f0: unit-local Interface view; declarations and layout are preserved.
class TesobjectdoorInterfaceView
{
  public:
    static bool ShowMessage(const char*, int, const char*, const char*, float, bool);
    static void PlayUISound(int);
};
extern PlayerCharacter* g_thePlayer;
extern TES* g_TES;
extern TESBoundObject* g_pLockpickItem;
extern TESObjectREFR* g_pPendingActivateDoor;
extern Setting sRandomDoorTeleportFailureMessage, sImpossibleLock, sOpenWithKey;
extern const float kFloat_2_010162c0;
void TESObjectDOOR_LinkRandomTeleportDoors(TESObjectREFR*, TESObjectREFR*);
void TESIdleManager_SetUsedItem(TESBoundObject*);
void TESIdleManager_SetUsedItemLevel(int);
void TESIdleManager_SetUsedItemActivate(bool);
void Interface_CreateLockPickMenu(TESObjectREFR*, int, int);
void ApplyPerkModifiers(int, Actor*, float*);
int Warning(const char*, ...);
extern "C" void* _alloca(size_t);
#pragma intrinsic(_alloca)
extern "C" int sprintf_s(char*, size_t, const char*, ...);

// Loads a TESObjectDOOR record from a TESFile, dispatching each chunk to the matching sub-record loader and returning false if the form type is not 28.
// @fnv 0x005177f0
// src: XBOX_RETAIL_PDB 0x005177f0
// pdb: TESObjectDOOR::Load | TESObjectDOOR.obj | retail, upstream name already matches, high
// pdb params: apFile
// pdb locals: chunkid, formid, pMessage, isize, pdata, tempint, itempint
bool TESObjectDOOR::Load(TESFile* apFile)
{
    unsigned char formType = apFile->GetTESForm();
    if (formType != 28)
        return false;
    LoadRecordHeader(apFile);
    SetInitializationState(false);
    while (CHUNK_ID chunk = static_cast<CHUNK_ID>(apFile->GetChunkID()))
    {
        switch (chunk)
        {
        case 'DIDE': {
            char* editorID = static_cast<char*>(_alloca(apFile->GetChunkSize()));
            apFile->GetChunkData(editorID, 512);
            SetEditorID_AtRuntime(editorID);
            break;
        }
        case 'DNBO':
            readOBNDSubRecord(apFile);
            break;
        case 'LLUF':
            TESFullName::LoadFullNameChunk(this, apFile);
            break;
        case 'LDOM':
        case 'TDOM':
        case 'DDOM':
        case 'DSOM':
            TESModel::LoadModelData(this, apFile);
            break;
        case 'SDOM': {
            struct
            {
                unsigned int size;
                void* data;
            } chunkData;
            chunkData.size = apFile->GetChunkSize();
            chunkData.data = _alloca(chunkData.size);
            apFile->GetChunkData(chunkData.data, chunkData.size);
            UnpackTextureSwapChunkData(chunkData.data, chunkData.size, apFile->GetFormVersion());
            break;
        }
        case 'IRCS': {
            unsigned int scriptID = 0;
            apFile->GetChunkData(&scriptID);
            SetScript(reinterpret_cast<Script*>(scriptID));
            TESScriptableForm::InitItem(this);
            break;
        }
        case 'TSED':
        case 'DTSD':
            BGSDestructibleObjectForm::LoadDestructibleData(this, apFile);
            break;
        case 'MANS': {
            unsigned int soundID = 0;
            apFile->GetChunkData(&soundID);
            RemapFormIDForFile(soundID, apFile);
            m_pOpenSound = dynamic_cast<TESSound*>(GetFormByID(soundID));
            break;
        }
        case 'MANA': {
            unsigned int soundID = 0;
            apFile->GetChunkData(&soundID);
            RemapFormIDForFile(soundID, apFile);
            m_pSecondarySound = dynamic_cast<TESSound*>(GetFormByID(soundID));
            break;
        }
        case 'MANB': {
            unsigned int soundID = 0;
            apFile->GetChunkData(&soundID);
            RemapFormIDForFile(soundID, apFile);
            m_pLoopingSound = dynamic_cast<TESSound*>(GetFormByID(soundID));
            break;
        }
        case 'MANF':
            apFile->GetChunkData(&cFlags, 1);
            break;
        case 'MANT': {
            unsigned int teleportID = 0;
            apFile->GetChunkData(&teleportID);
            m_kRandomTeleportTargets.AddHead(reinterpret_cast<TESForm*>(teleportID));
            break;
        }
        }
        if (!apFile->NextChunk())
            break;
    }
    return true;
}

// Initializes the door's scriptable, destructible and model forms, resolves random teleport form IDs and removes unresolved entries with a warning.
// @fnv 0x005176b0
// src: XBOX_RETAIL_PDB 0x005176b0
// pdb: TESObjectDOOR::InitItem | TESObjectDOOR.obj | retail, string-set bridge, high
// pdb locals: plist, plastlist, tempint, pform
void TESObjectDOOR::InitItem()
{
    if (static_cast<const TESForm*>(this)->GetInitialized())
        return;
    TESScriptableForm::InitItem(this);
    BGSDestructibleObjectForm::InitItem(this);
    TESModelTextureSwap::InitItem(this);
    BSSimpleList<TESForm*>* current = TESDataHandler_GetFactions();
    BSSimpleList<TESForm*>* previous = 0;
    while (current && !current->IsEmpty())
    {
        struct
        {
            unsigned int id;
            TESForm* value;
        } resolvedForm;
        resolvedForm.id = reinterpret_cast<unsigned int>(current->GetItem());
        RemapFormIDForFile(resolvedForm.id, GetFile(-1));
        resolvedForm.value = GetFormByID(resolvedForm.id);
        if (resolvedForm.value)
        {
            current->SetItem(resolvedForm.value);
            previous = current;
            current = current->GetNext();
        }
        else
        {
            Warning("MASTERFILE: Could not find RandomTeleport (%08X) for Door '%s' (%08X).", resolvedForm.id,
                    GetName(), GetFormID());
            if (previous)
            {
                TESForm* missingForm = reinterpret_cast<TESForm*>(resolvedForm.id);
                previous->Remove(missingForm);
                current = previous->GetNext();
            }
            else
            {
                current->RemoveHead();
            }
        }
    }
    SetInitializationState(true);
}

// @fnv 0x005173e0
// src: XBOX_RETAIL_PDB 0x005173e0
// pdb: TESObjectDOOR::TESObjectDOOR | TESObjectDOOR.obj | retail, upstream name already matches, high
TESObjectDOOR::TESObjectDOOR()
{
    SetFormType(ENUM_FORM_ID_DOOR_ID);
    ResetFormData();
}

// @fnv 0x00518f00
// pdb: TESObjectDOOR::CanActorIgnoreLock | TESObjectDOOR.obj | retail, object-file run extension, low
// pdb note: debug build links it to ItemChange::ItemChange
// pdb params: apDoorLock, apActor, apDoorRef, abactivate, abmovement
// pdb locals: bretval
bool TESObjectDOOR::ProcessDoorActivation(TESObjectREFR* door, Actor* actor, bool activate, bool movement)
{
    DoorAccessData lock(door);
    return ProcessDoorActivation(&lock, actor, door, activate, movement);
}

// @fnv 0x005175d0
void TESObjectDOOR::ResetFormData()
{
    m_pOpenSound = 0;
    m_pSecondarySound = 0;
    m_pLoopingSound = 0;
    cFlags = 0;
}

// Returns true if the cFlags bit 8 is set, otherwise false.
// @fnv 0x00518000
bool TESObjectDOOR::IsTeleportDoor()
{
    if (cFlags & 8)
        return true;
    else
        return false;
}

// @fnv 0x00517610
// src: XBOX_DEBUG_PDB 0x00517610
// pdb: TESObjectDOOR::ClearData | TESObjectDOOR.obj | debug, upstream name already matches, high
void TESObjectDOOR::ClearData()
{
    ClearRandomTeleportList();
}

// @fnv 0x0047a500
NiFixedString* TESObjectDOOR::GetOpenSequenceName()
{
    return g_pkNodeNameOpen;
}

struct PhysicsSimulationContext;
struct hkMatrix3;
struct hkMotionState;
struct hkMultiThreadCheck;
struct hkReferencedObject;
struct hkStatisticsCollector;
struct hkTransform;
struct hkVector4;
struct hkaiObjectData;
struct hkdBreakableBody;
struct hkpAction;
struct hkpBreakableBody;
struct hkpCollidable;
struct hkpConstraintInstance;
struct hkpContactListener;
struct hkpDynamicsContactMgr;
struct hkpEntity;
struct hkpEntityActivationListener;
struct hkpEntityListener;
struct hkpLinkedCollidable;
struct hkpMaterial;
struct hkpMaxSizeMotion;
struct hkpMotion;
struct hkpRigidBody;
struct WorldPhysicsSettings;
struct hkpSimulationIsland;
struct hkpWorld;
struct blob1
{
    char b[1];
};
struct blob8
{
    char b[8];
};

hkpRigidBody* __fastcall Bipedanim_GetReferenceFlagsOrZero(void* p);
int __fastcall hkpRigidBody_getMotionType(hkpRigidBody* p);

struct bhkRigidBody_shell
{
    int bhkRigidBody_GetMotionType();
};

// @fnv 0x00517630
// src: XBOX_DEBUG_PDB 0x00517630
// pdb: bhkRigidBody::GetMotionType | TESObjectDOOR.obj | debug, upstream name already matches, high
// pdb locals: pb
int bhkRigidBody_shell::bhkRigidBody_GetMotionType()
{
    hkpRigidBody* pb = Bipedanim_GetReferenceFlagsOrZero(this);
    return pb ? hkpRigidBody_getMotionType(pb) : 5;
}

class BGSRagdoll;
template <class T> class BSSimpleList;

int __fastcall hkpMotion_getType(void* pThis);

// @fnv 0x00517670
// src: XBOX_DEBUG_PDB 0x00517670
// pdb: hkpRigidBody::getMotionType | TESObjectDOOR.obj | debug, upstream name already matches, high
int __fastcall hkpRigidBody_getMotionType(TESDataHandler* apDataHandler)
{
    return hkpMotion_getType(apDataHandler->GetBGSRagdollList());
}



// @fnv 0x00517690
// src: XBOX_DEBUG_PDB 0x00517690
// pdb: hkpMotion::getType | TESObjectDOOR.obj | debug, upstream name already matches, high
int __fastcall hkpMotion_getType(char* pThis)
{
    return ((PackageTargetRecord*)(pThis + 8))->GetTargetKind();
}

// Returns true if the byte at offset 0x84 of thisPtr has bit 2 set, otherwise false.
// @fnv 0x00517fa0
// src: XBOX_PDB 0x00517fa0
bool TESObjectDOOR::IsAutomaticDoor()
{
    if (cFlags & 2)
        return true;
    else
        return false;
}


// Returns true if the 0x10 flag is set in cFlags, otherwise false.
// @fnv 0x00518080
// src: XBOX_PDB 0x00518080
bool TESObjectDOOR::IsSlidingDoor()
{
    if (cFlags & 0x10)
        return true;
    else
        return false;
}

extern "C"
{
    bool __cdecl CanAccessLock();
}


struct CanAccessLock_Call
{
    bool call(Actor* a, bool b, bool c)
    {
        return ((bool(__thiscall*)(CanAccessLock_Call*, Actor*, bool, bool)) & CanAccessLock)(this, a, b, c);
    }
};

struct ProcessVtbl0x128
{
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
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
    virtual PlayerCharacter* v74();
};


// @fnv 0x00518e60
// pdb: TESObjectDOOR::CanActorIgnoreLock | TESObjectDOOR.obj | retail, object-file run extension, low
// pdb params: apDoorLock, apActor, apDoorRef, abactivate, abmovement
// pdb locals: bretval
bool __cdecl CanActivateDoor(LockExtraData* apDoorLock, Actor* apActor, TESObjectREFR* apDoorRef, bool abactivate,
                             bool abmovement)
{
    bool bretval = false;
    if (apActor && apDoorLock)
    {
        if ((apActor->Actor_IsFollowing() && (((ProcessVtbl0x128*)apActor->GetProcess())->v74() == g_thePlayer) &&
             apDoorRef->Set3DObject()) ||
            apActor->IsDisabled())
        {
            bretval = true;
        }
        else
        {
            bretval = ((CanAccessLock_Call*)apDoorLock)->call(apActor, abactivate, abmovement);
        }
    }
    return bretval;
}

struct BSXFlags_shell
{
    char _pad[0xc];
    unsigned int m_uiCurrentValue;
    void BSXFlags_SetFlags(unsigned int aiFlags, bool abTF);
    void ClearFlags(unsigned int aiFlags);
};

// @fnv 0x00519230
// src: XBOX_DEBUG_PDB 0x00519230
// pdb: BSXFlags::SetFlags | TESObjectDOOR.obj | debug, upstream name already matches, high
// pdb params: aiFlags, abTF
void BSXFlags_shell::BSXFlags_SetFlags(unsigned int aiFlags, bool abTF)
{
    if (abTF)
        m_uiCurrentValue |= aiFlags;
    else
        ClearFlags(aiFlags);
}

// @fnv 0x005bb4d0
// src: XBOX_PDB 0x005bb4d0
bool BSAudio::TESRegionData_GetPriority()
{
    return bMultiThread;
}

struct BaseProcess_SetLastTimeProcessed_Class : public BaseProcess
{
    void BaseProcess_SetLastTimeProcessed(float);
};

// @fnv 0x00693d50
// src: XBOX_PDB 0x00693d50
void BaseProcess_SetLastTimeProcessed_Class::BaseProcess_SetLastTimeProcessed(float afTime)
{
    *(float*)((char*)this + 0x20) = afTime;
}


// Returns true if bit 4 of cDOFlags2 is set, otherwise false.
// @fnv 0x00517fd0
bool TESObjectDOOR::IsFlag4Set()
{
    if (cFlags & 4)
        return true;
    else
        return false;
}

struct ClearFlags_Class
{
    void ClearFlags(unsigned int mask);
};

// @fnv 0x00519270
void ClearFlags_Class::ClearFlags(unsigned int mask)
{
    *(unsigned int*)((char*)this + 0xc) &= ~mask;
}

struct ConstructGrowableArray_Base
{
    void ConstructGrowableArray_Class(int a, int b);
};
extern int g_iA5B530Default_01021024;
struct NiTPrimitiveArray_char_Holder
{
    NiTPrimitiveArray_char_Holder* NiTPrimitiveArray_char_Construct(int a, int b);
};
// @fnv 0x004d9100
// src: XBOX_DEBUG_PDB 0x004d9100
// pdb: NiTPrimitiveArray<char *>::NiTPrimitiveArray<char *> | TESScriptFunctions.obj | debug, call graph, medium
// pdb params: uiMaxSize, uiGrowBy
NiTPrimitiveArray_char_Holder* NiTPrimitiveArray_char_Holder::NiTPrimitiveArray_char_Construct(int aiArg1, int aiArg2)
{
    ((ConstructGrowableArray_Base*)this)->ConstructGrowableArray_Class(aiArg1, aiArg2);
    *(void**)this = (void*)&g_iA5B530Default_01021024;
    return this;
}

void __cdecl _Deallocate(void*);
// Calls TESObjectDOOR_Destruct on this, frees this with _Deallocate when flags has bit 1 set, and returns this.
// @fnv 0x005174d0
// src: EXE 0x005174d0
// pdb: TESObjectDOOR::`scalar deleting destructor' | TESObjectDOOR.obj | retail, vtable slot, high
void* __thiscall TESObjectDOOR::ScalarDeletingDestructor_005174d0(unsigned int flags)
{
    this->TESObjectDOOR_Destruct();
    if (flags & 1)
        _Deallocate(this);
    return this;
}


// Sets or clears bit 3 (0x8) of the byte at offset 0x84 according to abSet.
// @fnv 0x00518030
// src: XBOX_PDB 0x00518030
void TESObjectDOOR::SetMinimalUse(bool abSet)
{
    if (abSet)
        cFlags |= 8;
    else
        cFlags &= ~8;
}

void __cdecl AddChunk_00485910(unsigned int, unsigned int);
void __cdecl TESForm_AddChunk_3(unsigned int, unsigned char);
struct DoorFormNode
{
    bool IsEmpty_Class_008256d0();
    TESForm** GetItem_Class_006815c0();
    DoorFormNode* BSstrcat_00726070();
};
// TESModel.h has no declaration for this three-chunk writer.
extern "C" void WriteDoorModelChunks();

struct DoorSave_shell
{
    char pad0[0x30];
    TESFullName part30;
    TESModelTextureSwap part3c;
    TESScriptableForm part5c;
    BGSDestructibleObjectForm part68;
    char pad70[0x78 - 0x70];
    TESForm* form78;
    TESForm* form7c;
    TESForm* form80;
    unsigned char flags;
    void BeginFormRecord();
    void FinishFormRecord();
    DoorFormNode* TESDataHandler_GetFactions();
    void WriteSaveData();
};
// Writes the door save record: calls each part's writer, emits form IDs for form78/form7c/form80 and flags, then walks the node list emitting each form ID.
// @fnv 0x00517c30
// src: XBOX_RETAIL_PDB 0x00517c30
// pdb: TESObjectDOOR::Save | TESObjectDOOR.obj | retail, vtable slot, high
// pdb locals: plist, itempint
void DoorSave_shell::WriteSaveData()
{
    DoorFormNode* pCurrentElementNext;
    unsigned int itempint;
    BeginFormRecord();
    part30.SaveName_00487010();
    ((void(__thiscall*)(TESModel*, unsigned int, unsigned int, unsigned int)) & WriteDoorModelChunks)(
        &part3c, 0x4c444f4d, 0x54444f4d, 0x53444f4d);
    part5c.TESScriptableForm_Save();
    part68.Save();
    if (form78)
    {
        itempint = form78->GetFormID();
        AddChunk_00485910(0x4d414e53, itempint);
    }
    if (form7c)
    {
        itempint = form7c->GetFormID();
        AddChunk_00485910(0x4d414e41, itempint);
    }
    if (form80)
    {
        itempint = form80->GetFormID();
        AddChunk_00485910(0x4d414e42, itempint);
    }
    TESForm_AddChunk_3(0x4d414e46, flags);
    pCurrentElementNext = TESDataHandler_GetFactions();
    while (pCurrentElementNext && !pCurrentElementNext->IsEmpty_Class_008256d0())
    {
        itempint = (*pCurrentElementNext->GetItem_Class_006815c0())->GetFormID();
        AddChunk_00485910(0x4d414e54, itempint);
        pCurrentElementNext = pCurrentElementNext->BSstrcat_00726070();
    }
    FinishFormRecord();
}

struct DoorTeleportNode
{
    bool IsEmpty();
    TESForm*& GetItem();
    DoorTeleportNode* GetNext();
    int GetSize();
    bool IsInList(TESForm*& item);
};

struct DoorCompare_shell : public TESObjectDOOR
{
    bool TESForm_CompareAllComponents(TESForm* apCompare);
    TESSound* GetOpenSoundForm();
    TESSound* GetCloseSoundForm();
    TESSound* GetLoopSoundForm();
    DoorTeleportNode* GetTeleportList();
    bool CompareDoor(TESForm* apCompare);
};

// Compares this door against another TESObjectDOOR's sounds, flags and teleport list, returning true when they differ.
// @fnv 0x00517e70
// src: XBOX_RETAIL_PDB 0x00517e70
// pdb: TESObjectDOOR::Compare | TESObjectDOOR.obj | retail, vtable slot, high
// pdb params: apCompare
// pdb locals: pcomp, pcomplist
bool DoorCompare_shell::CompareDoor(TESForm* apCompare)
{
    DoorCompare_shell* door = (DoorCompare_shell*)dynamic_cast<TESObjectDOOR*>(apCompare);
    if (!door)
        return true;
    if (TESForm_CompareAllComponents(door))
        return true;
    if (m_pOpenSound != door->GetOpenSoundForm())
        return true;
    if (m_pSecondarySound != door->GetCloseSoundForm())
        return true;
    if (m_pLoopingSound != door->GetLoopSoundForm())
        return true;
    if (cFlags != door->cFlags)
        return true;
    DoorTeleportNode* node2 = door->GetTeleportList();
    if (GetTeleportList()->GetSize() != node2->GetSize())
        return true;
    while (node2 && !node2->IsEmpty())
    {
        if (!GetTeleportList()->IsInList(node2->GetItem()))
            return true;
        node2 = node2->GetNext();
    }
    return false;
}

struct TESObjectDOOR_View
{
    int GetFormType_00401170();
};
struct TESObjectDOOR_Ref : TESObjectREFR
{
    TESObjectDOOR_View* BGSSaveFormBuffer_GetForm();
};
// These operations are not yet declared by the shared classes.
extern "C" void SetDoorActivationReference();
extern PlayerCharacter* g_thePlayer_011dea3c_2;
TESObjectDOOR_Ref* __cdecl TESObjectREFR_FindReferenceFor3D(unsigned int id);
// @fnv 0x00518f80
// src: XBOX_RETAIL_PDB 0x00518f80
// pdb: TESObjectDOOR::AutoDoorCallback | TESObjectDOOR.obj | retail, upstream name already matches, high
// pdb params: apDoor3D
// pdb locals: pdoorref, pprocess
void __cdecl TESObjectDOOR_AutoDoorCallback(unsigned int apDoor3D)
{
    TESObjectDOOR_Ref* ref = TESObjectREFR_FindReferenceFor3D(apDoor3D);
    if (ref)
    {
        if (ref->BGSSaveFormBuffer_GetForm()->GetFormType_00401170() == 0x1c)
        {
            if (!ref->IsDisabled_00477ba0())
            {
                HighProcess* pHighProcess = dynamic_cast<HighProcess*>(g_thePlayer_011dea3c_2->GetProcess());
                if (pHighProcess)
                {
                    if (static_cast<BaseProcess*>(pHighProcess)->GetCurrentFadeState() != 4)
                        ((void(__thiscall*)(PlayerCharacter*, TESObjectREFR*)) &SetDoorActivationReference)(g_thePlayer_011dea3c_2, ref);
                }
            }
        }
    }
}

struct DoorCopyNode
{
    bool IsEmpty_Class_008256d0();
    TESForm** GetItem_Class_006815c0();
    DoorCopyNode* BSstrcat_00726070();
    void AddTail_00905820(TESForm**);
};
struct DoorCopy
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0c;
    unsigned int unk10;
    unsigned int unk14;
    unsigned int unk18;
    unsigned int unk1c;
    unsigned int unk20;
    unsigned int unk24;
    unsigned int unk28;
    unsigned int unk2c;
    unsigned int unk30;
    unsigned int unk34;
    unsigned int unk38;
    unsigned int unk3c;
    unsigned int unk40;
    unsigned int unk44;
    unsigned int unk48;
    unsigned int unk4c;
    unsigned int unk50;
    unsigned int unk54;
    unsigned int unk58;
    unsigned int unk5c;
    unsigned int unk60;
    unsigned int unk64;
    unsigned int unk68;
    unsigned int unk6c;
    unsigned int unk70;
    unsigned int unk74;
    TESSound *openSound, *closeSound, *loopSound;
    unsigned char flags;
    void ClearRandomTeleportList();
    DoorCopyNode* TESDataHandler_GetFactions();
    TESSound* GetFormTwo_00407820();
    TESSound* GetRefCount();
    TESSound* bhkWorld_UnMarkForRead();
    void TESForm_CopyAllComponents(TESForm*);
    void CopyFromDoor(TESForm*);
};
// Copies the door node list, flags and open/close/loop sounds from the TESObjectDOOR cast of form into this door, then calls CopyAllComponents(form).
// @fnv 0x00517d70
// src: XBOX_RETAIL_PDB 0x00517d70
// pdb: TESObjectDOOR::Copy | TESObjectDOOR.obj | retail, vtable slot, high
// pdb params: apCopy
// pdb locals: plist, pcopylist, pdoor
void DoorCopy::CopyFromDoor(TESForm* apCopy)
{
    DoorCopy* source3 = reinterpret_cast<DoorCopy*>(dynamic_cast<TESObjectDOOR*>(apCopy));
    if (!source3)
        return;
    DoorCopyNode* destination = 0;
    ClearRandomTeleportList();
    DoorCopyNode* node2 = source3->TESDataHandler_GetFactions();
    destination = TESDataHandler_GetFactions();
    while (node2 && !node2->IsEmpty_Class_008256d0())
    {
        destination->AddTail_00905820(node2->GetItem_Class_006815c0());
        if (destination->BSstrcat_00726070())
            destination = destination->BSstrcat_00726070();
        node2 = node2->BSstrcat_00726070();
    }
    flags = source3->flags;
    openSound = source3->GetFormTwo_00407820();
    closeSound = source3->GetRefCount();
    loopSound = source3->bhkWorld_UnMarkForRead();
    TESForm_CopyAllComponents(apCopy);
}

#include <float.h>

struct ActivateVector
{
    float x, y, z;
};
struct ActivateAnimation
{
    void Animation_SpecialIdleFree(int, int);
};
struct ActivateKey
{
    unsigned unk000;
    unsigned unk004;
    unsigned unk008;
    unsigned unk00c;
    unsigned unk010;
    unsigned unk014;
    unsigned unk018;
    unsigned unk01c;
    unsigned unk020;
    unsigned unk024;
    unsigned unk028;
    unsigned unk02c;
    TESFullName name;
};
struct ActivateLock
{
    unsigned unk00;
    ActivateKey* key;
    bool IsLocked();
};
struct ActivateTeleport
{
    void* DoorTeleportData_GetTeleportCell();
    void* GetTeleportWorldSpace();
    int GetPosition_00717e50();
    ActivateVector* TESDataHandler_GetWorldSpaceList();
};
struct ActivateProcess
{
    virtual void Slot0();
    virtual void Slot4();
    virtual void Slot8();
    virtual void Slotc();
    virtual void Slot10();
    virtual void Slot14();
    virtual void Slot18();
    virtual void Slot1c();
    virtual void Slot20();
    virtual void Slot24();
    virtual void Slot28();
    virtual void Slot2c();
    virtual void Slot30();
    virtual void Slot34();
    virtual void Slot38();
    virtual void Slot3c();
    virtual void Slot40();
    virtual void Open(TESObjectREFR*, int, int, int, int, int);
    virtual void Slot48();
    virtual void Slot4c();
    virtual void Slot50();
    virtual void Slot54();
    virtual void Slot58();
    virtual void Slot5c();
    virtual void Slot60();
    virtual void Slot64();
    virtual void Slot68();
    virtual void Slot6c();
    virtual void Slot70();
    virtual void Slot74();
    virtual void Slot78();
    virtual void Slot7c();
    virtual void Slot80();
    virtual void Slot84();
    virtual void Slot88();
    virtual void Slot8c();
    virtual void Slot90();
    virtual void Slot94();
    virtual void Slot98();
    virtual void Slot9c();
    virtual void Slota0();
    virtual void Slota4();
    virtual void Slota8();
    virtual void Slotac();
    virtual void Slotb0();
    virtual void Slotb4();
    virtual void Slotb8();
    virtual void Slotbc();
    virtual void Slotc0();
    virtual void Slotc4();
    virtual void Slotc8();
    virtual void Slotcc();
    virtual void Slotd0();
    virtual void Slotd4();
    virtual void Slotd8();
    virtual void Slotdc();
    virtual void Slote0();
    virtual void Slote4();
    virtual void Slote8();
    virtual void Slotec();
    virtual void Slotf0();
    virtual void Slotf4();
    virtual void Slotf8();
    virtual void Slotfc();
    virtual void Slot100();
    virtual void Slot104();
    virtual void Slot108();
    virtual void Slot10c();
    virtual void Slot110();
    virtual void Slot114();
    virtual void Slot118();
    virtual void Slot11c();
    virtual void Slot120();
    virtual void Slot124();
    virtual void Slot128();
    virtual void Slot12c();
    virtual void Slot130();
    virtual void SetTarget(TESObjectREFR*);
    virtual void Slot138();
    virtual void Slot13c();
    virtual void Slot140();
    virtual void Slot144();
    virtual void Slot148();
    virtual void Slot14c();
    virtual void Slot150();
    virtual void Slot154();
    virtual void Slot158();
    virtual void Slot15c();
    virtual void Slot160();
    virtual void Slot164();
    virtual void Slot168();
    virtual void Slot16c();
    virtual void Slot170();
    virtual void Slot174();
    virtual void Slot178();
    virtual void Slot17c();
    virtual void Slot180();
    virtual void Slot184();
    virtual void Slot188();
    virtual void Slot18c();
    virtual void Slot190();
    virtual void Slot194();
    virtual void Slot198();
    virtual void Slot19c();
    virtual void Slot1a0();
    virtual void Slot1a4();
    virtual void Slot1a8();
    virtual void Slot1ac();
    virtual void Slot1b0();
    virtual void Slot1b4();
    virtual void Slot1b8();
    virtual void Slot1bc();
    virtual void Slot1c0();
    virtual void Slot1c4();
    virtual void Slot1c8();
    virtual void Slot1cc();
    virtual void Slot1d0();
    virtual void Slot1d4();
    virtual void Slot1d8();
    virtual void Slot1dc();
    virtual void Slot1e0();
    virtual void Slot1e4();
    virtual void Slot1e8();
    virtual void Slot1ec();
    virtual void Slot1f0();
    virtual void Slot1f4();
    virtual void Slot1f8();
    virtual void Slot1fc();
    virtual void Slot200();
    virtual void Slot204();
    virtual void Slot208();
    virtual void Slot20c();
    virtual void Slot210();
    virtual void Slot214();
    virtual void Slot218();
    virtual void Slot21c();
    virtual void Slot220();
    virtual void Slot224();
    virtual void Slot228();
    virtual void Slot22c();
    virtual void Slot230();
    virtual void Slot234();
    virtual void Slot238();
    virtual void Slot23c();
    virtual void Slot240();
    virtual void Slot244();
    virtual void Slot248();
    virtual void Slot24c();
    virtual void Slot250();
    virtual void Slot254();
    virtual void Slot258();
    virtual void Slot25c();
    virtual void Slot260();
    virtual void Slot264();
    virtual void Slot268();
    virtual void Slot26c();
    virtual void Slot270();
    virtual void Slot274();
    virtual void Slot278();
    virtual void Slot27c();
    virtual void Slot280();
    virtual void Slot284();
    virtual void Slot288();
    virtual void Slot28c();
    virtual void Slot290();
    virtual void Slot294();
    virtual void Slot298();
    virtual void Slot29c();
    virtual void Slot2a0();
    virtual void Slot2a4();
    virtual void Slot2a8();
    virtual void Slot2ac();
    virtual void Slot2b0();
    virtual void Slot2b4();
    virtual void Slot2b8();
    virtual void Slot2bc();
    virtual void Slot2c0();
    virtual void Slot2c4();
    virtual void Slot2c8();
    virtual void Slot2cc();
    virtual void Slot2d0();
    virtual void Slot2d4();
    virtual void Slot2d8();
    virtual void Slot2dc();
    virtual void Slot2e0();
    virtual void Slot2e4();
    virtual void Slot2e8();
    virtual void Slot2ec();
    virtual void Slot2f0();
    virtual void Slot2f4();
    virtual void Slot2f8();
    virtual void Slot2fc();
    virtual void Slot300();
    virtual void Slot304();
    virtual void Slot308();
    virtual void Slot30c();
    virtual void Slot310();
    virtual void Slot314();
    virtual void Slot318();
    virtual void Slot31c();
    virtual void Slot320();
    virtual void Slot324();
    virtual void Slot328();
    virtual void Slot32c();
    virtual void Slot330();
    virtual void Slot334();
    virtual void Slot338();
    virtual void Slot33c();
    virtual void Slot340();
    virtual void Slot344();
    virtual void Slot348();
    virtual void Slot34c();
    virtual void Slot350();
    virtual void Slot354();
    virtual void Slot358();
    virtual void Slot35c();
    virtual void Slot360();
    virtual void Slot364();
    virtual void Slot368();
    virtual void Slot36c();
    virtual void Slot370();
    virtual void Slot374();
    virtual void Slot378();
    virtual void Slot37c();
    virtual void Slot380();
    virtual void Slot384();
    virtual void Slot388();
    virtual void Slot38c();
    virtual void Slot390();
    virtual void Slot394();
    virtual void Slot398();
    virtual void Slot39c();
    virtual void Slot3a0();
    virtual void Slot3a4();
    virtual void Slot3a8();
    virtual void Slot3ac();
    virtual void Slot3b0();
    virtual void Slot3b4();
    virtual void Slot3b8();
    virtual void Slot3bc();
    virtual void Slot3c0();
    virtual void Slot3c4();
    virtual void Slot3c8();
    virtual void Slot3cc();
    virtual void Slot3d0();
    virtual void Slot3d4();
    virtual void Slot3d8();
    virtual void Slot3dc();
    virtual void Slot3e0();
    virtual void Slot3e4();
    virtual void Slot3e8();
    virtual void Slot3ec();
    virtual void Slot3f0();
    virtual void Slot3f4();
    virtual void Slot3f8();
    virtual void Slot3fc();
    virtual void Slot400();
    virtual void Slot404();
    virtual void Slot408();
    virtual void Slot40c();
    virtual void Slot410();
    virtual void Slot414();
    virtual void Slot418();
    virtual void Slot41c();
    virtual void Slot420();
    virtual void Slot424();
    virtual void Slot428();
    virtual void Slot42c();
    virtual void Slot430();
    virtual void Slot434();
    virtual void Slot438();
    virtual void Slot43c();
    virtual void Slot440();
    virtual void Slot444();
    virtual void Slot448();
    virtual void Slot44c();
    virtual void Slot450();
    virtual void Slot454();
    virtual void Slot458();
    virtual void Slot45c();
    virtual void Slot460();
    virtual void Slot464();
    virtual void Slot468();
    virtual void Slot46c();
    virtual void Slot470();
    virtual void Slot474();
    virtual void Slot478();
    virtual void Slot47c();
    virtual void Slot480();
    virtual void Slot484();
    virtual void Slot488();
    virtual void Slot48c();
    virtual void Slot490();
    virtual void Slot494();
    virtual void Slot498();
    virtual void Slot49c();
    virtual void Slot4a0();
    virtual void Slot4a4();
    virtual void Slot4a8();
    virtual void Slot4ac();
    virtual void Slot4b0();
    virtual void Slot4b4();
    virtual void Slot4b8();
    virtual void Slot4bc();
    virtual void Slot4c0();
    virtual void Slot4c4();
    virtual int Active();
    virtual void Slot4cc();
    virtual void Slot4d0();
    virtual void Slot4d4();
    virtual void Slot4d8();
    virtual void Slot4dc();
    virtual void Slot4e0();
    virtual void Slot4e4();
    virtual void Slot4e8();
    virtual void Slot4ec();
    virtual void Slot4f0();
    virtual void Slot4f4();
    virtual void Slot4f8();
    virtual void Slot4fc();
    virtual void Slot500();
    virtual void Slot504();
    virtual void Slot508();
    virtual void Slot50c();
    virtual void Slot510();
    virtual void Slot514();
    virtual void Slot518();
    virtual void Slot51c();
    virtual void Slot520();
    virtual void Slot524();
    virtual void Slot528();
    virtual void Slot52c();
    virtual void Slot530();
    virtual void Slot534();
    virtual void Slot538();
    virtual void Slot53c();
    virtual void Slot540();
    virtual void Slot544();
    virtual void Slot548();
    virtual void Slot54c();
    virtual void Slot550();
    virtual void Slot554();
    virtual void Slot558();
    virtual void Slot55c();
    virtual void Slot560();
    virtual void Slot564();
    virtual void Slot568();
    virtual void Slot56c();
    virtual void Slot570();
    virtual void Slot574();
    virtual void Slot578();
    virtual void Slot57c();
    virtual void Slot580();
    virtual void Slot584();
    virtual void Slot588();
    virtual void Slot58c();
    virtual void Slot590();
    virtual void Slot594();
    virtual void Slot598();
    virtual void Slot59c();
    virtual void Slot5a0();
    virtual void Slot5a4();
    virtual void Slot5a8();
    virtual void Slot5ac();
    virtual void Slot5b0();
    virtual void Slot5b4();
    virtual void Slot5b8();
    virtual void Slot5bc();
    virtual void Slot5c0();
    virtual void Slot5c4();
    virtual void Slot5c8();
    virtual void Slot5cc();
    virtual void Slot5d0();
    virtual void Slot5d4();
    virtual void Slot5d8();
    virtual void Slot5dc();
    virtual void Slot5e0();
    virtual void Slot5e4();
    virtual void Slot5e8();
    virtual void Slot5ec();
    virtual void Slot5f0();
    virtual void Slot5f4();
    virtual void Slot5f8();
    virtual void Slot5fc();
    virtual void Slot600();
    virtual void Slot604();
    virtual void Slot608();
    virtual void Slot60c();
    virtual int State();
    int GetNext_0045cd60();
    void HighProcess_FadeOut(TESObjectREFR*, TESObjectREFR*, bool);
};
extern "C" ActivateTeleport* GetDoorTeleportData();
extern "C" ActivateLock* GetDoorLockData();
extern "C" ExtraLock* GetDoorExtraLock();
extern "C" bool ActivateDoorReference();
extern "C" bool GetDoorPlayerState();
extern "C" void SetDoorReferencePosition();
extern "C" void SetDoorReferenceRotation();

extern ActivateKey* g_pLockpickItem_011ca268;
struct ActivateDetection
{
    bool IsCellLoaded(void*, int);
};
extern ActivateDetection* g_TES_011dea10;
void DispatchMessageToSink(const char*, int, const char*, int, float, int);
void TESObjectDOOR_LinkRandomTeleportDoors(TESObjectREFR*, TESObjectREFR*);
bool ProcessDoorActivation_00518f00(TESObjectREFR*, TESObjectREFR*, int, int);
void HandleEntryPoint(int, TESObjectREFR*, float*);
void Interface_PlayMenuSound(int);
void Interface_CreateLockPickMenu(TESObjectREFR*, int, int);
void TESIdleManager_SetUsedItem(ActivateKey*);
void TESIdleManager_SetUsedItemActivate(int);
void TESIdleManager_SetUsedItemLevel(int);
int BSsprintf(char*, unsigned, const char*, ...);
void TESObjectREFR_MoveRefToNewSpace(TESObjectREFR*, void*, void*);
void BGSOpenCloseForm_HandleActivate(TESObjectREFR*, TESObjectREFR*, void*);
struct DoorActivation
{
    unsigned unk000;
    unsigned unk004;
    unsigned unk008;
    unsigned unk00c;
    unsigned unk010;
    unsigned unk014;
    unsigned unk018;
    unsigned unk01c;
    unsigned unk020;
    unsigned unk024;
    unsigned unk028;
    unsigned unk02c;
    unsigned unk030;
    unsigned unk034;
    unsigned unk038;
    unsigned unk03c;
    unsigned unk040;
    unsigned unk044;
    unsigned unk048;
    unsigned unk04c;
    unsigned unk050;
    unsigned unk054;
    unsigned unk058;
    unsigned unk05c;
    unsigned unk060;
    unsigned unk064;
    unsigned unk068;
    unsigned unk06c;
    unsigned unk070;
    bool ActivateDoor(TESObjectREFR*, TESObjectREFR*, int, int, int);
    bool IsRandomDoor();
    TESObjectREFR* FindRandomSelection(TESObjectREFR*, TESObjectREFR*);
    TESObjectREFR* GetFormTwo_00407820();
    void QueueDoorTeleport(TESObjectREFR*);
};
// Handles activation of a door reference by an activator: checks teleport/lock state, opens or unlocks the door, plays sounds, and performs teleportation.
// @fnv 0x005180b0
// src: XBOX_RETAIL_PDB 0x005180b0
// pdb: TESObjectDOOR::Activate | TESObjectDOOR.obj | retail, string-set bridge, high
// pdb params: apItemActivated, apActionRef, abIdFlag, apObjecttoGet, aicount
// pdb locals: pLock, eUseItem, pActionActor, pTel, pprocess, pteldoor, bignorelock, blockpick, fdoPunishment, pextralock, panim, pkeymessage, ptelcell, ptelworld, SoundHandle, loc, i, pac
bool DoorActivation::ActivateDoor(TESObjectREFR* apItemActivated, TESObjectREFR* apActionRef, int abIdFlag, int apObjecttoGet, int aicount)
{
    if (!apItemActivated || apItemActivated->IsDisabled_00477ba0())
        return false;
    ActivateTeleport* teleport = ((ActivateTeleport*(__thiscall*)(TESObjectREFR*)) &GetDoorTeleportData)(apItemActivated);
    ActivateLock* lockA = ((ActivateLock*(__thiscall*)(TESObjectREFR*)) &GetDoorLockData)(apItemActivated);
    if (!teleport && IsRandomDoor())
    {
        TESObjectREFR* destination = FindRandomSelection(apItemActivated, apActionRef);
        if (!destination)
        {
            DispatchMessageToSink(sRandomDoorTeleportFailureMessage.String_00403df0(), 0,
                                  "Interface\\Icons\\Message Icons\\glow_message_vaultboy_sad.dds", 0, 2.0f, 0);
            return false;
        }
        TESObjectDOOR_LinkRandomTeleportDoors(apItemActivated, destination);
        teleport = ((ActivateTeleport*(__thiscall*)(TESObjectREFR*)) &GetDoorTeleportData)(apItemActivated);
        if (!teleport)
            return false;
    }
    Actor* actor = dynamic_cast<Actor*>(apActionRef);
    ActivateProcess* process1 = actor ? reinterpret_cast<ActivateProcess*>(actor->BSShaderNoLightingProperty_GetBaseTexture()) : 0;
    unsigned usedKey2;
    if (actor)
    {
        if (reinterpret_cast<ActivateProcess*>(actor->BSShaderNoLightingProperty_GetBaseTexture())->Active() && actor->GetSitSleepState())
            return false;
        if (actor == (TESObjectREFR*)g_thePlayer_011dea3c_2)
            g_thePlayer_011dea3c_2->activationState = 0;
        bool alreadyOpen = ProcessDoorActivation_00518f00(apItemActivated, actor, 1, 1);
        if (lockA && lockA->IsLocked() && !alreadyOpen)
        {
            bool hasSkeleton = false;
            if (actor->IsCharacter())
                hasSkeleton = actor->Actor_HasObjects(reinterpret_cast<TESBoundObject*>(g_pLockpickItem_011ca268), 0, 1, 0, reinterpret_cast<int&>(usedKey2));
            if (lockA->key)
            {
                if (!g_pPendingActivateDoor && !actor->Actor_HasObjects(reinterpret_cast<TESBoundObject*>(lockA->key), 0, 1, 0, reinterpret_cast<int&>(usedKey2)))
                {
                    if (actor == (TESObjectREFR*)g_thePlayer_011dea3c_2)
                    {
                        ExtraLock* statePart1 = ((ExtraLock*(__thiscall*)(TESObjectREFR*)) &GetDoorExtraLock)(apItemActivated);
                        float skillPart1 = 0.0f;
                        HandleEntryPoint(32, (TESObjectREFR*)g_thePlayer_011dea3c_2, &skillPart1);
                        if (statePart1 &&
                            (statePart1->pLock->GetLockLevel(reinterpret_cast<TESObjectREFR*>(apItemActivated)) == 5 || statePart1->pLock->MeetsMinimumLockLevel()))
                        {
                            DispatchMessageToSink(sImpossibleLock.String_00403df0(), 0,
                                                  "Interface\\Icons\\Message Icons\\glow_message_padlock.dds", 0, 2.0f,
                                                  0);
                            Interface_PlayMenuSound(18);
                        }
                        else
                            Interface_CreateLockPickMenu(apItemActivated, 0, 0);
                        return false;
                    }
                    else if (!hasSkeleton)
                        return false;
                    else
                    {
                        ActivateAnimation* animationPart1 = reinterpret_cast<ActivateAnimation*>(actor->GetAnimData());
                        if (animationPart1)
                            animationPart1->Animation_SpecialIdleFree(1, 0);
                        TESIdleManager_SetUsedItem(g_pLockpickItem_011ca268);
                        TESIdleManager_SetUsedItemActivate(1);
                        TESIdleManager_SetUsedItemLevel(1);
                        process1->Open(actor, 0, 2, 1, 0, 1);
                        TESIdleManager_SetUsedItem((ActivateKey*)0);
                        TESIdleManager_SetUsedItemActivate(0);
                        TESIdleManager_SetUsedItemLevel(-1);
                        ExtraLock* statePart2 = ((ExtraLock*(__thiscall*)(TESObjectREFR*)) &GetDoorExtraLock)(apItemActivated);
                        if (statePart2)
                        {
                            statePart2->UnLockDoor();
                            apItemActivated->TESObjectREFR_AddLockChange();
                        }
                    }
                }
                else if (actor == (TESObjectREFR*)g_thePlayer_011dea3c_2 && !g_pPendingActivateDoor)
                {
                    g_pPendingActivateDoor = (TESObjectREFR*)apItemActivated;
                    ExtraLock* statePart3 = ((ExtraLock*(__thiscall*)(TESObjectREFR*)) &GetDoorExtraLock)(apItemActivated);
                    if (statePart3)
                    {
                        statePart3->UnLockDoor();
                        apItemActivated->TESObjectREFR_AddLockChange();
                    }
                    BSAudio::GetSingleton()->GetSoundHandleByEditorID("UILockpickingUnlock", 0x121).Play(false);
                    char message[256];
                    BSsprintf(message, 255, sOpenWithKey.String_00403df0(),
                                 lockA->key->name.GetFullName());
                    DispatchMessageToSink(message, 0, "Interface\\Icons\\Message Icons\\glow_message_key.dds", 0, 2.0f,
                                          0);
                    ((bool(__thiscall*)(TESObjectREFR*, TESObjectREFR*, int, int, int)) &ActivateDoorReference)(g_pPendingActivateDoor, g_thePlayer_011dea3c_2, 0, 0, 1);
                    g_pPendingActivateDoor = 0;
                    return true;
                }
            }
            else
            {
                if (actor == (TESObjectREFR*)g_thePlayer_011dea3c_2)
                {
                    ExtraLock* statePart4 = ((ExtraLock*(__thiscall*)(TESObjectREFR*)) &GetDoorExtraLock)(apItemActivated);
                    float skillPart2_2 = 0.0f;
                    HandleEntryPoint(32, (TESObjectREFR*)g_thePlayer_011dea3c_2, &skillPart2_2);
                    if (statePart4 &&
                        (statePart4->pLock->GetLockLevel(reinterpret_cast<TESObjectREFR*>(apItemActivated)) == 5 || statePart4->pLock->MeetsMinimumLockLevel()))
                    {
                        DispatchMessageToSink(sImpossibleLock.String_00403df0(), 0,
                                              "Interface\\Icons\\Message Icons\\glow_message_padlock.dds", 0, 2.0f, 0);
                        Interface_PlayMenuSound(18);
                    }
                    else
                        Interface_CreateLockPickMenu(apItemActivated, 0, 0);
                    return false;
                }
                else if (!hasSkeleton)
                    return false;
                else
                {
                    ActivateAnimation* animationPart2 = reinterpret_cast<ActivateAnimation*>(actor->GetAnimData());
                    if (animationPart2)
                        animationPart2->Animation_SpecialIdleFree(1, 0);
                    TESIdleManager_SetUsedItem(g_pLockpickItem_011ca268);
                    TESIdleManager_SetUsedItemActivate(1);
                    TESIdleManager_SetUsedItemLevel(1);
                    process1->Open(actor, 0, 2, 1, 0, 1);
                    TESIdleManager_SetUsedItem((ActivateKey*)0);
                    TESIdleManager_SetUsedItemActivate(0);
                    TESIdleManager_SetUsedItemLevel(-1);
                    ExtraLock* statePart5 = ((ExtraLock*(__thiscall*)(TESObjectREFR*)) &GetDoorExtraLock)(apItemActivated);
                    if (statePart5)
                    {
                        statePart5->UnLockDoor();
                        apItemActivated->TESObjectREFR_AddLockChange();
                    }
                }
            }
        }
    }
    if (teleport && actor)
    {
        if (!g_thePlayer_011dea3c_2->IsSleepingOrResting_0094df60() && !process1->GetNext_0045cd60() && process1->State() != 4)
        {
            if (GetFormTwo_00407820() && apItemActivated && apItemActivated->GetNiNode())
            {
                BSSoundHandle sound;
                if (actor == (TESObjectREFR*)g_thePlayer_011dea3c_2)
                    sound = BSAudio::GetSingleton()->BSAudio_GetSoundHandleByNumericID(GetFormTwo_00407820()->GetFormID_0084e3a0_2(), 0x80000121);
                else
                    sound = BSAudio::GetSingleton()->BSAudio_GetSoundHandleByNumericID(GetFormTwo_00407820()->GetFormID_0084e3a0_2(), 0x102u);
                if (actor != (TESObjectREFR*)g_thePlayer_011dea3c_2)
                {
                    NiPoint3 position = *static_cast<const TESObjectREFR*>(apItemActivated)->GetPos();
                    sound.SetPosition(position.x, position.y, position.z);
                }
                sound.Play(0);
                if (actor == (TESObjectREFR*)g_thePlayer_011dea3c_2 && !BSAudio::GetSingleton()->TESRegionData_GetPriority())
                    for (int i = 0; i < 4; ++i)
                        BSAudio::GetSingleton()->Update(false);
            }
            process1->HighProcess_FadeOut(actor, apItemActivated, true);
            if (actor == (TESObjectREFR*)g_thePlayer_011dea3c_2)
                return true;
            else
                return false;
        }
        void* cell = teleport->DoorTeleportData_GetTeleportCell();
        void* world = teleport->GetTeleportWorldSpace();
        reinterpret_cast<ActivateProcess*>(actor->BSShaderNoLightingProperty_GetBaseTexture())->SetTarget(apItemActivated);
        if (actor == (TESObjectREFR*)g_thePlayer_011dea3c_2)
        {
            if (!((bool(__thiscall*)(PlayerCharacter*)) &GetDoorPlayerState)(g_thePlayer_011dea3c_2))
                g_thePlayer_011dea3c_2->lastExteriorDoor = apItemActivated;
            g_thePlayer_011dea3c_2->movingThroughDoor = 1;
            g_thePlayer_011dea3c_2->ProcessAllActions();
            QueueDoorTeleport(apItemActivated);
            g_thePlayer_011dea3c_2->movingThroughDoor = 0;
        }
        else
        {
            ((void(__thiscall*)(TESObjectREFR*, int)) &SetDoorReferencePosition)(apActionRef, teleport->GetPosition_00717e50());
            if (cell && ((ActivateDetection*)g_TES_011dea10)->IsCellLoaded(cell, 0))
            {
                ((void(__thiscall*)(TESObjectREFR*, float)) &SetDoorReferenceRotation)(apActionRef, teleport->TESDataHandler_GetWorldSpaceList()->z);
                apActionRef->TESObjectREFR_SetAngleOnReferenceX(0.0f);
            }
            else
                apActionRef->TESObjectREFR_SetAngleOnReferenceX(FLT_MAX);
            Actor* actorAgain = dynamic_cast<Actor*>(apActionRef);
            if (actorAgain)
                actorAgain->Actor_SetForceUpdateQuest(0);
            TESObjectREFR_MoveRefToNewSpace(apActionRef, cell, world);
        }
    }
    else
    {
        ExtraLock* statePart6 = ((ExtraLock*(__thiscall*)(TESObjectREFR*)) &GetDoorExtraLock)(apItemActivated);
        if (statePart6)
        {
            statePart6->UnLockDoor();
            apItemActivated->TESObjectREFR_AddLockChange();
        }
        BGSOpenCloseForm_HandleActivate(apItemActivated, apActionRef, this ? &unk070 : 0);
    }
    return true;
}

struct CellShell
{
    bool IsInterior();
};

struct FastTravelRequest
{
    TESWorldSpace* m_pContainingWorldspace;
    TESObjectCELL* pCell;
    NiPoint3 kPosition;
    NiPoint3 kRotationBasis;
    bool bFlag20;
    void(__cdecl* pCallback)(void*);
    TESObjectREFR* pRef;
    int unk2C;
    int unk30;
    FastTravelRequest();
};

void __cdecl DoorTeleportFinished(void*);

struct RefShell
{
    TESForm* GetBaseObject();
    TeleportableReference* GetTeleportData();
};


extern "C" void QueueDoorTeleportRequest();
extern bool g_bDoorTeleportFromInterior;

// @fnv 0x00518b70
// pdb: TESObjectDOOR::HandlePlayerTeleport | TESObjectDOOR.obj | debug, object-file run extension, low
// pdb params: apActivatedDoor
// pdb locals: pTel, ptelcell, ptelworld, ploc, poriginalParentCell
void TESObjectDOOR::QueueDoorTeleport(TESObjectREFR* apRef)
{
    if (apRef && ((RefShell*)apRef)->GetBaseObject() == (TESForm*)this)
    {
        TeleportableReference* pTeleport2 = ((RefShell*)apRef)->GetTeleportData();
        if (pTeleport2)
        {
            TESObjectCELL* pDestinationCell = pTeleport2->DoorTeleportData_GetTeleportCell();
            TESWorldSpace* pWorld8 = pTeleport2->GetTeleportWorldspace();
            FastTravelRequest* pRequest = new FastTravelRequest();
            pRequest->kPosition = *pTeleport2->GetPosition();
            pRequest->kRotationBasis = *pTeleport2->GetRotation();
            pRequest->bFlag20 = false;
            pRequest->pCallback = DoorTeleportFinished;
            pRequest->pRef = apRef;
            if (pDestinationCell && ((CellShell*)pDestinationCell)->IsInterior())
                pRequest->pCell = pDestinationCell;
            else
                pRequest->m_pContainingWorldspace = pWorld8;
            ((void(__thiscall*)(PlayerCharacter*, FastTravelRequest*)) &QueueDoorTeleportRequest)(g_thePlayer, pRequest);
            TESObjectCELL* pPlayerCell = reinterpret_cast<TESObjectCELL*>(g_thePlayer->GetParentCell_008d6f30_2());
            g_bDoorTeleportFromInterior = pPlayerCell ? ((CellShell*)pPlayerCell)->IsInterior() : false;
        }
    }
}

namespace fnv_PlaySoundForRef {
struct Proc;
struct Obj;
struct Mid;
struct VObj;
struct Ref;
struct GetFormID_Class_0084e3a0;
struct GlobalObj;
struct Other;

struct Proc
{
    bool GetSeenData();
    void LockAndProcessPerks();
    void TESObjectCELL_ForceLODFadeInLoadedCells();
};

struct GetFormID_Class_0084e3a0
{
    int GetFormID_0084e3a0_2();
};

struct Obj
{
    GetFormID_Class_0084e3a0* GetRefCount();
};

struct Mid
{
    VObj* Modelloader_GetReferencedThis();
};

struct VObj
{
    virtual void tv00();
    virtual void tv01();
    virtual void tv02();
    virtual void tv03();
    virtual void tv04();
    virtual void tv05();
    virtual void tv06();
    virtual void tv07();
    virtual void tv08();
    virtual void tv09();
    virtual void tv10();
    virtual void tv11();
    virtual void tv12();
    virtual void tv13();
    virtual void tv14();
    virtual void tv15();
    virtual void tv16();
    virtual void tv17();
    virtual void tv18();
    virtual void tv19();
    virtual void tv20();
    virtual void tv21();
    virtual void tv22();
    virtual void tv23();
    virtual void tv24();
    virtual void tv25();
    virtual void tv26();
    virtual void tv27();
    virtual void tv28();
    virtual void tv29();
    virtual void tv30();
    virtual void tv31();
    virtual void tv32();
    virtual void tv33();
    virtual void tv34();
    virtual void tv35();
    virtual void tv36();
    virtual void tv37();
    virtual void tv38();
    virtual void tv39();
    virtual void tv40();
    virtual void tv41();
    virtual void tv42();
    virtual void tv43();
    virtual void tv44();
    virtual void tv45();
    virtual void tv46();
    virtual void tv47();
    virtual void tv48();
    virtual void tv49();
    virtual void tv50();
    virtual void tv51();
    virtual void tv52();
    virtual void tv53();
    virtual void tv54();
    virtual void tv55();
    virtual void tv56();
    virtual void tv57();
    virtual void tv58();
    virtual void tv59();
    virtual void tv60();
    virtual void tv61();
    virtual void tv62();
    virtual void tv63();
    virtual void tv64();
    virtual void tv65();
    virtual void tv66();
    virtual void tv67();
    virtual void tv68();
    virtual void tv69();
    virtual void tv70();
    virtual void tv71();
    virtual void tv72();
    virtual void tv73();
    virtual void tv74();
    virtual void tv75();
    virtual void tv76();
    virtual void tv77();
    virtual void tv78();
    virtual void tv79();
    virtual void tv80();
    virtual void tv81();
    virtual void tv82();
    virtual void tv83();
    virtual void tv84();
    virtual void tv85();
    virtual void tv86();
    virtual void tv87();
    virtual void tv88();
    virtual void tv89();
    virtual void tv90();
    virtual void tv91();
    virtual void tv92();
    virtual void tv93();
    virtual void tv94();
    virtual void tv95();
    virtual void tv96();
    virtual void tv97();
    virtual void tv98();
    virtual void tv99();
    virtual void tv100();
    virtual void tv101();
    virtual void tv102();
    virtual void tv103();
    virtual void tv104();
    virtual void tv105();
    virtual void tv106();
    virtual void tv107();
    virtual void tv108();
    virtual void tv109();
    virtual void tv110();
    virtual void tv111();
    virtual void tv112();
    virtual void tv113();
    virtual void tv114();
    virtual void tv115();
    virtual int Gate1d0();
};


struct Ref
{
    Obj* BGSSaveFormBuffer_GetForm();
    Mid* TESObjectREFR_GetTeleport();
};


struct GlobalObj
{
    unsigned char* Bool_00408d60();
};

struct Other
{
    void QueueAutosave();
};

extern GlobalObj bSaveOnTravel;
extern Other* travelSave_011de134;

void __cdecl TESObjectDOOR_PlayerPullFollower();

// Plays sound 0x121 for the given ref when its object and mid object pass checks, then updates the player proc state and notifies travelSave_011de134.
// @fnv 0x00518cf0
// pdb: TESObjectDOOR::DoorTeleportPlayerArrivalCallback | TESObjectDOOR.obj | debug, object-file run extension, low
// pdb params: aiArrivalData
// pdb locals: pdoorref, pnewParentCell, pdoor, SoundHandle
void __cdecl PlaySoundForRef(unsigned int id)
{
    Ref* ref = (Ref*)id;
    if (ref)
    {
        TESObjectDOOR_PlayerPullFollower();
        if (reinterpret_cast<Proc*>(g_thePlayer_011dea3c_2->GetParentCell_008d6f30_2()) && reinterpret_cast<Proc*>(g_thePlayer_011dea3c_2->GetParentCell_008d6f30_2())->GetSeenData())
        {
            reinterpret_cast<Proc*>(g_thePlayer_011dea3c_2->GetParentCell_008d6f30_2())->LockAndProcessPerks();
        }
        Obj* obj = ref->BGSSaveFormBuffer_GetForm();
        if (obj->GetRefCount())
        {
            if (ref->TESObjectREFR_GetTeleport()->Modelloader_GetReferencedThis())
            {
                if (ref->TESObjectREFR_GetTeleport()->Modelloader_GetReferencedThis()->Gate1d0())
                {
                    BSSoundHandle soundHandle =
                        BSAudio::GetSingleton()->BSAudio_GetSoundHandleByNumericID(obj->GetRefCount()->GetFormID_0084e3a0_2(), 0x121);
                    soundHandle.Play(0);
                }
            }
        }
    }
    Proc* tailProc = reinterpret_cast<Proc*>(g_thePlayer_011dea3c_2->GetParentCell_008d6f30_2());
    if (tailProc && !tailProc->GetSeenData())
    {
        tailProc->TESObjectCELL_ForceLODFadeInLoadedCells();
    }
    if (*bSaveOnTravel.Bool_00408d60() && tailProc)
    {
        travelSave_011de134->QueueAutosave();
    }
}
}  // namespace fnv_PlaySoundForRef

void* __cdecl operator new(unsigned int);

struct FollowerExtraData
{
    ExtraFollower* ExtraDataList_GetFollowerExtra();
    void ExtraDataList_RemoveFollower(Actor* actor);
    void ExtraDataList_RemoveFollowerExtra();
};
extern "C" bool CanFollowerUseDoor();
extern "C" void PrepareFollowerForDoor();
struct FollowerListOps
{
    void AddTail_00905820(Actor*& actor);
    void BSSimpleList_VATS_COMMAND_RemoveAll();
};
// pdb: class Calendar, size 0x1c (here 0x1), 7 members
struct Calendar
{
    float GetHour();
};
extern Calendar g_calendar;

// @fnv 0x00519290
// src: XBOX_RETAIL_PDB 0x00519290
// pdb: TESObjectDOOR::PlayerPullFollower | TESObjectDOOR.obj | retail, upstream name already matches, high
// pdb locals: pfollow, plist, pTempList, ptemp, ptarget
void __cdecl TESObjectDOOR_PlayerPullFollower()
{
    ExtraFollower* followers = reinterpret_cast<FollowerExtraData*>(g_thePlayer->TESObjectREFR::BSFile_GetDevice())->ExtraDataList_GetFollowerExtra();
    if (followers)
    {
        BSSimpleList<Actor*>* removed = new BSSimpleList<Actor*>;
        BSSimpleList<Actor*>* source = new BSSimpleList<Actor*>;
        BSSimpleList<Actor*>* current = followers->list;
        while (current && current->GetItem())
        {
            reinterpret_cast<FollowerListOps*>(source)->AddTail_00905820(current->GetItem());
            current = current->GetNext();
        }
        while (source && source->GetItem())
        {
            Actor* actor = source->GetItem();
            if (actor)
            {
                if (!((bool(__thiscall*)(Actor*, PlayerCharacter*)) &CanFollowerUseDoor)(actor, g_thePlayer))
                {
                    removed->AddHead(actor);
                }
                else
                {
                    ((void(__thiscall*)(Actor*)) &PrepareFollowerForDoor)(actor);
                    static_cast<BaseProcess_SetLastTimeProcessed_Class*>(actor->GetProcess())
                        ->BaseProcess_SetLastTimeProcessed(g_calendar.GetHour() - 1.0);
                }
            }
            source = source->GetNext();
        }
        source = removed;
        while (source && source->GetItem())
        {
            Actor* actorToRemove = source->GetItem();
            reinterpret_cast<FollowerExtraData*>(g_thePlayer->TESObjectREFR::BSFile_GetDevice())->ExtraDataList_RemoveFollower(actorToRemove);
            source = source->GetNext();
        }
        reinterpret_cast<FollowerListOps*>(removed)->BSSimpleList_VATS_COMMAND_RemoveAll();
        delete removed;
        if (followers->list->IsEmpty())
        {
            reinterpret_cast<FollowerExtraData*>(g_thePlayer->TESObjectREFR::BSFile_GetDevice())->ExtraDataList_RemoveFollowerExtra();
        }
    }
}
