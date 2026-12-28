// src/fallout/interface/menus/messagemenu_rtm_variant.cpp - RTM variant unit created 2026-11-01 by rtm_route.py: community reworks of src/fallout/interface/menus/messagemenu.cpp that match byte for byte only
// with VC9 RTM (cl 15.00.21022.08, the compiler the game was built with). Declarations copied from that unit's skeleton.

#include "MessageMenu.h"
#include "../../../../include/MessageHandler.h"
#include "../../../../include/BSSimpleArray.h"
#include "../../../../include/TESFullName.h"
#include "../../../../include/Script.h"
#include "../../../../include/TESObjectREFR.h"
static const int kGetClassValue = 1001;

// Exe 0x007aa5c0: local storage view; GetFlags binds the folded DWORD-at-+8 accessor 0x0044ddc0.
struct MessagemenuOffset08View
{
    unsigned int GetFlags();
};
struct MessageQueueEntryView
{
    BSStringT<char> m_kMessageText;
    char* m_kTitle;
    BSStringT<char> m_kPrimaryButtonText;
    BSStringT<char> m_kTertiaryButtonText;
    char m_cButtonCount;
    BSStringT<char> m_kSecondaryButtonText;
    void(__cdecl* aCallback)();
    unsigned int m_uiMessageFlags;
};
struct MessageQueueComparisonArray
{
    MessageQueueEntryView** NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_GetAt(int);
};
struct ConstructNavMeshArray_GlobalObject
{
    void Remove(unsigned int, bool);
};
struct BSSimpleArray_TESObjectWEAP_1024_GlobalObject;
extern BSSimpleArray_TESObjectWEAP_1024_GlobalObject g_kMessageQueue;
extern unsigned int g_uiCurrentMessageIndex;
struct Destroy_Class
{
    ~Destroy_Class();
};
unsigned int __cdecl GetQueueHead();
void __cdecl MessageHandler_SetYesToAll(bool);

// @fnv 0x007aa5c0
// src: XBOX_DEBUG_PDB 0x007aa5c0
// pdb: MessageMenu::ProcessYesToAll | MessageMenu.obj | debug, upstream name already matches, high
// pdb locals: disableContext, imessageCt, pEntry
void MessageMenu_ProcessYesToAll()
{
    if (GetQueueHead())
    {
        unsigned int uiID = ((MessageQueueEntryView*)GetQueueHead())->m_uiMessageFlags;
        MessageHandler::pHandler->BSCoreMessage_DisableContextMessages(uiID);
        MessageHandler_SetYesToAll(true);
        for (unsigned int i = g_uiCurrentMessageIndex; i < ((MessagemenuOffset08View*)&g_kMessageQueue)->GetFlags(); i++)
        {
            if ((*((MessageQueueComparisonArray*)&g_kMessageQueue)->NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_GetAt(i))->m_uiMessageFlags == uiID)
            {
                Destroy_Class* pEntry = (Destroy_Class*)((BSSimpleArray<unsigned int, 1024>*)&g_kMessageQueue)->GetAt(static_cast<int>(i));
                delete pEntry;
                ((ConstructNavMeshArray_GlobalObject*)&g_kMessageQueue)->Remove(i--, true);
            }
        }
    }
}

namespace fnv_HandlePerkActivationResults {
// Exe 0x007aae70: local storage view; GetFlags binds the folded DWORD-at-+8 accessor 0x0044ddc0.
struct MessagemenuOffset08View
{
    unsigned int GetFlags();
};
struct ConstructNavMeshArray_GlobalObject
{
    void Clear(bool);
};
struct ConstructPerkActivationArray_GlobalObject;
struct PC7d;
extern ConstructPerkActivationArray_GlobalObject g_kActionMenuEntries;
extern PC7d* g_thePlayer;
char __cdecl GetMessageMenuResult();
int __fastcall TESObjectREFR_GetCount(const TESObjectREFR*);

struct PerkActivationEntry
{
    unsigned int uiButton;
    Script* pScript;
    TESObjectREFR* pRef;
};

// @fnv 0x007aae70
// src: XBOX_DEBUG_PDB 0x007aae70
// pdb: MessageMenu::HandlePerkActivationResults | MessageMenu.obj | debug, object-file gap fill, medium
// pdb locals: ibuttonClicked, icount
void HandlePerkActivationResults()
{
    unsigned int ibuttonClicked;
    int icount;
    ibuttonClicked = GetMessageMenuResult();
    if (ibuttonClicked != ((MessagemenuOffset08View*)&g_kActionMenuEntries)->GetFlags() - 1)
    {
        ((PerkActivationEntry*)((BSSimpleArray<unsigned int, 1024>*)&g_kActionMenuEntries)->GetAt(static_cast<int>(ibuttonClicked)))
            ->pScript->Run(
                ((PerkActivationEntry*)((BSSimpleArray<unsigned int, 1024>*)&g_kActionMenuEntries)->GetAt(static_cast<int>(ibuttonClicked)))->pRef,
                (ScriptLocals*)0, (TESObjectREFR*)0, false);
    }
    else
    {
        icount = TESObjectREFR_GetCount(
            ((PerkActivationEntry*)((BSSimpleArray<unsigned int, 1024>*)&g_kActionMenuEntries)->GetAt(static_cast<int>(ibuttonClicked)))->pRef);
        ((PerkActivationEntry*)((BSSimpleArray<unsigned int, 1024>*)&g_kActionMenuEntries)
                                  ->GetAt(static_cast<int>(ibuttonClicked)))
            ->pRef->Activate((TESObjectREFR*)g_thePlayer, false, (TESBoundObject*)0, icount);
    }
    ((ConstructNavMeshArray_GlobalObject*)&g_kActionMenuEntries)->Clear(true);
}
}  // namespace fnv_HandlePerkActivationResults
