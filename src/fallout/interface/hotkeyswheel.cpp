// fallout/interface/hotkeyswheel.cpp: Wheel, HotkeyWheelUpdate, HWShell (9 functions)

#include "hotkeyswheel_decls.h"
#include "../../../include/Tile.h"
#include "../../../include/Setting.h"
#include "../../../include/TESBoundObject.h"
#include "../../../include/TESForm.h"
#include "../../../include/ActorValueOwner.h" // the player's ActorValueOwner at +0xa4 (slots 2 and 7)

// @fnv 0x00701740
// src: XBOX_DEBUG_PDB 0x00701740
// pdb: HotKeysWheel::GetVisible | HotKeysWheel.obj | debug, object-file gap fill, medium
bool HotkeyWheelDisplay::GetVisible()
{
    return pWheel->ContainsTrait(0xFA3);
}

// @fnv 0x00701760
// src: XBOX_RETAIL_PDB 0x00701760
// pdb: HotKeysWheel::SetVisible | HotKeysWheel.obj | retail, call graph, high
// pdb params: abVisible
void HotkeyWheelDisplay::SetVisible(bool abVisible)
{
    if (abVisible)
    {
        RefreshHotkeyWheel();
        pWheel->Set(0xFA3, 1);
    }
    else
        pWheel->Set(0xFA3, 0);
}

// @fnv 0x00701610
// src: XBOX_RETAIL_PDB 0x00701610
// pdb: HotKeysWheel::Initialize | HotKeysWheel.obj | retail, unique string literal, high
// pdb params: apWheel
// pdb locals: strtemp, ihotkeyCt
void HotkeyWheelDisplay::Initialize(Tile* apWheel)
{
    BSStringT<char> itemName;
    if (!apWheel)
    {
        Warning(str_HotKeyWheelHotKeyWheelBeing);
        return;
    }

    pWheel = apWheel;
    for (int i = 0; i < 8; ++i)
    {
        itemName.PrintfString(str_HKItem, i);
        pHotkeyTilesA[i] = pWheel->GetNamedChild(itemName.String());
    }

    iUT_HighlightedHotkey = GetTileValueID(str_SelectedHotkey, -1);
    iUT_HighlightedText = GetTileValueID(str_SelectedText, -1);
    bSelectingHotkey = false;
    pWheel->Set(iUT_HighlightedHotkey, -1);
    pWheel->Set(iUT_HighlightedText, g_emptyTopicInfoPrompt, true);
}

// @fnv 0x00a24660
// src: XBOX_RETAIL_PDB 0x00a24660
// pdb: Controls::GetUserAction | XControls.obj | retail, upstream name already matches, high
// pdb params: eAction, toggleFlags
// pdb locals: iRetVal, uistateMask, MotionVec, imotion, fMotionMagnitude, fForward, fLateral
int InputManager::Controls_GetUserAction(int eAction, int toggleFlags)
{
    if (eAction < 28)
    {
        int result = 0;
        if (g_bPadInputActive)
            result = Controls_GetButtonState(3, controller[eAction], toggleFlags);
        else
        {
            for (int device = 0; device < 2; ++device)
            {
                if (keyboard[device][eAction] != 255)
                    result += Controls_GetButtonState(device, keyboard[device][eAction], toggleFlags);
            }
        }
        if (eAction == 14 && result > 0)
        {
            bool flagWasSet;
            if (flags & HotkeySuppressedMask())
            {
                flags ^= HotkeySuppressedMask();
                flagWasSet = true;
            }
            else
                flagWasSet = false;
            if (flagWasSet)
            {
                result = 0;
                if (toggleFlags == 0 || toggleFlags == 1)
                    flags |= HotkeySuppressedMask();
            }
        }
        return result;
    }
    if (!g_bPadInputActive)
    {
        switch (eAction)
        {
        case 28:
            if (HandleHotkeyInput(1, 1) || Controls_GetControllerButton(6, 1))
                return 1;
            break;
        case 29:
            return HandleHotkeyInput(41, 1);
            break;
        case 30:
            return HandleHotkeyInput(183, 1);
        }
    }
    else if (eAction == 28)
    {
        if (Controls_GetControllerButton(6, 1))
            return 1;
    }
    return 0;
}

