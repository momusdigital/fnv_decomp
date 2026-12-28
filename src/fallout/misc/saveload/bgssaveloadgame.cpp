// fallout/misc/saveload/bgssaveloadgame.cpp: BGSSaveLoadGame and save/load helpers (59 functions)

// TESFile needs the Windows types before layout_support declares their fallbacks.
#include "../../../../include/QUEUED_SUB_BUFFER_TYPE.h"
#include <windows.h>
#undef GetForm
#undef DeleteForm
#undef LoadString
#include "layout_support.h"
#include "../../../../include/NiTPointerMap.h"
#include "../../../../include/TESWorldSpace.h"
#include "../../../../include/Actor.h"
// TESWorldSpace supplies these shared classes; suppress the legacy header copies.
#define FNV_TESFORM_H
#define FNV_BASEFORMCOMPONENT_H
#include "bgssaveloadgame_decls.h"
#include "../../../../include/BGSLoadGameBuffer.h"
#include "../../../../include/BGSSaveLoadChangesMap.h"
#include "../../../../include/BGSLoadFormBuffer.h"
#include "../../../../include/BGSSaveLoadGame.h"
#include "../../../../include/TESSaveLoadGame.h"
#include "../../../../include/TESFile.h"
#include "../../../../include/TESObjectREFR.h"
#include "../../../../include/NiPoint3.h"
#include "../../../../include/TES.h"
#include "../../../../include/AutoMemContext.h"
#include "../../../../include/BGSSaveGameBuffer.h"
#include "../../../../include/DummyPointerMap.h"
#include "../../../../include/FormChangeMap.h"
#include "../../../../include/IOManager.h"

// @fnv 0x00847570
unsigned char BGSSaveLoadGame::GetLoadState()
{
    return cCurrentMinorVersion;
}
// @fnv 0x00849ce0
// src: XBOX_DEBUG_PDB 0x00849ce0
// pdb: BGSSaveLoadReferencesMap::GetMovedReference | BGSSaveLoadGame.obj | debug, object-file gap fill, medium
// pdb params: aiFormID
bool BGSSaveLoadGame::ContainsReference(unsigned int formID)
{
    return ((NiTPointerMap<unsigned int, TESObjectREFR*>*)this)->GetAt(formID, (TESObjectREFR*&)formID);
}
// @fnv 0x0084a6d0
// src: XBOX_DEBUG_PDB 0x0084a6d0
// pdb: BGSSaveLoadGame::GetChange | BGSSaveLoadGame.obj | debug, call graph, medium
// pdb params: apForm, aiChanges
bool BGSSaveLoadGame::HasFormChangeFlags(TESForm* form, FormChangeMask flags)
{
    return pChangesMap->CheckChangeFlags(form->GetFormID(), flags);
}
// Returns true if changes are allowed and the form is not temporary; otherwise false.
// @fnv 0x0084a740
// src: XBOX_DEBUG_PDB 0x0084a740
// pdb: BGSSaveLoadGame::ShouldRemoveChanges | BGSSaveLoadGame.obj | debug, object-file gap fill, medium
// pdb params: apForm
bool BGSSaveLoadGame::IsFormChanged(TESForm* form)
{
    if (!GetAllowChanges() || form->IsTemporary())
        return false;
    return true;
}
// @fnv 0x0084a780
// pdb: BGSSaveLoadGame::AddChange | BGSSaveLoadGame.obj | retail, object-file run extension, low
// pdb note: debug build links it to BGSSaveLoadGame::RemoveChange
// pdb params: apForm, aiChanges, abForceAdd
void BGSSaveLoadGame::ClearFormChangeFlags(TESForm* form, FormChangeMask flags)
{
    if (!IsFormChanged(form))
        return;
    pChangesMap->RemoveChangeFlags(form->GetFormID(), flags);
}
// @fnv 0x0084a690
// src: XBOX_DEBUG_PDB 0x0084a690
// pdb: BGSSaveLoadGame::AddChange | BGSSaveLoadGame.obj | debug, call graph (shared callers), high
// pdb params: apForm, aiChanges, abForceAdd
void BGSSaveLoadGame::NotifyFormIDChanged(TESForm* apForm, FormChangeMask aiChanges, bool abForceAdd)
{
    if (!ShouldAddChanges(apForm, abForceAdd))
        return;
    pChangesMap->AddChangeFlags(apForm->GetFormID(), aiChanges);
}
// @fnv 0x0084a7c0
// src: XBOX_RETAIL_PDB 0x0084a7c0
// pdb: BGSSaveLoadGame::RemoveChanges | BGSSaveLoadGame.obj | retail, call graph (shared callers), high
// pdb params: apForm
// pdb locals: iformID, pchanges
void BGSSaveLoadGame::RemoveChanges(TESForm* apForm)
{
    struct
    {
        unsigned int formID;
        FormChangeRecord* changes;
    } state;
    state.formID = apForm->GetFormID();
    state.changes = pChangesMap->BGSSaveLoadChangesMap_GetChanges(state.formID);
    if (state.changes && !state.changes->savedFlags.Modelloader_GetReferencedThis())
        pChangesMap->RemoveChanges(state.formID);
}
// @fnv 0x0084a5b0
// src: XBOX_DEBUG_PDB 0x0084a5b0
// pdb: BGSSaveLoadGame::PerformQueuedInitPackageLocations | BGSSaveLoadGame.obj | debug, object-file gap fill, medium
// pdb locals: it, iformID, pactor
void BGSSaveLoadGame::ClearFormChanges()
{
    struct
    {
        unsigned int formID;
        Actor* actor;
        void* pos;
    } state;
    state.pos = ((BGSReconstructFormsInAllFilesMap*)((char*)this + 0x34))->GetFirstPos();
    while (state.pos)
    {
        state.formID = 0;
        state.actor = 0;
        ((BGSReconstructFormsInAllFilesMap*)((char*)this + 0x34))
            ->GetNext(state.pos, (TESFile*&)state.formID, (BGSReconstructFormsInFileMap*&)state.actor);
        if (state.actor->GetProcess())
            state.actor->UpdateActorMovementState(true);
    }
    ((NiTPointerMap<unsigned int, unsigned int>*)((char*)this + 0x34))->RemoveAll();
}
// @fnv 0x0084a620
// src: XBOX_DEBUG_PDB 0x0084a620
// pdb: BGSSaveLoadGame::ShouldAddChanges | BGSSaveLoadGame.obj | debug, call graph (shared callers), high
// pdb params: apForm, abForceAdd
// pdb locals: iformID
bool BGSSaveLoadGame::ShouldAddChanges(TESForm* apForm, bool abForceAdd)
{
    if ((!GetAllowChanges() && !abForceAdd) || apForm->IsTemporary())
        return false;
    unsigned int formID = apForm->GetFormID();
    if (apForm->IsDeleted() && reinterpret_cast<TESDataHandlerSaveLoad*>(g_dataHandler)->FormIDExists(formID))
        return false;
    return true;
}
// @fnv 0x00849b10
// pdb: BGSSaveLoadGame::ShouldAddChanges | BGSSaveLoadGame.obj | retail, object-file run extension, low
// pdb params: apForm, abForceAdd
// pdb locals: iformID
void BGSSaveLoadGame::FormReconstructionMap(TESObjectCELL* cell)
{
    if (BGSSaveLoadGame_GetSaveGameLoading())
        return;
    LoadForm(reinterpret_cast<TESForm*>(cell));
    BGSReconstructFormsInAllFilesMap forms;
    pReferencesMap->LoadCellReferences(cell, &forms);
    SetLoadingMovedRefs_00849c00(true);
    forms.BuildMap();
    SetLoadingMovedRefs_00849c00(false);
    unsigned int iCount = forms.GetCount_00849c80();
    for (unsigned int index = 0; index < iCount; ++index)
    {
        TESForm* form = forms.GetReconstructedForm(index);
        LoadForm(form);
    }
}

struct BGSSaveFormBuffer;
struct SaveLoadFile;
struct blob4
{
    char b[4];
};
struct FormBufferContext
{
    void Save(SaveLoadFile*, unsigned int, struct blob4);
    void Load(SaveLoadFile*);
    void SetBuffer(char*);
    char* GetBufferData();
    BGSLoadFormBuffer* CreateFormBuffer();
    void Initialize(char*, unsigned int, int, unsigned char);
    void Initialize(BGSSaveFormBuffer*);
    int GetFormType();
    int GetSizeType();
    unsigned char GetVersion();
    unsigned int GetSize();
    unsigned int GetFormIdentifier();
    void ReleaseBuffer();
    void ResetReadPosition();
    char* pBuffer;
};
#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 180
typedef char _sizecheck_BGSUnloadedFormBuffer[sizeof(FormBufferContext) == 4 ? 1 : -1];
#endif
#line 181
struct Clear_Class_006665a0 : public FormBufferContext
{
    void Clear();
};

// @fnv 0x006665a0
// src: GUESS 0x006665a0 (confidence: medium)
void Clear_Class_006665a0::Clear()
{
    pBuffer = 0;
}

void* __cdecl memset(void*, int, unsigned int);

// @fnv 0x00847d50
void* __fastcall ClearObject(void* apObject)
{
    memset(apObject, 0, 0x6e);
    return apObject;
}


// @fnv 0x00848ca0
// pdb: BGSSaveLoadGlobalData::InitGlobalData | BGSSaveLoadGame.obj | debug, object-file run extension, low
void BGSSaveLoadGame::SetDeferInitForms(bool abValue)
{
    if (abValue)
        iGlobalFlags |= 2;
    else
        iGlobalFlags &= ~2;
}


// @fnv 0x00848dd0
// src: COMMUNITY 0x00848dd0
bool BGSLoadFormBuffer::GetSkipForm_00848dd0()
{
    return (iFlags & 1) ? true : false;
}

struct TESDataHandler_SetDontRemoveIDs_Class : public TESDataHandler
{
    void TESDataHandler_SetDontRemoveIDs(bool);
};

// @fnv 0x00848df0
// src: COMMUNITY 0x00848df0
void TESDataHandler_SetDontRemoveIDs_Class::TESDataHandler_SetDontRemoveIDs(bool abValue)
{
    *((bool*)((char*)this + 0x621)) = abValue;
}


// @fnv 0x00849540
void BGSSaveLoadGame::SetInitingForms(bool abValue)
{
    if (abValue)
        iGlobalFlags |= 8;
    else
        iGlobalFlags &= ~8;
}

// @fnv 0x00849590
// src: COMMUNITY 0x00849590
bool __fastcall BGSLoadFormBuffer_GetCellChanged(int pObject)
{
    return (*(unsigned int*)(pObject + 0x28) & 0x10) ? true : false;
}

// @fnv 0x008495b0
// src: XBOX_PDB 0x008495b0
void __fastcall IOManager_ForceHighestPriority(char* pThis)
{
    *reinterpret_cast<int*>(pThis + 0x68) = 5;
}


struct SetLoadingMovedRefs_TLSData
{
    char pad[0x294];
    unsigned int uiFlags;
};

static __declspec(thread) SetLoadingMovedRefs_TLSData SetLoadingMovedRefs_00849c00_2;

// @fnv 0x00849c00
// src: COMMUNITY 0x00849c00
void BGSSaveLoadGame::SetLoadingMovedRefs_00849c00(bool abValue)
{
    if (abValue)
        SetLoadingMovedRefs_00849c00_2.uiFlags |= 2;
    else
        SetLoadingMovedRefs_00849c00_2.uiFlags &= ~2;
}


// @fnv 0x00849c80
// src: COMMUNITY 0x00849c80
// pdb: BGSReconstructFormsInAllFilesMap::GetReconstructedCount | BGSSaveLoadGame.obj | debug, object-file run extension, low
unsigned int BGSReconstructFormsInAllFilesMap::GetCount_00849c80()
{
    return ((FormChangeMap*)((char*)this + 0x10))->GetCombinedFlags();
}

struct BGSSaveLoadGame_View
{
    char pad[0x10];
    BGSSaveLoadGame* pGame;
    bool BGSSaveLoadGame_HasReferenceChangedCells(unsigned int aiFormID);
};
// @fnv 0x00849cc0
// src: XBOX_RETAIL_PDB 0x00849cc0
// pdb: BGSSaveLoadGame::HasReferenceChangedCells | BGSSaveLoadGame.obj | retail, upstream name already matches, high
// pdb params: aiFormID
bool BGSSaveLoadGame_View::BGSSaveLoadGame_HasReferenceChangedCells(unsigned int aiFormID)
{
    return pGame->ContainsReference(aiFormID);
}


// Removes the actor's form ID from the pointer map at offset 0x34 of this object.
// @fnv 0x0084a580
// src: XBOX_DEBUG_PDB 0x0084a580
// pdb: BGSSaveLoadGame::CancelInitPackageLocations | BGSSaveLoadGame.obj | debug, call graph, high
// pdb params: apActor
void BGSSaveLoadGame::RemoveActorFromMap(TESObjectREFR* apActor)
{
    reinterpret_cast<NiTPointerMap<unsigned int, void*>*>(reinterpret_cast<char*>(this) + 0x34)
        ->RemoveAt(reinterpret_cast<TESForm*>(apActor)->GetFormID());
}

class NiMatrix3;
class NiQuaternion;
class hkVector4;
namespace fnv_QueueSubBuffer {
struct SaveLoadFile;
struct blob4
{
    char b[4];
};

#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 321
typedef char _sizecheck_BGSLoadGameBuffer[sizeof(BGSLoadGameBuffer) == 16 ? 1 : -1];
typedef char _sizecheck_BGSLoadFormBuffer[sizeof(BGSLoadFormBuffer) == 48 ? 1 : -1];
#endif
#line 323

struct LoadGameSubBufferQueue
{
    void ProcessSubBuffer(QUEUED_SUB_BUFFER_TYPE, BGSLoadFormBuffer*, TESForm*);
};
}  // namespace fnv_QueueSubBuffer

// @fnv 0x0084a810
// src: XBOX_PDB 0x0084a810
// pdb: BGSSaveLoadGame::IsFormIDInUse | BGSSaveLoadGame.obj | retail, object-file run extension, low
// pdb note: debug build links it to BGSSaveLoadGame::QueueSubBuffer
// pdb params: aiFormID
void BGSSaveLoadGame::QueueSubBuffer(int type, BGSLoadFormBuffer* buffer, int form)
{
    (*(fnv_QueueSubBuffer::LoadGameSubBufferQueue**)((char*)this + 0x14))->ProcessSubBuffer((QUEUED_SUB_BUFFER_TYPE)type, buffer, (TESForm*)form);
}


int __fastcall BGSSaveLoadFormInfo_GetFormType(void* pThis);

// @fnv 0x008665b0
// src: COMMUNITY 0x008665b0
// pdb: BGSSaveFormBuffer::GetFormType | BGSUnloadedFormBuffer.obj | debug, object-file run extension, low
unsigned int BGSLoadFormBuffer::GetFormType_008665b0()
{
    return BGSSaveLoadFormInfo_GetFormType((char*)this + 0x1b);
}

void __cdecl Deallocate(void*);
namespace p07 {
struct DtorStandIn
{
    void MenuTopic_Class();
};
struct DelStandIn
{
    void* DeleteSaveLoadHistory_Class(unsigned int flags);
};
// Calls the destructor, frees this when flags has bit 0 set, and returns this.
// @fnv 0x00847450
// src: GUESS 0x00847450 (confidence: low)
// pdb: BGSSaveLoadHistory::~BGSSaveLoadHistory | BGSSaveLoadHistory.obj | retail, call graph, low
// pdb note: debug build links it to BGSSaveLoadHistory::`scalar deleting destructor'
void* DelStandIn::DeleteSaveLoadHistory_Class(unsigned int flags)
{
    ((DtorStandIn*)this)->MenuTopic_Class();
    if (flags & 1)
        Deallocate(this);
    return this;
}
}

