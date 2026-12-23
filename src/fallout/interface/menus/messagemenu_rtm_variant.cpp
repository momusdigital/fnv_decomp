// src/fallout/interface/menus/messagemenu_rtm_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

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
    MessageQueueEntryView** FUN_00877a30(int);
};
struct BSSimpleArray_View // src: XBOX_DEBUG_PDB 0x824e6118 (old: GlobalObject_00869f00)
{
    void Remove(unsigned int, bool);
};
struct GlobalObject_007ab590;
extern GlobalObject_007ab590 MessageMenu_xEntryList; // src: XBOX_RETAIL_PDB 0x83025130 (old: g_011da53c)
extern unsigned int DAT_011da4f4;
struct MessageMenu_MessageMenuEntry_View4 // src: XBOX_DEBUG_PDB 0x82a8c808 (old: FUN_007aa500)
{
    ~MessageMenu_MessageMenuEntry_View4();
};
unsigned int __cdecl MessageMenu_GetQueueHead();
void __cdecl MessageHandler_SetYesToAll(bool);

// @fnv 0x007aa5c0
// src: COMMUNITY 0x007aa5c0
// pdb: MessageMenu::ProcessYesToAll | MessageMenu.obj | debug, upstream name already matches, high
// pdb locals: disableContext, imessageCt, pEntry
void MessageMenu_ProcessYesToAll()
{
    if (MessageMenu_GetQueueHead())
    {
        unsigned int uiID = ((MessageQueueEntryView*)MessageMenu_GetQueueHead())->m_uiMessageFlags;
        MessageHandler::pHandler->BSCoreMessage_DisableContextMessages(uiID);
        MessageHandler_SetYesToAll(true);
        for (unsigned int i = DAT_011da4f4; i < ((MessagemenuOffset08View*)&MessageMenu_xEntryList)->GetFlags(); i++)
        {
            if ((*((MessageQueueComparisonArray*)&MessageMenu_xEntryList)->FUN_00877a30(i))->m_uiMessageFlags == uiID)
            {
                MessageMenu_MessageMenuEntry_View4* pEntry = (MessageMenu_MessageMenuEntry_View4*)((BSSimpleArray<unsigned int, 1024>*)&MessageMenu_xEntryList)->GetAt(static_cast<int>(i));
                delete pEntry;
                ((BSSimpleArray_View*)&MessageMenu_xEntryList)->Remove(i--, true);
            }
        }
    }
}

namespace fnv_007aae70 {
// Exe 0x007aae70: local storage view; GetFlags binds the folded DWORD-at-+8 accessor 0x0044ddc0.
struct MessagemenuOffset08View
{
    unsigned int GetFlags();
};
struct BSSimpleArray_View // src: XBOX_DEBUG_PDB 0x824e6118 (old: GlobalObject_00869f00)
{
    void Clear(bool);
};
struct GlobalObject_007ab610;
struct PC7d;
extern GlobalObject_007ab610 MessageMenu_xPerkActivations; // src: XBOX_RETAIL_PDB 0x83025140 (old: g_011da524)
extern PC7d* g_thePlayer;
char __cdecl Interface_GetMessageMenuResult();
int __fastcall TESObjectREFR_GetCount(const TESObjectREFR*);

struct PerkActivationEntry
{
    unsigned int uiButton;
    Script* pScript;
    TESObjectREFR* pRef;
};

// @fnv 0x007aae70
// src: XBOX_RETAIL_PDB 0x8256d7b0
// pdb: MessageMenu::HandlePerkActivationResults | MessageMenu.obj | debug, object-file gap fill, medium
// pdb locals: ibuttonClicked, icount
void MessageMenu_HandlePerkActivationResults()
{
    unsigned int ibuttonClicked;
    int icount;
    ibuttonClicked = Interface_GetMessageMenuResult();
    if (ibuttonClicked != ((MessagemenuOffset08View*)&MessageMenu_xPerkActivations)->GetFlags() - 1)
    {
        ((PerkActivationEntry*)((BSSimpleArray<unsigned int, 1024>*)&MessageMenu_xPerkActivations)->GetAt(static_cast<int>(ibuttonClicked)))
            ->pScript->Run(
                ((PerkActivationEntry*)((BSSimpleArray<unsigned int, 1024>*)&MessageMenu_xPerkActivations)->GetAt(static_cast<int>(ibuttonClicked)))->pRef,
                (ScriptLocals*)0, (TESObjectREFR*)0, false);
    }
    else
    {
        icount = TESObjectREFR_GetCount(
            ((PerkActivationEntry*)((BSSimpleArray<unsigned int, 1024>*)&MessageMenu_xPerkActivations)->GetAt(static_cast<int>(ibuttonClicked)))->pRef);
        ((PerkActivationEntry*)((BSSimpleArray<unsigned int, 1024>*)&MessageMenu_xPerkActivations)
                                  ->GetAt(static_cast<int>(ibuttonClicked)))
            ->pRef->Activate((TESObjectREFR*)g_thePlayer, false, (TESBoundObject*)0, icount);
    }
    ((BSSimpleArray_View*)&MessageMenu_xPerkActivations)->Clear(true);
}
}  // namespace fnv_007aae70