extern char g_emptyTopicInfoPrompt_01011584;

struct HotKeysWheel
{
    Tile* unk00;
    Tile* unk04[7];
    void* unk20;
    unsigned char unk24;
    int unk28;
    int unk2c;
    int unk30;

    void HotKeysWheel_HighlightHotkey(int aiIndex);
};

// Updates the owner with unk2c and a per-index item pointer (or a default), then stores index in unk28 and sets unk24 to 1 when index is non-negative.
// @fnv 0x00701e00
// src: XBOX_RETAIL_PDB 0x00701e00
// pdb: HotKeysWheel::HighlightHotkey | HotKeysWheel.obj | retail, upstream name already matches, high
// pdb params: aiIndex
void HotKeysWheel::HotKeysWheel_HighlightHotkey(int aiIndex)
{
    unk00->Set_00700320(unk2c, aiIndex);

    unk00->Set_00a01350(unk30, (aiIndex >= 0 && aiIndex != 1) ? unk04[aiIndex]->Tile_GetString(0xfc4) : &g_emptyTopicInfoPrompt_01011584,
                        1);

    if (aiIndex >= 0)
    {
        unk28 = aiIndex;
        unk24 = 1;
    }
}

bool __cdecl HotkeyWheelProbeA();
int __cdecl HotkeyWheelProbeB(int, int);

// Returns 1 if HotkeyWheelProbeA succeeds and any of HotkeyWheelProbeB(2/1/4/3, 0) is not -1, otherwise 0.
// @fnv 0x00702140
// src: XBOX_RETAIL_PDB 0x00702140
// pdb: HotKeysWheel::IsDPadPressed | HotKeysWheel.obj | retail, upstream name already matches, high
unsigned char HotKeysWheel_IsDPadPressed()
{
    int result;
    if (HotkeyWheelProbeA() && (HotkeyWheelProbeB(2, 0) != -1 || HotkeyWheelProbeB(1, 0) != -1 ||
                                HotkeyWheelProbeB(4, 0) != -1 || HotkeyWheelProbeB(3, 0) != -1))
        result = 1;
    else
        result = 0;
    return result;
}