class BSFile;
class NiMatrix3;
class NiQuaternion;
class hkVector4;
namespace fnv_CheckInitialData {
struct blob4
{
    char b[4];
};
struct SaveLoadFile
{
    unsigned int Read(void*, unsigned int);
    unsigned int Write(void*, unsigned int);
    bool Open();
    unsigned int GetFilePosition();
    unsigned int GetFileSize();
    void SetFilePosition(int);
    void SeekCurrent(int);
    char* GetFileName();
    static SaveLoadFile* CreateFileA(char*, bool, unsigned int);
    void SetSaveFileName(char*);
    char* GetSaveFileName();
    BSFile* QFile();
    unsigned int GetSimulatedFileSize();
    void* __vecDelDtor(unsigned int);
    char m_cFileName[260];
    BSFile* pFile;
    unsigned int m_uiBufferSize;
    unsigned int m_uiFilePosition;
};
#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 404
typedef char _sizecheck_BGSSaveLoadFile[sizeof(SaveLoadFile) == 272 ? 1 : -1];
#endif
#line 405

#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 406
typedef char _sizecheck_BGSLoadGameBuffer[sizeof(BGSLoadGameBuffer) == 16 ? 1 : -1];
typedef char _sizecheck_BGSLoadFormBuffer[sizeof(BGSLoadFormBuffer) == 48 ? 1 : -1];
#endif
#line 408
struct FormIDConverter
{
    void Clear();
    unsigned int RegisterFormID(unsigned int);
    unsigned int GetFormID(unsigned int);
    unsigned int ConvertFormID(unsigned int);
    unsigned int ReverseConvertFormID(unsigned int);
    void Save(SaveLoadFile*);
    void Load(SaveLoadFile*);
    void* __vecDelDtor(unsigned int);
    char m_kSourceToTargetFormIDMap[16];
    char m_kTargetToSourceFormIDMap[16];
    unsigned int m_uiFormIDCount;
};
typedef char _sizecheck_BGSSaveLoadFormIDMap[sizeof(FormIDConverter) == 36 ? 1 : -1];


struct ChangeFlagsT
{
    unsigned int iFlags;
    ChangeFlagsT(int flags);
    unsigned int Modelloader_GetReferencedThis();
    static ChangeFlagsT HasFormChanged(FormChangeMask oldFlags, FormChangeMask newFlags, int formType, bool forced);
};
struct FormBufferContext
{
    void* pData;
    FormBufferContext();
    void* Modelloader_GetReferencedThis();
    void* BGSUnloadedFormBuffer_GetAdvancedBuffer();
};
// The classifier at 0x0084e730 is also bound as a free function by TESObjectREFR; it needs no object.
int __cdecl DetermineInitialDataType(unsigned int formID, int formType, FormChangeMask changeFlags);
struct ReferencePlacementData
{
    unsigned int iLocationFormID;
    unsigned int iBaseFormID;
    unsigned int iUnk08;
    int m_iGridPositionX;
    int m_iGridCoordinateY;
    NiPoint3 kTargetPoint;
    NiPoint3 kAngle;
    unsigned char cFlags;
    ReferencePlacementData();
    bool GetLocationCellAndWorld(TESObjectCELL*& arpCell, TESWorldSpace*& arpWorld);
    void ReferenceInitialData_GetOriginalLocationCellAndWorld(TESObjectCELL*& arpCell, TESWorldSpace*& arpWorld);
};
struct TESFormH
{
    int GetFormType();
};
struct TESObjectCELLH
{
    bool IsInterior();
    void RemoveReference(TESObjectREFR* ref);
};


extern TES* g_TES;
extern TESObjectREFR* g_thePlayer;
// The legacy flag constructor must build directly in the argument slot.
// The shared buffer declares only the FormChangeMask overload.
struct LoadFormBufferLegacyFlags
{
    void SetChangeFlags(ChangeFlagsT flags);
};
// Buffer-returning access is not declared by the shared changes map.
struct SaveLoadChangesMapBufferAccess : BGSSaveLoadChangesMap
{
    FormBufferContext BGSSaveLoadChangesMap_GetChangeBuffer(unsigned int formID);
};
struct ReferencesMapH
{
    void ForwardToMember(unsigned int locationID, unsigned int formID);
    void SetAtKey(unsigned int formID);
    void BGSSaveLoadReferencesMap_AddReference(unsigned int aiWorldSpaceID, unsigned int formID, NiPoint3* arReferenceLocation);
};
struct ReconstructFormsH
{
    void BGSReconstructFormsInAllFilesMap_AddReference(TESObjectCELL* apParentCell, unsigned int aiRefID, bool aiFlags);
    void AddReference_008438b0(TESWorldSpace* apWorldSpace, int aiCellX, int aiCellY, unsigned int aiRefID, bool aiFlags);
};
unsigned int __cdecl BGSSaveLoadInitialData_LoadInitialDataStruct_0(SaveLoadFile* file, int type, ReferencePlacementData* data);
TESForm* __cdecl BGSSaveLoadInitialData_CreateReference(unsigned int aiFormID, ReferencePlacementData* apReferenceInitialData, TESForm* apPreExistingForm);
int __cdecl BGSSaveLoadInitialData_LoadInitialDataStruct(void* apBuffer, int aeType, ReferencePlacementData* apInitialDataBuffer);
void __cdecl LogWarning(const char* format, ...);

}  // namespace fnv_CheckInitialData

// @fnv 0x00849d00
// src: XBOX_RETAIL_PDB 0x00849d00
// pdb: BGSSaveLoadGame::CheckInitialData | BGSSaveLoadGame.obj | retail, string-set bridge, high
// pdb params: apFile, apLoadGameBuffer, apOldFormIDMap
// pdb locals: idataSizeLoaded, eformType, ioldChangeFlags, iformID, ichangeFlags, pform, einitialDataType, pcell, refData, pref, pworld, bclearForm, iunrevertibleChanges, eoldInitialDataType, unloadedFormBuffer, pcurrentFormIDMap, pspace, loc, angle, bdeleteRef
unsigned int BGSSaveLoadGame::CheckInitialData(::SaveLoadFile* apFile, BGSLoadFormBuffer* apLoadGameBuffer,
                                               ::FormIDConverter* apOldFormIDMap)
{
    using namespace fnv_CheckInitialData;
    unsigned int idataSizeLoaded = 0;
    int eformType = apLoadGameBuffer->GetFormType_008665b0();
    FormChangeMask ichangeFlags = apLoadGameBuffer->GetChangeFlags();
    FormChangeMask ioldChangeFlags = apLoadGameBuffer->GetOldChangeFlags();
    unsigned int iformID = apLoadGameBuffer->TESMain_GetThread();
    TESForm* pform = apLoadGameBuffer->GetForm();
    int einitialDataType = DetermineInitialDataType(iformID, eformType, ichangeFlags);
    if (einitialDataType == 5 || einitialDataType == 6)
    {
        TESObjectCELL* pcell;
        ReferencePlacementData refData;
        idataSizeLoaded = BGSSaveLoadInitialData_LoadInitialDataStruct_0((fnv_CheckInitialData::SaveLoadFile*)apFile, einitialDataType, &refData);
        TESObjectREFR* pref = 0;
        if (pform)
        {
            bool bclearForm = false;
            if (!((TESObjectREFR*)pform)->GetIsReference())
            {
                if (einitialDataType == 5)
                    bclearForm = true;
            }
            else
            {
                pref = (TESObjectREFR*)pform;
                if (einitialDataType == 5 && reinterpret_cast<TESForm*>(pref->GetObjectReference())->GetFormID() != refData.iBaseFormID)
                    bclearForm = true;
            }
            if (bclearForm)
            {
                ClearForm(pform);
                apLoadGameBuffer->SetForm(0);
                ((LoadFormBufferLegacyFlags*)apLoadGameBuffer)->SetChangeFlags(0);
                pform = 0;
                pref = 0;
            }
        }
        pcell = 0;
        TESWorldSpace* pworld = 0;
        refData.GetLocationCellAndWorld(pcell, pworld);
        if ((pcell && g_TES->IsCellBuffered(pcell, false)) || (refData.cFlags & 2))
        {
            if (einitialDataType == 5)
            {
                if (pform)
                {
                    ChangeFlagsT iunrevertibleChanges =
                        ChangeFlagsT::HasFormChanged(ioldChangeFlags, ichangeFlags, eformType, true);
                    if (iunrevertibleChanges.Modelloader_GetReferencedThis())
                    {
                        DeleteForm(pform);
                        pform = 0;
                        ((LoadFormBufferLegacyFlags*)apLoadGameBuffer)->SetChangeFlags(0);
                    }
                }
                pform = BGSSaveLoadInitialData_CreateReference(iformID, &refData, pform);
                if (pform)
                    apLoadGameBuffer->SetForm(pform);
                else
                    apLoadGameBuffer->SetSkipForm_00848d90(true);
            }
            else if (einitialDataType == 6 && !pform)
            {
                refData.ReferenceInitialData_GetOriginalLocationCellAndWorld(pcell, pworld);
                if (pcell)
                    (*(ReconstructFormsH**)((char*)this + 0x20))->BGSReconstructFormsInAllFilesMap_AddReference(pcell, iformID, false);
                else
                    (*(ReconstructFormsH**)((char*)this + 0x20))
                        ->AddReference_008438b0(pworld, refData.m_iGridPositionX, refData.m_iGridCoordinateY, iformID, false);
                apLoadGameBuffer->CombineFlags(true);
                apLoadGameBuffer->SetFormPending(true);
            }
        }
        else if (!pref || (!pref->GetReferencePersistence() && pref != g_thePlayer))
        {
            if (pcell && ((TESObjectCELLH*)pcell)->IsInterior())
            {
                ((ReferencesMapH*)pReferencesMap)->ForwardToMember(refData.iLocationFormID, iformID);
                if (einitialDataType == 6)
                    ((ReferencesMapH*)pReferencesMap)->SetAtKey(iformID);
            }
            else if (pworld)
            {
                ((ReferencesMapH*)pReferencesMap)
                    ->BGSSaveLoadReferencesMap_AddReference(refData.iLocationFormID, iformID, &refData.kTargetPoint);
                if (einitialDataType == 6)
                    ((ReferencesMapH*)pReferencesMap)->SetAtKey(iformID);
            }
            else
            {
                LogWarning(
                    "CELLS: Worldspace or Cell %08X could not be found while loading a %s reference.  Its loading will be skipped.",
                    refData.iLocationFormID, einitialDataType == 5 ? "created" : "moved");
                apLoadGameBuffer->SetSkipForm_00848d90(true);
            }
            if (pref)
            {
                if (pref->GetParentCell())
                    ((TESObjectCELLH*)pref->GetParentCell())->RemoveReference(pref);
                DeleteForm(pform);
                pform = 0;
                apLoadGameBuffer->SetForm(0);
            }
        }
    }
    else
    {
        int eoldInitialDataType =
            DetermineInitialDataType(iformID, eformType, ioldChangeFlags);
        if (eoldInitialDataType == 6)
        {
            if (!pform)
            {
                fnv_CheckInitialData::FormBufferContext unloadedFormBuffer = ((SaveLoadChangesMapBufferAccess*)pChangesMap)->BGSSaveLoadChangesMap_GetChangeBuffer(iformID);
                if (unloadedFormBuffer.Modelloader_GetReferencedThis())
                {
                    ::FormIDConverter* pcurrentFormIDMap = (::FormIDConverter*)pFormIDMap;
                    pFormIDMap = (BGSSaveLoadFormIDMap*)apOldFormIDMap;
                    ReferencePlacementData refData;
                    BGSSaveLoadInitialData_LoadInitialDataStruct(unloadedFormBuffer.BGSUnloadedFormBuffer_GetAdvancedBuffer(), eoldInitialDataType, &refData);
                    TESObjectCELL* pcell = 0;
                    TESWorldSpace* pworld = 0;
                    refData.ReferenceInitialData_GetOriginalLocationCellAndWorld(pcell, pworld);
                    if (pcell && g_TES->IsCellBuffered(pcell, false))
                    {
                        (*(ReconstructFormsH**)((char*)this + 0x20))->BGSReconstructFormsInAllFilesMap_AddReference(pcell, iformID, false);
                        apLoadGameBuffer->CombineFlags(true);
                        apLoadGameBuffer->SetFormPending(true);
                    }
                    pFormIDMap = (BGSSaveLoadFormIDMap*)pcurrentFormIDMap;
                }
            }
            else if (((TESObjectREFR*)pform)->GetIsReference())
            {
                TESObjectREFR* pref = (TESObjectREFR*)pform;
                if (!pref->GetReferencePersistence())
                {
                    TESForm* pspace = 0;
                    NiPoint3 loc = NiPoint3::ZERO;
                    NiPoint3 angle = NiPoint3::ZERO;
                    bool bdeleteRef = false;
                    if (!pref->GetStartingPosition(&loc, &angle, &pspace, 0))
                    {
                        bdeleteRef = true;
                    }
                    else
                    {
                        TESObjectCELL* pcell = 0;
                        if (((TESFormH*)pspace)->GetFormType() == 0x41)
                        {
                            TESWorldSpace* pworld = (TESWorldSpace*)pspace;
                            pcell = pworld->GetCellByWorldPosition(loc);
                        }
                        else
                        {
                            pcell = (TESObjectCELL*)pspace;
                        }
                        if (!pcell || !g_TES->IsCellBuffered(pcell, false))
                            bdeleteRef = true;
                    }
                    if (bdeleteRef)
                    {
                        DeleteForm(pform);
                        apLoadGameBuffer->SetForm(0);
                        ((LoadFormBufferLegacyFlags*)apLoadGameBuffer)->SetChangeFlags(0);
                        pform = 0;
                    }
                }
            }
        }
    }
    return idataSizeLoaded;
}


// @fnv 0x00847d00
void BGSSaveLoadGame::SetSaveGameSaving(bool set)
{
    if (set)
        iGlobalFlags |= 4;
    else
        iGlobalFlags &= ~4;
}


// Sets or clears bit 0 of iFlags according to value.
// @fnv 0x00848d90
// src: COMMUNITY 0x00848d90
// pdb: BGSLoadFormBuffer::GetFormType | BGSSaveLoadGame.obj | debug, call graph (shared callers), low
void __thiscall BGSLoadFormBuffer::SetSkipForm_00848d90(bool abSet)
{
    if (abSet)
        iFlags |= 1;
    else
        iFlags &= ~1;
}

void* __cdecl operator new(unsigned int);
// The shared game has no ordinary destructor declaration. This API-only view
// preserves its destruction calls without duplicating the game layout.
struct SaveLoadGameMemberDestruction
{
    void DestroyMembers();
    void* Delete(unsigned int flags);
};

extern BGSSaveLoadGame* g_BGSSaveLoadGame;
void __cdecl BGSSaveLoadFormInfo_InitSaveGameFormTypes();


// Allocates a new BGSSaveLoadGame instance, stores it in g_BGSSaveLoadGame, then calls InitSaveGameFormTypes.
// @fnv 0x00847480
// src: XBOX_RETAIL_PDB 0x00847480
// pdb: BGSSaveLoadGame::Create | BGSSaveLoadGame.obj | retail, upstream name already matches, high
void BGSSaveLoadGame::Create()
{
    g_BGSSaveLoadGame = new BGSSaveLoadGame;
    BGSSaveLoadFormInfo_InitSaveGameFormTypes();
}

extern BGSSaveLoadGame* g_BGSSaveLoadGame;


// Calls Delete(1) on g_BGSSaveLoadGame if set, then clears g_BGSSaveLoadGame to null.
// @fnv 0x00847500
// src: XBOX_RETAIL_PDB 0x00847500
// pdb: BGSSaveLoadGame::Destroy | BGSSaveLoadGame.obj | retail, upstream name already matches, high
void BGSSaveLoadGame::Destroy()
{
    BGSSaveLoadGame* local2 = g_BGSSaveLoadGame;
    BGSSaveLoadGame* local_c = local2;
    BGSSaveLoadGame* local_4;
    if (local_c)
    {
        local_4 = (BGSSaveLoadGame*)((SaveLoadGameMemberDestruction*)local_c)->Delete(1);
    }
    else
    {
        local_4 = 0;
    }
    g_BGSSaveLoadGame = 0;
}


// File-list helpers are absent from the shared API; this extension adds no layout.
class SaveLoadGameFileLists : public BGSSaveLoadGame
{
public:
    void SaveCompiledFileList(void*);
    bool BGSSaveLoadGame_LoadPluginList(void*);
};

