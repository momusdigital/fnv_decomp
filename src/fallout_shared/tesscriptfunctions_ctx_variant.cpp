
// Functions of src/fallout_shared/tesscriptfunctions.cpp, kept apart from it (build/units.json gives the flags they build with)
// against, for verified matches whose own declarations clash with the unit's current types.
#include "../../include/BSSimpleList.h"

#include "../../include/BSStringT.h"
#include "../../include/Actor.h"
#include "../../include/BGSListForm.h"
#include "../../include/BaseProcess.h"
#include "../../include/Script.h"
#include "../../include/TESFaction.h"
#include "../../include/TESForm.h"
#include "../../include/TESFullName.h"
#include "../../include/TESObjectREFR.h"
#include "../../include/TESQuest.h"
class ScriptParameter;
class ScriptHeaderData;

#include "../../include/OBJECT_ACTION.h"

class BGSMusicType;
// pdb: class FalloutAudioMedia, size 0x1, 0 members
class FalloutAudioMedia
{
  public:
    static void PlayMedia(BGSMusicType*);
    static void EndMediaUpdate();
    static void Update();
};
class ScriptLocals;

extern bool ExtractArgs(const ScriptParameter*, const char*, unsigned int*, TESObjectREFR*, TESObjectREFR*, Script*,
                        ScriptLocals*, ...);
#include "../../include/ExtraDataList.h"

class ExtraDataList;
class ScriptLocals;
class ScriptParameter;
class StrListT;
#include "../../include/InventoryStackRecord.h"
#include "../../include/InventoryChanges.h"

struct SettingObj
{
    const char* String();
};

// Exe 0x005d0300: unit-local Interface view; declarations and layout are preserved.
struct TesscriptfunctionsInterfaceView
{
    static bool ShowMessage(const char*, int, const char*, const char*, float, bool);
};

extern char sUnequipItemOnPlayer; // src: XBOX_RETAIL_PDB 0x8301a0dc (old: DAT_011d424c)
extern Actor* g_thePlayer;

void Interface_UpdateInventory();

// @fnv 0x005d0300
// src: XBOX_RETAIL_PDB 0x005d0300 (was EXE)
// pdb: Script::UnEquipItemFunction | TESScriptFunctions.obj | retail, string-set bridge, high
// pdb params: apParameters, apCompiledParams, apRefObject, apContainer, apScript, apScriptLocals, afReturnValue, auiOffset
// pdb locals: iFlag, pItem, iHideMessageFlag, pactor, abforce, pinventory, pextra, pstring, pitem
bool Script_UnEquipItemFunction(const ScriptParameter* apParameters, const char* apCompiledParams, TESObjectREFR* apRefObject, TESObjectREFR* apContainer,
                  Script* apScript, ScriptLocals* apScriptLocals, double& afReturnValue, unsigned int& auiOffset)
{
    TESForm* pForm = 0;
    int iCount = 0;
    int iFlag = 0;

    if (!ExtractArgs(apParameters, apCompiledParams, &auiOffset, apRefObject, apContainer, apScript, apScriptLocals, &pForm, &iCount, &iFlag))
        return false;

    if (apRefObject)
    {
        Actor* pActor = dynamic_cast<Actor*>(apRefObject);
        bool bSet = false;
        if (iCount > 0)
            bSet = true;

        if (pForm)
        {
            if (pActor)
            {
                InventoryChanges* pChanges = InventoryChanges::GetOrAddInventoryChanges(apRefObject);
                if (pChanges)
                {
                    ExtraDataList* pExtra = 0;
                    pExtra = pChanges->InventoryChanges_WearingObject(pForm, 0);
                    if (pExtra)
                    {
                        pExtra->ExtraDataList_SetCanNotWear(false);
                        pActor->QueueUnEquipObject(pForm, 1, 0, 1, bSet, 1);
                        if (pActor == g_thePlayer && iFlag == 0)
                        {
                            BSStringT<char> str;
                            str.PrintfString("%s %s.", TESFullName::GetFullName(pForm),
                                         ((SettingObj*)&sUnequipItemOnPlayer)->String());
                            TesscriptfunctionsInterfaceView::ShowMessage(str.String(), 0,
                                                   "Interface\\Icons\\Message Icons\\glow_message_vaultboy_neutral.dds",
                                                   0, 2.0f, false);
                            g_thePlayer->PlayerCharacter_UpdatePlayer3d();
                            g_thePlayer->GetProcess()->UpdateActorAppearance(true, false, false);
                            Interface_UpdateInventory();
                        }
                    }
                }
            }
        }
        else
        {
            InventoryChanges* pChanges2 = InventoryChanges::GetOrAddInventoryChanges(apRefObject);
            if (pChanges2)
            {
                InventoryStackRecord* pHolder = pChanges2->InventoryChanges_GetInventoryItem(pForm, 0);
                if (pHolder)
                {
                    if (pHolder->Modelloader_GetReferencedThis())
                    {
                        if (pHolder->Modelloader_GetReferencedThis()->GetItem())
                        {
                            pHolder->Modelloader_GetReferencedThis()->GetItem()->ExtraDataList_SetCanNotWear(bSet);
                        }
                        else
                        {
                            ExtraDataList* pNew = new ExtraDataList();
                            pNew->ExtraDataList_SetCanNotWear(bSet);
                            pHolder->Modelloader_GetReferencedThis()->AddHead(pNew);
                        }
                    }
                    else
                    {
                        pHolder->pExtraObjectList = new BSSimpleList<ExtraDataList*>();
                        ExtraDataList* pNew2 = new ExtraDataList();
                        pNew2->ExtraDataList_SetCanNotWear(bSet);
                        pHolder->Modelloader_GetReferencedThis()->AddHead(pNew2);
                    }
                    delete pHolder;
                }
            }
        }
    }

    return true;
}