struct Form
{
    int GetFormType_00401170();
    bool TESObjectWEAP_IsThrownWeapon();
};
// InventoryChanges EntryData::extendData list (BSSimpleList<ExtraDataList*>): ImageSpaceManager returns field 0, GetItem_Class_006815c0 = GetItem
struct EntryExtendList
{
    void** GetItem_Class_006815c0();
};
struct Entry
{
    EntryExtendList* Modelloader_GetReferencedThis();
    Form* GetFlags_0044ddc0_2();
    int BSstrcat_00726070();
    bool ItemChange_GetWorn(bool);
    Entry* ItemChange_View(bool);
};
struct Inventory
{
    Entry* InventoryChanges_GetHotKeyItem(int);
};
struct Process
{
    virtual void v000();
    virtual void v004();
    virtual void v008();
    virtual void v00c();
    virtual void v010();
    virtual void v014();
    virtual void v018();
    virtual void v01c();
    virtual void v020();
    virtual void v024();
    virtual void v028();
    virtual void v02c();
    virtual void v030();
    virtual void v034();
    virtual void v038();
    virtual void v03c();
    virtual void v040();
    virtual void v044();
    virtual void v048();
    virtual void v04c();
    virtual void v050();
    virtual void v054();
    virtual void v058();
    virtual void v05c();
    virtual void v060();
    virtual void v064();
    virtual void v068();
    virtual void v06c();
    virtual void v070();
    virtual void v074();
    virtual void v078();
    virtual void v07c();
    virtual void v080();
    virtual void v084();
    virtual void v088();
    virtual void v08c();
    virtual void v090();
    virtual void v094();
    virtual void v098();
    virtual void v09c();
    virtual void v0a0();
    virtual void v0a4();
    virtual void v0a8();
    virtual void v0ac();
    virtual void v0b0();
    virtual void v0b4();
    virtual void v0b8();
    virtual void v0bc();
    virtual void v0c0();
    virtual void v0c4();
    virtual void v0c8();
    virtual void v0cc();
    virtual void v0d0();
    virtual void v0d4();
    virtual void v0d8();
    virtual void v0dc();
    virtual void v0e0();
    virtual void v0e4();
    virtual void v0e8();
    virtual void v0ec();
    virtual void v0f0();
    virtual void v0f4();
    virtual void v0f8();
    virtual void v0fc();
    virtual void v100();
    virtual void v104();
    virtual void v108();
    virtual void v10c();
    virtual void v110();
    virtual void v114();
    virtual void v118();
    virtual void v11c();
    virtual void v120();
    virtual void v124();
    virtual void v128();
    virtual void v12c();
    virtual void v130();
    virtual void v134();
    virtual void v138();
    virtual void v13c();
    virtual void v140();
    virtual void v144();
    virtual void v148();
    virtual void v14c();
    virtual void v150();
    virtual void v154();
    virtual void v158();
    virtual void v15c();
    virtual void v160();
    virtual void v164();
    virtual void v168();
    virtual void v16c();
    virtual void v170();
    virtual void v174();
    virtual void v178();
    virtual void v17c();
    virtual void v180();
    virtual void v184();
    virtual void v188();
    virtual void v18c();
    virtual void v190();
    virtual void v194();
    virtual void v198();
    virtual void v19c();
    virtual void v1a0();
    virtual void v1a4();
    virtual void v1a8();
    virtual void v1ac();
    virtual void v1b0();
    virtual void v1b4();
    virtual void v1b8();
    virtual void v1bc();
    virtual void v1c0();
    virtual void v1c4();
    virtual void v1c8();
    virtual void v1cc();
    virtual void v1d0();
    virtual void v1d4();
    virtual void v1d8();
    virtual void v1dc();
    virtual void v1e0();
    virtual void v1e4();
    virtual void v1e8();
    virtual void v1ec();
    virtual void v1f0();
    virtual void v1f4();
    virtual void v1f8();
    virtual void v1fc();
    virtual void v200();
    virtual void v204();
    virtual void v208();
    virtual void v20c();
    virtual void v210();
    virtual void v214();
    virtual void v218();
    virtual void v21c();
    virtual void v220();
    virtual void v224();
    virtual void v228();
    virtual void v22c();
    virtual void v230();
    virtual void v234();
    virtual void v238();
    virtual void v23c();
    virtual void v240();
    virtual void v244();
    virtual void v248();
    virtual void v24c();
    virtual void v250();
    virtual void v254();
    virtual void v258();
    virtual void v25c();
    virtual void v260();
    virtual void v264();
    virtual void v268();
    virtual void v26c();
    virtual void v270();
    virtual void v274();
    virtual void v278();
    virtual void v27c();
    virtual void v280();
    virtual void v284();
    virtual void v288();
    virtual void v28c();
    virtual void v290();
    virtual void v294();
    virtual void v298();
    virtual void v29c();
    virtual void v2a0();
    virtual void v2a4();
    virtual void v2a8();
    virtual void v2ac();
    virtual void v2b0();
    virtual void v2b4();
    virtual void v2b8();
    virtual void v2bc();
    virtual void v2c0();
    virtual void v2c4();
    virtual void v2c8();
    virtual void v2cc();
    virtual void v2d0();
    virtual void v2d4();
    virtual void v2d8();
    virtual void v2dc();
    virtual void v2e0();
    virtual void v2e4();
    virtual void v2e8();
    virtual void v2ec();
    virtual void v2f0();
    virtual void v2f4();
    virtual void v2f8();
    virtual void v2fc();
    virtual void v300();
    virtual void v304();
    virtual void v308();
    virtual void v30c();
    virtual void v310();
    virtual void v314();
    virtual void v318();
    virtual void v31c();
    virtual void v320();
    virtual void v324();
    virtual void v328();
    virtual void v32c();
    virtual void v330();
    virtual void v334();
    virtual void v338();
    virtual void v33c();
    virtual void v340();
    virtual void v344();
    virtual void v348();
    virtual void v34c();
    virtual void v350();
    virtual void v354();
    virtual void v358();
    virtual void v35c();
    virtual void v360();
    virtual void v364();
    virtual void v368();
    virtual void v36c();
    virtual void v370();
    virtual void v374();
    virtual void v378();
    virtual void v37c();
    virtual void v380();
    virtual void v384();
    virtual void v388();
    virtual void v38c();
    virtual void v390();
    virtual void v394();
    virtual void v398();
    virtual void v39c();
    virtual void v3a0();
    virtual void v3a4();
    virtual void v3a8();
    virtual void v3ac();
    virtual void v3b0();
    virtual void v3b4();
    virtual void v3b8();
    virtual void v3bc();
    virtual void v3c0();
    virtual void v3c4();
    virtual void v3c8();
    virtual void v3cc();
    virtual void v3d0();
    virtual void v3d4();
    virtual void v3d8();
    virtual void v3dc();
    virtual void v3e0();
    virtual void v3e4();
    virtual void v3e8();
    virtual void v3ec();
    virtual void v3f0();
    virtual void v3f4();
    virtual void v3f8();
    virtual void v3fc();
    virtual void v400();
    virtual void v404();
    virtual void v408();
    virtual void v40c();
    virtual void v410();
    virtual void v414();
    virtual void v418();
    virtual void v41c();
    virtual void v420();
    virtual void v424();
    virtual void v428();
    virtual void v42c();
    virtual void v430();
    virtual void v434();
    virtual void v438();
    virtual void v43c();
    virtual void v440();
    virtual void v444();
    virtual void v448();
    virtual void v44c();
    virtual void v450();
    virtual void v454();
    virtual void v458();
    virtual void v45c();
    virtual void v460();
    virtual void v464();
    virtual void v468();
    virtual void v46c();
    virtual void v470();
    virtual void v474();
    virtual void v478();
    virtual void v47c();
    virtual void v480();
    virtual void v484();
    virtual void v488();
    virtual void v48c();
    virtual void v490();
    virtual void v494();
    virtual void v498();
    virtual void v49c();
    virtual void v4a0();
    virtual void v4a4();
    virtual void v4a8();
    virtual void v4ac();
    virtual void v4b0();
    virtual void v4b4();
    virtual void v4b8();
    virtual void v4bc();
    virtual void v4c0();
    virtual void v4c4();
    virtual void v4c8();
    virtual void v4cc();
    virtual void v4d0();
    virtual void v4d4();
    virtual void v4d8();
    virtual void v4dc();
    virtual void v4e0();
    virtual void v4e4();
    virtual void v4e8();
    virtual void v4ec();
    virtual void v4f0();
    virtual void v4f4();
    virtual void v4f8();
    virtual void v4fc();
    virtual void v500();
    virtual void v504();
    virtual void v508();
    virtual void v50c();
    virtual void v510();
    virtual void v514();
    virtual void v518();
    virtual void v51c();
    virtual void v520();
    virtual void v524();
    virtual void v528();
    virtual void v52c();
    virtual void v530();
    virtual void v534();
    virtual void v538();
    virtual void v53c();
    virtual void v540();
    virtual void v544();
    virtual void v548();
    virtual void v54c();
    virtual void v550();
    virtual void v554();
    virtual void v558();
    virtual void v55c();
    virtual void v560();
    virtual void v564();
    virtual void v568();
    virtual void v56c();
    virtual void v570();
    virtual void v574();
    virtual void v578();
    virtual void v57c();
    virtual void v580(int, int, int);
};
struct Player
{
    virtual void v000();
    virtual void v004();
    virtual void v008();
    virtual void v00c();
    virtual void v010();
    virtual void v014();
    virtual void v018();
    virtual void v01c();
    virtual void v020();
    virtual void v024();
    virtual void v028();
    virtual void v02c();
    virtual void v030();
    virtual void v034();
    virtual void v038();
    virtual void v03c();
    virtual void v040();
    virtual void v044();
    virtual void v048();
    virtual void v04c();
    virtual void v050();
    virtual void v054();
    virtual void v058();
    virtual void v05c();
    virtual void v060();
    virtual void v064();
    virtual void v068();
    virtual void v06c();
    virtual void v070();
    virtual void v074();
    virtual void v078();
    virtual void v07c();
    virtual void v080();
    virtual void v084();
    virtual void v088();
    virtual void v08c();
    virtual void v090();
    virtual void v094();
    virtual void v098();
    virtual void v09c();
    virtual void v0a0();
    virtual void v0a4();
    virtual void v0a8();
    virtual void v0ac();
    virtual void v0b0();
    virtual void v0b4();
    virtual void v0b8();
    virtual void v0bc();
    virtual void v0c0();
    virtual void v0c4();
    virtual void v0c8();
    virtual void v0cc();
    virtual void v0d0();
    virtual void v0d4();
    virtual void v0d8();
    virtual void v0dc();
    virtual void v0e0();
    virtual void v0e4();
    virtual void v0e8();
    virtual void v0ec();
    virtual void v0f0();
    virtual void v0f4();
    virtual void v0f8();
    virtual void v0fc();
    virtual void v100();
    virtual void v104();
    virtual void v108();
    virtual void v10c();
    virtual void v110();
    virtual void v114();
    virtual void v118();
    virtual void v11c();
    virtual void v120();
    virtual void v124();
    virtual void v128();
    virtual void v12c();
    virtual void v130();
    virtual void v134();
    virtual void v138();
    virtual void v13c();
    virtual void v140();
    virtual void v144();
    virtual void v148();
    virtual void v14c();
    virtual void v150();
    virtual void v154();
    virtual void v158();
    virtual void v15c();
    virtual void v160();
    virtual void v164();
    virtual void v168();
    virtual void v16c();
    virtual void v170();
    virtual void v174();
    virtual void v178();
    virtual void v17c();
    virtual void v180();
    virtual void v184();
    virtual void v188();
    virtual void v18c();
    virtual void v190();
    virtual void v194();
    virtual void v198();
    virtual void v19c();
    virtual void v1a0();
    virtual void v1a4();
    virtual void v1a8();
    virtual void v1ac();
    virtual void v1b0();
    virtual void v1b4();
    virtual void v1b8();
    virtual void v1bc();
    virtual void v1c0();
    virtual void v1c4();
    virtual void v1c8();
    virtual void v1cc();
    virtual void v1d0();
    virtual void v1d4();
    virtual void v1d8();
    virtual void v1dc();
    virtual void v1e0();
    virtual void v1e4();
    virtual void v1e8();
    virtual void v1ec();
    virtual void v1f0();
    virtual void v1f4();
    virtual void v1f8();
    virtual void v1fc();
    virtual void v200();
    virtual void v204();
    virtual void v208();
    virtual void v20c();
    virtual void v210();
    virtual void v214();
    virtual void v218();
    virtual void v21c();
    virtual void v220();
    virtual void v224();
    virtual void v228();
    virtual void v22c();
    virtual void v230();
    virtual void v234();
    virtual void v238();
    virtual void v23c();
    virtual void v240();
    virtual void v244();
    virtual void v248();
    virtual void v24c();
    virtual void v250();
    virtual void v254();
    virtual void v258();
    virtual void v25c();
    virtual void v260();
    virtual void v264();
    virtual void v268();
    virtual void v26c();
    virtual void v270();
    virtual void v274();
    virtual void v278();
    virtual void v27c();
    virtual void v280();
    virtual void v284();
    virtual void v288();
    virtual void v28c();
    virtual void v290();
    virtual void v294();
    virtual void v298();
    virtual void v29c();
    virtual void v2a0();
    virtual void v2a4();
    virtual void v2a8();
    virtual void v2ac();
    virtual void v2b0();
    virtual void v2b4();
    virtual void v2b8();
    virtual void v2bc();
    virtual void v2c0();
    virtual void v2c4();
    virtual void v2c8();
    virtual void v2cc();
    virtual void v2d0();
    virtual void v2d4();
    virtual void v2d8();
    virtual void v2dc();
    virtual void v2e0();
    virtual void v2e4();
    virtual void v2e8();
    virtual void v2ec();
    virtual void v2f0();
    virtual void v2f4();
    virtual void v2f8();
    virtual void v2fc();
    virtual void v300();
    virtual void v304();
    virtual void v308();
    virtual void v30c();
    virtual void v310();
    virtual void v314();
    virtual void v318();
    virtual void v31c();
    virtual void v320();
    virtual void v324();
    virtual void v328();
    virtual void v32c();
    virtual void v330();
    virtual void v334();
    virtual void v338();
    virtual void v33c();
    virtual void v340();
    virtual void v344();
    virtual void v348();
    virtual void v34c();
    virtual void v350();
    virtual void v354();
    virtual void v358();
    virtual void v35c();
    virtual void v360();
    virtual void v364();
    virtual void v368();
    virtual void v36c();
    virtual void v370();
    virtual void v374();
    virtual void v378();
    virtual void v37c();
    virtual void v380();
    virtual void v384();
    virtual void v388();
    virtual void v38c();
    virtual void v390();
    virtual void v394();
    virtual void v398();
    virtual void v39c();
    virtual void v3a0();
    virtual void v3a4();
    virtual void v3a8();
    virtual void v3ac();
    virtual void v3b0();
    virtual void v3b4();
    virtual void v3b8();
    virtual void v3bc();
    virtual void v3c0();
    virtual void v3c4();
    int Actor_GetAnimAction();
    void Actor_QueueEquipObject(Form*, int, void*, int, int, int);
    void QueueUnEquipObject(Form*, int, void*, int, int, int);
    void PlayerCharacter_UpdatePlayer3d();
    Process* BSShaderNoLightingProperty_GetBaseTexture();
};
extern Player* g_thePlayer_011dea3c_2;
Inventory* __cdecl GetInventoryChanges(Player*);
Form* __cdecl GetDefaultObject(int);
extern Setting sFullHealth;
extern float kFloat_2_010162c0;
bool __cdecl DispatchMessageToSink(const char*, int, const char*, const char*, float, bool);