// @fnv 0x00847590
// pdb: BGSSaveLoadGame::SavePluginList | BGSSaveLoadGame.obj | retail, object-file run extension, low
// pdb params: apFile
// pdb locals: saveBuffer, apSaveGameBuffer, ccount, i, pfileName, pfile
void SaveLoadGameFileLists::SaveCompiledFileList(void* apFile)
{
    BGSSaveGameBuffer buffer;
    BGSSaveGameBuffer* pbuffer = &buffer;
    unsigned char ucFileCount = reinterpret_cast<TESDataHandlerSaveLoad*>(g_dataHandler)->GetCompiledFileCount();
    pbuffer->SaveData(&ucFileCount, 1, 0);
    for (unsigned int i = 0; i < ucFileCount; ++i)
    {
        TESFile* pFile = reinterpret_cast<TESDataHandlerSaveLoad*>(g_dataHandler)->GetCompiledFileByIndex(i);
        const char* pFileName = pFile->GetName();
        pbuffer->SaveString(pFileName, 0);
    }
    buffer.BGSSaveGameBuffer_Save(apFile);
}


struct FormChangeMapElements
{
    TESForm* GetElementAt(unsigned int);
};

// @fnv 0x00849ca0
// src: GUESS 0x00849ca0 (confidence: medium)
// pdb: BGSReconstructFormsInAllFilesMap::GetReconstructedForm | BGSSaveLoadGame.obj | debug, object-file run extension, low
// pdb params: aiIndex
TESForm* BGSReconstructFormsInAllFilesMap::GetReconstructedForm(unsigned int state)
{
    return ((FormChangeMapElements*)((char*)this + 0x10))->GetElementAt(state);
}

extern TESSaveLoadGame* g_TESSaveLoadGame;
// @fnv 0x0049ab00
// src: XBOX_DEBUG_PDB 0x0049ab00
// pdb: Animation::LoadAnimation | Animation.obj | debug, call graph, high
// pdb params: apRef, apAnimation
// pdb locals: isize
void __cdecl Animation_LoadAnimation(void* apData)
{
    unsigned short s;
    g_TESSaveLoadGame->ReadTypedData(&s, 2);
    if (s)
        g_TESSaveLoadGame->TESSaveLoadGame_QueueAnimationLoad(apData, s);
}

void _Deallocate(void*);
// Calls DestroyMembers on this, frees this with _Deallocate when flags has bit 1 set, and returns this.
// @fnv 0x00847540
// pdb: BGSSaveLoadGame::`scalar deleting destructor' | BGSSaveLoadGame.obj | debug, object-file run extension, low
void* SaveLoadGameMemberDestruction::Delete(unsigned int flags)
{
    DestroyMembers();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

struct CF845
{
    int field0;
    CF845(int);
    CF845 BGSChangeFlags_GetDifference(int);
};
// @fnv 0x00847cd0
// src: XBOX_DEBUG_PDB 0x00847cd0
// pdb: BGSChangeFlags::GetDifference | BGSSaveLoadGame.obj | debug, upstream name already matches, high
// pdb params: aiFlags
CF845 CF845::BGSChangeFlags_GetDifference(int aiFlags)
{
    return CF845(~aiFlags & field0);
}

struct BGSCellNumericIDArrayMap
{
    void GetOrCreateEntryAdd(int, int);
};
struct BGSSaveLoadReferencesMap_View
{
    int _pad[4];
    BGSCellNumericIDArrayMap _m;
    void ForwardToMember(int, int);
};
// Calls GetOrCreateEntryAdd on the member _m, forwarding both integer arguments.
// @fnv 0x00849a70
// src: XBOX_DEBUG_PDB 0x00849a70
// pdb: BGSSaveLoadReferencesMap::AddReference | BGSSaveLoadGame.obj | debug, object-file gap fill, medium
// pdb params: aiCellID, aiReferenceID
void BGSSaveLoadReferencesMap_View::ForwardToMember(int aiFirst, int aiSecond)
{
    _m.GetOrCreateEntryAdd(aiFirst, aiSecond);
}

// If the changes map is set, checks whether it records a change for the form's FormID with the given value; otherwise returns false.
// @fnv 0x0084a700
// src: XBOX_DEBUG_PDB 0x0084a700
// pdb: BGSSaveLoadGame::GetOldChange | BGSSaveLoadGame.obj | debug, upstream name already matches, high
// pdb params: apForm, aiChanges
bool BGSSaveLoadGame::GetOldChange(TESForm* apForm, FormChangeMask aiChanges)
{
    if (pOldChangesMap != 0)
        return pOldChangesMap->CheckChangeFlags(apForm->GetFormID(), aiChanges);
    return 0;
}

namespace fnv_RevertAllChanges {
void __cdecl BGSSaveLoadHistory_Destroy(unsigned char);
}  // namespace fnv_RevertAllChanges

// @fnv 0x0084a840
// src: XBOX_RETAIL_PDB 0x0084a840
// pdb: BGSSaveLoadGame::RevertAllChanges | BGSSaveLoadGame.obj | retail, call graph, high
void BGSSaveLoadGame::RevertAllChanges()
{
    SetDeferInitForms(true);
    fnv_RevertAllChanges::BGSSaveLoadHistory_Destroy(1);
    RevertCurrentChanges(0, 0);
    ClearFormChanges();
    SetDeferInitForms(false);
}


void* __cdecl _GetFormByNumericID(unsigned int);
// Resolves the form for the given numeric ID and forwards it to ClearForm on this object.
// @fnv 0x0084a9c0
// src: XBOX_RETAIL_PDB 0x0084a9c0
// pdb: BGSSaveLoadGame::ClearFormID | BGSSaveLoadGame.obj | retail, upstream name already matches, high
// pdb params: aiFormID
void BGSSaveLoadGame::ClearFormID(unsigned int aiFormID)
{
    ClearForm((TESForm*)_GetFormByNumericID(aiFormID));
}

struct FormDeletionInterface
{
    virtual int v0();
    virtual int v1();
    virtual int v2();
    virtual int v3();
    virtual int Delete(int);
};

// Deletes the passed form if it is non-null.
// @fnv 0x0084a9f0
// src: XBOX_DEBUG_PDB 0x0084a9f0
// pdb: BGSSaveLoadGame::DeleteForm | BGSSaveLoadGame.obj | debug, upstream name already matches, high
// pdb params: apForm
// pdb locals: eformType
void BGSSaveLoadGame::DeleteForm(TESForm* apForm)
{
    FormDeletionInterface* b = (FormDeletionInterface*)apForm;
    FormDeletionInterface* a = b;
    a ? a->Delete(1) : 0;
}

struct SaveLoadChangeHistory
{
    void AddNoteWithArguments(char const*, char*);
};
// @fnv 0x0084ab00
// src: XBOX_DEBUG_PDB 0x0084ab00
// pdb: BGSSaveLoadGame::SaveGameWarningFunction | BGSSaveLoadGame.obj | debug, upstream name already matches, high
// pdb params: apText, aList
void BGSSaveLoadGame::SaveGameWarningFunction(const char* apText, char* aList)
{
    ((SaveLoadChangeHistory*)pHistory)->AddNoteWithArguments(apText, aList);
}

struct NiTMapBase_DFALL_NiTMapItem___int64_int___int64_int_View
{
    virtual ~NiTMapBase_DFALL_NiTMapItem___int64_int___int64_int_View();
};
struct NiTMapBase_DFALL_NiTMapItem___int64_int___int64_int : public NiTMapBase_DFALL_NiTMapItem___int64_int___int64_int_View
{
    virtual ~NiTMapBase_DFALL_NiTMapItem___int64_int___int64_int();
};
// Destructor that clears all entries from the object's pointer map via RemoveAll.
// @fnv 0x0084b9c0
// src: XBOX_DEBUG_PDB 0x0084b9c0
// pdb: NiTMap<__int64,int>::~NiTMap<__int64,int> | BGSSaveLoadGame.obj | debug, call graph, high
NiTMapBase_DFALL_NiTMapItem___int64_int___int64_int::~NiTMapBase_DFALL_NiTMapItem___int64_int___int64_int()
{
    ((NiTPointerMap<unsigned int, unsigned int>*)this)->RemoveAll();
}

// The shared changes map does not declare this identity-key helper.
struct SaveLoadChangesMapKeyAccess : BGSSaveLoadChangesMap
{
    void SetAtKey(unsigned int key);
};

// @fnv 0x00849a50
// src: XBOX_DEBUG_PDB 0x00849a50
// pdb: BGSSaveLoadReferencesMap::AddMovedReference | BGSSaveLoadGame.obj | debug, object-file gap fill, medium
// pdb params: aiFormID
void SaveLoadChangesMapKeyAccess::SetAtKey(unsigned int key)
{
    ((NiTPointerMap<unsigned int, FormChangeRecord*>*)this)->SetAt(key, (FormChangeRecord*)key);
}


// @fnv 0x0084a360
void BGSLoadFormBuffer::SetFormPending(bool abSet)
{
    if (abSet)
        iFlags |= 2;
    else
        iFlags &= ~2;
}

void __cdecl SaveGameWarning_00845cc0(const char*, ...);
// @fnv 0x0084aa30
// src: XBOX_RETAIL_PDB 0x0084aa30
// pdb: BGSSaveLoadGame::AddChangedFormID | BGSSaveLoadGame.obj | retail, string-set bridge, high
// pdb params: aiOldFormID, aiNewFormID
// pdb locals: itempID
void BGSSaveLoadGame::AddChangedFormID(unsigned int aiOldFormID, unsigned int aiNewFormID)
{
    unsigned int uiExistingFormID = 0;
    if (((DummyPointerMap*)pChangedFormIDMap)->GetAt(aiOldFormID, uiExistingFormID))
        SaveGameWarning_00845cc0(
            "FORMS: Trying to set new form ID %08X for old form ID %08X, but already in map with value %08X",
            aiNewFormID, aiOldFormID, uiExistingFormID);
    ((DummyPointerMap*)pChangedFormIDMap)->SetAt(aiOldFormID, aiNewFormID);
}


struct UnloadFlags
{
    unsigned int flags;
    UnloadFlags(unsigned int auiFlags);
    unsigned int Modelloader_GetReferencedThis() const;
    UnloadFlags BGSChangeFlags_GetDifference(unsigned int aiFlags);
};

struct UnloadFormBuffer
{
    void* vtbl;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    int unk20;
    UnloadFormBuffer();
    ~UnloadFormBuffer();
    void InitFormEntry(unsigned int auiFormID, UnloadFlags aFlags, int aiFormType, int aiVersion);
    void SetSpeakerIdle(TESForm* apForm);
    UnloadFlags GetChangeFlags_00428110();
};

struct UnloadChangeData
{
    UnloadFlags flags;
    void InitFromInput(UnloadFormBuffer* apBuffer);
    unsigned int Modelloader_GetReferencedThis() const;
};

struct UnloadChanges
{
    UnloadFlags flags;
    UnloadChangeData data;
};


struct UnloadRefsMap
{
    void ForwardToMember(unsigned int auiCellID, unsigned int auiFormID);
    void SetAtKey(unsigned int auiFormID);
    void BGSSaveLoadReferencesMap_AddReference(unsigned int aiWorldSpaceID, unsigned int auiFormID, const NiPoint3& arReferenceLocation);
};

struct UnloadManager
{
    int GetConstant27();
};
extern UnloadManager* travelSave_011de134;

bool __fastcall TESDataHandler_GetClearingData(TESDataHandler*);
void __cdecl SaveGameWarning(const char*, ...);
int __fastcall FNV_GetFormType(TESForm*);
int __cdecl BGSSaveLoadInitialData_SaveInitialData(UnloadFormBuffer*, TESForm*, UnloadFlags);
TESWorldSpace* __fastcall TESObjectREFR_GetWorldSpace(TESObjectREFR*);
bool __fastcall GetSeenData(TESObjectCELL*);

// The shared UnloadForm takes int; this unit needs its original bool ABI.
struct SaveLoadGameUnloading : public BGSSaveLoadGame
{
    void BGSSaveLoadGame_UnloadForm(TESForm* apForm, bool abUnloadWhileLoadingSaveGame);
};

// Unloads a form into an UnloadFormBuffer, updates its change data, and records reference cell/worldspace info for reference forms.
// @fnv 0x00849730
// src: XBOX_RETAIL_PDB 0x00849730
// pdb: BGSSaveLoadGame::UnloadForm | BGSSaveLoadGame.obj | retail, unique string literal, high
// pdb params: apForm, abUnloadWhileLoadingSaveGame
// pdb locals: iformID, tempMemContext, tempAutoEvent, pchanges, saveFormBuffer, iremovedFlags, einitialDataType, pcell, pref, pworld
void SaveLoadGameUnloading::BGSSaveLoadGame_UnloadForm(TESForm* apForm, bool abUnloadWhileLoadingSaveGame)
{
    AutoMemContext m_uiMemoryContext(
        MEM_CONTEXT_MEM_CONTEXT_SAVELOAD, true,
        "D:\\_Fallout3\\Platforms\\Common\\Code\\Fallout\\Misc\\SaveLoad\\BGSSaveLoadGame.cpp", 894);
    if (BGSSaveLoadGame_GetSaveGameLoading() && !abUnloadWhileLoadingSaveGame)
        return;
    if (TESDataHandler_GetClearingData(g_dataHandler))
        return;
    if (!ShouldUnloadForm(apForm))
        return;

    unsigned int auiFormId = apForm->GetFormID();
    UnloadChanges* changes = (UnloadChanges*)pChangesMap->BGSSaveLoadChangesMap_GetChanges(auiFormId);
    if (changes)
    {
        if (changes->data.Modelloader_GetReferencedThis())
        {
            SaveGameWarning(
                "FORMS: Form '%s' (%08X) is unloading, but it already has a buffer.  This unload will be skipped.",
                apForm->GetName(), auiFormId);
            return;
        }

        UnloadFormBuffer buffer;
        buffer.InitFormEntry(auiFormId, changes->flags, FNV_GetFormType(apForm), travelSave_011de134->GetConstant27());
        buffer.SetSpeakerIdle(apForm);
        apForm->Unk_20(&buffer);
        UnloadFlags remainingFlags = changes->flags.BGSChangeFlags_GetDifference(buffer.GetChangeFlags_00428110().Modelloader_GetReferencedThis());
        if (remainingFlags.Modelloader_GetReferencedThis() &&
            pChangesMap->RemoveChangeFlags(auiFormId, reinterpret_cast<FormChangeMask&>(remainingFlags)))
            return;

        int type = BGSSaveLoadInitialData_SaveInitialData(&buffer, apForm, changes->flags);
        apForm->SaveGame(reinterpret_cast<BGSSaveFormBuffer*>(&buffer));
        changes->data.InitFromInput(&buffer);
        if (type == 5 || type == 6)
        {
            TESObjectREFR* ref = (TESObjectREFR*)apForm;
            TESObjectCELL* cell = ref->GetParentCell();
            TESWorldSpace* world = TESObjectREFR_GetWorldSpace(ref);
            if (cell && GetSeenData(cell))
            {
                ((UnloadRefsMap*)pReferencesMap)->ForwardToMember(((TESForm*)cell)->GetFormID(), auiFormId);
                if (type == 6)
                    ((UnloadRefsMap*)pReferencesMap)->SetAtKey(auiFormId);
            }
            else if (world)
            {
                ((UnloadRefsMap*)pReferencesMap)->BGSSaveLoadReferencesMap_AddReference(world->GetFormID(), auiFormId, *static_cast<const TESObjectREFR*>(ref)->GetPos());
                if (type == 6)
                    ((UnloadRefsMap*)pReferencesMap)->SetAtKey(auiFormId);
            }
            else
            {
                SaveGameWarning("FORMS: No Worldspace or Cell could not be found while unloading reference '%s' (%08X)",
                             ref->GetName(), auiFormId);
            }
        }
    }
}

class BGSSaveLoadGame_Iface
{
  public:
    virtual unsigned char vSlot000();
    virtual unsigned char vSlot001();
    virtual unsigned char vSlot002();
    virtual unsigned char vSlot003();
    virtual unsigned char vSlot004();
    virtual unsigned char vSlot005();
    virtual unsigned char vSlot006();
    virtual unsigned char vSlot007();
    virtual unsigned char vSlot008();
    virtual unsigned char vSlot009();
    virtual unsigned char vSlot010();
    virtual unsigned char vSlot011();
    virtual unsigned char vSlot012();
    virtual unsigned char vSlot013();
    virtual unsigned char vSlot014();
    virtual unsigned char vSlot015();
    virtual unsigned char vSlot016();
    virtual unsigned char vSlot017();
    virtual unsigned char vSlot018();
    virtual unsigned char vSlot019();
    virtual unsigned char vSlot020();
    virtual unsigned char vSlot021();
    virtual unsigned char vSlot022();
    virtual unsigned char vSlot023();
    virtual unsigned char vSlot024();
    virtual unsigned char vSlot025();
    virtual unsigned char vSlot026();
    virtual unsigned char vSlot027();
    virtual unsigned char vSlot028();
    virtual unsigned char vSlot029();
    virtual unsigned char vSlot030();
    virtual unsigned char vSlot031();
    virtual unsigned char vSlot032();
    virtual unsigned char vSlot033();
    virtual unsigned char vSlot034();
    virtual unsigned char vSlot035();
    virtual unsigned char vSlot036();
    virtual unsigned char vSlot037();
    virtual unsigned char vSlot038();
    virtual unsigned char vSlot039();
    virtual unsigned char vSlot040();
    virtual unsigned char vSlot041();
    virtual unsigned char vSlot042();
    virtual unsigned char vSlot043();
    virtual unsigned char vSlot044();
    virtual unsigned char vSlot045();
    virtual unsigned char vSlot046();
    virtual unsigned char vSlot047();
    virtual unsigned char vSlot048();
    virtual unsigned char vSlot049();
    virtual unsigned char vSlot050();
    virtual unsigned char vSlot051();
    virtual unsigned char vSlot052();
    virtual unsigned char vSlot053();
    virtual unsigned char vSlot054();
    virtual unsigned char vSlot055();
    virtual unsigned char vSlot056();
    virtual unsigned char vSlot057();
    virtual unsigned char vSlot058();
    virtual unsigned char vSlot059();
    virtual unsigned char vSlot060();
    virtual unsigned char vSlot061();
    virtual unsigned char vSlot062();
    virtual unsigned char vSlot063();
    virtual unsigned char vSlot064();
    virtual unsigned char vSlot065();
    virtual unsigned char vSlot066();
    virtual unsigned char vSlot067();
    virtual unsigned char vSlot068();
    virtual unsigned char vSlot069();
    virtual unsigned char vSlot070();
    virtual unsigned char vSlot071();
    virtual unsigned char vSlot072();
    virtual unsigned char vSlot073();
    virtual unsigned char vSlot074();
    virtual unsigned char vSlot075();
    virtual unsigned char vSlot076();
    virtual unsigned char vSlot077();
    virtual unsigned char vSlot078();
    virtual unsigned char vSlot079();
    virtual unsigned char vSlot080();
    virtual unsigned char vSlot081();
    virtual unsigned char vSlot082();
    virtual unsigned char vSlot083();
    virtual unsigned char vSlot084();
    virtual unsigned char vSlot085();
    virtual unsigned char vSlot086();
    virtual unsigned char vSlot087();
    virtual unsigned char vSlot088();
    virtual unsigned char vSlot089();
    virtual unsigned char vSlot090();
    virtual unsigned char vSlot091();
    virtual unsigned char vSlot092();
    virtual unsigned char vSlot093();
    virtual unsigned char vSlot094();
    virtual unsigned char vSlot095();
    virtual unsigned char vSlot096();
    virtual unsigned char vSlot097();
    virtual unsigned char vSlot098();
    virtual unsigned char vSlot099();
    virtual unsigned char vSlot100();
    virtual unsigned char vSlot101();
    virtual unsigned char vSlot102();
    virtual unsigned char vSlot103();
    virtual unsigned char vSlot104();
    virtual unsigned char vSlot105();
    virtual unsigned char vSlot106();
    virtual unsigned char vSlot107();
    virtual unsigned char vSlot108();
    virtual unsigned char vSlot109();
    virtual unsigned char vSlot110();
    virtual unsigned char vSlot111();
    virtual unsigned char vSlot112();
    virtual unsigned char vSlot113();
    virtual unsigned char vSlot114();
    virtual unsigned char vSlot115();
    virtual unsigned char vSlot116();
    virtual unsigned char vSlot117();
    virtual unsigned char vSlot118();
    virtual unsigned char vSlot119();
    virtual unsigned char vSlot120();
    virtual unsigned char vSlot121();
    virtual unsigned char vSlot122();
    virtual unsigned char vSlot123();
    virtual unsigned char vSlot124();
    virtual unsigned char vSlot125();
    virtual unsigned char vSlot126();
    virtual unsigned char vSlot127();
    virtual unsigned char vSlot128();
    virtual unsigned char vSlot129();
    virtual unsigned char vSlot130();
    virtual unsigned char vSlot131();
    virtual unsigned char vSlot132();
    virtual unsigned char vSlot133();
    virtual unsigned char vSlot134();
    virtual unsigned char vSlot135();
    virtual unsigned char vSlot136();
    virtual unsigned char vSlot137();
    virtual unsigned char vSlot138();
    virtual unsigned char vSlot139();
    virtual unsigned char vSlot140();
    virtual unsigned char vSlot141();
    virtual unsigned char vSlot142();
    virtual unsigned char vSlot143();
    virtual unsigned char vSlot144();
    virtual unsigned char vSlot145();
    virtual unsigned char vSlot146();
    virtual unsigned char vSlot147();
    virtual unsigned char vSlot148();
    virtual unsigned char vSlot149();
    virtual unsigned char vSlot150();
    virtual unsigned char vSlot151();
    virtual unsigned char vSlot152();
    virtual unsigned char vSlot153();
    virtual unsigned char vSlot154();
    virtual unsigned char vSlot155();
    virtual unsigned char vSlot156();
    virtual unsigned char vSlot157();
    virtual unsigned char vSlot158();
    virtual unsigned char vSlot159();
    virtual unsigned char vSlot160();
    virtual unsigned char vSlot161();
    virtual unsigned char vSlot162();
    virtual unsigned char vSlot163();
    virtual unsigned char vSlot164();
    virtual unsigned char vSlot165();
    virtual unsigned char vSlot166();
    virtual unsigned char vSlot167();
    virtual unsigned char vSlot168();
    virtual unsigned char vSlot169();
    virtual unsigned char vSlot170();
    virtual unsigned char vSlot171();
    virtual unsigned char vSlot172();
    virtual unsigned char vSlot173();
    virtual unsigned char vSlot174();
    virtual unsigned char vSlot175();
    virtual unsigned char vSlot176();
    virtual unsigned char vSlot177();
    virtual unsigned char vSlot178();
    virtual unsigned char vSlot179();
    virtual unsigned char vSlot180();
    virtual unsigned char vSlot181();
    virtual unsigned char vSlot182();
    virtual unsigned char vSlot183();
    virtual unsigned char vSlot184();
    virtual unsigned char vSlot185();
    virtual unsigned char vSlot186();
    virtual unsigned char vSlot187();
    virtual unsigned char vSlot188();
    virtual unsigned char vSlot189();
    virtual unsigned char vSlot190();
    virtual unsigned char vSlot191();
    virtual unsigned char vSlot192();
    virtual unsigned char vSlot193();
    virtual unsigned char vSlot194();
    virtual unsigned char vSlot195();
    virtual unsigned char vSlot196();
    virtual unsigned char vSlot197();
    virtual unsigned char vSlot198();
    virtual unsigned char vSlot199();
    virtual unsigned char vSlot200();
    virtual unsigned char vSlot201();
    unsigned char Probe77c0();
};


// Returns false if obj's Probe77c0 is nonzero, or if vSlot060 is nonzero and either vSlot137 is nonzero with vSlot201 zero; otherwise true.
// @fnv 0x00849a90
// src: XBOX_RETAIL_PDB 0x00849a90
// pdb: BGSSaveLoadGame::ShouldUnloadForm | BGSSaveLoadGame.obj | retail, upstream name already matches, high
// pdb params: apForm
// pdb locals: pref, pprojectile
bool BGSSaveLoadGame::ShouldUnloadForm(TESForm* apForm)
{
    BGSSaveLoadGame_Iface* first;
    BGSSaveLoadGame_Iface* second;
    if (((BGSSaveLoadGame_Iface*)apForm)->Probe77c0() != 0)
    {
        return false;
    }
    if (((BGSSaveLoadGame_Iface*)apForm)->vSlot060() != 0)
    {
        first = (BGSSaveLoadGame_Iface*)apForm;
        if (first->vSlot137() != 0)
        {
            second = first;
            if (second->vSlot201() == 0)
            {
                return false;
            }
        }
    }
    return true;
}

struct ValueBase
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual double v3(unsigned int a);
};

