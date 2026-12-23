#include "../../../../include/ListBox.h"
#include "../../../../include/BSSimpleArray.h"
#include "../../../../include/InterfaceManager.h"
// fallout/interface/menus/messagemenu.cpp: DelStandIn, MessageMenu, MessageMenuHandler, KeyMenu and more (28 functions)

#include "../../../../include/Setting.h"
#include "../../../../include/StrMem.h"
#include "../../../../include/TESObjectREFR.h"
#include "../../../../include/MessageMenu.h"
#include "../../../../include/Menu.h"
#include "../../../../include/PlayerCharacter.h"
#include "../../../../include/Tile.h"

static const int kGetClassValue = 1001;

// @fnv 0x007a8aa0
int MessageMenu::GetClass()
{
    return kGetClassValue;
}

void __cdecl MessageMenu_DisableMessageMenu(bool);

// @fnv 0x00703fe0
// src: XBOX_PDB 0x00703fe0
// pdb: Interface::DisableMessageMenu | Interface.obj | debug, upstream name already matches, high
// pdb params: abDisable
void __cdecl Interface_DisableMessageMenu(bool abDisable)
{
    MessageMenu_DisableMessageMenu(abDisable);
}

struct ListBox_View206 // src: XBOX_DEBUG_PDB 0x82a2d888 (old: Member_007a8b10)
{
    char pad[4];
    ~ListBox_View206();
};
struct MessageMenu_View2 : public Menu // src: EXE 0x0107566c (old: FUN_007a8b10)
{
    Tile* m_pTiles[6];
    ListBox_View206 m40;
    virtual ~MessageMenu_View2();
};
extern bool Interface_bAllowPauseMenu; // src: XBOX_RETAIL_PDB 0x83023514 (old: DAT_0119f348)
extern bool DAT_011da4ed;
extern bool DAT_011da4ee;
extern int MessageMenu_pMe; // src: XBOX_RETAIL_PDB 0x83072fa0 (old: DAT_011da4f0)
// Destructor that sets Interface_bAllowPauseMenu to true, clears MessageMenu_pMe, and if DAT_011da4ed is set, sets DAT_011da4ee to true.
// @fnv 0x007a8b10
// src: XBOX_RETAIL_PDB 0x8256e0b8
// pdb: MessageMenu::~MessageMenu | MessageMenu.obj | debug, object-file gap fill, medium
MessageMenu_View2::~MessageMenu_View2()
{
    Interface_bAllowPauseMenu = true;
    MessageMenu_pMe = 0;
    if (DAT_011da4ed)
        DAT_011da4ee = true;
}

namespace fnv_007a8df0 {
// Exe 0x007a8df0: unit-local Interface view; declarations and layout are preserved.
class MessagemenuInterfaceView
{
  public:
    static bool __cdecl IsInDialog(void);
};

extern void* MessageMenu_pMe; // src: XBOX_RETAIL_PDB 0x83072fa0 (old: DAT_011da4f0)
Tile* __fastcall _ref_00726070(void*);
int __cdecl Interface_GetCurrentRenderedMenu();
void __fastcall InstantFadeOut(void*);
void __fastcall Menu_StartFadeOut(void*);
void __cdecl Interface_SetDialogPause(int);

// @fnv 0x007a8df0
// src: XBOX_PDB 0x007a8df0
// pdb: MessageMenu::Close | MessageMenu.obj | retail, upstream name already matches, high
void __cdecl MessageMenu_Close()
{
    if (MessageMenu_pMe)
    {
        _ref_00726070(MessageMenu_pMe)->Set(0x1772, 1);
        if (Interface_GetCurrentRenderedMenu())
            InstantFadeOut(MessageMenu_pMe);
        else
            Menu_StartFadeOut(MessageMenu_pMe);

        if (MessagemenuInterfaceView::IsInDialog() && !PlayerCharacter::UpdatePlayerStatus())
            Interface_SetDialogPause(0);
    }
}
}  // namespace fnv_007a8df0

// @fnv 0x007a9280
char __fastcall GetByteAtOffset56(char* pThis)
{
    return pThis[0x38];
}

template <class T, unsigned int N> class BSSimpleArray;


extern unsigned int DAT_011da4f4;
extern BSSimpleArray<unsigned int, 1024> MessageMenu_xEntryList; // src: XBOX_RETAIL_PDB 0x83025130 (old: g_011da53c)

// Returns the element at index DAT_011da4f4 from MessageMenu_xEntryList if that index is below the object's flags, otherwise 0.
// @fnv 0x007a92a0
// src: XBOX_DEBUG_PDB 0x82a8b420
// pdb: MessageMenu::GetQueueHead | MessageMenu.obj | debug, call graph, medium
// pdb locals: preturn
unsigned int __cdecl MessageMenu_GetQueueHead()
{
    unsigned int uiResult = 0;
    if (DAT_011da4f4 < reinterpret_cast<TESObjectREFR*>(&MessageMenu_xEntryList)->GetFlags())
    {
        uiResult = MessageMenu_xEntryList.GetAt(DAT_011da4f4);
    }
    return uiResult;
}

class RecursiveLock;
class NiAVObject;
class NiNode;
class TileShaderProperty;
namespace fnv_007aa070 {
struct MenuValueDescriptor;
struct MessageMenu_View3 : public MessageMenu // src: XBOX_RETAIL_PDB 0x8256f860 (old: FUN_007aa070_shell)
{
    void DoClick(int, Tile*);
};

void* __cdecl InterfaceManager_GetSingleton(void);
void* __cdecl MessageMenu_GetQueueHead(void);
void __cdecl MessageMenu_ClearMessageQueueHead(void);
extern bool DAT_011da4ed;
extern bool DAT_011da4ee;

class PerkForm;
using ::ListBox;

// Resolves a tile by ID when none is given, and for ID 7 stores the list-box result into a global and runs the selection callbacks.
// @fnv 0x007aa070
// src: XBOX_RETAIL_PDB 0x8256f860
// pdb: MessageMenu::DoClick | MessageMenu.obj | retail, vtable slot, high
// pdb params: aiID, apTarget
void MessageMenu_View3::DoClick(int aiID, Tile* apTarget)
{
    if (!apTarget && aiID >= 0 && aiID < 6)
    {
        apTarget = ((Tile**)((char*)this + 0x28))[aiID];
    }
    if (aiID == 7 && apTarget)
    {
        *(unsigned char*)((char*)InterfaceManager_GetSingleton() + 0xe4) =
            (unsigned char)(int)((ListBox<PerkForm*>*)((char*)this + 0x40))->GetSelectedData(apTarget);
        DAT_011da4ed = true;
        if (MessageMenu_GetQueueHead() && *(void(__cdecl**)())((char*)MessageMenu_GetQueueHead() + 0x28))
        {
            (*(void(__cdecl**)())((char*)MessageMenu_GetQueueHead() + 0x28))();
        }
        DAT_011da4ed = false;
        if (DAT_011da4ee)
        {
            DAT_011da4ee = false;
        }
        else
        {
            MessageMenu_ClearMessageQueueHead();
        }
    }
}
}  // namespace fnv_007aa070

namespace fnv_007aa480 {
struct MessageMenu_MessageMenuEntry // src: XBOX_DEBUG_PDB 0x82a8c808 (old: Elem_007aa480)
{
    int Destroy(bool);
};
struct GlobalObject_007ab590
{
    unsigned int GetFlags();
    unsigned int& GetAt(int);
    void Clear(bool);
};
extern GlobalObject_007ab590 MessageMenu_xEntryList; // src: XBOX_RETAIL_PDB 0x83025130 (old: g_011da53c)
extern int DAT_011da4f4;
// Iterates the global object's elements, calls Destroy(true) on each non-null one, then clears the object and resets DAT_011da4f4 to 0.
// @fnv 0x007aa480
// src: XBOX_RETAIL_PDB 0x007aa480
// pdb: MessageMenu::ClearMessageQueue | MessageMenu.obj | retail, call graph, high
// pdb locals: i
void MessageMenu_ClearMessageQueue()
{
    for (unsigned int i = 0; i < MessageMenu_xEntryList.GetFlags(); i++)
    {
        MessageMenu_MessageMenuEntry* p;
        unsigned int v = MessageMenu_xEntryList.GetAt(i);
        p = reinterpret_cast<MessageMenu_MessageMenuEntry*>(v);
        p ? p->Destroy(true) : 0;
    }
    MessageMenu_xEntryList.Clear(true);
    DAT_011da4f4 = 0;
}
}  // namespace fnv_007aa480

