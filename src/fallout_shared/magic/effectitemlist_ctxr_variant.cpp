
// effectitemlist_ctxr_variant.cpp: rename variant for 0x00405760 (integration 2026-10-30): the unit's skeleton with Str renamed, whose names are bound elsewhere.
#include "effectitemlist.h"

#include "../../../include/BSStringT.h"

#include "../../../include/EffectSetting.h"
ActorPathHandler::PATH_HANDLER_RESULT CallNoPathUpdate(ActorPathHandler* pHandler, float fSeconds)
{
    return pHandler->CompleteNoPathUpdate(fSeconds);
}

extern "C" char RTTI_EffectSetting, FNV_RTTI_TESForm, str_Unknown, str_MASTERFILEUnableToLoadEffectItemIn, str_MASTERFILEUnableToFindEffectSetting, str_MASTERFILETryingToLoadConditionData, g_pLoadingEffectItem;
struct File
{
    int TESFile_GetTESChunk();
    void ReadChunkInt(unsigned*);
    void TESFile_NextChunk();
};
struct Item
{
    char data[36];
    Item(EffectSetting*);
    ~Item();
    bool Load(File*, const char*);
    bool IsHostile();
};
void* __cdecl operator new(unsigned);
void __cdecl operator delete(void*);
void __cdecl ResolveFormID(unsigned*, File*);
TESForm* __cdecl TESForm_GetFormByNumericID(unsigned);
void* __cdecl FNV_DynamicCast_00ec43fb(void*, int, void*, void*, int);
void __cdecl Warning_005b5e40(const char*, ...);
struct List
{
    int pad[3];
    int count;
    void AddEffect(Item*);
    void EffectItemList_Load(File*, const char*);
};
// @fnv 0x00405760
// src: XBOX_RETAIL_PDB 0x00405760
// pdb: EffectItemList::Load | EffectItemList.obj | retail, upstream name already matches, high
// pdb params: apFile, apSpellName
// pdb locals: peffectSetting, ieffectID, peffect, i
void List::EffectItemList_Load(File* apFile, const char* apSpellName)
{
    unsigned id;
    EffectSetting* effect;
    Item* actorValue;
    int item;
    switch (apFile->TESFile_GetTESChunk())
    {
    case 0x44494645:
        apFile->ReadChunkInt(&id);
        ResolveFormID(&id, apFile);
        effect = dynamic_cast<EffectSetting*>(TESForm_GetFormByNumericID(id));
        if (effect)
        {
            actorValue = new Item(effect);
            apFile->TESFile_NextChunk();
            if (effect->HasFlag2() && effect->GetAssociatedActorValue() == 0x36)
                item = 0;
            if (actorValue->Load(apFile, apSpellName))
                AddEffect(actorValue);
            else
            {
                Warning_005b5e40(&str_MASTERFILEUnableToLoadEffectItemIn, static_cast<const char*>(effect->GetEffectName()), apSpellName == 0 ? &str_Unknown : apSpellName);
                delete actorValue;
                actorValue = 0;
            }
            *(Item**)&g_pLoadingEffectItem = actorValue;
        }
        else
            Warning_005b5e40(&str_MASTERFILEUnableToFindEffectSetting, id, apSpellName == 0 ? &str_Unknown : apSpellName);
        break;
    case 0x41445443:
        if (*(Item**)&g_pLoadingEffectItem)
        {
            (*(Item**)&g_pLoadingEffectItem)->Load(apFile, apSpellName);
            if ((*(Item**)&g_pLoadingEffectItem)->IsHostile())
                count++;
        }
        else
            Warning_005b5e40(&str_MASTERFILETryingToLoadConditionData, apSpellName == 0 ? &str_Unknown : apSpellName);
        break;
    }
}