struct Wheel
{
    void HotKeysWheel_UseHotkeyItem();
};
// @fnv 0x00701e80
// src: XBOX_RETAIL_PDB 0x00701e80
// pdb: HotKeysWheel::UseHotkeyItem | HotKeysWheel.obj | retail, upstream name already matches, high
// pdb locals: pinventory, pitem, bisThrownWeap, pextra
void Wheel::HotKeysWheel_UseHotkeyItem()
{
    Inventory* inv3 = GetInventoryChanges(g_thePlayer_011dea3c_2);
    Entry* entry5 = inv3 ? inv3->InventoryChanges_GetHotKeyItem(*(int*)((char*)this + 0x28)) : 0;
    void* extra = entry5 && entry5->Modelloader_GetReferencedThis() ? *entry5->Modelloader_GetReferencedThis()->GetItem_Class_006815c0() : 0;
    bool ammo4 =
        (entry5 && entry5->GetFlags_0044ddc0_2()->GetFormType_00401170() == 0x28 && entry5->GetFlags_0044ddc0_2()->TESObjectWEAP_IsThrownWeapon()) ? 1 : 0;
    if (!*((unsigned char*)this + 0x24) || !inv3 || !entry5)
        return;
    if (g_thePlayer_011dea3c_2->Actor_GetAnimAction() != -1 && entry5->GetFlags_0044ddc0_2()->GetFormType_00401170() == 0x18)
        return;
    if (g_thePlayer_011dea3c_2->Actor_GetAnimAction() != -1 && entry5->GetFlags_0044ddc0_2()->GetFormType_00401170() == 0x28)
        return;
    if (entry5->GetFlags_0044ddc0_2() == GetDefaultObject(0) && ((ActorValueOwner*)((char*)g_thePlayer_011dea3c_2 + 0xa4))->GetActorValue((ActorValue::Index)0x10) ==
                                                         ((ActorValueOwner*)((char*)g_thePlayer_011dea3c_2 + 0xa4))->GetPermanentActorValue((ActorValue::Index)0x10))
    {
        DispatchMessageToSink(sFullHealth.GetString_004c69f0(), 0, 0, 0, kFloat_2_010162c0, false);
        return;
    }
    else
    {
        if (!entry5->ItemChange_GetWorn(false))
            g_thePlayer_011dea3c_2->Actor_QueueEquipObject(entry5->GetFlags_0044ddc0_2(), ammo4 ? entry5->BSstrcat_00726070() : 1, extra, 0, 0, 1);
        else
            g_thePlayer_011dea3c_2->QueueUnEquipObject(entry5->GetFlags_0044ddc0_2(), ammo4 ? entry5->BSstrcat_00726070() : 1, extra, 0, 0, 1);
    }
    g_thePlayer_011dea3c_2->PlayerCharacter_UpdatePlayer3d();
    g_thePlayer_011dea3c_2->BSShaderNoLightingProperty_GetBaseTexture()->v580(1, 0, 0);
    g_thePlayer_011dea3c_2->v3c4();
    Entry* cleanup4 = entry5;
    Entry* target = cleanup4;
    target ? target->ItemChange_View(true) : 0;
}