namespace fnv_007aa530 {
struct MessageMenu_MessageMenuEntry_View // src: XBOX_DEBUG_PDB 0x82a8c808 (old: Elem_007aa530)
{
    int Destroy(bool);
};
struct MessageMenu_View5 // src: XBOX_RETAIL_PDB 0x8256e3f8 (old: Obj_007aa530)
{
    void MessageMenu_LoadNextMessage();
};
struct GlobalObject_007ab590
{
    unsigned int& GetAt(int);
    void Remove(unsigned int, bool);
};
extern GlobalObject_007ab590 MessageMenu_xEntryList; // src: XBOX_RETAIL_PDB 0x83025130 (old: g_011da53c)
extern int DAT_011da4f4;
extern MessageMenu_View5* MessageMenu_pMe; // src: XBOX_RETAIL_PDB 0x83072fa0 (old: DAT_011da4f0)
int __cdecl MessageMenu_GetQueueHead();
void __cdecl MessageMenu_Close();
// @fnv 0x007aa530
// src: XBOX_RETAIL_PDB 0x007aa530
// pdb: MessageMenu::ClearMessageQueueHead | MessageMenu.obj | retail, call graph, high
// pdb locals: pEntry
void MessageMenu_ClearMessageQueueHead()
{
    unsigned int u;
    if (MessageMenu_GetQueueHead())
    {
        u = MessageMenu_xEntryList.GetAt(DAT_011da4f4);
        MessageMenu_MessageMenuEntry_View* p;
        unsigned int v = u;
        p = reinterpret_cast<MessageMenu_MessageMenuEntry_View*>(v);
        p ? p->Destroy(true) : 0;
        MessageMenu_xEntryList.Remove(DAT_011da4f4, true);
    }
    if (!MessageMenu_GetQueueHead())
        MessageMenu_Close();
    else if (MessageMenu_pMe)
        MessageMenu_pMe->MessageMenu_LoadNextMessage();
}
}  // namespace fnv_007aa530

namespace fnv_007aa6b0 {
extern Setting iNumHWThreads; // src: XBOX_RETAIL_PDB 0x82ffa730 (old: g_011c3ea4)
extern bool MessageMenu_bDisableMessageMenu; // src: XBOX_RETAIL_PDB 0x83072f9c (old: DAT_011da4ec)
extern int MessageMenu_pMe; // src: XBOX_RETAIL_PDB 0x83072fa0 (old: DAT_011da4f0)
void __cdecl MessageMenu_Close();
void __cdecl MessageMenu_Create();
int __cdecl MessageMenu_GetQueueHead();
void __cdecl Interface_QueueMenuCreate(int, int, int, int, int, int);
// Stores the flag in MessageMenu_bDisableMessageMenu and calls FUN_007a8df0 or FUN_007a8ba0/FUN_00709470 depending on MessageMenu_pMe and MessageMenu_GetQueueHead.
// @fnv 0x007aa6b0
// src: XBOX_PDB 0x007aa6b0
// pdb: MessageMenu::DisableMessageMenu | MessageMenu.obj | retail, upstream name already matches, high
// pdb params: abDisable
void MessageMenu_DisableMessageMenu(bool abDisable)
{
    MessageMenu_bDisableMessageMenu = abDisable;
    if (MessageMenu_pMe && MessageMenu_bDisableMessageMenu)
        MessageMenu_Close();
    if (!MessageMenu_pMe && !MessageMenu_bDisableMessageMenu && MessageMenu_GetQueueHead())
    {
        if (*iNumHWThreads.Int() > 1)
            Interface_QueueMenuCreate(7, 0, 0, 0, 1, 0);
        else
            MessageMenu_Create();
    }
}
}  // namespace fnv_007aa6b0

struct Al_007ab000
{
    char c;
};
struct std_basic_string_View8 // src: XBOX_DEBUG_PDB 0x82a8d490 (old: Str_007ab000)
{
    char data[0x1c];
    ~std_basic_string_View8();
    std_basic_string_View8(const std_basic_string_View8&, unsigned int, unsigned int, const Al_007ab000&);
    Al_007ab000 std_basic_string_get_allocator() const;
    std_basic_string_View8 Substr(unsigned int _Off, unsigned int _Count) const;
};
// Returns a copy of the string constructed from this, _Off, _Count and the result of FUN_007ab230().
// @fnv 0x007ab000
// pdb: std::basic_string<char,std::char_traits<char>,std::allocator<char> >::substr | MessageMenu.obj | debug, call graph, high
// pdb params: _Off, _Count
std_basic_string_View8 std_basic_string_View8::Substr(unsigned int _Off, unsigned int _Count) const
{
    return std_basic_string_View8(*this, _Off, _Count, std_basic_string_get_allocator());
}

struct QuantityMenu_View : public MessageMenu // src: XBOX_DEBUG_PDB 0x82a8ff88 (old: FUN_007abdb0_shell)
{
    bool QuantityMenu_IsWellFormedMenu();
};

// Checks the six int entries at offset 0x28 and returns true only if none of them is zero.
// @fnv 0x007abdb0
// src: XBOX_PDB 0x007abdb0
bool QuantityMenu_View::QuantityMenu_IsWellFormedMenu()
{
    for (int i = 0; i < 6; ++i)
    {
        if (*((int*)((char*)this + 0x28) + i) == 0)
            return false;
    }
    return true;
}

void __cdecl Deallocate(void*);
namespace p07 {
struct DtorStandIn
{
    void FUN_0083dec0();
};
struct DelStandIn
{
    void* MessageMenu_ScalarDeletingDestructor(unsigned int flags);
};
// Runs the destructor on this object, then frees it with Deallocate when flags has bit 0 set, and returns this.
// @fnv 0x007a8ae0
// src: XBOX_RETAIL_PDB 0x8256e3a0
// pdb: MessageMenu::`scalar deleting destructor' | MessageMenu.obj | retail, vtable slot, high
void* DelStandIn::MessageMenu_ScalarDeletingDestructor(unsigned int flags)
{
    ((DtorStandIn*)this)->FUN_0083dec0();
    if (flags & 1)
        Deallocate(this);
    return this;
}
}

namespace fnv_007aa500 {
void __cdecl Deallocate(void*);
namespace p07 {
struct DtorStandIn
{
    void FUN_0083dec0();
};
struct DelStandIn
{
    void* Destroy(unsigned int flags);
};
// Calls the destructor, frees this when flags has bit 0 set, and returns this.
// @fnv 0x007aa500
// pdb: MessageMenu::MessageMenuEntry::~MessageMenuEntry | MessageMenu.obj | retail, call graph (shared callers), low
// pdb note: debug build links it to MessageMenu::MessageMenuEntry::`scalar deleting destructor'
void* DelStandIn::Destroy(unsigned int flags)
{
    ((DtorStandIn*)this)->FUN_0083dec0();
    if (flags & 1)
        Deallocate(this);
    return this;
}
}
}  // namespace fnv_007aa500


InterfaceManager* __cdecl InterfaceManager_GetSingleton();
int __cdecl Tile_TextToTrait(const char* apTraitName);
struct MessageMenu_MessageMenuEntry_View2 // src: XBOX_DEBUG_PDB 0x82a8a7d0 (old: FUN_007a8850)
{
    StrMem strMessage;
    int iIcon;
    StrMem m_kTitle;
    StrMem strButtonText;
    bool bHasButtons;
    StrMem m_kSecondaryButtonText;
    int iButtonCount;
    int iType;
    StrMem strSound;
    bool bPauseGame;
    int iTileID;
    int iCallbackID;
    float fDisplayTime;
    float fBackgroundAlpha;
    int iFlags;
    MessageMenu_MessageMenuEntry_View2();
};
// @fnv 0x007a8850
// src: XBOX_DEBUG_PDB 0x82a8a7d0
// pdb: MessageMenu::MessageMenuEntry::MessageMenuEntry | MessageMenu.obj | debug, call graph, high
MessageMenu_MessageMenuEntry_View2::MessageMenu_MessageMenuEntry_View2()
{
    iIcon = 0;
    bHasButtons = false;
    iButtonCount = 0;
    iType = 0;
    bPauseGame = true;
    iTileID = -1;
    iCallbackID = -1;
    fDisplayTime = 0.0f;
    fBackgroundAlpha = InterfaceManager_GetSingleton()->GetAVEffect()->GetFloat(Tile_TextToTrait("_background_fill_alpha"));
    iFlags = 0;
}

