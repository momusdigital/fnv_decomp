// fallout/ai/escortpackage.cpp: EscortActorPackageData (10 functions)

// This TU also matches the deleting wrapper at 0x009f0980. Its
// destructor target is EscortActorPackageData at 0x009f09b0, whereas
// the real UseWeapon deleting wrapper at 0x0067d990 calls 0x0067d9c0.
// Keep their compiler COMDAT identities distinct; matching code bytes
// alone does not make their relocation targets interchangeable.
#define UseWeaponActorPackageData ScalarDeletingDestructor
#include "../../../include/EscortActorPackageData.h"
#include "../../../include/UseWeaponActorPackageData.h"
#include "../../../include/Actor.h"
#include "../../../include/TESForm.h"
#include "../../../include/TESPackage.h"
#include "../../../include/TESObjectREFR.h"
#include "../../../include/BGSLoadFormBuffer.h"
#include "../../../include/BGSSaveFormBuffer.h"

// Initializes the use-weapon package data and clears its reference target.
// @fnv 0x0067d8f0
// pdb: UseWeaponActorPackageData::UseWeaponActorPackageData | PackageDataUseWeapon.obj | debug, object-file run extension, low
UseWeaponActorPackageData::UseWeaponActorPackageData()
{
    m_pUseTarget = 0;
}

// Adds apActor to the head of the list at offset 0x10 only if it is not already in that list.
// @fnv 0x009f0a20
// src: XBOX_DEBUG_PDB 0x009f0a20
// pdb: EscortActorPackageData::AddEscortedActor | EscortPackage.obj | debug, object-file gap fill, medium
// pdb params: apActor
void __thiscall EscortActorPackageData::RegisterActor(Actor* apActor)
{
    if (!(EscortedActors.IsInList(apActor)))
        EscortedActors.AddHead(apActor);
}

// If the deleted reference is an Actor, casts it to Actor and forwards it to RemoveActorFromList.
// @fnv 0x009f0b70
// src: XBOX_RETAIL_PDB 0x009f0b70
// pdb: EscortActorPackageData::HandleDeletedReference | EscortPackage.obj | retail, vtable slot, high
// pdb params: apDeletedObj
// pdb locals: pactor
void EscortActorPackageData::SetReferenceTarget(TESObjectREFR* apDeletedObj)
{
    Actor* pactor;
    if (!apDeletedObj->IsActor())
        return;
    pactor = reinterpret_cast<Actor*>(apDeletedObj);
    RemoveActorFromList(pactor);
}

// @fnv 0x009f0a60
// src: XBOX_DEBUG_PDB 0x009f0a60
// pdb: EscortActorPackageData::RemoveEscortedActor | EscortPackage.obj | debug, object-file gap fill, medium
// pdb params: apActor
void EscortActorPackageData::RemoveActorFromList(Actor* actor)
{
    EscortedActors.Remove(actor);
}

struct RefH
{
    bool IsDeleted() const;
};

struct Actor_View
{
    bool Actor_CouldBeFollowing(Actor*);
};

struct TESObjectREFR_View
{
    bool TESObjectREFR_GetIsOfType(void*);
};

struct ListStandin
{
    void BSSimpleList_VATS_COMMAND_ref(Actor* const&);
    bool IsEmpty_008256d0();
};

extern void** __fastcall GetItem_ref_006815c0(void*);
extern void* __fastcall BSstrcat_00726070_2(void*);

// @fnv 0x009f0a80
// src: XBOX_RETAIL_PDB 0x009f0a80
// pdb: EscortActorPackageData::GetNumEscortedActorsOfType | EscortPackage.obj | retail, upstream name already matches, high
// pdb params: apEscorter, apType
// pdb locals: iCount, pactorNode, pactor
int EscortActorPackageData::GetNumEscortedActorsOfType(Actor* apEscorter, void* apType)
{
    void* pNode;
    int iCount;

    pNode = (void*)&EscortedActors;
    while (pNode)
    {
        Actor* pactor = (Actor*)*GetItem_ref_006815c0(pNode);
        pNode = BSstrcat_00726070_2(pNode);
        if (pactor)
        {
            if (((RefH*)pactor)->IsDeleted() || !((Actor_View*)pactor)->Actor_CouldBeFollowing(apEscorter))
            {
                ((ListStandin*)&EscortedActors)->BSSimpleList_VATS_COMMAND_ref(pactor);
                if (!((ListStandin*)&EscortedActors)->IsEmpty_008256d0())
                {
                    pNode = (void*)&EscortedActors;
                }
            }
        }
    }

    iCount = 0;
    for (pNode = (void*)&EscortedActors; pNode; pNode = BSstrcat_00726070_2(pNode))
    {
        Actor* pactor = (Actor*)*GetItem_ref_006815c0(pNode);
        if (pactor && ((TESObjectREFR_View*)pactor)->TESObjectREFR_GetIsOfType(apType))
        {
            iCount++;
        }
    }

    return iCount;
}