struct ParamOwner
{
    char* GetHolderBase();
    unsigned int GetFormID_0084e3a0_2(ParamOwner* a);
};

struct Sub34
{
    void NiTMapBase_DFALL_NiTMapItem_unsigned_int_CombatThreat_unsigned_int_CombatThreat_SetAt(unsigned int v);
};


extern const double _gModifierZero_01012060;

// Calls v3(0x10) on the ValueBase at p's holder base + 0x100 and, if the result exceeds _gModifierZero_01012060, calls m_34.NiTMapBase_DFALL_NiTMapItem_unsigned_int_CombatThreat_unsigned_int_CombatThreat_SetAt with p->GetFormID(p).
// @fnv 0x0084a520
// src: XBOX_RETAIL_PDB 0x0084a520
// pdb: BGSSaveLoadGame::QueueInitPackageLocations | BGSSaveLoadGame.obj | retail, call graph (shared callers), high
// pdb params: apActor
// pdb locals: ptempActor
void BGSSaveLoadGame::QueueInitPackageLocations(Actor* apActor)
{
    if (((ValueBase*)(((ParamOwner*)apActor)->GetHolderBase() + 0x100))->v3(0x10) > _gModifierZero_01012060)
    {
        ((Sub34*)QueuedInitPackageLocationsActorMap)->NiTMapBase_DFALL_NiTMapItem_unsigned_int_CombatThreat_unsigned_int_CombatThreat_SetAt(((ParamOwner*)apActor)->GetFormID_0084e3a0_2((ParamOwner*)apActor));
    }
}

extern BGSSaveLoadGame* g_BGSSaveLoadGame;
struct UpdateInfo
{
    float time;
    bool updateControllers;
    bool multithread;
    bool unk06;
    bool unk07;
    bool unk08;
    UpdateInfo(float, bool, bool);
};
struct Scene
{
    void SetPosition(const NiPoint3*);
    void Refresh();
    void Update(UpdateInfo&);
};
struct ScenePointer
{
    Scene* Get();
};
struct LoadedData
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    ScenePointer node;
};
struct World
{
    void Remove(void*);
    void Insert(void*);
};
struct Reference
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Mark(int);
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
    virtual void Slot76();
    virtual void Slot77();
    virtual void GetFallback(NiPoint3*, NiPoint3*, int*, int);
    virtual void Slot79();
    virtual void Slot80();
    virtual void Slot81();
    virtual void Slot82();
    virtual void Slot83();
    virtual void Slot84();
    virtual void Slot85();
    virtual void Slot86();
    virtual void Slot87();
    virtual void Slot88();
    virtual void Slot89();
    virtual void Slot90();
    virtual void Slot91();
    virtual void Slot92();
    virtual void Slot93();
    virtual void Slot94();
    virtual void Slot95();
    virtual void Slot96();
    virtual void Slot97();
    virtual void Slot98();
    virtual void Slot99();
    virtual void Slot100();
    virtual void Slot101();
    virtual void Slot102();
    virtual void Slot103();
    virtual void Slot104();
    virtual void Slot105();
    virtual void Slot106();
    virtual void Slot107();
    virtual void Slot108();
    virtual void Slot109();
    virtual void Slot110();
    virtual void Slot111();
    virtual void Slot112();
    virtual void Slot113();
    virtual void Slot114();
    virtual void Slot115();
    virtual Scene* GetScene();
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
    NiPoint3 position;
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
    LoadedData* loaded;
    bool IsExterior();
    void TESObjectREFR_SetLocationOnReference(NiPoint3* input);
};
bool IsPersistent(void*);
World* __fastcall FindWorld(Reference*);
void UpdateScene(Scene*, bool);
// Validates the input position against world bounds, falls back to GetFallback when invalid, removes/reinserts the reference in its world, and updates the scene.
// @fnv 0x00575830
// src: XBOX_PDB 0x00575830
void Reference::TESObjectREFR_SetLocationOnReference(NiPoint3* apPosition)
{
    bool changedVal = false;
    NiPoint3 fallbackX = NiPoint3::ZERO;
    NiPoint3 anglesB = NiPoint3::ZERO;
    if (g_BGSSaveLoadGame && g_BGSSaveLoadGame->BGSSaveLoadGame_GetSaveGameLoading())
    {
        bool unusedFlag7 = false;
        if (apPosition->x == 3.4028234663852886e38 || apPosition->x == -3.4028234663852886e38 ||
            apPosition->y == 3.4028234663852886e38 || apPosition->y == -3.4028234663852886e38 ||
            apPosition->z == 3.4028234663852886e38 || apPosition->z == -3.4028234663852886e38 ||
            !(apPosition->x < 4096000.0 && apPosition->x > -4096000.0 && apPosition->y < 4096000.0 &&
              apPosition->y > -4096000.0))
        {
            int cell8 = 0;
            GetFallback(&fallbackX, &anglesB, &cell8, 0);
            fallbackX.z += 10.0;
            changedVal = true;
        }
    }
    else
    {
        if (apPosition->x > 4096000.0 || apPosition->x < -4096000.0 || apPosition->y > 4096000.0 ||
            apPosition->y < -4096000.0)
        {
            NiPoint3 angles = NiPoint3::ZERO;
            int parent3 = 0;
            GetFallback(&fallbackX, &angles, &parent3, 0);
            fallbackX.z += 10.0;
            changedVal = true;
        }
    }
    World* world7 = 0;
    if (IsExterior() && IsPersistent(this))
    {
        world7 = FindWorld(this);
        if (world7)
            world7->Remove(this);
    }
    if (!changedVal)
        position = *apPosition;
    else
    {
        position = fallbackX;
        if (GetScene())
        {
            GetScene()->SetPosition(&fallbackX);
            UpdateScene(loaded->node.Get(), true);
            loaded->node.Get()->Refresh();
            UpdateInfo info(0.0f, false, false);
            loaded->node.Get()->Update(info);
        }
    }
    if (world7)
        world7->Insert(this);
    Mark(2);
}

void* __cdecl memset(void*, int, unsigned int);
int __cdecl CompareSaveFileNames(const char*, const char*);
void __cdecl SaveGameWarning(const char*, ...);

struct SaveDataHandler
{
    unsigned char GetCompiledFileCount();
    TESFile* GetCompiledFileByIndex(unsigned int index);
};


// Reads a count and file names from apData, maps each name to a compiled save file index, and returns false if any name is not found.
// @fnv 0x00847660
// src: XBOX_RETAIL_PDB 0x00847660
// pdb: BGSSaveLoadGame::LoadPluginList | BGSSaveLoadGame.obj | retail, string-set bridge, high
// pdb params: apFile
// pdb locals: apLoadGameBuffer, loadBuffer, bpluginsComplete, ccount, ccurrentCount, i, bfound, pfileName, ii, pfile
bool SaveLoadGameFileLists::BGSSaveLoadGame_LoadPluginList(void* apFile)
{
    unsigned char cFileCount2 = ((SaveDataHandler*)g_dataHandler)->GetCompiledFileCount();
    BGSLoadGameBuffer kBuffer;
    kBuffer.Load(reinterpret_cast<::SaveLoadFile*>(apFile));
    BGSLoadGameBuffer* pBuffer4 = &kBuffer;
    bool bResult2 = true;
    memset(cFileIndexArray, 0xff, 0xff);
    memset(cReverseFileIndexArray, 0xff, 0xff);
    unsigned char cCount4 = 0;
    pBuffer4->ReadTypedData(&cCount4, 1);
    for (unsigned int aI = 0; aI < cCount4; aI++)
    {
        char acName[260];
        pBuffer4->LoadString(acName);
        bool bFound = false;
        for (unsigned int jA = 0; jA < cFileCount2; jA++)
        {
            TESFile* _pFile = ((SaveDataHandler*)g_dataHandler)->GetCompiledFileByIndex(jA);
            if (!CompareSaveFileNames(acName, _pFile->GetFilename()))
            {
                cFileIndexArray[aI] = jA;
                cReverseFileIndexArray[jA] = aI;
                bFound = true;
                break;
            }
        }
        if (!bFound)
        {
            bResult2 = false;
            cFileIndexArray[aI] = 0xff;
            SaveGameWarning("SAVELOAD: Cannot find file %s referenced in the save game.  Errors may result.", acName);
        }
    }
    return bResult2;
}