// @fnv 0x007a8de0
// src: COMMUNITY 0x007a8de0
int MessageMenu_GetMenuID_()
{
    return 1001;
}

extern char MessageHandler_bYesToAll; // src: XBOX_RETAIL_PDB 0x8308fcf4 (confidence: medium) (old: DAT_01202d54)

// @fnv 0x007aa6a0
// src: COMMUNITY 0x007aa6a0
void MessageHandler_SetYesToAll(unsigned char value)
{
    MessageHandler_bYesToAll = value;
}

namespace fnv_007aaf20 {
// Exe 0x007aaf20: local storage view; GetFlags binds the folded DWORD-at-+8 accessor 0x0044ddc0.
struct MessagemenuOffset08View
{
    unsigned int __thiscall GetFlags(void);
};

extern unsigned int DAT_011da4f4;
extern unsigned char MessageMenu_bDisableMessageMenu; // src: XBOX_RETAIL_PDB 0x83072f9c (old: DAT_011da4ec)
extern unsigned char bwasDisabled; // src: XBOX_RETAIL_PDB 0x83073014 (confidence: medium) (old: DAT_011da594)
extern void __cdecl MessageMenu_Close(void);
extern void __cdecl MessageMenu_DisableMessageMenu(unsigned char);
extern MessagemenuOffset08View MessageMenu_xEntryList; // src: XBOX_RETAIL_PDB 0x83025130 (old: g_011da53c)

// @fnv 0x007aaf20
// src: XBOX_PDB 0x007aaf20
// pdb: MessageMenu::SetPauseMenuMode | MessageMenu.obj | retail, upstream name already matches, high
// pdb params: abFlag
void __cdecl MessageMenu_SetPauseMenuMode(bool abFlag)
{
    if (abFlag)
    {
        DAT_011da4f4 = MessageMenu_xEntryList.GetFlags();
        MessageMenu_Close();
        bwasDisabled = MessageMenu_bDisableMessageMenu;
        MessageMenu_DisableMessageMenu(0);
    }
    else
    {
        DAT_011da4f4 = 0;
        MessageMenu_DisableMessageMenu(bwasDisabled);
    }
}
}  // namespace fnv_007aaf20

struct Arr
{
    unsigned int* GetAt(int);
};

struct BSSimpleArray_View369 // src: XBOX_DEBUG_PDB 0x82948328 (confidence: medium) (old: FUN_006f2270)
{
    int m0;
    int m1;
    int m2;
    unsigned int* GetLast();
};

// @fnv 0x006f2270
// pdb: BSSimpleArray<NavMeshInfo const *,1024>::GetLast | PathBuilder.obj | debug, call graph, medium
unsigned int* BSSimpleArray_View369::GetLast()
{
    return ((Arr*)this)->GetAt(m2 - 1);
}

struct std_basic_string_View13 // src: XBOX_DEBUG_PDB 0x82a8d450 (old: FUN_007aafe0_Class)
{
    void std_basic_string_char_std_char_traits_char_std_allocator_char_find(void* _Ch, void* _Off);
    void FindSubstring(void* p, void* q, int n);
};

// @fnv 0x007aafe0
// src: XBOX_DEBUG_PDB 0x007aafe0
// pdb: std::basic_string<char,std::char_traits<char>,std::allocator<char> >::find | MessageMenu.obj | debug, call graph, high
// pdb params: _Ch, _Off
void std_basic_string_View13::std_basic_string_char_std_char_traits_char_std_allocator_char_find(void* _Ch, void* _Off)
{
    FindSubstring(&_Ch, _Off, 1);
}

struct MessageMenuHandler
{
    void ReplaceSubstring(void* first, void* second, void* third, unsigned int derivedValue);
    void std_basic_string_char_std_char_traits_char_std_allocator_char_replace(void* _Off, void* _N0, void* _Ptr);
};

unsigned int __cdecl BSstrlen(void* value);

// Calls FUN_007ab0a0 with the three arguments and the value returned by FUN_0044a670(third).
// @fnv 0x007aaf80
// src: XBOX_DEBUG_PDB 0x007aaf80
// pdb: std::basic_string<char,std::char_traits<char>,std::allocator<char> >::replace | MessageMenu.obj | debug, call graph, high
// pdb params: _Off, _N0, _Ptr
void MessageMenuHandler::std_basic_string_char_std_char_traits_char_std_allocator_char_replace(void* _Off, void* _N0, void* _Ptr)
{
    ReplaceSubstring(_Off, _N0, _Ptr, BSstrlen(_Ptr));
}

void __cdecl FUN_00ec7c56(void);

struct std_basic_string_View12 // src: XBOX_DEBUG_PDB 0x82a8d3e0 (old: FUN_007aafb0_Class)
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int __thiscall std_string__Myptr();
    int __thiscall std_basic_string_OperatorIndex(unsigned int arg);
};

// If arg exceeds unk14, calls FUN_00ec7c56; then returns the result of FUN_0044a970() plus arg.
// @fnv 0x007aafb0
// src: XBOX_DEBUG_PDB 0x82a8d3e0
// pdb: toupper | toupper.obj | debug, call graph, medium
// pdb params: c
int __thiscall std_basic_string_View12::std_basic_string_OperatorIndex(unsigned int arg)
{
    if (arg > unk14)
    {
        FUN_00ec7c56();
    }

    do
    {
    } while (0);

    return this->std_string__Myptr() + arg;
}

// Assignment is not yet declared by the shared StrMem header.
void __cdecl BSStringT_OperatorAssign();