class InventoryItem
{
  public:
    void* ItemChange_View(int);
    TESBoundObject* GetObject();
    int BSstrcat_00726070();
    const char* GetTargetFullName();
};

class TESObjectREFR;
extern TESObjectREFR* _g_thePlayer;

#include "../../../include/InventoryChanges.h"

#include "../../../include/BGSEquipType.h"

const char* GetEquipTypeIconFilename(int);
int Tile_TextToTrait(const char*);

static const char str_InterfaceIcons[] = "Interface\\Icons\\";
static const char str_HotKeyIcon[] = "_HotKeyIcon";
static const char str_HotKeyAssigned[] = "_HotKeyAssigned";
static const char str_FormatCount[] = "%s (%d)";

struct HotkeyWheelUpdate : HotkeyWheelDisplay
{
    void HotKeysWheel_UpdateHotkeyList();
};

// Updates hotkey slot tiles with item icons, assigned state, and count labels from the player's inventory changes.
// @fnv 0x007017b0
// src: XBOX_RETAIL_PDB 0x007017b0
// pdb: HotKeysWheel::UpdateHotkeyList | HotKeysWheel.obj | retail, string-set bridge, high
// pdb locals: pinventory, strtemp, ihotkeyCt, pcurrHotkeyedItem
void HotkeyWheelUpdate::HotKeysWheel_UpdateHotkeyList()
{
    InventoryChanges* invChanges2 = InventoryChanges::GetOrAddInventoryChanges(_g_thePlayer);
    BSStringT<char> str3;
    if (invChanges2)
    {
        InventoryItem** items7 = invChanges2->CollectEntriesByRank(0, 7);
        for (int i = 0; i < 8; ++i)
        {
            if (i == 1)
                continue;
            InventoryItem* item3 = items7[i];
            if (item3)
            {
                str3 = str_InterfaceIcons;
                str3 += GetEquipTypeIconFilename(BGSEquipType::GetEquipType(item3->GetObject()));
                this->pHotkeyTilesA[i]->Set(Tile_TextToTrait(str_HotKeyIcon), str3.String(), true);
                this->pHotkeyTilesA[i]->Set(Tile_TextToTrait(str_HotKeyAssigned), 1);
                if (item3->BSstrcat_00726070() > 1)
                {
                    str3.PrintfString(str_FormatCount, item3->GetTargetFullName(), item3->BSstrcat_00726070());
                }
                else
                {
                    str3 = item3->GetTargetFullName();
                }
                this->pHotkeyTilesA[i]->Set(0xfc4, str3.String(), true);
            }
            else
            {
                this->pHotkeyTilesA[i]->Set(Tile_TextToTrait(str_HotKeyAssigned), 0);
                this->pHotkeyTilesA[i]->Set(0xfc4, "", true);
            }
        }
        for (int j_ = 0; j_ < 8; ++j_)
        {
            InventoryItem* t3 = items7[j_];
            InventoryItem* t2 = t3;
            t2 ? t2->ItemChange_View(1) : 0;
        }
        delete items7;
    }
}