namespace fnv_SaveGame {
struct W20File
{
    char* GetItem_ref_006815c0();
    unsigned int SaveGameFormInfo_Construct();
    void BGSSaveLoadFile_Write(void*, int);
    void SeekSet(unsigned int);
};
struct W20Manager
{
    void GetFullFileName(char*, char*);
    void GetVersionInfo(char*, int);
    unsigned int GetConstant27();
};
struct W20Flags
{
    unsigned int value;
    unsigned int Modelloader_GetReferencedThis();
    W20Flags BGSChangeFlags_GetDifference(unsigned int);
    void BGSUnloadedFormBuffer_Save(W20File*, unsigned int, W20Flags);
};
struct W20Change
{
    W20Flags flags;
    W20Flags savedFlags;
};
struct W20Buffer;
struct W20Form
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
    virtual void v54(W20Buffer*);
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
    virtual void v80(W20Buffer*);
    int FNV_GetFormType();
};

struct W20OtherMap
{
    void BGSSaveLoadFormIDMap_Save(W20File*);
};
struct W20History
{
    void SaveTo(W20File*);
};
struct W20Header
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
    void ClearObject();
};
struct W20Buffer
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0c;
    unsigned int unk10;
    unsigned int unk14;
    unsigned int unk18;
    unsigned int unk1c;
    W20Buffer();
    virtual ~W20Buffer();
    void BGSSaveGameBuffer_ClearPosition();
    void InitFormEntry(unsigned int, unsigned int, int, unsigned char);
    void SetSpeakerIdle(W20Form*);
    W20Flags GetChangeFlags_00428110();
    void BGSSaveFormBuffer_Save(W20File*);
};
extern W20Manager* travelSave_011de134;
void AddNote(W20History*, const char*, ...);
void SaveGameWarning(const char*, ...);
void ForwardToShell(W20File*, void*, int);
unsigned int BGSSaveLoadFile_SaveGlobalDataRange0_C(W20File*);
unsigned int BGSSaveLoadGlobalData_SaveFinalGlobalData(W20File*);
W20Form* TESForm_GetFormByNumericID(unsigned int);
void BGSSaveLoadInitialData_SaveInitialData(W20Buffer*, W20Form*, unsigned int);

}  // namespace fnv_SaveGame

// Writes the save file: logs the save, writes a header, serializes each changed form, then rewrites the header with offsets and sizes.
// @fnv 0x00847850
// src: XBOX_RETAIL_PDB 0x00847850
// pdb: BGSSaveLoadGame::SaveGame | BGSSaveLoadGame.obj | retail, string-set bridge, high
// pdb params: apFile
// pdb locals: cminorVersion, isaveGameFormInfoOffset, formInfo, saveFormBuffer, psaveFileName, pversionInfo, it, iformID, pchanges, pform, iaddedFlags, iremovedFlags
void BGSSaveLoadGame::SaveGame(::SaveLoadFile* apFile)
{
    using namespace fnv_SaveGame;
    SetSaveGameSaving(true);
    char k[260];
    char ba[260];
    fnv_SaveGame::travelSave_011de134->GetFullFileName(((W20File*)apFile)->GetItem_ref_006815c0(), k);
    fnv_SaveGame::travelSave_011de134->GetVersionInfo(ba, 260);
    fnv_SaveGame::AddNote(((W20History*)pHistory), "***Saving game: %s (%s)", k, ba);
    unsigned char j = fnv_SaveGame::travelSave_011de134->GetConstant27();
    ForwardToShell(((W20File*)apFile), &j, 1);
    ((SaveLoadGameFileLists*)this)->SaveCompiledFileList(((W20File*)apFile));
    unsigned int e = ((W20File*)apFile)->SaveGameFormInfo_Construct();
    W20Header c;
    c.ClearObject();
    ((W20File*)apFile)->BGSSaveLoadFile_Write(&c, 110);
    c.unk08 = ((W20File*)apFile)->SaveGameFormInfo_Construct();
    c.unk14 = BGSSaveLoadFile_SaveGlobalDataRange0_C(((W20File*)apFile));
    c.unk0c = ((W20File*)apFile)->SaveGameFormInfo_Construct();
    W20Buffer l;
    void* p = pChangesMap->GetFirstPos();
    while (p)
    {
        unsigned int j = 0;
        W20Change* e = 0;
        pChangesMap->GetNext(p, j, reinterpret_cast<FormChangeRecord*&>(e));
        if (e->savedFlags.Modelloader_GetReferencedThis())
        {
            e->savedFlags.BGSUnloadedFormBuffer_Save(((W20File*)apFile), j, e->flags);
            c.unk1c++;
        }
        else
        {
            W20Form* form = fnv_SaveGame::TESForm_GetFormByNumericID(j);
            if (form)
            {
                l.BGSSaveGameBuffer_ClearPosition();
                l.InitFormEntry(j, e->flags.value, form->FNV_GetFormType(), fnv_SaveGame::travelSave_011de134->GetConstant27());
                l.SetSpeakerIdle(form);
                form->v80(&l);
                W20Flags k = l.GetChangeFlags_00428110().BGSChangeFlags_GetDifference(e->flags.Modelloader_GetReferencedThis());
                if (k.Modelloader_GetReferencedThis())
                    pChangesMap->AddChangeFlags(j, reinterpret_cast<FormChangeMask&>(k));
                W20Flags ba = e->flags.BGSChangeFlags_GetDifference(l.GetChangeFlags_00428110().Modelloader_GetReferencedThis());
                if (ba.Modelloader_GetReferencedThis() && pChangesMap->RemoveChangeFlags(j, reinterpret_cast<FormChangeMask&>(ba)))
                    continue;
                fnv_SaveGame::BGSSaveLoadInitialData_SaveInitialData(&l, form, e->flags.value);
                form->v54(&l);
                l.BGSSaveFormBuffer_Save(((W20File*)apFile));
                c.unk1c++;
            }
            else
                fnv_SaveGame::SaveGameWarning(
                    "SAVELOAD: Could not find form %08X with change flags %08X during BGSSaveLoadGame::SaveGame()", j,
                    e->flags.Modelloader_GetReferencedThis());
        }
    }
    c.unk10 = ((W20File*)apFile)->SaveGameFormInfo_Construct();
    c.unk18 = BGSSaveLoadGlobalData_SaveFinalGlobalData(((W20File*)apFile));
    c.unk00 = ((W20File*)apFile)->SaveGameFormInfo_Construct();
    ((W20OtherMap*)pFormIDMap)->BGSSaveLoadFormIDMap_Save(((W20File*)apFile));
    ((W20OtherMap*)pWorldspaceFormIDMap)->BGSSaveLoadFormIDMap_Save(((W20File*)apFile));
    c.unk04 = ((W20File*)apFile)->SaveGameFormInfo_Construct();
    fnv_SaveGame::AddNote(((W20History*)pHistory), "---Finished saving game: %s", k);
    ((W20History*)pHistory)->SaveTo(((W20File*)apFile));
    ((W20File*)apFile)->SeekSet(e);
    ((W20File*)apFile)->BGSSaveLoadFile_Write(&c, 110);
    SetSaveGameSaving(false);
}


struct DeleteSaveLoadHistory_Class
{
    ~DeleteSaveLoadHistory_Class();
};
struct DeleteSaveLoadFormIDMap_Class
{
    ~DeleteSaveLoadFormIDMap_Class();
};
struct SaveFile;
struct BGSSaveLoadHistory_View
{
    unsigned int vtable, capacity;
    void* entries;
    unsigned int size;
    BGSSaveLoadHistory_View();
    void* DeleteSaveLoadHistory_Class(unsigned int);
    void BGSSaveLoadHistory_Load(SaveFile*);
    void BGSSaveLoadHistory_AddHistory(BGSSaveLoadHistory_View*);
};
struct BGSSaveLoadFormIDMap_View
{
    unsigned int vtable, capacity;
    void* entries;
    unsigned int size;
    unsigned int secondVtable, secondCapacity;
    void* secondEntries;
    unsigned int secondSize, flags;
    BGSSaveLoadFormIDMap_View(unsigned int);
    void BGSSaveLoadFormIDMap_Load(SaveFile*);
    void* DeleteSaveLoadFormIDMap_Class(unsigned int);
};
// Load-stage operations absent from the shared changes-map API; no added layout.
struct SaveLoadChangesMapLoadAccess : BGSSaveLoadChangesMap
{
    UnloadFlags GetFirstEntry(unsigned int);
    void SetChangeBuffer(unsigned int, FormChangeMask, unsigned int);
};
struct LoadHeader
{
    unsigned int formOffset, unk04, unk08, unk0c, unk10, firstBlockOffset, lastBlockOffset, formCount, tailOffset;
    unsigned int unk24, unk28, unk2c, unk30, unk34, unk38, unk3c, unk40, unk44, unk48, unk4c, unk50, unk54, unk58,
        unk5c, unk60, unk64, unk68;
    unsigned short unk6c;
    void ClearObject();
};
struct SaveFile
{
    char* GetItem_Class_006815c0(char*);
    void Read(void*, unsigned int);
    unsigned int SaveGameFormInfo_Construct();
    void SeekSet(unsigned int);
    void BGSSaveLoadFile_SeekCurrent(unsigned int);
};
struct FormExtra : TESForm
{
    unsigned int GetFormType_00401170();
    const char* TESForm_GetFormTypeString();
    void SetLoaded_0046a010(bool);
};
struct ReferenceExtra : FormExtra
{
    unsigned int BGSSaveFormBuffer_GetForm();
};
struct ConstructChangeFlags_Class;
struct FlagMethods
{
    unsigned int flags;
    void AddFlags_00841100(unsigned int);
};
struct ConstructChangeFlags_Class
{
    unsigned int value;
    ConstructChangeFlags_Class(unsigned int);
    ConstructChangeFlags_Class(const ConstructChangeFlags_Class&);
};
// This overload preserves construction of the legacy flag in the argument slot.
struct LoadFormBufferLegacyFlags
{
    void SetIcon(ConstructChangeFlags_Class);
};
struct BGSUnloadedFormBuffer
{
    unsigned int formId;
    BGSUnloadedFormBuffer();
    void BGSUnloadedFormBuffer_Load(SaveFile*);
};
struct BufferArray
{
    unsigned int vtable;
    BGSLoadFormBuffer** entries;
    unsigned int capacity, size;
    void Clear_Class_008454f0(bool);
    void BSSimpleArray_TESObjectREFR_1024_SetReservedSize(unsigned int);
    void AddUninitialized(BGSLoadFormBuffer**);
    BGSLoadFormBuffer*& BSSimpleArray_NiAVObject_1024_GetAt(unsigned int);
    void BSSimpleArray_TESAmmo_1024_SetAt(unsigned int, BGSLoadFormBuffer* const&);
};
struct FormQueue
{
    void BGSReconstructFormsInAllFilesMap_AddForm(FormExtra*, bool);
};
struct ReferenceMap
{
    void Clear();
};
struct LoadManagerPrefix
{
    unsigned int unk00, unk04, unk08, unk0c, unk10, unk14, unk18, unk1c, unk20, unk24, unk28, unk2c;
    struct String
    {
        void Set(char*, unsigned int);
    } name;
};
struct LoadManagerMethods
{
    void GetFullFileName(char*);
    void GetVersionInfo(char*, unsigned int);
    void StartLoadGame();
};
struct GlobalTask
{
    void IOManager_Pause();
};
struct PlayerMethods : TESForm
{
    virtual void Reserved138();
    virtual void Reserved13c();
    virtual void Reserved140();
    virtual void Reserved144();
    virtual void Reserved148();
    virtual void Reserved14c();
    virtual void Reserved150();
    virtual void Reserved154();
    virtual void Reserved158();
    virtual void Reserved15c();
    virtual void Reserved160();
    virtual void Reserved164();
    virtual void Reserved168();
    virtual void Reserved16c();
    virtual void Reserved170();
    virtual void Reserved174();
    virtual void Reserved178();
    virtual void Reserved17c();
    virtual void Reserved180();
    virtual void Reserved184();
    virtual void Reserved188();
    virtual void Reserved18c();
    virtual void Reserved190();
    virtual void Reserved194();
    virtual void Reserved198();
    virtual void Reserved19c();
    virtual void Reserved1a0();
    virtual void Reserved1a4();
    virtual void Reserved1a8();
    virtual void Reserved1ac();
    virtual void Reserved1b0();
    virtual void Reserved1b4();
    virtual void Reserved1b8();
    virtual void Reserved1bc();
    virtual void Reserved1c0();
    virtual void Reserved1c4();
    virtual void Reserved1c8();
    virtual void Reserved1cc();
    virtual void Reserved1d0();
    virtual void Reserved1d4();
    virtual void Reserved1d8();
    virtual void Reserved1dc();
    virtual void Reserved1e0();
    virtual void Reserved1e4();
    virtual void Reserved1e8();
    virtual void Reserved1ec();
    virtual void Reserved1f0();
    virtual void Reserved1f4();
    virtual void Reserved1f8();
    virtual void Reserved1fc();
    virtual void Reserved200();
    virtual void Reserved204();
    virtual void Reserved208();
    virtual void Reserved20c();
    virtual void Reserved210();
    virtual void Reserved214();
    virtual void Reserved218();
    virtual void Reserved21c();
    virtual void Reserved220();
    virtual void Reserved224();
    virtual void FinalizeLoad(bool);
    void Init_00848e10();
};
struct HandlerMethods
{
    bool FormIDExists_00469860(unsigned int);
    void TESDataHandler_SetDontRemoveIDs(bool);
};
struct FinalizeMethods
{
    void Menu_SetRenderedMenu();
};
extern GlobalTask* reloadAudio_01202d98;
extern PlayerMethods* g_thePlayer_011dea3c_2;
extern FinalizeMethods g_calendar_011de7b8_2;
extern const char str_LoadingGame[], str_SAVELOADFormWasSavedWithFormTypeBut[], str_FinishedLoadingGame[];
extern void* __cdecl operator new(unsigned int);
void __cdecl AddNote(BGSSaveLoadHistory_View*, const char*, ...);
void __cdecl ReadFileIntoBuffer(SaveFile*, unsigned char*, unsigned int);
void __cdecl StartMenu_SetMissingContentFlag(unsigned int);
void __cdecl BGSSaveLoadHistory_Destroy_0084c270(unsigned int);
void __cdecl LoadGlobalDataRanges(SaveFile*, unsigned int);
FormExtra* __cdecl TESForm_GetFormByNumericID(unsigned int);
const char* __cdecl GetStringForByte(unsigned int);
void __cdecl SaveGameWarning(const char*, ...);
UnloadFlags __cdecl HasFormChanged_00841120(UnloadFlags, FormChangeMask, unsigned int, bool);
void __cdecl LoadInitialData(BGSLoadFormBuffer*, FormExtra*, FormChangeMask);
void __cdecl ShadowSceneNode_ProcessAllQueuedLights();
void __cdecl BGSSaveLoadGlobalData_InitGlobalData_0();
void __cdecl BGSSaveLoadGlobalData_FinishLoadGlobalData_0();
void __cdecl BuildAutosaveName(char*);
// Load-stage helpers and the original constructor-bearing reversion overload
// are absent from the shared game API. This extension adds no layout.
class SaveLoadGameLoadStages : public BGSSaveLoadGame
{
public:
    void BGSSaveLoadGame_SetGlobalAllowChanges(bool);
    bool IsFlag80Set();
    bool RevertReference(FormExtra**, UnloadFlags, bool);
};