extern void** __fastcall GetItem_ref_006815c0(void*);
extern void* __fastcall BSstrcat_00726070_2(void*);

// Writes the form at offset 8, then each non-null form from the list at offset 0x10, and stores the count at the saved buffer position.
// @fnv 0x009f0bb0
// src: XBOX_RETAIL_PDB 0x009f0bb0
// pdb: EscortActorPackageData::SaveGame | EscortPackage.obj | retail, upstream name already matches, high
// pdb params: apSaveGameBuffer
// pdb locals: plist, isaveGameBufferPos, isaveGameCount, pForm
void EscortActorPackageData::SaveGame(BGSSaveFormBuffer* apSaveGameBuffer)
{
    apSaveGameBuffer->SerializeFormData(pPackage, 0);

    unsigned int isaveGameCount = 0;
    unsigned int isaveGameBufferPos = apSaveGameBuffer->StartVariableSizedValue();
    void* pCurrentElementNext = (void*)&EscortedActors;
    while (pCurrentElementNext)
    {
        void* pForm = *GetItem_ref_006815c0(pCurrentElementNext);
        if (pForm)
        {
            apSaveGameBuffer->SerializeFormData(pForm, 0);
            isaveGameCount++;
        }
        pCurrentElementNext = BSstrcat_00726070_2(pCurrentElementNext);
    }
    apSaveGameBuffer->BGSSaveGameBuffer_SaveVariableSizedValue(isaveGameCount, isaveGameBufferPos);
}



extern TESForm* GetFormByNumericID_004839c0(unsigned int);

// The shared TESPackage header does not yet declare this accessor.
extern const TESEscortPackageData* __fastcall GetEscortPackageData(TESPackage* package);

// Resolves a TESPackage from the buffer's form id, stores its result, then reads a count of Actors and adds each to a list.
// @fnv 0x009f0c40
// src: XBOX_RETAIL_PDB 0x009f0c40
// pdb: EscortActorPackageData::LoadGame | EscortPackage.obj | retail, upstream name already matches, high
// pdb params: apLoadGameBuffer
// pdb locals: isaveGameCount, iloop, pForm
void EscortActorPackageData::LoadGame(BGSLoadFormBuffer* apLoadGameBuffer)
{
    pPackage = dynamic_cast<TESPackage*>(GetFormByNumericID_004839c0(apLoadGameBuffer->BGSLoadGameBuffer::ReadFormIdentifier()));
    pPackageData = pPackage ? GetEscortPackageData(pPackage) : 0;

    unsigned int isaveGameCount = apLoadGameBuffer->BGSLoadGameBuffer::ReadElementCount();
    for (unsigned int uiIndex = 0; uiIndex < isaveGameCount; uiIndex++)
    {
        Actor* pForm = 0;
        apLoadGameBuffer->BGSLoadGameBuffer::ReadFormIdentifier(&pForm);
        EscortedActors.AddHead(pForm);
    }
}

// Removes all actors before the list and package-data base are destroyed.
// @fnv 0x009f09b0
// src: XBOX_DEBUG_PDB 0x009f09b0
// pdb: EscortActorPackageData::~EscortActorPackageData | EscortPackage.obj | debug, upstream name already matches, high
EscortActorPackageData::~EscortActorPackageData()
{
    EscortedActors.RemoveAll();
}

struct ActorListNode
{
    bool IsEmpty();
    Actor** GetItemPtr();
    void SetItem(Actor* const&);
    void RemoveItem(Actor* const&);
    ActorListNode* GetNext();
    void RemoveHead();
};

// Walks the actor list, re-resolves each entry via GetFormByNumericID_004839c0, removes entries that fail, then stores the buffer's actor.
// @fnv 0x009f0cf0
// src: XBOX_RETAIL_PDB 0x009f0cf0
// pdb: EscortActorPackageData::InitLoadGame | EscortPackage.obj | retail, upstream name already matches, high
// pdb params: apLoadGameBuffer
// pdb locals: plist, plastList, pForm, bremove
void EscortActorPackageData::InitLoadGame(BGSLoadFormBuffer* apLoadGameBuffer)
{
    ActorListNode* pNode = (ActorListNode*)&EscortedActors;
    ActorListNode* pPrev = 0;
    while (pNode && !pNode->IsEmpty())
    {
        Actor* pActor = *pNode->GetItemPtr();
        bool bRemove = false;
        if (pActor)
        {
            pActor = pActor ? dynamic_cast<Actor*>(GetFormByNumericID_004839c0((unsigned int)pActor)) : 0;
            if (pActor)
                pNode->SetItem(pActor);
            else
                bRemove = true;
        }
        else
        {
            bRemove = true;
        }
        if (bRemove)
        {
            if (pPrev)
            {
                pPrev->RemoveItem(*pNode->GetItemPtr());
                pNode = pPrev->GetNext();
            }
            else
            {
                pNode->RemoveHead();
            }
        }
        else
        {
            pPrev = pNode;
            pNode = pNode->GetNext();
        }
    }
    pActor = apLoadGameBuffer->GetActor();
}
