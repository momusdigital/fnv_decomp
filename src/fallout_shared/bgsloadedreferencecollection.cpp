// fallout_shared/bgsloadedreferencecollection.cpp: LoadedReferenceMap, BGSLoadedReferenceCollection, TESContainer (4 functions)

#include "../../include/LoadedReferenceMap.h"
#include "../../include/TESObjectREFR.h"
#include "bgsloadedreferencecollection.h"
#include "../../include/TESContainer.h"

// Inserts pRef into the map by its form ID if absent, increments iCount and records the current timestamp.
// @fnv 0x00526bd0
// pdb: LoadedReferenceMap::AddReference | BGSLoadedReferenceCollection.obj | retail, upstream name already matches, high
// pdb params: apRef
// pdb locals: pref
bool LoadedReferenceMap::AddReference(TESObjectREFR* apRef)
{
    TESObjectREFR* existing = 0;
    if (GetAt(apRef->GetFormID(), existing))
        return false;

    SetAt(apRef->GetFormID(), apRef);
    iCount++;
    iLastChangedTimeStamp = g_timeGlobal.GetTimeStamp();
    return true;
}


struct TESObjectSTAT;

extern TESObjectSTAT* pRadiationMarker; // src: XBOX_RETAIL_PDB 0x8306a348 (old: DAT_011ca264)

TESObjectREFR* __fastcall _FNV_GetObjectReference(TESObjectREFR* object);
unsigned int __fastcall _FNV_GetFormType(TESForm* object);

#include "../../include/BGSLoadedReferenceCollection.h"
// Gets the form type of apRef's base object and adds apRef to the collection's per-type lists based on that type and extra data.
// @fnv 0x005270b0
// src: XBOX_RETAIL_PDB 0x8234a9b8 (was XBOX_PDB)
// pdb: BGSLoadedReferenceCollection::RemoveReference | BGSLoadedReferenceCollection.obj | retail, call graph (shared callers), high
// pdb params: apRef
// pdb locals: eformType, prefMap
void BGSLoadedReferenceCollection::BGSLoadedReferenceCollection_RemoveReference(TESObjectREFR* apRef)
{
    unsigned int eformType;

    eformType = _FNV_GetFormType(_FNV_GetObjectReference(apRef));

    if (TESContainer::IsValidContainerType((unsigned char)eformType))
    {
        LoadedReferenceMap* prefMap;

        member18.RemoveSound(reinterpret_cast<TESSound*>(apRef));
        prefMap = reinterpret_cast<LoadedReferenceMap*>(GetFieldByType(eformType));
        if (prefMap)
            reinterpret_cast<BGSLoadedReferenceCollection::ReferenceBucket*>(prefMap)->RemoveSound(reinterpret_cast<TESSound*>(apRef));
    }

    if (eformType == 0x1B)
        member60.RemoveSound(reinterpret_cast<TESSound*>(apRef));

    if (eformType == 0x2A || eformType == 0x2B)
        member78.RemoveSound(reinterpret_cast<TESSound*>(apRef));

    if (_FNV_GetObjectReference(apRef) == reinterpret_cast<void*>(pRadiationMarker))
        member90.RemoveSound(reinterpret_cast<TESSound*>(apRef));

    if (eformType == 0x51)
        member90.RemoveSound(reinterpret_cast<TESSound*>(apRef));

    if (eformType == 0x1C && apRef->GetExtraRadioData())
        memberA8.RemoveSound(reinterpret_cast<TESSound*>(apRef));
}

// @fnv 0x00526b70
// pdb: BGSLoadedReferenceCollection::BGSLoadedReferenceCollection | BGSLoadedReferenceCollection.obj | retail, object-file run extension, low
// pdb note: debug build links it to LoadedReferenceMap::~LoadedReferenceMap
LoadedReferenceMap::~LoadedReferenceMap()
{
    RemoveAll();
}