// Loads a save file: reads the header, rebuilds form and change state, loads each form buffer, then finalizes; returns false on failure.
// @fnv 0x00847df0
// src: XBOX_RETAIL_PDB 0x00847df0
// pdb: BGSSaveLoadGame::LoadGame | BGSSaveLoadGame.obj | retail, string-set bridge, high
// pdb params: apFile, abIgnoreMissingContent
// pdb locals: pnewChangesMap, formInfo, ptempHistory, bcontinueLoading, poldFormIDMap, psaveFileName, pversionInfo, ibeforeFormIDMapSeekPos, poldHistory, ibeforeFormsPos, i, eformType, idataLoaded, ioldChangeFlags, inewChangeFlags, iformID, ichangeFlags, bremoveChanges, ploadFormBuffer, pform, bbadForm, pref, iunrevertibleChanges, pmessage ...
bool BGSSaveLoadGame::LoadGame(SaveLoadFile* apFile, bool abIgnoreMissingContent)
{
    unsigned int position5;
    BGSSaveLoadHistory_View* replacementState_2 = ((BGSSaveLoadHistory_View*&)pHistory);
    unsigned int position;
    ((BGSSaveLoadHistory_View*&)pHistory) = new BGSSaveLoadHistory_View;
    char finalName[260];
    char writeName[260];
    ((LoadManagerMethods*)travelSave_011de134)->GetFullFileName(((SaveFile*)apFile)->GetItem_Class_006815c0(finalName));
    ((LoadManagerMethods*)travelSave_011de134)->GetVersionInfo(writeName, 260);
    AddNote(((BGSSaveLoadHistory_View*&)pHistory), str_LoadingGame, finalName, writeName);
    ReadFileIntoBuffer(((SaveFile*)apFile), &cCurrentMinorVersion, 1);
    {
        BGSSaveLoadFormIDMap_View* oldState5;
        BGSSaveLoadHistory_View* oldState9;
        bool restoring = ((SaveLoadGameFileLists*)this)->BGSSaveLoadGame_LoadPluginList(((SaveFile*)apFile));
        if (!restoring && !abIgnoreMissingContent)
        {
            delete (DeleteSaveLoadHistory_Class*)((BGSSaveLoadHistory_View*&)pHistory);
            ((BGSSaveLoadHistory_View*&)pHistory) = replacementState_2;
            cCurrentMinorVersion = 255;
            StartMenu_SetMissingContentFlag(1);
            return false;
        }
        delete (DeleteSaveLoadHistory_Class*)replacementState_2;
        ((ReferenceMap*&)pReferencesMap)->Clear();
        ((LoadManagerMethods*)travelSave_011de134)->StartLoadGame();
        reloadAudio_01202d98->IOManager_Pause();
        SetDeferInitForms(true);
        g_thePlayer_011dea3c_2->Init_00848e10();
        {
            LoadHeader header;
            {
                char readName[260];
                header.ClearObject();
                ((SaveFile*)apFile)->Read(&header, 110);
                position5 = ((SaveFile*)apFile)->SaveGameFormInfo_Construct();
                ((SaveFile*)apFile)->SeekSet(header.formOffset);
                oldState5 = ((BGSSaveLoadFormIDMap_View*&)pFormIDMap);
                ((BGSSaveLoadFormIDMap_View*&)pFormIDMap) = new BGSSaveLoadFormIDMap_View(5039);
                ((BGSSaveLoadFormIDMap_View*&)pFormIDMap)->BGSSaveLoadFormIDMap_Load(((SaveFile*)apFile));
                ((BGSSaveLoadFormIDMap_View*&)pWorldspaceFormIDMap)->BGSSaveLoadFormIDMap_Load(((SaveFile*)apFile));
                oldState9 = ((BGSSaveLoadHistory_View*&)pHistory);
                ((BGSSaveLoadHistory_View*&)pHistory) = new BGSSaveLoadHistory_View;
                ((BGSSaveLoadHistory_View*&)pHistory)->BGSSaveLoadHistory_Load(((SaveFile*)apFile));
                ((BGSSaveLoadHistory_View*&)pHistory)->BGSSaveLoadHistory_AddHistory(oldState9);
                delete (DeleteSaveLoadHistory_Class*)oldState9;
                ((SaveFile*)apFile)->SeekSet(position5);
                pOldChangesMap = pChangesMap;
                pChangesMap = new BGSSaveLoadChangesMap;
                BGSSaveLoadHistory_Destroy_0084c270(0);
                ((HandlerMethods*)g_dataHandler)->TESDataHandler_SetDontRemoveIDs(true);
                LoadGlobalDataRanges(((SaveFile*)apFile), header.firstBlockOffset);
                {
                    SaveLoadChangesMapLoadAccess* pendingChanges = ((SaveLoadChangesMapLoadAccess*&)pChangesMap);
                    pChangesMap = pOldChangesMap;
                    pOldChangesMap = 0;
                    position = ((SaveFile*)apFile)->SaveGameFormInfo_Construct();
                    (*(BufferArray*)FormBufferArray).Clear_Class_008454f0(false);
                    (*(BufferArray*)FormBufferArray).BSSimpleArray_TESObjectREFR_1024_SetReservedSize(header.formCount);
                    ((SaveLoadGameLoadStages*)this)->BGSSaveLoadGame_SetGlobalAllowChanges(false);
                    for (unsigned int index2 = 0; index2 < header.formCount; index2++)
                    {
                        BGSLoadFormBuffer* current = new BGSLoadFormBuffer;
                        current->BGSLoadFormBuffer_LoadHeader(((SaveFile*)apFile));
                        unsigned int typeX = current->GetFormType_008665b0();
                        unsigned int index = current->TESMain_GetThread();
                        FormChangeMask changed = current->GetChangeFlags_00428110();
                        UnloadFlags currentVal = ((SaveLoadChangesMapLoadAccess*&)pChangesMap)->GetFirstEntry(index);
                        UnloadFlags previous_ = pendingChanges->GetFirstEntry(index);
                        if (previous_.Modelloader_GetReferencedThis())
                        {
                            ((FlagMethods*)&currentVal)->AddFlags_00841100(previous_.Modelloader_GetReferencedThis());
                            pendingChanges->RemoveChanges(index);
                        }
                        pendingChanges->SetChangeFlags(index, changed);
                        current->SetIcon(reinterpret_cast<FormChangeMask&>(currentVal));
                        FormExtra* form_ = TESForm_GetFormByNumericID(index);
                        current->BGSMenuPacker_RecomputePacking(form_);
                        unsigned int position3 = CheckInitialData(apFile, current, (FormIDConverter*)oldState5);
                        current->SkipData_00864580(((SaveFile*)apFile), position3);
                        form_ = (FormExtra*)current->GetForm();
                        currentVal = reinterpret_cast<UnloadFlags&>(current->BGSLoadFormBuffer_GetOldChangeFlags());
                        bool overrideFlag3 = false;
                        if (form_)
                        {
                            bool invalid = false;
                            if (form_->GetFormType_00401170() != typeX)
                                invalid = true;
                            else if (form_->GetIsReference())
                            {
                                ReferenceExtra* reference = (ReferenceExtra*)form_;
                                if (reference->BGSSaveFormBuffer_GetForm() == 0)
                                    invalid = true;
                            }
                            if (invalid)
                            {
                                if (((HandlerMethods*)g_dataHandler)->FormIDExists_00469860(index))
                                {
                                    ClearForm(form_);
                                    current->BGSMenuPacker_RecomputePacking(0);
                                    ((LoadFormBufferLegacyFlags*)current)->SetIcon(ConstructChangeFlags_Class(0));
                                    overrideFlag3 = true;
                                }
                                else
                                {
                                    if (form_->GetFormType_00401170() != typeX)
                                        SaveGameWarning(str_SAVELOADFormWasSavedWithFormTypeBut, form_->GetName(), index,
                                                     GetStringForByte((unsigned char)typeX), form_->TESForm_GetFormTypeString());
                                    current->SetSkipForm_00848d90(true);
                                }
                            }
                            else
                            {
                                form_->Revert(current);
                                UnloadFlags combined = HasFormChanged_00841120(currentVal, changed, typeX, true);
                                if (combined.Modelloader_GetReferencedThis())
                                {
                                    if (!((SaveLoadGameLoadStages*)this)->RevertReference((FormExtra**)&form_, combined, false))
                                    {
                                        ((FormQueue*&)pReconstructForms)->BGSReconstructFormsInAllFilesMap_AddForm(form_, false);
                                        current->CombineFlags(true);
                                    }
                                }
                                overrideFlag3 = true;
                            }
                        }
                        else
                            overrideFlag3 = true;
                        if (overrideFlag3)
                            pChangesMap->RemoveChanges(index);
                        (*(BufferArray*)FormBufferArray).AddUninitialized(&current);
                    }
                    RevertCurrentChanges((int)pendingChanges, (int)oldState5);
                    ShadowSceneNode_ProcessAllQueuedLights();
                    delete (DeleteSaveLoadFormIDMap_Class*)oldState5;
                    ((HandlerMethods*)g_dataHandler)->TESDataHandler_SetDontRemoveIDs(false);
                    ClearFormChanges();
                    ((SaveFile*)apFile)->SeekSet(position);
                    for (unsigned int index2 = 0; index2 < header.formCount; index2++)
                    {
                        BGSLoadFormBuffer* current = (*(BufferArray*)FormBufferArray).BSSimpleArray_NiAVObject_1024_GetAt(index2);
                        if (current->GetSkipForm_00848dd0())
                        {
                            pChangesMap->RemoveChanges(current->TESMain_GetThread());
                            current->BGSLoadFormBuffer_LoadHeader(((SaveFile*)apFile));
                            current->SkipData_00864580(((SaveFile*)apFile), 0);
                            delete current;
                            (*(BufferArray*)FormBufferArray).BSSimpleArray_TESAmmo_1024_SetAt(index2, (BGSLoadFormBuffer*)0);
                            continue;
                        }
                        unsigned int index = current->TESMain_GetThread();
                        FormExtra* form_ = (FormExtra*)current->GetForm();
                        if (form_)
                        {
                            current->BGSLoadFormBuffer_LoadHeader(((SaveFile*)apFile));
                            unsigned int typeX = current->GetFormType_008665b0();
                            bool invalid = false;
                            if (form_->GetFormType_00401170() != typeX)
                            {
                                SaveGameWarning(str_SAVELOADFormWasSavedWithFormTypeBut, form_->GetName(), index,
                                             GetStringForByte((unsigned char)typeX), form_->TESForm_GetFormTypeString());
                                invalid = true;
                            }
                            else if (form_->GetIsReference())
                            {
                                ReferenceExtra* reference = (ReferenceExtra*)form_;
                                if (reference->BGSSaveFormBuffer_GetForm() == 0)
                                    invalid = true;
                            }
                            if (invalid)
                            {
                                pChangesMap->RemoveChanges(current->TESMain_GetThread());
                                current->SkipData_00864580(((SaveFile*)apFile), 0);
                                delete current;
                                (*(BufferArray*)FormBufferArray).BSSimpleArray_TESAmmo_1024_SetAt(index2, (BGSLoadFormBuffer*)0);
                                continue;
                            }
                            if (current->CheckValueMatchesField(((SaveFile*)apFile)) < 0 || ((SaveLoadGameLoadStages*)this)->IsFlag80Set())
                            {
                                current->SkipData_00864580(((SaveFile*)apFile), 0);
                                delete current;
                                (*(BufferArray*)FormBufferArray).BSSimpleArray_TESAmmo_1024_SetAt(index2, (BGSLoadFormBuffer*)0);
                                (*(BufferArray*)FormBufferArray).Clear_Class_008454f0(true);
                                g_thePlayer_011dea3c_2->FinalizeLoad(false);
                                ((SaveLoadGameLoadStages*)this)->BGSSaveLoadGame_SetGlobalAllowChanges(true);
                                SetDeferInitForms(false);
                                return false;
                            }
                            LoadInitialData(current, form_, current->GetChangeFlags_00428110());
                            if (current->GetForm() && !((SaveLoadGameLoadStages*)this)->IsFlag80Set())
                            {
                                form_->SetLoaded_0046a010(true);
                                form_->LoadGame(current);
                            }
                        }
                        else
                        {
                            BGSUnloadedFormBuffer subBuffer;
                            subBuffer.BGSUnloadedFormBuffer_Load(((SaveFile*)apFile));
                            ((SaveLoadChangesMapLoadAccess*)pChangesMap)->SetChangeBuffer(index, current->GetChangeFlags_00428110(), subBuffer.formId);
                        }
                        current->DeleteBuffer();
                    }
                    ((SaveFile*)apFile)->BGSSaveLoadFile_SeekCurrent(header.tailOffset);
                    BGSSaveLoadGlobalData_InitGlobalData_0();
                    InitForms(true);
                    BGSSaveLoadGlobalData_FinishLoadGlobalData_0();
                    LoadGlobalDataRanges(((SaveFile*)apFile), header.lastBlockOffset);
                    cCurrentMinorVersion = 255;
                    BuildAutosaveName(readName);
                    ((LoadManagerPrefix*)travelSave_011de134)->name.Set(readName, 0);
                    AddNote(((BGSSaveLoadHistory_View*&)pHistory), str_FinishedLoadingGame, finalName);
                    ((SaveLoadGameLoadStages*)this)->BGSSaveLoadGame_SetGlobalAllowChanges(true);
                    g_calendar_011de7b8_2.Menu_SetRenderedMenu();
                    SetDeferInitForms(false);
                    return true;
                }
            }
        }
    }
}

namespace fnv_InitForms {
class ConstructChangeFlags_GlobalObject
{
  public:
    ConstructChangeFlags_GlobalObject(int);
    ConstructChangeFlags_GlobalObject(const ConstructChangeFlags_GlobalObject&);
    int flags;
};

class LoadBufferArray
{
  public:
    unsigned int GetSize();
    BGSLoadGameBuffer*& BSSimpleArray_NiAVObject_1024_GetAt(unsigned int);
    void Clear(bool);
};
extern IOManager* reloadAudio_01202d98;

extern TES* g_TES;
extern TESObjectREFR* _g_thePlayer;
class CellPhysics
{
  public:
    void* TESObjectCELL_GetbhkWorld();
    void RemoveReference(TESObjectREFR*);
};
class PhysicsWorld
{
  public:
    void bhkWorld_DeactivateAllIslands();
};
class ChangeMap
{
  public:
    void LoadAllQueuedSubBuffers();
};
class LoadedMap
{
  public:
    void RemoveAll();
};
class LoadReference : public TESObjectREFR
{
  public:
    virtual void V144();
    virtual void V145();
};
bool __fastcall BGSLoadFormBuffer_GetCellChanged(int);
void __cdecl GarbageCollector_Add_TESObjectREFR(TESObjectREFR*);
class FormState
{
  public:
    void SetLoaded_0046a010(bool);
};
// Preserve the original change-mask argument construction absent from the shared API.
class ChangeNotifications
{
public:
    void Notify(TESForm*, ConstructChangeFlags_GlobalObject, bool);
};

}  // namespace fnv_InitForms