namespace MessageCreation {
struct Text
{
    unsigned int allocator;
    char buffer[16];
    unsigned int length, capacity;
    Text(const char*);
    ~Text();
    unsigned int std_basic_string_char_std_char_traits_char_std_allocator_char_find(char, unsigned int);
    Text Substr(unsigned int, unsigned int);
    const char* std_string_debug_c_str();
    void std_basic_string_char_std_char_traits_char_std_allocator_char_replace(unsigned int, unsigned int, const char*);
};
struct Message
{
    StrMem message;
    char* icon;
    StrMem title;
    StrMem buttons;
    bool hasButtons;
    StrMem hotkeys;
    int buttonCount, type;
    StrMem sound;
    bool pause;
    int tileID, callback;
    float displayTime, alpha;
    unsigned int flags;
    Message();
    bool GetByteAtOffset56();
};
void* __cdecl operator new(unsigned int);
void __cdecl operator delete(void*);
void* FormHeap_Allocate(unsigned int);
int BSstrlen(const char*);
void BSstrcpy(char*, unsigned int, const char*);
int BSstrcmp(const char*, const char*);
extern const char DAT_01011584[], DAT_01020770[], DAT_01063d7c[];
extern const double DAT_01017b70, DAT_01012060, DAT_0101e568;
extern unsigned int DAT_010173f0;
struct Messages
{
    unsigned int FUN_0044ddc0();
    Message** FUN_00877a30(unsigned int);
    Message** BSSimpleArray_GetLast();
    void BSSimpleArray_Insert(unsigned int, Message* const&);
    void FUN_007cb2e0(Message* const&);
};
extern Messages MessageMenu_xEntryList_View; // src: XBOX_RETAIL_PDB 0x83025130 (old: DAT_011da53c)
extern int MessageMenu_pMe; // src: XBOX_RETAIL_PDB 0x83072fa0 (old: DAT_011da4f0)
extern bool MessageMenu_bDisableMessageMenu, MessageMenu_bDeferredCreation; // src: XBOX_RETAIL_PDB 0x83072f9c (old: DAT_011da4ec)
extern Setting iNumHWThreads_View; // src: XBOX_RETAIL_PDB 0x82ffa730 (old: DAT_011c3ea4)
bool Interface_InDialog();
void Interface_QueueMenuCreate(int, int, int, int, int, bool);
void MessageMenu_Create();
// Builds a Message from the given title, text, icon, sound and buttons, inserts it into the message queue, and triggers the display update.
// @fnv 0x007a8e60
// src: XBOX_RETAIL_PDB 0x8256f3a8
// pdb: MessageMenu::AddMessageToQueue | MessageMenu.obj | retail, call graph (shared callers), high
// pdb params: axText, apcIconFilename, apcTitle, apcSound, afpResult, aiFirstButtonResult, aiWarningContext, axFirst, axList, abModal, aiXPosOverride, aiYPosOverride, afSecondsVisible, afBackgroundTextureOpacityOverride, afMenuWidthOverride
// pdb locals: ititleLen, strbuttonName, pnewMessage, hotkeyIndex, strtemp, i
bool MessageMenu_AddMessageToQueue(const char* axText, const char* apcIconFilename, const char* apcTitle, const char* apcSound, int afpResult,
                  bool aiFirstButtonResult, int aiWarningContext, const char* axFirst, const char*** axList, bool abModal, int aiXPosOverride,
                  int aiYPosOverride, float afSecondsVisible, float afBackgroundTextureOpacityOverride, float afMenuWidthOverride)
{
    Message* info = new Message;
    StrMem buttonSlot11(axFirst);
    info->buttonCount = afpResult;
    info->hasButtons = aiFirstButtonResult;
    info->type = aiWarningContext;
    reinterpret_cast<void (__thiscall*)(StrMem*, const char*)>(BSStringT_OperatorAssign)(&info->message, apcIconFilename);
    reinterpret_cast<void (__thiscall*)(StrMem*, const char*)>(BSStringT_OperatorAssign)(&info->hotkeys, DAT_01011584);
    reinterpret_cast<void (__thiscall*)(StrMem*, const char*)>(BSStringT_OperatorAssign)(&info->title, axText);
    reinterpret_cast<void (__thiscall*)(StrMem*, const char*)>(BSStringT_OperatorAssign)(&info->sound, apcSound);
    info->pause = abModal;
    info->tileID = aiXPosOverride;
    info->callback = aiYPosOverride;
    info->displayTime = afSecondsVisible * DAT_01017b70;
    if (afBackgroundTextureOpacityOverride > DAT_01012060)
        info->alpha = afBackgroundTextureOpacityOverride * DAT_0101e568;
    info->flags = (unsigned int)afMenuWidthOverride;
    int iconLengthSlot11 = apcTitle ? BSstrlen(apcTitle) : 0;
    if (iconLengthSlot11 > 0)
    {
        info->icon = new char[iconLengthSlot11 + 1];
        BSstrcpy(info->icon, iconLengthSlot11 + 1, apcTitle);
    }
    else
        info->icon = 0;
    while (buttonSlot11.BSStringT_char_Length() > 0)
    {
        Text text(buttonSlot11.Modelloader_GetReferencedThis());
        unsigned int hotkeySlot0 = text.std_basic_string_char_std_char_traits_char_std_allocator_char_find('&', 0);
        if (hotkeySlot0 != DAT_010173f0)
        {
            info->hotkeys.BSStringT_OperatorAddAssign(text.Substr(hotkeySlot0 + 1, 1).std_string_debug_c_str());
            text.std_basic_string_char_std_char_traits_char_std_allocator_char_replace(hotkeySlot0, 1, DAT_01011584);
        }
        if (BSstrcmp(text.std_string_debug_c_str(), DAT_01020770))
            info->buttons.BSStringT_OperatorAddAssign(text.std_string_debug_c_str());
        info->buttons.BSStringT_OperatorAddAssign(DAT_01063d7c);
        reinterpret_cast<void (__thiscall*)(StrMem*, const char*)>(BSStringT_OperatorAssign)(&buttonSlot11, (*axList += 1)[-1]);
    }
    if (MessageMenu_xEntryList_View.FUN_0044ddc0())
    {
        for (unsigned int index = 0; index < MessageMenu_xEntryList_View.FUN_0044ddc0(); index++)
        {
            if (!(*MessageMenu_xEntryList_View.FUN_00877a30(index))->GetByteAtOffset56() && info->GetByteAtOffset56())
            {
                MessageMenu_xEntryList_View.BSSimpleArray_Insert(index, info);
                break;
            }
            else if (*MessageMenu_xEntryList_View.FUN_00877a30(index) == *MessageMenu_xEntryList_View.BSSimpleArray_GetLast())
            {
                MessageMenu_xEntryList_View.FUN_007cb2e0(info);
                break;
            }
        }
    }
    else
        MessageMenu_xEntryList_View.FUN_007cb2e0(info);
    if (!MessageMenu_pMe && !MessageMenu_bDisableMessageMenu && (!Interface_InDialog() || abModal))
    {
        if (*iNumHWThreads_View.Setting_Int() > 1)
            Interface_QueueMenuCreate(7, 0, 0, 0, 1, !info->GetByteAtOffset56());
        else
            MessageMenu_Create();
    }
    else
        MessageMenu_bDeferredCreation = true;
    return true;
}
}

struct KeyBinding
{
    int unk00, unk04, unk08, unk0c, unk10, unk14, unk18, unk1c;
    StrMem text;
    int unk28;
    int type;
};
struct KeyString
{
    int allocator;
    union
    {
        char buffer[16];
        char* pointer;
    } storage;
    unsigned int length, capacity;
    KeyString(const char*);
    ~KeyString();
    unsigned int FUN_00825c00();
    char& std_basic_string_OperatorIndex(unsigned int);
};
extern "C" int __cdecl toupper(int);
struct KeyedList
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void* At(unsigned int, bool);
    unsigned int GetRaceCount();
    void* CallVirtualZero();
};
struct KeyMenu
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Select(int, void*);
    int unk04, unk08, unk0c, unk10, unk14, unk18, unk1c, unk20, unk24, unk28, unk2c, unk30, unk34, unk38, unk3c;
    KeyedList buttons;
    bool HandleKeyInput(int);
};
// @fnv 0x007aa110
// pdb: MessageMenu::DoKey | MessageMenu.obj | retail, vtable slot, high
// pdb params: aiKey
// pdb locals: bhandled, strtemp, hotkeyIndex
bool KeyMenu::HandleKeyInput(int aiKey)
{
    bool handled = false;
    if (MessageMenu_GetQueueHead())
    {
        if (aiKey == 1 && ((KeyBinding*)MessageMenu_GetQueueHead())->type != 23)
        {
            Select(7, buttons.At(buttons.GetRaceCount() - 1, false));
            handled = true;
        }
        else if (aiKey == 32)
        {
            Select(-1, buttons.CallVirtualZero());
            handled = true;
        }
        else if (((KeyBinding*)MessageMenu_GetQueueHead())->text.BSStringT_char_Length() > 0)
        {
            KeyString text(((KeyBinding*)MessageMenu_GetQueueHead())->text.Modelloader_GetReferencedThis());
            for (unsigned int index = 0; index < text.FUN_00825c00(); index++)
            {
                if (toupper(text.std_basic_string_OperatorIndex(index)) == toupper(aiKey))
                {
                    Select(7, buttons.At(index, false));
                    handled = true;
                    break;
                }
            }
        }
    }
    return handled;
}