struct TimeGlobal
{
    unsigned int GetTimeStamp();
};

struct HWShell : HotkeyWheelDisplay
{
    int HotKeysWheel_MoveHighlight(int aiNewIndex);
};

bool __cdecl InterfaceManager_Has360Controller();

extern TimeGlobal g_timeGlobal;
extern float kFloat_50_0101b268;
extern "C" int g_iHotKeyWheelHighlight;
extern "C" unsigned int g_uiHotKeyWheelHighlightTime;

// Determines the active hotkey wheel slot from probe states or a direct index, updates the stored selection and timestamp, and triggers a tile change when needed.
// @fnv 0x00701bd0
// src: XBOX_RETAIL_PDB 0x00701bd0
// pdb: HotKeysWheel::MoveHighlight | HotKeysWheel.obj | retail, upstream name already matches, high
// pdb params: aiNewIndex
// pdb locals: iresult, icurrHighlightIndex, bup, bright, bdown, ileftState, bleft, idownState, irightState, iupState
int HWShell::HotKeysWheel_MoveHighlight(int aiNewIndex)
{
    int result5 = -1;
    if (aiNewIndex == 1)
        return -1;
    if (!InterfaceManager_Has360Controller())
    {
        if (aiNewIndex >= 0)
            result5 = aiNewIndex;
        ((HotKeysWheel*)this)->HotKeysWheel_HighlightHotkey(result5);
    }
    else
    {
        if (aiNewIndex < 0)
        {
            int vAB = HotkeyWheelProbeB(2, 0);
            int vB3 = HotkeyWheelProbeB(1, 0);
            int vC7 = HotkeyWheelProbeB(4, 0);
            int vD = HotkeyWheelProbeB(3, 0);
            bool bA2 = vAB == 2 || vAB == 0;
            bool bB = vB3 == 2 || vB3 == 0;
            bool bC4 = vC7 == 2 || vC7 == 0;
            bool bD_ = vD == 2 || vD == 0;
            if (bA2)
            {
                if (bC4)
                    result5 = 5;
                else if (bD_)
                    result5 = 7;
                else
                    result5 = 6;
            }
            else if (bB)
            {
                if (bC4)
                    result5 = 0;
                else if (bD_)
                    result5 = 2;
            }
            else if (bC4)
                result5 = 3;
            else if (bD_)
                result5 = 4;
        }
        int cur = (int)this->pWheel->GetFloat_00a011b0(this->iUT_HighlightedHotkey);
        if (result5 != cur)
        {
            if (result5 != g_iHotKeyWheelHighlight)
            {
                g_iHotKeyWheelHighlight = result5;
                g_uiHotKeyWheelHighlightTime = g_timeGlobal.GetTimeStamp();
            }
            if (g_timeGlobal.GetTimeStamp() - g_uiHotKeyWheelHighlightTime > kFloat_50_0101b268 || result5 == -1 || cur == -1)
                ((HotKeysWheel*)this)->HotKeysWheel_HighlightHotkey(result5);
        }
    }
    return result5;
}