// @fnv 0x008492b0
// src: XBOX_RETAIL_PDB 0x008492b0
// pdb: BGSSaveLoadGame::InitForms | BGSSaveLoadGame.obj | retail, call graph (shared callers), high
// pdb params: abLoadModels
// pdb locals: i, ploadFormBuffer, pform, pcell, pworld, pparentcell, pref, pactor
void BGSSaveLoadGame::InitForms(bool abLoadModels)
{
    using namespace fnv_InitForms;
    SetInitingForms(true);
    if (abLoadModels)
        fnv_InitForms::reloadAudio_01202d98->IOManager_ForceHighestPriority();
    for (unsigned int i = 0; i < ((LoadBufferArray*)FormBufferArray)->GetSize(); ++i)
    {
        BGSLoadGameBuffer* buffer = ((LoadBufferArray*)FormBufferArray)->BSSimpleArray_NiAVObject_1024_GetAt(i);
        if (buffer)
        {
            TESForm* form = buffer->GetForm();
            if (form)
                form->Unk_19(buffer);
        }
    }
    if (abLoadModels)
    {
        g_TES->TES_QueueReferencesForAttachedCells();
        fnv_InitForms::reloadAudio_01202d98->IOManager_Resume();
        fnv_InitForms::reloadAudio_01202d98->IOManager_LoadAllQueuedPriorities();
        TESObjectCELL* cell = _g_thePlayer->GetParentCell();
        PhysicsWorld* world = cell ? (PhysicsWorld*)((CellPhysics*)cell)->TESObjectCELL_GetbhkWorld() : 0;
        if (world)
            world->bhkWorld_DeactivateAllIslands();
        g_TES->TES_ActivateAllSubmergedReferencesIslands();
    }
    ((ChangeMap*)pQueuedSubBuffersMap)->LoadAllQueuedSubBuffers();
    for (unsigned int j = 0; j < ((LoadBufferArray*)FormBufferArray)->GetSize(); ++j)
    {
        BGSLoadGameBuffer* buffer = ((LoadBufferArray*)FormBufferArray)->BSSimpleArray_NiAVObject_1024_GetAt(j);
        if (buffer)
        {
            TESForm* form = buffer->GetForm();
            if (form)
            {
                form->Unk_21(reinterpret_cast<BGSLoadFormBuffer*>(buffer));
                if (fnv_InitForms::BGSLoadFormBuffer_GetCellChanged((int)buffer))
                {
                    TESObjectREFR* ref = buffer->GetReference();
                    ((ChangeNotifications*)this)->Notify(ref, ConstructChangeFlags_GlobalObject(8), true);
                    if (ref->IsActor())
                    {
                        LoadReference* actor = (LoadReference*)ref;
                        if (((Actor*)actor)->GetProcess())
                            actor->V145();
                    }
                    ((SaveLoadGameUnloading*)this)->BGSSaveLoadGame_UnloadForm(ref, true);
                    TESObjectCELL* cell = ref->GetParentCell();
                    if (cell)
                        ((CellPhysics*)cell)->RemoveReference(ref);
                    GarbageCollector_Add_TESObjectREFR(ref);
                }
                ((FormState*)form)->SetLoaded_0046a010(false);
            }
            delete buffer;
        }
    }
    ((LoadBufferArray*)FormBufferArray)->Clear(true);
    ((LoadedMap*)pChangedFormIDMap)->RemoveAll();
    SetInitingForms(false);
}


struct ImageSpaceManager_UnloadedBuffer
{
    char* pBuffer;
    const char* GetBuffer() const;
    int GetFormType();
    BGSLoadFormBuffer* CreateFormBuffer();
    void ResetReadPosition();
};

struct BGSSaveLoadGame_FormChanges
{
    FormChangeMask kFlags;
    ImageSpaceManager_UnloadedBuffer kUnloaded;
};


struct BSSimpleArray_BGSBodyPart_1024_BufferArray
{
    unsigned int Add(BGSLoadFormBuffer*& arpBuffer);
};

struct BGSSaveLoadGame_FormRef
{
    unsigned int GetID();
    const char* GetFormTypeName();
    void SetLoaded(bool abLoaded);
};

const char* GetFormTypeNameByID(unsigned char acType);
void __cdecl SaveGameWarning(const char*, ...);
int __fastcall FNV_GetFormType(TESForm*);
void __cdecl BGSSaveLoadGame_LoadForm(BGSLoadFormBuffer* apLoadGameBuffer, TESForm* apForm, FormChangeMask aiChangeFlags);


// @fnv 0x008495d0
// src: XBOX_RETAIL_PDB 0x008495d0
// pdb: BGSSaveLoadGame::LoadForm | BGSSaveLoadGame.obj | retail, string-set bridge, high
// pdb params: apForm
// pdb locals: iformID, tempAutoEvent, pchanges, eformType, brestoreAllowChanges, ploadFormBuffer
void BGSSaveLoadGame::LoadForm(TESForm* apForm)
{
    if (BGSSaveLoadGame_GetSaveGameLoading())
        return;

    unsigned int auiFormId = ((BGSSaveLoadGame_FormRef*)apForm)->GetID();
    BGSSaveLoadGame_FormChanges* pChanges = (BGSSaveLoadGame_FormChanges*)pChangesMap->BGSSaveLoadChangesMap_GetChanges(auiFormId);
    if (pChanges && pChanges->kUnloaded.GetBuffer())
    {
        int iSavedFormType = pChanges->kUnloaded.GetFormType();
        if (FNV_GetFormType(apForm) != iSavedFormType)
        {
            SaveGameWarning(
                "SAVELOAD: (Load Error) Form '%s' (%08X) was saved with form type %s, but currently has form type %s.  Its loading will be skipped.",
                apForm->GetName(), auiFormId, GetFormTypeNameByID((unsigned char)iSavedFormType),
                ((BGSSaveLoadGame_FormRef*)apForm)->GetFormTypeName());
            pChangesMap->RemoveChanges(auiFormId);
            return;
        }
        bool bPrevAllowChanges = SetThreadAllowChanges(false);
        BGSLoadFormBuffer* pBuffer = pChanges->kUnloaded.CreateFormBuffer();
        pChanges->kUnloaded.ResetReadPosition();
        pBuffer->SetForm(apForm);
        pBuffer->SetChangeFlags(pChanges->kFlags);
        ((BGSSaveLoadGame_FormRef*)apForm)->SetLoaded(true);
        BGSSaveLoadGame_LoadForm(pBuffer, apForm, pChanges->kFlags);
        apForm->LoadGame(pBuffer);
        pBuffer->DeleteBuffer();
        ((BSSimpleArray_BGSBodyPart_1024_BufferArray*)FormBufferArray)->Add(pBuffer);
        SetThreadAllowChanges(bPrevAllowChanges);
    }
}

struct ChangeFlags84
{
    unsigned int flags;
    bool Test(unsigned int mask);
    void Clear(unsigned int mask);
    unsigned int Get();
};

struct BoundObj84 : TESForm
{
    const char* GetEditorID84();
};

struct Ref84 : TESForm
{
    bool IsChangedLocation84(int apLocationForm);
    bool IsPersistent84();
    int HasName84();
    const char* GetFullName84();
    BoundObj84* GetObjectReference84();
};

extern Ref84* g_thePlayer;


// @fnv 0x0084a3a0
// src: XBOX_RETAIL_PDB 0x0084a3a0
// pdb: BGSSaveLoadGame::HandleUnrevertibleChanges | BGSSaveLoadGame.obj | retail, string-set bridge, high
// pdb params: arpForm, aiUnrevertibleChanges, abRevertOnly
// pdb locals: pref, pactor
bool BGSSaveLoadGame::FindFormByID(TESForm** arpForm, unsigned int aiUnrevertibleChanges, bool abRevertOnly)
{
    if ((*(Ref84**)arpForm) == g_thePlayer)
        return true;
    if (((*(Ref84**)arpForm))->GetIsReference())
    {
        Ref84* pRef = (*(Ref84**)arpForm);
        if (((ChangeFlags84*)&aiUnrevertibleChanges)->Test(0xe))
        {
            if (g_dataHandler->FormIDExists(((*(Ref84**)arpForm))->GetFormID()) || pRef->IsChangedLocation84(0))
            {
                ((ChangeFlags84*)&aiUnrevertibleChanges)->Clear(0xe);
                if (!((ChangeFlags84*)&aiUnrevertibleChanges)->Get() && pRef->IsActor())
                {
                    Ref84* pActor = pRef;
                    QueueInitPackageLocations((Actor*)pActor);
                }
            }
            else if (abRevertOnly && !pRef->IsPersistent84())
            {
                DeleteForm(pRef);
                pRef = 0;
                (*(Ref84**)arpForm) = 0;
            }
            else
            {
                SaveGameWarning_00845cc0(
                    "Reference %s %08X with type %s and with changes %08X could not revert its changed location",
                    pRef->HasName84() ? pRef->GetName() : pRef->GetFullName84(), pRef->GetFormID(),
                    pRef->GetObjectReference84()->GetEditorID84(), ((ChangeFlags84*)&aiUnrevertibleChanges)->Get());
            }
        }
    }
    if (!((ChangeFlags84*)&aiUnrevertibleChanges)->Get())
        return true;
    return false;
}

namespace fnv_CleanupExpiredData {
struct Pt3f
{
    float x;
    float y;
    float z;
};
struct Obj84
{
    bool GetSeenData();
    unsigned int GetFormID_0084e3a0_2();
};
struct Form84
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
    virtual bool vfn_f0();
    virtual void vfn_0f4();
    virtual void vfn_0f8();
    virtual void vfn_0fc();
    virtual void vfn_100();
    virtual void vfn_104();
    virtual void vfn_108();
    virtual void vfn_10c();
    virtual void vfn_110();
    virtual void vfn_114();
    virtual void vfn_118();
    virtual void vfn_11c();
    virtual void vfn_120();
    virtual void vfn_124();
    virtual void vfn_128();
    virtual void vfn_12c();
    virtual void vfn_130();
    virtual void vfn_134();
    virtual void vfn_138();
    virtual void vfn_13c();
    virtual void vfn_140();
    virtual void vfn_144();
    virtual void vfn_148();
    virtual void vfn_14c();
    virtual void vfn_150();
    virtual void vfn_154();
    virtual void vfn_158();
    virtual void vfn_15c();
    virtual void vfn_160();
    virtual void vfn_164();
    virtual void vfn_168();
    virtual void vfn_16c();
    virtual void vfn_170();
    virtual void vfn_174();
    virtual void vfn_178();
    virtual void vfn_17c();
    virtual void vfn_180();
    virtual void vfn_184();
    virtual void vfn_188();
    virtual void vfn_18c();
    virtual void vfn_190();
    virtual void vfn_194();
    virtual void vfn_198();
    virtual void vfn_19c();
    virtual void vfn_1a0();
    virtual void vfn_1a4();
    virtual void vfn_1a8();
    virtual void vfn_1ac();
    virtual void vfn_1b0();
    virtual void vfn_1b4();
    virtual void vfn_1b8();
    virtual void vfn_1bc();
    virtual void vfn_1c0();
    virtual void vfn_1c4();
    virtual void vfn_1c8();
    virtual void vfn_1cc();
    virtual void vfn_1d0();
    virtual void vfn_1d4();
    virtual void vfn_1d8();
    virtual void vfn_1dc();
    virtual void vfn_1e0();
    virtual void vfn_1e4();
    virtual void vfn_1e8();
    virtual void vfn_1ec();
    virtual void vfn_1f0();
    virtual Pt3f* vfn_1f4();
    int GetFormType_00401170();
    unsigned int GetDetachTime();
    bool GetSeenData();
    Obj84* GetParentWorldSpace_0054ddd0();
    unsigned int GetDataX();
    unsigned int GetDataY();
    Obj84* GetParentCell_008d6f30_2();
    Obj84* TESObjectREFR_GetWorldSpace();
    void TESObjectREFR_MoveToEditorLocation(int);
};
struct Buf84
{
    unsigned int Modelloader_GetReferencedThis();
    int BGSUnloadedFormBuffer_GetFormType();
    void* BGSUnloadedFormBuffer_GetAdvancedBuffer();
    void Clear();
    unsigned char BGSUnloadedFormBuffer_GetVersion();
    unsigned int BGSUnloadedFormBuffer_GetSize();
    void BGSUnloadedFormBuffer_Initialize(unsigned int, unsigned int, unsigned int, unsigned char);
};
struct FormChanges84
{
    FormChangeMask flags;
    Buf84 buffer;
    bool Test_004280f0(unsigned int);
    unsigned int Modelloader_GetReferencedThis();
    bool Check(int);
    void Clear_00562210(unsigned int);
};

struct RefMap84 : public BGSSaveLoadReferencesMap
{
    bool BGSSaveLoadReferencesMap_RemoveMovedReference(unsigned int);
    void RemoveReferenceFromCell(unsigned int, unsigned int, const Pt3f&);
    void BGSSaveLoadReferencesMap_RemoveReference(unsigned int, unsigned int);
};
struct Map84 : public NiTMapBase_DFALL_NiTMapItem___int64_int___int64_int_View
{
    int f04;
    int f08;
    int f0c;
    Map84(int);
    virtual ~Map84();
    void InsertOrUpdate(unsigned __int64, unsigned int);
    bool FindValueByKey(unsigned __int64, unsigned int*);
    void RemoveAll_00438af0();
};
struct S84
{
    int f00;
    int f04;
    int f08;
    int f0c;
    int f10;
    Pt3f pt;
    int f20;
    int f24;
    int f28;
    int f2c;
    void ReferenceInitialData_Construct();
};
struct S84mini
{
    int a;
    int b;
    int c;
    int d;
};
struct Calendar
{
    unsigned int GetHoursPassed();
};
extern Calendar g_calendar;
struct DH84
{
    bool FormIDExists_00469860(unsigned int);
};
Form84* __cdecl TESForm_GetFormByNumericID(unsigned int);
int __cdecl BGSSaveLoadInitialData_GetInitialDataType(unsigned int, int, unsigned int);
int __cdecl BGSSaveLoadInitialData_LoadInitialDataStruct(void*, int, void*);
unsigned int __cdecl TESObjectCELL_GetHoursToRespawnCell();
int __cdecl PackShortPair(short, short);
int __cdecl FloatToInt(float);
unsigned int __cdecl BGSSaveLoadInitialData_GetInitialDataTypeDataSize(int);
unsigned int __cdecl LoadVariableSizedValueFromBuffer(unsigned int, unsigned int*);
void __cdecl AddNote(void*, const char*, ...);
void __cdecl SaveGameWarning_00845cc0(const char*, ...);


}  // namespace fnv_CleanupExpiredData