struct MessageMenu_View : MessageMenu // src: XBOX_RETAIL_PDB 0x8256f960 (old: FUN_007aa2a0_shell)
{
    void DoIdle();
    int FUN_0059bb30();
    void Menu_StartFadeIn();
    void Menu_StartFadeOut();
    Tile* FUN_00726070();
};
struct TimerCalls
{
    void BSTimer_Update_2();
    unsigned int FUN_00825c00();
};
void __cdecl MessageMenu_ClearMessageQueueHead();
extern double DAT_01012060;
// @fnv 0x007aa2a0
// src: XBOX_RETAIL_PDB 0x8256f960
// pdb: MessageMenu::DoIdle | MessageMenu.obj | retail, vtable slot, high
// pdb locals: pcurrMessage
void MessageMenu_View::DoIdle()
{
    reinterpret_cast<TimerCalls*>(&MMTimer)->BSTimer_Update_2();
    static unsigned int lastCheckTime = reinterpret_cast<TimerCalls*>(&MMTimer)->FUN_00825c00();
    if (reinterpret_cast<TimerCalls*>(&MMTimer)->FUN_00825c00() - lastCheckTime < 200)
        return;
    {
        lastCheckTime = reinterpret_cast<TimerCalls*>(&MMTimer)->FUN_00825c00();
        if (MessageMenu_GetQueueHead())
        {
            if (static_cast<unsigned char>(GetByteAtOffset56(reinterpret_cast<char*>(MessageMenu_GetQueueHead()))) == 0)
            {
                if (pTiles[0]->IsTraitNonZero(0xfa3))
                {
                    if (FUN_0059bb30() == 4)
                    {
                        if (uiMessageStartTime == 0)
                        {
                            Menu_StartFadeIn();
                        }
                        else
                        {
                            MessageMenu_ClearMessageQueueHead();
                            uiMessageStartTime = 0;
                        }
                    }
                    else
                    {
                        if (FUN_0059bb30() == 1)
                        {
                            unsigned int message = MessageMenu_GetQueueHead();
                            if (!uiMessageStartTime)
                                uiMessageStartTime = reinterpret_cast<TimerCalls*>(&MMTimer)->FUN_00825c00();
                            if (*reinterpret_cast<float*>(message + 0x44) > DAT_01012060)
                            {
                                if (*reinterpret_cast<float*>(message + 0x44) <=
                                    (unsigned int)(reinterpret_cast<TimerCalls*>(&MMTimer)->FUN_00825c00() -
                                                   uiMessageStartTime))
                                {
                                    if (message == *reinterpret_cast<BSSimpleArray_View369*>(&MessageMenu_xEntryList)->GetLast())
                                    {
                                        FUN_00726070()->Tile_Set_2(0x1772, 1);
                                        MessageMenu_ClearMessageQueueHead();
                                    }
                                    else
                                    {
                                        Menu_StartFadeOut();
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}

struct ActionMenuText
{
    char* data;
    unsigned unk04, unk08, unk0C, unk10, size, capacity;
    ActionMenuText(const char*);
    ~ActionMenuText();
    unsigned std_basic_string_char_std_char_traits_char_std_allocator_char_find(char, unsigned);
    ActionMenuText Substr(unsigned, unsigned);
    const char* std_string_debug_c_str();
    void std_basic_string_char_std_char_traits_char_std_allocator_char_replace(unsigned, unsigned, const char*);
};
struct ActionMenuInfo
{
    StrMem message;
    int icon;
    StrMem title, buttons;
    bool hasButtons;
    StrMem hotkeys;
    void (*callback)();
    int type;
    StrMem sound;
    int pause, tile, callbackId;
    float displayTime, backgroundAlpha;
    int flags;
    ActionMenuInfo();
};
struct ActionMenuBase
{
    unsigned TESForm_GetFormType();
};
struct ActionMenuOwner
{
    bool REFR_LOCK_IsLocked();
};
// These reference methods are not yet declared by the shared header.
void __cdecl TESObjectREFR_GetTargetType();
void __cdecl TESObjectREFR_GetLock();
void __cdecl TESObjectREFR_IsCrimeToActivate();
void __cdecl TESObjectREFR_IsAnOwner();

struct ActionMenuAction
{
    virtual void Slot0();
    virtual int GetKind();
    const char* FUN_00726070();
    int FUN_00413f40();
};
struct ActionMenuList
{
    bool FUN_008256d0();
    ActionMenuAction** FUN_006815c0();
    ActionMenuList* FUN_00726070();
};
struct ActionMenuEntry
{
    const char* label;
    int action;
    TESObjectREFR* reference;
};
template <class T> struct ActionMenuQueue
{
    void FUN_007cb2e0(T const&);
};
extern ActionMenuQueue<ActionMenuEntry*> MessageMenu_xPerkActivations; // src: XBOX_RETAIL_PDB 0x83025140 (old: DAT_011da524)
extern ActionMenuQueue<ActionMenuInfo*> MessageMenu_xEntryList_View; // src: XBOX_RETAIL_PDB 0x83025130 (old: DAT_011da53c)
extern int MessageMenu_pMe; // src: XBOX_RETAIL_PDB 0x83072fa0 (old: DAT_011da4f0)
extern bool MessageMenu_bDisableMessageMenu; // src: XBOX_RETAIL_PDB 0x83072f9c (old: DAT_011da4ec)
extern Setting iNumHWThreads_View; // src: XBOX_RETAIL_PDB 0x82ffa730 (old: DAT_011c3ea4)
extern Setting sActivationChoiceMessage, sPickpocket, sSteal, sSearch, sPick, sCloseButton,
    sCancel;
extern Setting* psTargetTypes[]; // src: XBOX_RETAIL_PDB 0x8306d118 (confidence: medium) (old: DAT_011d5160)
extern TESObjectREFR* crt_pPlayer; // src: XBOX_RETAIL_PDB 0x83077e10 (old: DAT_011dea3c)
extern const char DAT_01011584[], DAT_01020770[], DAT_01063d7c[];
extern const unsigned DAT_010173f0;
void MessageMenu_HandlePerkActivationResults();
void MessageMenu_Create();
void Interface_QueueMenuCreate(int, int, int, int, int, int);
void BSstrcpy(char*, unsigned, const char*);
unsigned BSstrlen(const char*);
int BSstrcmp(const char*, const char*);
int BGSOpenCloseForm_GetOpenState(TESObjectREFR*);
bool TESObjectDOOR_CanActorIgnoreLock(TESObjectREFR*, TESObjectREFR*, int, int);
// Builds an ActionMenuInfo with title, hotkeys and buttons from the list's actions and the reference's action type, queues entries and the menu, and opens it.
// @fnv 0x007aa720
// src: XBOX_RETAIL_PDB 0x8256fc00
// pdb: MessageMenu::AddMessageToQueue | MessageMenu.obj | retail, object-file run extension, high
// pdb params: axText, apcIconFilename, apcTitle, apcSound, afpResult, aiFirstButtonResult, aiWarningContext, axFirst, axList, abModal, aiXPosOverride, aiYPosOverride, afSecondsVisible, afBackgroundTextureOpacityOverride, afMenuWidthOverride
// pdb locals: ititleLen, strbuttonName, pnewMessage, hotkeyIndex, strtemp, i
bool MessageMenu_AddMessageToQueue_2(ActionMenuList* apChoiceList, TESObjectREFR* apActivationTarget)
{
    ActionMenuInfo* menu4 = new ActionMenuInfo;
    menu4->callback = MessageMenu_HandlePerkActivationResults;
    menu4->hasButtons = false;
    menu4->type = 0;
    reinterpret_cast<void (__thiscall*)(StrMem*, const char*)>(BSStringT_OperatorAssign)(&menu4->message, 0);
    reinterpret_cast<void (__thiscall*)(StrMem*, const char*)>(BSStringT_OperatorAssign)(&menu4->hotkeys, DAT_01011584);
    reinterpret_cast<void (__thiscall*)(StrMem*, const char*)>(BSStringT_OperatorAssign)(&menu4->title, sActivationChoiceMessage.Setting_String_2());
    char label58[260];
    while (apChoiceList && !apChoiceList->FUN_008256d0())
    {
        BSstrcpy(label58, 260, (*apChoiceList->FUN_006815c0())->FUN_00726070());
        if ((*apChoiceList->FUN_006815c0())->GetKind() == 4)
        {
            if (!(*apChoiceList->FUN_006815c0())->FUN_00726070() || !(*apChoiceList->FUN_006815c0())->FUN_00413f40())
            {
                apChoiceList = apChoiceList->FUN_00726070();
                continue;
            }
            ActionMenuEntry* entry29 = new ActionMenuEntry;
            entry29->label = (*apChoiceList->FUN_006815c0())->FUN_00726070();
            entry29->action = (*apChoiceList->FUN_006815c0())->FUN_00413f40();
            entry29->reference = apActivationTarget;
            MessageMenu_xPerkActivations.FUN_007cb2e0(entry29);
            if (BSstrlen(label58) > 0)
            {
                ActionMenuText text6(label58);
                unsigned hotkey5 = text6.std_basic_string_char_std_char_traits_char_std_allocator_char_find('&', 0);
                if (hotkey5 != DAT_010173f0)
                {
                    menu4->hotkeys.BSStringT_OperatorAddAssign(text6.Substr(hotkey5 + 1, 1).std_string_debug_c_str());
                    text6.std_basic_string_char_std_char_traits_char_std_allocator_char_replace(hotkey5, 1, DAT_01011584);
                }
                if (BSstrcmp(text6.std_string_debug_c_str(), DAT_01020770))
                {
                    menu4->buttons.BSStringT_OperatorAddAssign(text6.std_string_debug_c_str());
                    menu4->buttons.BSStringT_OperatorAddAssign(DAT_01063d7c);
                }
            }
        }
        apChoiceList = apChoiceList->FUN_00726070();
    }
    int action3 = reinterpret_cast<int (__thiscall*)(TESObjectREFR*)>(TESObjectREFR_GetTargetType)(apActivationTarget);
    unsigned type22 = reinterpret_cast<ActionMenuBase*>(apActivationTarget->BGSSaveFormBuffer_GetForm())->TESForm_GetFormType();
    ActionMenuOwner* owner15 = reinterpret_cast<ActionMenuOwner* (__thiscall*)(TESObjectREFR*)>(TESObjectREFR_GetLock)(apActivationTarget);
    ActionMenuBase* base7 = reinterpret_cast<ActionMenuBase*>(apActivationTarget->BGSSaveFormBuffer_GetForm());
    if (action3 == 1 && reinterpret_cast<bool (__thiscall*)(TESObjectREFR*)>(TESObjectREFR_IsCrimeToActivate)(apActivationTarget))
    {
        BSstrcpy(label58, 260, type22 == 42 ? sPickpocket.Setting_String_2() : sSteal.Setting_String_2());
    }
    else if (action3 == 2 && (type22 == 42 || type22 == 43))
    {
        BSstrcpy(label58, 260, sSearch.Setting_String_2());
    }
    else if (action3 == 8 && type22 == 28)
    {
        bool isChair = BGSOpenCloseForm_GetOpenState(apActivationTarget) == 1 || BGSOpenCloseForm_GetOpenState(apActivationTarget) == 2;
        if (owner15 && owner15->REFR_LOCK_IsLocked() && !reinterpret_cast<bool (__thiscall*)(TESObjectREFR*, TESObjectREFR*, bool)>(TESObjectREFR_IsAnOwner)(apActivationTarget, crt_pPlayer, true) &&
            (!base7 || !TESObjectDOOR_CanActorIgnoreLock(apActivationTarget, crt_pPlayer, 0, 1)))
        {
            BSstrcpy(label58, 260, sPick.Setting_String_2());
        }
        else
        {
            BSstrcpy(label58, 260, isChair ? sCloseButton.Setting_String_2() : psTargetTypes[action3]->Setting_String_2());
        }
    }
    else if (action3 && action3 < 20)
    {
        BSstrcpy(label58, 260, psTargetTypes[action3]->Setting_String_2());
    }
    else if (action3 == 0)
    {
        BSstrcpy(label58, 260, sCancel.Setting_String_2());
    }
    if (BSstrlen(label58) > 0)
    {
        ActionMenuText text6(label58);
        unsigned hotkey5 = text6.std_basic_string_char_std_char_traits_char_std_allocator_char_find('&', 0);
        if (hotkey5 != DAT_010173f0)
        {
            menu4->hotkeys.BSStringT_OperatorAddAssign(text6.Substr(hotkey5 + 1, 1).std_string_debug_c_str());
            text6.std_basic_string_char_std_char_traits_char_std_allocator_char_replace(hotkey5, 1, DAT_01011584);
        }
        if (BSstrcmp(text6.std_string_debug_c_str(), DAT_01020770))
        {
            menu4->buttons.BSStringT_OperatorAddAssign(text6.std_string_debug_c_str());
            menu4->buttons.BSStringT_OperatorAddAssign(DAT_01063d7c);
        }
    }
    ActionMenuEntry* entry29 = new ActionMenuEntry;
    entry29->label = label58;
    entry29->action = 0;
    entry29->reference = apActivationTarget;
    MessageMenu_xPerkActivations.FUN_007cb2e0(entry29);
    MessageMenu_xEntryList_View.FUN_007cb2e0(menu4);
    if (!MessageMenu_pMe && !MessageMenu_bDisableMessageMenu)
    {
        if (*iNumHWThreads_View.Setting_Int() > 1)
            Interface_QueueMenuCreate(7, 0, 0, 0, 1, 0);
        else
            MessageMenu_Create();
    }
    return true;
}

namespace MessageMenuSetup {

struct MsgSize
{
    float x, y, z;
};

struct MsgFont
{
    MsgSize FontManager_CalculateStringDimensions(const char* apText, int aiFont, float afWidth, int aiFlags);
};

struct MsgSound
{
    unsigned int unk0, unk4, unk8;
    ~MsgSound();
    bool IsNotEqual(int aiFlags);
    void BSSoundHandle_Play(int abLoopPlayback);
};

struct MsgAudio
{
    MsgSound BSAudio_GetSoundHandleByEditorName(const char* apSoundName, int aiTypeFlags);
};


struct MsgString
{
    char acData[0x1c];
    MsgString(const char* apText);
    ~MsgString();
    unsigned int FUN_00825c00();
    unsigned int std_basic_string_find(const char* apDelimiter, unsigned int auiStart);
    MsgString Substr(unsigned int auiStart, unsigned int auiLength);
    const char* std_string_debug_c_str();
};

struct MsgData
{
    StrMem kTitle;
    const char* pIcon;
    StrMem kText;
    StrMem kButtons;
    char cButtonBase;
    char pad1d[0xf];
    int iType;
    StrMem kSound;
    char pad38[4];
    int iX;
    int iY;
    char pad44[4];
    float fAlpha;
    unsigned int uiWidth;
    bool GetByteAtOffset56();
};

struct MsgList
{
    virtual void l000();
    virtual void l001();
    virtual void l002();
    virtual void l003();
    virtual void l004();
    virtual void l005();
    virtual void l006();
    virtual void Clear();
    Tile* ListBox_int_AddItem(int aAssociatedData, const char* apcItemString, int apCompareFn, int apcTemplateName);
    void RebuildVisibleTiles();
};

struct MsgInterface
{
    bool InterfaceManager_IsMenuInStack(int aiMenuID);
};

struct MsgMenu
{
    virtual void m000();
    virtual void m001();
    virtual void m002();
    virtual void m003();
    virtual void m004();
    virtual void m005();
    virtual void m006();
    virtual void m007();
    virtual void m008();
    virtual void m009();
    virtual void m00a();
    virtual void m00b();
    virtual void m00c();
    virtual int GetID();
    char pad04[0x24];
    Tile* m_pTiles[6];
    MsgList kButtons;
    Tile* FUN_00726070();
    void MessageMenu_LoadNextMessage();
};

extern MsgMenu* MessageMenu_pMe; // src: XBOX_RETAIL_PDB 0x83072fa0 (old: DAT_011da4f0)
extern bool Interface_bAllowPauseMenu; // src: XBOX_RETAIL_PDB 0x83023514 (old: DAT_0119f348)
extern const char DAT_01063d7c[];
extern const float DAT_01016970;
MsgData* MessageMenu_GetQueueHead();
MsgAudio* BSAudio_QInstance();
MsgFont* FUN_005bd5b0();
MsgInterface* InterfaceManager_GetSingleton();
int __cdecl Tile_TextToTrait(const char* apTrait);
int __cdecl BSMAX_00647b70(int a, int b);
float __cdecl BSMIN(float a, float b);
float __cdecl BSMAX_2(float a, float b);
float __cdecl InterfaceManager_GetScreenWidth();
float __cdecl InterfaceManager_GetScreenHeight();
float __cdecl InterfaceManager_GetRealScreenWidth();
float __cdecl InterfaceManager_GetRealScreenHeight();
float __cdecl InterfaceManager_GetScreenSafeX();
float __cdecl InterfaceManager_GetScreenSafeY();
void __cdecl Interface_PopFromEnterStack(int aiMenuID, int aiFlag);
void __cdecl Interface_AddToEnterStack(int aiMenuID, int aiFlag);

static const char s_szHorBuf[] = "_horbuf";
static const char s_szPopUp[] = "UIPopUpMessageWindow";
static const char s_szListItemText[] = "ListItemText";
static const char s_szMaxMenuWidth[] = "_MaxMenuWidth";
static const char s_szMinMenuWidth[] = "_MinMenuWidth";

// Populates message menu tiles and buttons, computes layout dimensions, and sets menu position and alpha from the current message data.
// @fnv 0x007a92e0
// src: XBOX_RETAIL_PDB 0x007a92e0
// pdb: MessageMenu::LoadNextMessage | MessageMenu.obj | retail, string-set bridge, high
// pdb locals: fWrapWidth, ftotalButtonHeight, ibuttonCt, flistWidth, textDims, fmenuWidth, fhorizSpacing, currStartIndex, imaxButtonWidth, pcurrMessage, fminHeaderWidth, ftextWidth, ptemp, strbuttons, strcurrToken, ptextChildTile, fMenuY, fMainWidth, fScreenWidth, fScreenHeight, fMainHeight, fMenuX, fConvertedXPosOverride, fConvertedYPosOverride
void MsgMenu::MessageMenu_LoadNextMessage()
{
    if (!MessageMenu_GetQueueHead())
        return;
    MsgData* pMessagePtr = MessageMenu_GetQueueHead();
    float fIconHeightIn = 0.0f;
    float fTheTextHeight = 0.0f;
    float fButtonsWidth = 0.0f;
    float fWidths = 0.0f;
    float fHorBuf = FUN_00726070()->FUN_00a011b0(Tile_TextToTrait(s_szHorBuf));
    if (pMessagePtr->kSound.BSStringT_char_Length() > 0 &&
        BSAudio_QInstance()->BSAudio_GetSoundHandleByEditorName(pMessagePtr->kSound.Modelloader_GetReferencedThis(), 0x121).IsNotEqual(-1))
        BSAudio_QInstance()->BSAudio_GetSoundHandleByEditorName(pMessagePtr->kSound.Modelloader_GetReferencedThis(), 0x121).BSSoundHandle_Play(0);
    else
        BSAudio_QInstance()->BSAudio_GetSoundHandleByEditorName(s_szPopUp, 0x121).BSSoundHandle_Play(0);
    MessageMenu_pMe->m_pTiles[3]->Tile_Set_4(0xfc4, pMessagePtr->kText.Modelloader_GetReferencedThis(), true);
    if (pMessagePtr->pIcon)
    {
        MessageMenu_pMe->m_pTiles[1]->Tile_Set_4(0xfc4, pMessagePtr->pIcon, true);
        MessageMenu_pMe->m_pTiles[1]->Tile_Set_2(0xfa3, 1);
        float fIconWidth =
            pMessagePtr->uiWidth > 0 ? (float)pMessagePtr->uiWidth : MessageMenu_pMe->m_pTiles[1]->FUN_00a011b0(0xfba);
        fIconHeightIn =
            FUN_005bd5b0()->FontManager_CalculateStringDimensions(pMessagePtr->pIcon, 6, fIconWidth != 0.0 ? fIconWidth : DAT_01016970, 0).x;
        fIconHeightIn = fIconHeightIn + (pMessagePtr->uiWidth > 0 ? 0.0f : 100.0f);
    }
    else
    {
        MessageMenu_pMe->m_pTiles[1]->Tile_Set_2(0xfa3, 0);
    }
    Tile* pItemNew = 0;
    unsigned int uiPosNum = 0;
    int iMaxWidthCur = 0;
    float fListHeightTmp = 0.0f;
    int iIndex = 0;
    kButtons.Clear();
    if (pMessagePtr->kButtons.Modelloader_GetReferencedThis())
    {
        MsgString kButtonText(pMessagePtr->kButtons.Modelloader_GetReferencedThis());
        for (iIndex = 0; uiPosNum < kButtonText.FUN_00825c00() - 1; iIndex++)
        {
            MsgString kPart = kButtonText.Substr(uiPosNum, kButtonText.std_basic_string_find(DAT_01063d7c, uiPosNum) - uiPosNum);
            if (kPart.FUN_00825c00() > 0)
            {
                Tile* pText = 0;
                pItemNew = MessageMenu_pMe->kButtons.ListBox_int_AddItem(
                    pMessagePtr->cButtonBase + iIndex,
                    kButtonText.Substr(uiPosNum, kButtonText.std_basic_string_find(DAT_01063d7c, uiPosNum) - uiPosNum)
                        .std_string_debug_c_str(),
                    0, 0);
                pText = pItemNew->GetNamedChild(s_szListItemText);
                pItemNew->Tile_Set_2(0xfaa, 7);
                if (pText)
                {
                    float fItemWidth =
                        pMessagePtr->uiWidth > 0 ? (float)pMessagePtr->uiWidth : pText->FUN_00a011b0(0xfba);
                    fItemWidth = fItemWidth != 0.0 ? fItemWidth : DAT_01016970;
                    iMaxWidthCur =
                        BSMAX_00647b70(iMaxWidthCur,
                                     (int)FUN_005bd5b0()->FontManager_CalculateStringDimensions(pText->Tile_GetString(0xfc4), 2, fItemWidth, 0).x);
                }
                fListHeightTmp = pItemNew->FUN_00a011b0(0xfb0) + fListHeightTmp;
            }
            uiPosNum = kButtonText.std_basic_string_find(DAT_01063d7c, uiPosNum);
            if (uiPosNum < kButtonText.FUN_00825c00() - 1)
                uiPosNum = uiPosNum + 1;
        }
    }
    if (pMessagePtr->kTitle.BSStringT_char_Length() > 0)
    {
        MessageMenu_pMe->m_pTiles[2]->Tile_Set_4(0xfcc, pMessagePtr->kTitle.Modelloader_GetReferencedThis(), true);
        MessageMenu_pMe->m_pTiles[2]->Tile_Set_2(0xfa3, 1);
        if (pMessagePtr->uiWidth > 0)
            fTheTextHeight = BSMIN(fTheTextHeight + 120.0, (float)pMessagePtr->uiWidth);
        else
            fTheTextHeight = fTheTextHeight + 120.0;
    }
    else
    {
        MessageMenu_pMe->m_pTiles[2]->Tile_Set_2(0xfa3, 0);
    }
    if (pMessagePtr->uiWidth > 0)
        fButtonsWidth = BSMIN(iMaxWidthCur + 80.0, (float)pMessagePtr->uiWidth);
    else
        fButtonsWidth = iMaxWidthCur + 80.0;
    MessageMenu_pMe->m_pTiles[4]->Tile_Set(0xfb0, fListHeightTmp, false);
    MessageMenu_pMe->m_pTiles[4]->Tile_Set(0xfb1, fButtonsWidth, false);
    MessageMenu_pMe->kButtons.RebuildVisibleTiles();
    if (pMessagePtr->uiWidth > 0)
        fButtonsWidth = BSMIN(fHorBuf * 2 + fButtonsWidth, (float)pMessagePtr->uiWidth);
    else
        fButtonsWidth = fHorBuf * 2 + fButtonsWidth;
    float fMaxWidthCur = DAT_01016970;
    if (pMessagePtr->uiWidth > 0)
        fMaxWidthCur = InterfaceManager_GetScreenWidth() * (pMessagePtr->uiWidth / InterfaceManager_GetRealScreenWidth());
    else
        fMaxWidthCur = MessageMenu_pMe->FUN_00726070()->FUN_00a011b0(Tile_TextToTrait(s_szMaxMenuWidth));
    fMaxWidthCur = fMaxWidthCur - fHorBuf * 2;
    if (MessageMenu_pMe->m_pTiles[2]->IsTraitNonZero(0xfa3))
        fMaxWidthCur = fMaxWidthCur - 120.0;
    MessageMenu_pMe->m_pTiles[3]->Tile_Set(0xfba, fMaxWidthCur, true);
    MsgSize kSizeFinal = FUN_005bd5b0()->FontManager_CalculateStringDimensions(pMessagePtr->kText.Modelloader_GetReferencedThis(), 2,
                                                      MessageMenu_pMe->m_pTiles[3]->FUN_00a011b0(0xfba), 0);
    fTheTextHeight = fHorBuf * 2 + kSizeFinal.x + fTheTextHeight;
    if (kSizeFinal.z > 1.0)
    {
        MessageMenu_pMe->m_pTiles[1]->Tile_Set_2(0xfb7, 1);
        MessageMenu_pMe->m_pTiles[3]->Tile_Set_2(0xfb7, 1);
    }
    else
    {
        MessageMenu_pMe->m_pTiles[1]->Tile_Set_2(0xfb7, 2);
        MessageMenu_pMe->m_pTiles[3]->Tile_Set_2(0xfb7, 2);
    }
    if (pMessagePtr->uiWidth == 0)
    {
        fWidths = BSMAX_2(fIconHeightIn, fTheTextHeight);
        fWidths = BSMAX_2(fWidths, fButtonsWidth);
        fWidths = BSMIN(fWidths, FUN_00726070()->FUN_00a011b0(Tile_TextToTrait(s_szMaxMenuWidth)));
        fWidths = BSMAX_2(fWidths, FUN_00726070()->FUN_00a011b0(Tile_TextToTrait(s_szMinMenuWidth)));
    }
    else
    {
        fWidths = InterfaceManager_GetScreenWidth() * (pMessagePtr->uiWidth / InterfaceManager_GetRealScreenWidth());
        fWidths = BSMIN(fWidths, InterfaceManager_GetScreenWidth() - InterfaceManager_GetScreenSafeX() * 2);
    }
    MessageMenu_pMe->m_pTiles[0]->Tile_Set(0xfb1, fWidths, true);
    Interface_bAllowPauseMenu = pMessagePtr->iType == 0x17;
    FUN_00726070()->Tile_Set_2(0x1772, 0);
    FUN_00726070()->Tile_Set_2(0xfa3, 1);
    if (!pMessagePtr->GetByteAtOffset56())
    {
        MessageMenu_pMe->m_pTiles[0]->Tile_Set(0xfa9, 0.0f, true);
        if (InterfaceManager_GetSingleton()->InterfaceManager_IsMenuInStack(GetID()))
            Interface_PopFromEnterStack(GetID(), 1);
        float fScreenWidth = InterfaceManager_GetScreenWidth();
        float fMenuWidth = MessageMenu_pMe->m_pTiles[0]->FUN_00a011b0(0xfb1);
        float fScreenHeight = InterfaceManager_GetScreenHeight();
        float fMenuHeightNew = MessageMenu_pMe->m_pTiles[0]->FUN_00a011b0(0xfb0);
        float fXNew = (fScreenWidth - fMenuWidth) / 2.0;
        float fY = (fScreenHeight - fMenuHeightNew) / 2.0;
        if (pMessagePtr->iX > -1)
        {
            float fLeft = pMessagePtr->iX / InterfaceManager_GetRealScreenWidth() * fScreenWidth;
            fXNew = BSMAX_2(fLeft, InterfaceManager_GetScreenSafeX());
            fXNew = BSMIN(fXNew, fScreenWidth - fMenuWidth - InterfaceManager_GetScreenSafeX());
        }
        if (pMessagePtr->iY > -1)
        {
            float fTop = pMessagePtr->iY / InterfaceManager_GetRealScreenHeight() * fScreenHeight;
            fY = BSMAX_2(fTop, InterfaceManager_GetScreenSafeY());
            fY = BSMIN(fY, fScreenHeight - fMenuHeightNew - InterfaceManager_GetScreenSafeY());
        }
        MessageMenu_pMe->m_pTiles[0]->Tile_Set(0xfa1, fXNew, true);
        MessageMenu_pMe->m_pTiles[0]->Tile_Set(0xfa2, fY, true);
    }
    else
    {
        MessageMenu_pMe->m_pTiles[0]->Tile_Set(0xfa9, 1.0f, true);
        if (!InterfaceManager_GetSingleton()->InterfaceManager_IsMenuInStack(GetID()))
            Interface_AddToEnterStack(GetID(), 0);
    }
    MessageMenu_pMe->m_pTiles[5]->Tile_Set(0xfa9, pMessagePtr->fAlpha, true);
}

}

namespace fnv_007a8ba0 {
int __cdecl MessageMenu_GetMenuID_();
void* __cdecl Tile_GetMenuByClass(int);
int __cdecl Interface_GetTopMenuID();
unsigned int __cdecl MessageMenu_GetQueueHead();
unsigned char __cdecl Interface_InDialog();
void __cdecl Interface_SetDialogPause(int);
void __cdecl Interface_SetGunScopeVisible(int);
float __cdecl Tile_GetMaximumDepth();
void __cdecl ProgramFlow(const char*);

struct VDel
{
    virtual ~VDel();
};
struct Helper
{
    void* CombatController_GetCombatState(const char* s);
    void Menu_SetMenuTile(Tile* tile, int zero);
    void ListBox_Initialize(void* arg1, const char* arg2);
    void MessageMenu_LoadNextMessage();
    void Menu_PrepForVisibility(int);
    void* FUN_00726070();
};

extern int MessageMenu_pMe; // src: XBOX_RETAIL_PDB 0x83072fa0 (old: DAT_011da4f0)
extern Setting fPopUpBackgroundOpacity; // src: XBOX_RETAIL_PDB 0x8301add8 (old: DAT_011d3bc8)
extern double DAT_010704f0;
extern double DAT_010704e8;
extern double DAT_0101e568;

// Initializes the message menu interface from Data\Menus\message_menu.xml, configures its buttons and background, and returns success.
// @fnv 0x007a8ba0
// src: XBOX_PDB 0x007a8ba0
// pdb: MessageMenu::Create | MessageMenu.obj | retail, upstream name already matches, high
// pdb locals: boverMenu, pim, ptile, pold_menu_tile
bool __cdecl MessageMenu_Create()
{
    InterfaceManager* B = InterfaceManager_GetSingleton();
    unsigned char flag = 0;
    VDel* pVDel = (VDel*)Tile_GetMenuByClass(MessageMenu_GetMenuID_());
    if (pVDel != 0)
    {
        delete pVDel;
    }
    if (Interface_GetTopMenuID())
        flag = 1;
    Tile* pTile = ((Tile*)((Helper*)B)->CombatController_GetCombatState("Data\\Menus\\message_menu.xml"))->Tile_ReadFile();
    MessageMenu_pMe = (int)pTile->Tile_GetMenu();
    if (MessageMenu_pMe != 0 &&
        ((int(__thiscall*)(void*))((*(void***)MessageMenu_pMe)[13]))((void*)MessageMenu_pMe) == MessageMenu_GetMenuID_())
    {
        ((Helper*)MessageMenu_pMe)->Menu_SetMenuTile(pTile, 0);
        if (!((QuantityMenu_View*)MessageMenu_pMe)->QuantityMenu_IsWellFormedMenu())
        {
            ProgramFlow("Message Menu Creation Failed... Are your menu and art resources up to date?");
            return false;
        }
        if (pTile->FUN_00a011b0(0xfa7) == DAT_010704f0 ||
            pTile->FUN_00a011b0(0xfa7) == DAT_010704e8)
        {
            pTile->Tile_Set(0xfad, Tile_GetMaximumDepth(), 1);
        }
        ((Helper*)((char*)MessageMenu_pMe + 0x40))
            ->ListBox_Initialize(*(void**)((char*)MessageMenu_pMe + 0x38), "MM_ButtonTemplate");
        if (MessageMenu_GetQueueHead() != 0)
        {
            ((Helper*)MessageMenu_pMe)->MessageMenu_LoadNextMessage();
        }
        if (flag)
        {
            ((Tile*)((Helper*)MessageMenu_pMe)->FUN_00726070())->GetNamedChild("MM_Background")
                ->Tile_Set(0xfa9, *fPopUpBackgroundOpacity.Setting_Float_2() * DAT_0101e568, 1);
        }
        if (Interface_InDialog())
        {
            Interface_SetDialogPause(1);
        }
        ((Helper*)MessageMenu_pMe)->Menu_PrepForVisibility(0);
        Interface_SetGunScopeVisible(0);
        return true;
    }
    else
    {
        if (MessageMenu_pMe != 0 && ((Helper*)MessageMenu_pMe)->FUN_00726070() != 0)
        {
            delete (VDel*)MessageMenu_pMe;
        }
    }
    return false;
}
}  // namespace fnv_007a8ba0
