
// effectitemlist_ctxr_variant.cpp: rename variant for 0x00405760 (integration 2026-10-30): the unit's skeleton with Str renamed, whose names are bound elsewhere.
#include "effectitemlist.h"

#include "../../../include/BSStringT.h"

#include "../../../include/EffectSetting.h"
ActorPathHandler::PATH_HANDLER_RESULT CallNoPathUpdate(ActorPathHandler* pHandler, float fSeconds)
{
    return pHandler->CompleteNoPathUpdate(fSeconds);
}

extern "C" char DAT_011837c4, DAT_01183028, DAT_010120d8, DAT_010125c0, DAT_01012578, DAT_01012520, plasteffect; // src: XBOX_RETAIL_PDB 0x83063828 (confidence: medium) (old: DAT_011c33d4)
struct File
{
    int TESFile_GetTESChunk();
    void TESFile_GetChunkData(unsigned*);
    void TESFile_NextChunk();
};
struct Item
{
    char data[36];
    Item(EffectSetting*);
    ~Item();
    bool EffectItem_Load(File*, const char*);
    bool EffectItem_IsHostile();
};
void* __cdecl operator new(unsigned);
void __cdecl operator delete(void*);
void __cdecl TESForm_AddCompileIndex(unsigned*, File*);
TESForm* __cdecl TESForm_GetFormByNumericID(unsigned);
void* __cdecl FUN_00ec43fb(void*, int, void*, void*, int);
void __cdecl crt_Warning(const char*, ...);
struct List
{
    int pad[3];
    int count;
    void EffectItemList_AddEffect(Item*);
    void EffectItemList_Load(File*, const char*);
};
// @fnv 0x00405760
// src: XBOX_PDB 0x00405760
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
        apFile->TESFile_GetChunkData(&id);
        TESForm_AddCompileIndex(&id, apFile);
        effect = dynamic_cast<EffectSetting*>(TESForm_GetFormByNumericID(id));
        if (effect)
        {
            actorValue = new Item(effect);
            apFile->TESFile_NextChunk();
            if (effect->HasFlag2() && effect->GetAssociatedActorValue() == 0x36)
                item = 0;
            if (actorValue->EffectItem_Load(apFile, apSpellName))
                EffectItemList_AddEffect(actorValue);
            else
            {
                crt_Warning(&DAT_010125c0, static_cast<const char*>(effect->GetEffectName()), apSpellName == 0 ? &DAT_010120d8 : apSpellName);
                delete actorValue;
                actorValue = 0;
            }
            *(Item**)&plasteffect = actorValue;
        }
        else
            crt_Warning(&DAT_01012578, id, apSpellName == 0 ? &DAT_010120d8 : apSpellName);
        break;
    case 0x41445443:
        if (*(Item**)&plasteffect)
        {
            (*(Item**)&plasteffect)->EffectItem_Load(apFile, apSpellName);
            if ((*(Item**)&plasteffect)->EffectItem_IsHostile())
                count++;
        }
        else
            crt_Warning(&DAT_01012520, apSpellName == 0 ? &DAT_010120d8 : apSpellName);
        break;
    }
}