// @fnv 0x0084ab20
// src: XBOX_RETAIL_PDB 0x0084ab20
// pdb: BGSSaveLoadGame::CleanupExpiredData | BGSSaveLoadGame.obj | retail, string-set bridge, high
// pdb locals: brestore, ExpiredCells, icurrentTime, iexpiredCellCount, it, iformID, pchanges, ilocationID, icellX, idetachTime, icellY, einitialDataType, cellData, pform, pcell, ilocationKey, icellKey, iremoveHavokFullCount, iremoveHavokUnloadedPartialCount, iremoveHavokCount, eformType, pref, refData, pworld ...
void BGSSaveLoadGame::CleanupExpiredData()
{
    using namespace fnv_CleanupExpiredData;
    bool allowOld = SetThreadAllowChanges(false);
    Map84 map(0x25);
    unsigned int start = g_calendar.GetHoursPassed();
    int count1 = 0;
    void* posA = pChangesMap->GetFirstPos();
    while (posA != 0)
    {
        unsigned int fid = 0;
        FormChanges84* value = 0;
        pChangesMap->GetNext(posA, fid, reinterpret_cast<FormChangeRecord*&>(value));
        unsigned int idCopy = fid;
        if (value->Test_004280f0(0x40000000))
        {
            unsigned int size = 0;
            unsigned int maxXA = 0x7fffffff;
            unsigned int fi = 0x7fffffff;
            if (value->buffer.Modelloader_GetReferencedThis() != 0)
            {
                if (value->buffer.BGSUnloadedFormBuffer_GetFormType() == 0x39)
                {
                    int res = fnv_CleanupExpiredData::BGSSaveLoadInitialData_GetInitialDataType(fid, 0x39, *(unsigned int*)value);
                    if (res != 0)
                    {
                        S84mini mini;
                        fnv_CleanupExpiredData::BGSSaveLoadInitialData_LoadInitialDataStruct(value->buffer.BGSUnloadedFormBuffer_GetAdvancedBuffer(), res, &mini);
                        size = (unsigned int)mini.d;
                        if (res != 3)
                        {
                            idCopy = (unsigned int)mini.a;
                            maxXA = (unsigned int)mini.b;
                            fi = (unsigned int)mini.c;
                        }
                    }
                }
            }
            else
            {
                Form84* form = fnv_CleanupExpiredData::TESForm_GetFormByNumericID(fid);
                if (form != 0)
                {
                    if (form->GetFormType_00401170() == 0x39)
                    {
                        Form84* cell = form;
                        size = cell->GetDetachTime();
                        if (!cell->GetSeenData())
                        {
                            idCopy = cell->GetParentWorldSpace_0054ddd0()->GetFormID_0084e3a0_2();
                            maxXA = cell->GetDataX();
                            fi = cell->GetDataY();
                        }
                    }
                }
            }
            if (size != 0)
            {
                if (start - size > TESObjectCELL_GetHoursToRespawnCell())
                {
                    unsigned __int64 key = (unsigned __int64)idCopy;
                    if (maxXA != 0x7fffffff)
                    {
                        __int64 t = PackShortPair((short)maxXA, (short)fi);
                        key |= (t << 32);
                    }
                    map.InsertOrUpdate(key, size);
                    count1 = count1 + 1;
                }
            }
        }
    }
    if (count1 != 0)
    {
        int countA = 0;
        int countB = 0;
        int countC = 0;
        posA = pChangesMap->GetFirstPos();
        while (posA != 0)
        {
            unsigned int fm;
            FormChanges84* ev;
            unsigned int eg;
            unsigned int es;
            unsigned int ej;
            Form84* ft;
            unsigned int ek;
            fm = 0;
            ev = 0;
            pChangesMap->GetNext(posA, fm, reinterpret_cast<FormChangeRecord*&>(ev));
            if (((DH84*)g_dataHandler)->FormIDExists_00469860(fm))
                continue;
            eg = 0;
            es = 0;
            ej = 0;
            ft = 0;
            ek = 0;
            if (ev->buffer.Modelloader_GetReferencedThis() != 0)
            {
                ek = (unsigned int)ev->buffer.BGSUnloadedFormBuffer_GetFormType();
            }
            else
            {
                Form84* formT = fnv_CleanupExpiredData::TESForm_GetFormByNumericID(fm);
                if (formT != 0)
                {
                    ek = (unsigned int)formT->GetFormType_00401170();
                    if (formT->vfn_f0())
                    {
                        ft = formT;
                    }
                }
                else
                {
                    fnv_CleanupExpiredData::SaveGameWarning_00845cc0(
                        "During cleanup, form %08X with changeflags %08X and no unloaded form buffer could not be found",
                        fm, ev->Modelloader_GetReferencedThis());
                }
            }
            if (ek == 0x3a)
            {
                if (ev->buffer.Modelloader_GetReferencedThis() != 0)
                {
                    int resA4 = fnv_CleanupExpiredData::BGSSaveLoadInitialData_GetInitialDataType(fm, (int)ek, *(unsigned int*)ev);
                    if (resA4 != 0)
                    {
                        S84 info;
                        info.ReferenceInitialData_Construct();
                        fnv_CleanupExpiredData::BGSSaveLoadInitialData_LoadInitialDataStruct(ev->buffer.BGSUnloadedFormBuffer_GetAdvancedBuffer(), resA4, &info);
                        eg = (unsigned int)info.f00;
                        es = (unsigned int)(FloatToInt(info.pt.x) >> 12);
                        ej = (unsigned int)(FloatToInt(info.pt.y) >> 12);
                    }
                }
                else if (ft != 0)
                {
                    Obj84* cellB = ft->GetParentCell_008d6f30_2();
                    Obj84* worldB = ft->TESObjectREFR_GetWorldSpace();
                    if (cellB != 0 && cellB->GetSeenData())
                    {
                        eg = cellB->GetFormID_0084e3a0_2();
                    }
                    else if (worldB != 0)
                    {
                        eg = worldB->GetFormID_0084e3a0_2();
                        Pt3f ptT = *ft->vfn_1f4();
                        es = (unsigned int)(FloatToInt(ptT.x) >> 12);
                        ej = (unsigned int)(FloatToInt(ptT.y) >> 12);
                    }
                }
            }
            if (eg != 0)
            {
                unsigned __int64 key2 = (unsigned __int64)eg;
                if (es != 0x7fffffff)
                {
                    __int64 t2 = PackShortPair((short)es, (short)ej);
                    key2 |= (t2 << 32);
                }
                unsigned int outVal = 0;
                if (map.FindValueByKey(key2, &outVal) && ev->Test_004280f0(4) && !ev->Test_004280f0(2))
                {
                    countA = countA + 1;
                    int res100 = fnv_CleanupExpiredData::BGSSaveLoadInitialData_GetInitialDataType(fm, (int)ek, *(unsigned int*)ev);
                    S84 info2;
                    info2.ReferenceInitialData_Construct();
                    if (ev->buffer.Modelloader_GetReferencedThis() != 0 && res100 == 6)
                    {
                        fnv_CleanupExpiredData::BGSSaveLoadInitialData_LoadInitialDataStruct(ev->buffer.BGSUnloadedFormBuffer_GetAdvancedBuffer(), res100, &info2);
                        ((RefMap84*)pReferencesMap)->BGSSaveLoadReferencesMap_RemoveMovedReference(fm);
                        Form84* formX = fnv_CleanupExpiredData::TESForm_GetFormByNumericID((unsigned int)info2.f00);
                        if (formX != 0 && formX->GetFormType_00401170() == 0x41)
                        {
                            ((RefMap84*)pReferencesMap)
                                ->RemoveReferenceFromCell((unsigned int)info2.f00, fm, info2.pt);
                        }
                        else
                        {
                            ((RefMap84*)pReferencesMap)->BGSSaveLoadReferencesMap_RemoveReference((unsigned int)info2.f00, fm);
                        }
                    }
                    if (ev->Check(4))
                    {
                        pChangesMap->RemoveChanges(fm);
                        countB = countB + 1;
                    }
                    else
                    {
                        if (ev->buffer.Modelloader_GetReferencedThis() != 0 && res100 != 0)
                        {
                            unsigned int bx;
                            unsigned int bo;
                            unsigned int bb;
                            unsigned int as;
                            unsigned int am;
                            unsigned int ah;
                            unsigned char pC;
                            unsigned int len;
                            unsigned int pA;
                            bb = (unsigned int)ev->buffer.BGSUnloadedFormBuffer_GetAdvancedBuffer();
                            len = BGSSaveLoadInitialData_GetInitialDataTypeDataSize(res100);
                            bb += len;
                            as = 0;
                            am = LoadVariableSizedValueFromBuffer(bb, &as);
                            bb = am + as + bb;
                            ah = ev->buffer.Modelloader_GetReferencedThis();
                            pC = ev->buffer.BGSUnloadedFormBuffer_GetVersion();
                            pA = ev->buffer.BGSUnloadedFormBuffer_GetSize();
                            bo = pA - len - am - as;
                            ev->buffer.Clear();
                            ev->buffer.BGSUnloadedFormBuffer_Initialize(bb, bo, ek, pC);
                            bx = ah;
                            operator delete((void*)bx);
                            countC = countC + 1;
                        }
                        ev->Clear_00562210(0xc);
                    }
                    if (ft != 0)
                    {
                        ft->TESObjectREFR_MoveToEditorLocation(0);
                    }
                }
            }
        }
        if (countA != 0)
        {
            fnv_CleanupExpiredData::AddNote(
                pHistory,
                "CleanupExpiredData removed havok from %i refs: %i removed all changes and %i unloaded refs removed partial changes",
                countA, countB, countC);
        }
    }
    map.RemoveAll_00438af0();
    SetThreadAllowChanges(allowOld);
}


namespace fnv_RevertCurrentChanges {
class RevertLoadFormBuffer
{
  public:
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
    RevertLoadFormBuffer();
    ~RevertLoadFormBuffer();
    void SetForm(TESForm*);
    void SetSource(unsigned int);
    void SetMode(int);
};
class RevertFormChangesView
{
  public:
    unsigned int unk00;
    char* unk04;
    bool TestFormChangeFlags(TESForm*);
    void BGSReconstructFormsInAllFilesMap_AddForm(TESForm*, int);
    void BGSReconstructFormsInAllFilesMap_AddReference(TESForm*, unsigned int, int);
    void ReconstructForms();
    void Clear();
};
class ReconstructScratch
{
  public:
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
    void ReferenceInitialData_Construct();
    void ReferenceInitialData_GetOriginalLocationCellAndWorld(TESForm**, unsigned int*);
};
class SourceData
{
  public:
    unsigned int unk00;
    char* BGSUnloadedFormBuffer_GetAdvancedBuffer();
};
class StringRef
{
  public:
    char* pString;
    const char* String() const;
    char* BGSUnloadedFormBuffer_GetFormType();
};
class DataHandlerOps
{
  public:
    bool FormIDExists_00469860(unsigned int);
};
// The shared map does not declare this buffer-output overload.
class SaveLoadChangesMapSourceAccess : public BGSSaveLoadChangesMap
{
  public:
    void BGSSaveLoadChangesMap_GetChangeBuffer(SourceData*, unsigned int);
};
class FormTypeOps
{
  public:
    int FNV_GetFormType();
};
class CF845
{
  public:
    unsigned int unk00;
    CF845(int);
    CF845(const CF845&);
};

extern TESForm* __cdecl TESForm_GetFormByNumericID(unsigned int);

extern int __cdecl BGSSaveLoadInitialData_GetInitialDataType(unsigned int, const char*, unsigned int);
extern void __cdecl BGSSaveLoadInitialData_LoadInitialDataStruct(char*, int, ReconstructScratch*);
extern void __cdecl HasFormChanged_00841120(unsigned int*, unsigned int, CF845, int, int);
extern TES* g_TES;

}  // namespace fnv_RevertCurrentChanges

// Iterates pMap, reverting or reconstructing forms into changes and pFileMap, then clears pFileMap and swaps pMap to changes.
// @fnv 0x00848e70
// src: XBOX_RETAIL_PDB 0x00848e70
// pdb: BGSSaveLoadGame::RevertCurrentChanges | BGSSaveLoadGame.obj | retail, upstream name already matches, high
// pdb params: apNewChangesMap, apOldFormIDMap
// pdb locals: it, iformID, pchanges, pform, loadFormBuffer, iunrevertibleChanges, pmessage, unloadedFormBuffer, einitialDataType, pcell, refData, pcurrentFormIDMap, pworld
void BGSSaveLoadGame::RevertCurrentChanges(int apNewChangesMap, int apOldFormIDMap)
{
    using namespace fnv_RevertCurrentChanges;
    if (!((BGSSaveLoadChangesMap*&)apNewChangesMap))
        ((BGSSaveLoadChangesMap*&)apNewChangesMap) = new BGSSaveLoadChangesMap;
    void* pos = pChangesMap->GetFirstPos();
    while (pos)
    {
        TESForm* current;
        unsigned int form = 0;
        RevertFormChangesView* key = 0;
        pChangesMap->GetNext(pos, form, reinterpret_cast<FormChangeRecord*&>(key));
        current = fnv_RevertCurrentChanges::TESForm_GetFormByNumericID(form);
        if (current)
        {
            if (((DataHandlerOps*)g_dataHandler)->FormIDExists_00469860(form))
            {
                ClearForm(current);
                ((BGSSaveLoadChangesMap*&)apNewChangesMap)->RemoveChanges(form);
                continue;
            }
            RevertLoadFormBuffer buffer;
            buffer.SetForm(current);
            buffer.SetSource(key->unk00);
            buffer.SetMode(1);
            current->Revert((BGSLoadFormBuffer*)&buffer);
            unsigned int name;
            fnv_RevertCurrentChanges::HasFormChanged_00841120(&name, key->unk00, fnv_RevertCurrentChanges::CF845(0), ((FormTypeOps*)current)->FNV_GetFormType(), 0);
            if (((BSStringT<char>*)&name)->String())
            {
                if (!FindFormByID(&current, name, true))
                {
                    if (current)
                        ((RevertFormChangesView*)pReconstructForms)->BGSReconstructFormsInAllFilesMap_AddForm(current, 8);
                }
            }
            if (current && key->TestFormChangeFlags(current))
                ((BGSSaveLoadChangesMap*&)apNewChangesMap)->AddChangeFlags(form, reinterpret_cast<FormChangeMask&>(key->unk00));
        }
        else if (!current && ((TESFile*)apOldFormIDMap))
        {
            StringRef name;
            name.pString = key->unk04;
            if (name.String())
            {
                int type = fnv_RevertCurrentChanges::BGSSaveLoadInitialData_GetInitialDataType(form, name.BGSUnloadedFormBuffer_GetFormType(), key->unk00);
                if (type == 6)
                {
                    TESFile* source = ((TESFile*&)pFormIDMap);
                    ((TESFile*&)pFormIDMap) = ((TESFile*)apOldFormIDMap);
                    SourceData more;
                    unsigned int old;
                    ((SaveLoadChangesMapSourceAccess*)pChangesMap)->BGSSaveLoadChangesMap_GetChangeBuffer(&more, form);
                    {
                        ReconstructScratch scratch;
                        scratch.ReferenceInitialData_Construct();
                        fnv_RevertCurrentChanges::BGSSaveLoadInitialData_LoadInitialDataStruct(more.BGSUnloadedFormBuffer_GetAdvancedBuffer(), type, &scratch);
                        TESForm* reconstructed = 0;
                        old = 0;
                        scratch.ReferenceInitialData_GetOriginalLocationCellAndWorld(&reconstructed, &old);
                        if (reconstructed)
                        {
                            if (g_TES->IsCellLoaded(reconstructed, 0))
                                ((RevertFormChangesView*)pReconstructForms)->BGSReconstructFormsInAllFilesMap_AddReference(reconstructed, form, 8);
                        }
                    }
                    ((TESFile*&)pFormIDMap) = source;
                }
            }
        }
    }
    ((RevertFormChangesView*)pReconstructForms)->ReconstructForms();
    ((RevertFormChangesView*)pReconstructForms)->Clear();
    delete pChangesMap;
    pChangesMap = ((BGSSaveLoadChangesMap*&)apNewChangesMap);
}


// Looks up aiOldFormID in the changed-form map and returns its new ID, or 0 on failure.
// @fnv 0x0084aa90
// src: XBOX_RETAIL_PDB 0x0084aa90
// pdb: BGSSaveLoadGame::GetChangedFormID | BGSSaveLoadGame.obj | retail, object-file run extension, high
// pdb params: aiOldFormID
// pdb locals: inewFormID
unsigned int BGSSaveLoadGame::GetChangedFormID(unsigned int aiOldFormID)
{
    unsigned int value = 0;
    if (((NiTPointerMap<unsigned int, unsigned int>*)pChangedFormIDMap)->GetAt(aiOldFormID, value))
        return value;
    return 0;
}

int __fastcall FNV_GetFormType(TESForm* form);
const char* __cdecl GetStringForByte(unsigned char formType);
void __cdecl SaveGameWarning_00845cc0(const char*, ...);

static const char kRenumberedMsg[] =
    "FORMS: Form %08X with form type %i %s was re-numbered by BGSSaveLoadGame::ClearForm()";


// Deletes forms of listed types, assigns new IDs to listed types and others, and logs for the default case.
// @fnv 0x0084a880
// src: XBOX_RETAIL_PDB 0x0084a880
// pdb: BGSSaveLoadGame::ClearForm | BGSSaveLoadGame.obj | retail, string-set bridge, high
// pdb params: apForm
// pdb locals: eformType
void BGSSaveLoadGame::ClearForm(TESForm* apForm)
{
    if (!apForm)
        return;
    int formType = FNV_GetFormType(apForm);
    switch (formType)
    {
    case ENUM_FORM_ID_REFR_ID:
    case ENUM_FORM_ID_ACHR_ID:
    case ENUM_FORM_ID_ACRE_ID:
    case ENUM_FORM_ID_PMIS_ID:
    case ENUM_FORM_ID_PGRE_ID:
    case ENUM_FORM_ID_PBEA_ID:
    case ENUM_FORM_ID_PFLA_ID:
    case ENUM_FORM_ID_PACK_ID:
    case ENUM_FORM_ID_PCBE_ID:
        DeleteForm(apForm);
        break;
    case ENUM_FORM_ID_TXST_ID:
    case ENUM_FORM_ID_SCPT_ID:
    case ENUM_FORM_ID_LTEX_ID:
    case ENUM_FORM_ID_NPC__ID:
    case ENUM_FORM_ID_CREA_ID:
    case ENUM_FORM_ID_CELL_ID:
    case ENUM_FORM_ID_LAND_ID:
    case ENUM_FORM_ID_NAVM_ID:
        apForm->SetRefID(((TESDataHandlerSaveLoad*)g_dataHandler)->GetNextID(), true);
        break;
    default:
        SaveGameWarning_00845cc0(kRenumberedMsg, apForm->GetFormID(), formType,
                         GetStringForByte(static_cast<unsigned char>(formType)));
        apForm->SetRefID(((TESDataHandlerSaveLoad*)g_dataHandler)->GetNextID(), true);
        break;
    }
}
