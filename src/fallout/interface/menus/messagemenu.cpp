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
// src: XBOX_DEBUG_PDB 0x00703fe0
// pdb: Interface::DisableMessageMenu | Interface.obj | debug, upstream name already matches, high
// pdb params: abDisable
void __cdecl Interface_DisableMessageMenu(bool abDisable)
{
    MessageMenu_DisableMessageMenu(abDisable);
}

struct MessageMenu_Member
{
    char pad[4];
    ~MessageMenu_Member();
};
struct MessageMenu_View : public Menu
{
    Tile* m_pTiles[6];
    MessageMenu_Member m40;
    virtual ~MessageMenu_View();
};
extern bool g_bLastMessageWasType17;
extern bool g_bMessageMenuHandlingClick;
extern bool g_bMessageMenuDestroyedInClick;
extern int g_pMessageMenu;
// Destructor that sets g_bLastMessageWasType17 to true, clears g_pMessageMenu, and if g_bMessageMenuHandlingClick is set, sets g_bMessageMenuDestroyedInClick to true.
// @fnv 0x007a8b10
// src: XBOX_DEBUG_PDB 0x007a8b10
// pdb: MessageMenu::~MessageMenu | MessageMenu.obj | debug, object-file gap fill, medium
MessageMenu_View::~MessageMenu_View()
{
    g_bLastMessageWasType17 = true;
    g_pMessageMenu = 0;
    if (g_bMessageMenuHandlingClick)
        g_bMessageMenuDestroyedInClick = true;
}

namespace fnv_Close {
// Exe 0x007a8df0: unit-local Interface view; declarations and layout are preserved.
class MessagemenuInterfaceView
{
  public:
    static bool __cdecl IsInDialog(void);
};

extern void* g_pMessageMenu;
Tile* __fastcall BSstrcat_00726070_2(void*);
int __cdecl Interface_GetCurrentRenderedMenu();
void __fastcall InstantFadeOut(void*);
void __fastcall StartFadeOut(void*);
void __cdecl SetDialogMenuActive(int);

// @fnv 0x007a8df0
// src: XBOX_RETAIL_PDB 0x007a8df0
// pdb: MessageMenu::Close | MessageMenu.obj | retail, upstream name already matches, high
void __cdecl MessageMenu_Close()
{
    if (g_pMessageMenu)
    {
        BSstrcat_00726070_2(g_pMessageMenu)->Set(0x1772, 1);
        if (Interface_GetCurrentRenderedMenu())
            InstantFadeOut(g_pMessageMenu);
        else
            StartFadeOut(g_pMessageMenu);

        if (MessagemenuInterfaceView::IsInDialog() && !PlayerCharacter::UpdatePlayerStatus())
            SetDialogMenuActive(0);
    }
}
}  // namespace fnv_Close

// @fnv 0x007a9280
char __fastcall GetByteAtOffset56(char* pThis)
{
    return pThis[0x38];
}

template <class T, unsigned int N> class BSSimpleArray;


extern unsigned int g_uiCurrentMessageIndex;
extern BSSimpleArray<unsigned int, 1024> g_kMessageQueue;

// Returns the element at index g_uiCurrentMessageIndex from g_kMessageQueue if that index is below the object's flags, otherwise 0.
// @fnv 0x007a92a0
// src: XBOX_DEBUG_PDB 0x007a92a0
// pdb: MessageMenu::GetQueueHead | MessageMenu.obj | debug, call graph, medium
// pdb locals: preturn
unsigned int __cdecl GetCurrentArrayElement()
{
    unsigned int uiResult = 0;
    if (g_uiCurrentMessageIndex < reinterpret_cast<TESObjectREFR*>(&g_kMessageQueue)->GetFlags())
    {
        uiResult = g_kMessageQueue.GetAt(g_uiCurrentMessageIndex);
    }
    return uiResult;
}

class RecursiveLock;
class NiAVObject;
class NiNode;
class TileShaderProperty;
namespace fnv_DoClick {
struct MenuValueDescriptor;
struct DoClick_Class : public MessageMenu
{
    void HandleTileSelection(int, Tile*);
};

void* __cdecl InterfaceManager_GetSingleton(void);
void* __cdecl GetCurrentArrayElement(void);
void __cdecl MessageMenu_ClearMessageQueueHead(void);
extern bool g_bMessageMenuHandlingClick;
extern bool g_bMessageMenuDestroyedInClick;

class PerkForm;
using ::ListBox;

// Resolves a tile by ID when none is given, and for ID 7 stores the list-box result into a global and runs the selection callbacks.
// @fnv 0x007aa070
// src: XBOX_RETAIL_PDB 0x007aa070
// pdb: MessageMenu::DoClick | MessageMenu.obj | retail, vtable slot, high
// pdb params: aiID, apTarget
void DoClick_Class::HandleTileSelection(int aiID, Tile* apTarget)
{
    if (!apTarget && aiID >= 0 && aiID < 6)
    {
        apTarget = ((Tile**)((char*)this + 0x28))[aiID];
    }
    if (aiID == 7 && apTarget)
    {
        *(unsigned char*)((char*)InterfaceManager_GetSingleton() + 0xe4) =
            (unsigned char)(int)((ListBox<PerkForm*>*)((char*)this + 0x40))->GetSelectedData(apTarget);
        g_bMessageMenuHandlingClick = true;
        if (GetCurrentArrayElement() && *(void(__cdecl**)())((char*)GetCurrentArrayElement() + 0x28))
        {
            (*(void(__cdecl**)())((char*)GetCurrentArrayElement() + 0x28))();
        }
        g_bMessageMenuHandlingClick = false;
        if (g_bMessageMenuDestroyedInClick)
        {
            g_bMessageMenuDestroyedInClick = false;
        }
        else
        {
            MessageMenu_ClearMessageQueueHead();
        }
    }
}
}  // namespace fnv_DoClick

namespace fnv_ClearMessageQueue {
struct MessageMenu_Elem
{
    int Destroy(bool);
};
struct BSSimpleArray_TESObjectWEAP_1024_GlobalObject
{
    unsigned int GetFlags();
    unsigned int& GetAt(int);
    void Clear(bool);
};
extern BSSimpleArray_TESObjectWEAP_1024_GlobalObject g_kMessageQueue;
extern int g_uiCurrentMessageIndex;
// Iterates the global object's elements, calls Destroy(true) on each non-null one, then clears the object and resets g_uiCurrentMessageIndex to 0.
// @fnv 0x007aa480
// src: XBOX_RETAIL_PDB 0x007aa480
// pdb: MessageMenu::ClearMessageQueue | MessageMenu.obj | retail, call graph, high
// pdb locals: i
void MessageMenu_ClearMessageQueue()
{
    for (unsigned int i = 0; i < g_kMessageQueue.GetFlags(); i++)
    {
        MessageMenu_Elem* p;
        unsigned int v = g_kMessageQueue.GetAt(i);
        p = reinterpret_cast<MessageMenu_Elem*>(v);
        p ? p->Destroy(true) : 0;
    }
    g_kMessageQueue.Clear(true);
    g_uiCurrentMessageIndex = 0;
}
}  // namespace fnv_ClearMessageQueue

namespace fnv_ClearMessageQueueHead {
struct ClearMessageQueueHead_Elem
{
    int Destroy(bool);
};
struct ClearMessageQueueHead_Class
{
    void MessageMenu_LoadNextMessage();
};
struct BSSimpleArray_TESObjectWEAP_1024_GlobalObject
{
    unsigned int& GetAt(int);
    void Remove(unsigned int, bool);
};
extern BSSimpleArray_TESObjectWEAP_1024_GlobalObject g_kMessageQueue;
extern int g_uiCurrentMessageIndex;
extern ClearMessageQueueHead_Class* g_pMessageMenu;
int __cdecl GetCurrentArrayElement();
void __cdecl MessageMenu_Close();
// @fnv 0x007aa530
// src: XBOX_RETAIL_PDB 0x007aa530
// pdb: MessageMenu::ClearMessageQueueHead | MessageMenu.obj | retail, call graph, high
// pdb locals: pEntry
void MessageMenu_ClearMessageQueueHead()
{
    unsigned int u;
    if (GetCurrentArrayElement())
    {
        u = g_kMessageQueue.GetAt(g_uiCurrentMessageIndex);
        ClearMessageQueueHead_Elem* p;
        unsigned int v = u;
        p = reinterpret_cast<ClearMessageQueueHead_Elem*>(v);
        p ? p->Destroy(true) : 0;
        g_kMessageQueue.Remove(g_uiCurrentMessageIndex, true);
    }
    if (!GetCurrentArrayElement())
        MessageMenu_Close();
    else if (g_pMessageMenu)
        g_pMessageMenu->MessageMenu_LoadNextMessage();
}
}  // namespace fnv_ClearMessageQueueHead

namespace fnv_DisableMessageMenu {
extern Setting iNumHWThreads;
extern bool g_bMessageMenuDisabled;
extern int g_pMessageMenu;
void __cdecl MessageMenu_Close();
void __cdecl MessageMenu_Create();
int __cdecl GetCurrentArrayElement();
void __cdecl Interface_QueueMenuCreate(int, int, int, int, int, int);
// Stores the flag in g_bMessageMenuDisabled and calls Close or Create/QueueMenuCreate depending on g_pMessageMenu and GetCurrentArrayElement.
// @fnv 0x007aa6b0
// src: XBOX_RETAIL_PDB 0x007aa6b0
// pdb: MessageMenu::DisableMessageMenu | MessageMenu.obj | retail, upstream name already matches, high
// pdb params: abDisable
void MessageMenu_DisableMessageMenu(bool abDisable)
{
    g_bMessageMenuDisabled = abDisable;
    if (g_pMessageMenu && g_bMessageMenuDisabled)
        MessageMenu_Close();
    if (!g_pMessageMenu && !g_bMessageMenuDisabled && GetCurrentArrayElement())
    {
        if (*iNumHWThreads.Int() > 1)
            Interface_QueueMenuCreate(7, 0, 0, 0, 1, 0);
        else
            MessageMenu_Create();
    }
}
}  // namespace fnv_DisableMessageMenu

struct std_basic_string_char_std_char_traits_char_std_allocator_char_Al
{
    char c;
};
struct std_basic_string_char_std_char_traits_char_std_allocator_char_Str
{
    char data[0x1c];
    ~std_basic_string_char_std_char_traits_char_std_allocator_char_Str();
    std_basic_string_char_std_char_traits_char_std_allocator_char_Str(const std_basic_string_char_std_char_traits_char_std_allocator_char_Str&, unsigned int, unsigned int, const std_basic_string_char_std_char_traits_char_std_allocator_char_Al&);
    std_basic_string_char_std_char_traits_char_std_allocator_char_Al AssignIntoResult() const;
    std_basic_string_char_std_char_traits_char_std_allocator_char_Str Substr(unsigned int _Off, unsigned int _Count) const;
};
// Returns a copy of the string constructed from this, _Off, _Count and the result of AssignIntoResult().
// @fnv 0x007ab000
// src: XBOX_DEBUG_PDB 0x007ab000
// pdb: std::basic_string<char,std::char_traits<char>,std::allocator<char> >::substr | MessageMenu.obj | debug, call graph, high
// pdb params: _Off, _Count
std_basic_string_char_std_char_traits_char_std_allocator_char_Str std_basic_string_char_std_char_traits_char_std_allocator_char_Str::Substr(unsigned int _Off, unsigned int _Count) const
{
    return std_basic_string_char_std_char_traits_char_std_allocator_char_Str(*this, _Off, _Count, AssignIntoResult());
}

struct QuantityMenu_IsWellFormedMenu_Class : public MessageMenu
{
    bool QuantityMenu_IsWellFormedMenu();
};

// Checks the six int entries at offset 0x28 and returns true only if none of them is zero.
// @fnv 0x007abdb0
// src: XBOX_PDB 0x007abdb0
bool QuantityMenu_IsWellFormedMenu_Class::QuantityMenu_IsWellFormedMenu()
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
    void MenuTopic_Class();
};
struct DelStandIn
{
    void* ScalarDeletingDestructor(unsigned int flags);
};
// Runs the destructor on this object, then frees it with Deallocate when flags has bit 0 set, and returns this.
// @fnv 0x007a8ae0
// src: EXE 0x007a8ae0
// pdb: MessageMenu::`scalar deleting destructor' | MessageMenu.obj | retail, vtable slot, high
void* DelStandIn::ScalarDeletingDestructor(unsigned int flags)
{
    ((DtorStandIn*)this)->MenuTopic_Class();
    if (flags & 1)
        Deallocate(this);
    return this;
}
}

namespace fnv_Destroy {
void __cdecl Deallocate(void*);
namespace p07 {
struct DtorStandIn
{
    void MenuTopic_Class();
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
    ((DtorStandIn*)this)->MenuTopic_Class();
    if (flags & 1)
        Deallocate(this);
    return this;
}
}
}  // namespace fnv_Destroy


InterfaceManager* __cdecl InterfaceManager_GetSingleton();
int __cdecl Tile_TextToTrait(const char* apTraitName);
struct MessageMenu_MessageMenuEntry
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
    MessageMenu_MessageMenuEntry();
};
// @fnv 0x007a8850
// src: XBOX_DEBUG_PDB 0x007a8850
// pdb: MessageMenu::MessageMenuEntry::MessageMenuEntry | MessageMenu.obj | debug, call graph, high
MessageMenu_MessageMenuEntry::MessageMenu_MessageMenuEntry()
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

extern char g_bYesToAll;

// @fnv 0x007aa6a0
// src: COMMUNITY 0x007aa6a0
void MessageHandler_SetYesToAll(unsigned char value)
{
    g_bYesToAll = value;
}

namespace fnv_SetPauseMenuMode {
// Exe 0x007aaf20: local storage view; GetFlags binds the folded DWORD-at-+8 accessor 0x0044ddc0.
struct MessagemenuOffset08View
{
    unsigned int __thiscall GetFlags(void);
};

extern unsigned int g_uiCurrentMessageIndex;
extern unsigned char g_bMessageMenuDisabled;
extern unsigned char g_bSavedMessageMenuDisabled;
extern void __cdecl MessageMenu_Close(void);
extern void __cdecl MessageMenu_DisableMessageMenu(unsigned char);
extern MessagemenuOffset08View g_kMessageQueue;

// @fnv 0x007aaf20
// src: XBOX_RETAIL_PDB 0x007aaf20
// pdb: MessageMenu::SetPauseMenuMode | MessageMenu.obj | retail, upstream name already matches, high
// pdb params: abFlag
void __cdecl MessageMenu_SetPauseMenuMode(bool abFlag)
{
    if (abFlag)
    {
        g_uiCurrentMessageIndex = g_kMessageQueue.GetFlags();
        MessageMenu_Close();
        g_bSavedMessageMenuDisabled = g_bMessageMenuDisabled;
        MessageMenu_DisableMessageMenu(0);
    }
    else
    {
        g_uiCurrentMessageIndex = 0;
        MessageMenu_DisableMessageMenu(g_bSavedMessageMenuDisabled);
    }
}
}  // namespace fnv_SetPauseMenuMode

struct Arr
{
    unsigned int* GetAt(int);
};

struct BSSimpleArray_NavMeshInfo_const_1024_View
{
    int m0;
    int m1;
    int m2;
    unsigned int* GetLast();
};

// @fnv 0x006f2270
// src: XBOX_DEBUG_PDB 0x006f2270
// pdb: BSSimpleArray<NavMeshInfo const *,1024>::GetLast | PathBuilder.obj | debug, call graph, medium
unsigned int* BSSimpleArray_NavMeshInfo_const_1024_View::GetLast()
{
    return ((Arr*)this)->GetAt(m2 - 1);
}

struct std_basic_string_char_std_char_traits_char_std_allocator_char
{
    void std_basic_string_char_std_char_traits_char_std_allocator_char_find(void* _Ch, void* _Off);
    void FindSubstring(void* p, void* q, int n);
};

// @fnv 0x007aafe0
// src: XBOX_DEBUG_PDB 0x007aafe0
// pdb: std::basic_string<char,std::char_traits<char>,std::allocator<char> >::find | MessageMenu.obj | debug, call graph, high
// pdb params: _Ch, _Off
void std_basic_string_char_std_char_traits_char_std_allocator_char::std_basic_string_char_std_char_traits_char_std_allocator_char_find(void* _Ch, void* _Off)
{
    FindSubstring(&_Ch, _Off, 1);
}

struct MessageMenuHandler
{
    void ReplaceSubstring(void* first, void* second, void* third, unsigned int derivedValue);
    void std_basic_string_char_std_char_traits_char_std_allocator_char_replace(void* _Off, void* _N0, void* _Ptr);
};

unsigned int __cdecl BSstrlen(void* value);

// Calls ReplaceSubstring with the three arguments and the value returned by BSstrlen(third).
// @fnv 0x007aaf80
// src: XBOX_DEBUG_PDB 0x007aaf80
// pdb: std::basic_string<char,std::char_traits<char>,std::allocator<char> >::replace | MessageMenu.obj | debug, call graph, high
// pdb params: _Off, _N0, _Ptr
void MessageMenuHandler::std_basic_string_char_std_char_traits_char_std_allocator_char_replace(void* _Off, void* _N0, void* _Ptr)
{
    ReplaceSubstring(_Off, _N0, _Ptr, BSstrlen(_Ptr));
}

void __cdecl InvalidParameterNoInfoS_00ec7c56(void);

struct std
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int __thiscall std_string__Myptr();
    int __thiscall GetCharacterPointerChecked(unsigned int arg);
};

// If arg exceeds unk14, calls InvalidParameterNoInfoS_00ec7c56; then returns the result of Xout_of_range() plus arg.
// @fnv 0x007aafb0
// src: XBOX_DEBUG_PDB 0x007aafb0
// pdb: toupper | toupper.obj | debug, call graph, medium
// pdb params: c
int __thiscall std::GetCharacterPointerChecked(unsigned int arg)
{
    if (arg > unk14)
    {
        InvalidParameterNoInfoS_00ec7c56();
    }

    do
    {
    } while (0);

    return this->std_string__Myptr() + arg;
}

// Assignment is not yet declared by the shared StrMem header.
void __cdecl AssignString_00438390();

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
extern const char g_emptyTopicInfoPrompt_01011584[], xszSpace[], kMenuButtonDelimiter[];
extern const double kDouble_1000, _gModifierZero_01012060, g_d255;
extern unsigned int npos_010173f0_2;
struct Messages
{
    unsigned int GetFlags_0044ddc0_2();
    Message** NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_GetAt(unsigned int);
    Message** BSSimpleArray_NavMeshInfo_const_1024_View();
    void Insert(unsigned int, Message* const&);
    void AddUninitialized(Message* const&);
};
extern Messages g_kMessageQueue_011da53c;
extern int g_pMessageMenu;
extern bool g_bMessageMenuDisabled, g_bMessageBoxCreatedFlag;
extern Setting iNumHWThreads_011c3ea4;
bool Interface_InDialog();
void Interface_QueueMenuCreate(int, int, int, int, int, bool);
void MessageMenu_Create();
// Builds a Message from the given title, text, icon, sound and buttons, inserts it into the message queue, and triggers the display update.
// @fnv 0x007a8e60
// src: XBOX_RETAIL_PDB 0x007a8e60
// pdb: MessageMenu::AddMessageToQueue | MessageMenu.obj | retail, call graph (shared callers), high
// pdb params: axText, apcIconFilename, apcTitle, apcSound, afpResult, aiFirstButtonResult, aiWarningContext, axFirst, axList, abModal, aiXPosOverride, aiYPosOverride, afSecondsVisible, afBackgroundTextureOpacityOverride, afMenuWidthOverride
// pdb locals: ititleLen, strbuttonName, pnewMessage, hotkeyIndex, strtemp, i
bool QueueMessage(const char* axText, const char* apcIconFilename, const char* apcTitle, const char* apcSound, int afpResult,
                  bool aiFirstButtonResult, int aiWarningContext, const char* axFirst, const char*** axList, bool abModal, int aiXPosOverride,
                  int aiYPosOverride, float afSecondsVisible, float afBackgroundTextureOpacityOverride, float afMenuWidthOverride)
{
    Message* info = new Message;
    StrMem buttonSlot11(axFirst);
    info->buttonCount = afpResult;
    info->hasButtons = aiFirstButtonResult;
    info->type = aiWarningContext;
    reinterpret_cast<void (__thiscall*)(StrMem*, const char*)>(AssignString_00438390)(&info->message, apcIconFilename);
    reinterpret_cast<void (__thiscall*)(StrMem*, const char*)>(AssignString_00438390)(&info->hotkeys, g_emptyTopicInfoPrompt_01011584);
    reinterpret_cast<void (__thiscall*)(StrMem*, const char*)>(AssignString_00438390)(&info->title, axText);
    reinterpret_cast<void (__thiscall*)(StrMem*, const char*)>(AssignString_00438390)(&info->sound, apcSound);
    info->pause = abModal;
    info->tileID = aiXPosOverride;
    info->callback = aiYPosOverride;
    info->displayTime = afSecondsVisible * kDouble_1000;
    if (afBackgroundTextureOpacityOverride > _gModifierZero_01012060)
        info->alpha = afBackgroundTextureOpacityOverride * g_d255;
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
        if (hotkeySlot0 != npos_010173f0_2)
        {
            info->hotkeys.AppendString(text.Substr(hotkeySlot0 + 1, 1).std_string_debug_c_str());
            text.std_basic_string_char_std_char_traits_char_std_allocator_char_replace(hotkeySlot0, 1, g_emptyTopicInfoPrompt_01011584);
        }
        if (BSstrcmp(text.std_string_debug_c_str(), xszSpace))
            info->buttons.AppendString(text.std_string_debug_c_str());
        info->buttons.AppendString(kMenuButtonDelimiter);
        reinterpret_cast<void (__thiscall*)(StrMem*, const char*)>(AssignString_00438390)(&buttonSlot11, (*axList += 1)[-1]);
    }
    if (g_kMessageQueue_011da53c.GetFlags_0044ddc0_2())
    {
        for (unsigned int index = 0; index < g_kMessageQueue_011da53c.GetFlags_0044ddc0_2(); index++)
        {
            if (!(*g_kMessageQueue_011da53c.NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_GetAt(index))->GetByteAtOffset56() && info->GetByteAtOffset56())
            {
                g_kMessageQueue_011da53c.Insert(index, info);
                break;
            }
            else if (*g_kMessageQueue_011da53c.NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_GetAt(index) == *g_kMessageQueue_011da53c.BSSimpleArray_NavMeshInfo_const_1024_View())
            {
                g_kMessageQueue_011da53c.AddUninitialized(info);
                break;
            }
        }
    }
    else
        g_kMessageQueue_011da53c.AddUninitialized(info);
    if (!g_pMessageMenu && !g_bMessageMenuDisabled && (!Interface_InDialog() || abModal))
    {
        if (*iNumHWThreads_011c3ea4.Setting_Int() > 1)
            Interface_QueueMenuCreate(7, 0, 0, 0, 1, !info->GetByteAtOffset56());
        else
            MessageMenu_Create();
    }
    else
        g_bMessageBoxCreatedFlag = true;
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
    unsigned int GetSection_00825c00();
    char& GetCharacterPointerChecked(unsigned int);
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
// src: XBOX_RETAIL_PDB 0x007aa110
// pdb: MessageMenu::DoKey | MessageMenu.obj | retail, vtable slot, high
// pdb params: aiKey
// pdb locals: bhandled, strtemp, hotkeyIndex
bool KeyMenu::HandleKeyInput(int aiKey)
{
    bool handled = false;
    if (GetCurrentArrayElement())
    {
        if (aiKey == 1 && ((KeyBinding*)GetCurrentArrayElement())->type != 23)
        {
            Select(7, buttons.At(buttons.GetRaceCount() - 1, false));
            handled = true;
        }
        else if (aiKey == 32)
        {
            Select(-1, buttons.CallVirtualZero());
            handled = true;
        }
        else if (((KeyBinding*)GetCurrentArrayElement())->text.BSStringT_char_Length() > 0)
        {
            KeyString text(((KeyBinding*)GetCurrentArrayElement())->text.Modelloader_GetReferencedThis());
            for (unsigned int index = 0; index < text.GetSection_00825c00(); index++)
            {
                if (toupper(text.GetCharacterPointerChecked(index)) == toupper(aiKey))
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

struct DoIdle_Class_007aa2a0 : MessageMenu
{
    void UpdateMenuAction();
    int GetThreadID_0059bb30();
    void StartFadeIn();
    void StartFadeOut();
    Tile* BSstrcat_00726070();
};
struct TimerCalls
{
    void BSTimer_Update();
    unsigned int GetSection_00825c00();
};
void __cdecl MessageMenu_ClearMessageQueueHead();
extern double _gModifierZero_01012060;
// @fnv 0x007aa2a0
// src: XBOX_RETAIL_PDB 0x007aa2a0
// pdb: MessageMenu::DoIdle | MessageMenu.obj | retail, vtable slot, high
// pdb locals: pcurrMessage
void DoIdle_Class_007aa2a0::UpdateMenuAction()
{
    reinterpret_cast<TimerCalls*>(&MMTimer)->BSTimer_Update();
    static unsigned int lastCheckTime = reinterpret_cast<TimerCalls*>(&MMTimer)->GetSection_00825c00();
    if (reinterpret_cast<TimerCalls*>(&MMTimer)->GetSection_00825c00() - lastCheckTime < 200)
        return;
    {
        lastCheckTime = reinterpret_cast<TimerCalls*>(&MMTimer)->GetSection_00825c00();
        if (GetCurrentArrayElement())
        {
            if (static_cast<unsigned char>(GetByteAtOffset56(reinterpret_cast<char*>(GetCurrentArrayElement()))) == 0)
            {
                if (pTiles[0]->IsTraitNonZero(0xfa3))
                {
                    if (GetThreadID_0059bb30() == 4)
                    {
                        if (uiMessageStartTime == 0)
                        {
                            StartFadeIn();
                        }
                        else
                        {
                            MessageMenu_ClearMessageQueueHead();
                            uiMessageStartTime = 0;
                        }
                    }
                    else
                    {
                        if (GetThreadID_0059bb30() == 1)
                        {
                            unsigned int message = GetCurrentArrayElement();
                            if (!uiMessageStartTime)
                                uiMessageStartTime = reinterpret_cast<TimerCalls*>(&MMTimer)->GetSection_00825c00();
                            if (*reinterpret_cast<float*>(message + 0x44) > _gModifierZero_01012060)
                            {
                                if (*reinterpret_cast<float*>(message + 0x44) <=
                                    (unsigned int)(reinterpret_cast<TimerCalls*>(&MMTimer)->GetSection_00825c00() -
                                                   uiMessageStartTime))
                                {
                                    if (message == *reinterpret_cast<BSSimpleArray_NavMeshInfo_const_1024_View*>(&g_kMessageQueue)->GetLast())
                                    {
                                        BSstrcat_00726070()->Set_00700320(0x1772, 1);
                                        MessageMenu_ClearMessageQueueHead();
                                    }
                                    else
                                    {
                                        StartFadeOut();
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
    unsigned GetFormType_00401170();
};
struct ActionMenuOwner
{
    bool IsLocked();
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
    const char* BSstrcat_00726070();
    int GetName_Class();
};
struct ActionMenuList
{
    bool IsEmpty_Class_008256d0();
    ActionMenuAction** GetItem_Class_006815c0();
    ActionMenuList* BSstrcat_00726070();
};
struct ActionMenuEntry
{
    const char* label;
    int action;
    TESObjectREFR* reference;
};
template <class T> struct ActionMenuQueue
{
    void AddUninitialized(T const&);
};
extern ActionMenuQueue<ActionMenuEntry*> g_kActionMenuEntries;
extern ActionMenuQueue<ActionMenuInfo*> g_kMessageQueue_011da53c;
extern int g_pMessageMenu;
extern bool g_bMessageMenuDisabled;
extern Setting iNumHWThreads_011c3ea4;
extern Setting sActivationChoiceMessage, sPickpocket, sSteal, sSearch, sPick, sCloseButton,
    sCancel;
extern Setting* xsActions[];
extern TESObjectREFR* g_thePlayer_011dea3c_2;
extern const char g_emptyTopicInfoPrompt_01011584[], xszSpace[], kMenuButtonDelimiter[];
extern const unsigned npos_010173f0_2;
void HandlePerkActivationResults();
void MessageMenu_Create();
void Interface_QueueMenuCreate(int, int, int, int, int, int);
void BSstrcpy(char*, unsigned, const char*);
unsigned BSstrlen(const char*);
int BSstrcmp(const char*, const char*);
int BGSOpenCloseForm_GetOpenState(TESObjectREFR*);
bool ProcessDoorActivation_00518f00(TESObjectREFR*, TESObjectREFR*, int, int);
// Builds an ActionMenuInfo with title, hotkeys and buttons from the list's actions and the reference's action type, queues entries and the menu, and opens it.
// @fnv 0x007aa720
// src: XBOX_RETAIL_PDB 0x007aa720
// pdb: MessageMenu::AddMessageToQueue | MessageMenu.obj | retail, object-file run extension, high
// pdb params: axText, apcIconFilename, apcTitle, apcSound, afpResult, aiFirstButtonResult, aiWarningContext, axFirst, axList, abModal, aiXPosOverride, aiYPosOverride, afSecondsVisible, afBackgroundTextureOpacityOverride, afMenuWidthOverride
// pdb locals: ititleLen, strbuttonName, pnewMessage, hotkeyIndex, strtemp, i
bool BuildActionMenu(ActionMenuList* apChoiceList, TESObjectREFR* apActivationTarget)
{
    ActionMenuInfo* menu4 = new ActionMenuInfo;
    menu4->callback = HandlePerkActivationResults;
    menu4->hasButtons = false;
    menu4->type = 0;
    reinterpret_cast<void (__thiscall*)(StrMem*, const char*)>(AssignString_00438390)(&menu4->message, 0);
    reinterpret_cast<void (__thiscall*)(StrMem*, const char*)>(AssignString_00438390)(&menu4->hotkeys, g_emptyTopicInfoPrompt_01011584);
    reinterpret_cast<void (__thiscall*)(StrMem*, const char*)>(AssignString_00438390)(&menu4->title, sActivationChoiceMessage.String_00403df0());
    char label58[260];
    while (apChoiceList && !apChoiceList->IsEmpty_Class_008256d0())
    {
        BSstrcpy(label58, 260, (*apChoiceList->GetItem_Class_006815c0())->BSstrcat_00726070());
        if ((*apChoiceList->GetItem_Class_006815c0())->GetKind() == 4)
        {
            if (!(*apChoiceList->GetItem_Class_006815c0())->BSstrcat_00726070() || !(*apChoiceList->GetItem_Class_006815c0())->GetName_Class())
            {
                apChoiceList = apChoiceList->BSstrcat_00726070();
                continue;
            }
            ActionMenuEntry* entry29 = new ActionMenuEntry;
            entry29->label = (*apChoiceList->GetItem_Class_006815c0())->BSstrcat_00726070();
            entry29->action = (*apChoiceList->GetItem_Class_006815c0())->GetName_Class();
            entry29->reference = apActivationTarget;
            g_kActionMenuEntries.AddUninitialized(entry29);
            if (BSstrlen(label58) > 0)
            {
                ActionMenuText text6(label58);
                unsigned hotkey5 = text6.std_basic_string_char_std_char_traits_char_std_allocator_char_find('&', 0);
                if (hotkey5 != npos_010173f0_2)
                {
                    menu4->hotkeys.AppendString(text6.Substr(hotkey5 + 1, 1).std_string_debug_c_str());
                    text6.std_basic_string_char_std_char_traits_char_std_allocator_char_replace(hotkey5, 1, g_emptyTopicInfoPrompt_01011584);
                }
                if (BSstrcmp(text6.std_string_debug_c_str(), xszSpace))
                {
                    menu4->buttons.AppendString(text6.std_string_debug_c_str());
                    menu4->buttons.AppendString(kMenuButtonDelimiter);
                }
            }
        }
        apChoiceList = apChoiceList->BSstrcat_00726070();
    }
    int action3 = reinterpret_cast<int (__thiscall*)(TESObjectREFR*)>(TESObjectREFR_GetTargetType)(apActivationTarget);
    unsigned type22 = reinterpret_cast<ActionMenuBase*>(apActivationTarget->BGSSaveFormBuffer_GetForm())->GetFormType_00401170();
    ActionMenuOwner* owner15 = reinterpret_cast<ActionMenuOwner* (__thiscall*)(TESObjectREFR*)>(TESObjectREFR_GetLock)(apActivationTarget);
    ActionMenuBase* base7 = reinterpret_cast<ActionMenuBase*>(apActivationTarget->BGSSaveFormBuffer_GetForm());
    if (action3 == 1 && reinterpret_cast<bool (__thiscall*)(TESObjectREFR*)>(TESObjectREFR_IsCrimeToActivate)(apActivationTarget))
    {
        BSstrcpy(label58, 260, type22 == 42 ? sPickpocket.String_00403df0() : sSteal.String_00403df0());
    }
    else if (action3 == 2 && (type22 == 42 || type22 == 43))
    {
        BSstrcpy(label58, 260, sSearch.String_00403df0());
    }
    else if (action3 == 8 && type22 == 28)
    {
        bool isChair = BGSOpenCloseForm_GetOpenState(apActivationTarget) == 1 || BGSOpenCloseForm_GetOpenState(apActivationTarget) == 2;
        if (owner15 && owner15->IsLocked() && !reinterpret_cast<bool (__thiscall*)(TESObjectREFR*, TESObjectREFR*, bool)>(TESObjectREFR_IsAnOwner)(apActivationTarget, g_thePlayer_011dea3c_2, true) &&
            (!base7 || !ProcessDoorActivation_00518f00(apActivationTarget, g_thePlayer_011dea3c_2, 0, 1)))
        {
            BSstrcpy(label58, 260, sPick.String_00403df0());
        }
        else
        {
            BSstrcpy(label58, 260, isChair ? sCloseButton.String_00403df0() : xsActions[action3]->String_00403df0());
        }
    }
    else if (action3 && action3 < 20)
    {
        BSstrcpy(label58, 260, xsActions[action3]->String_00403df0());
    }
    else if (action3 == 0)
    {
        BSstrcpy(label58, 260, sCancel.String_00403df0());
    }
    if (BSstrlen(label58) > 0)
    {
        ActionMenuText text6(label58);
        unsigned hotkey5 = text6.std_basic_string_char_std_char_traits_char_std_allocator_char_find('&', 0);
        if (hotkey5 != npos_010173f0_2)
        {
            menu4->hotkeys.AppendString(text6.Substr(hotkey5 + 1, 1).std_string_debug_c_str());
            text6.std_basic_string_char_std_char_traits_char_std_allocator_char_replace(hotkey5, 1, g_emptyTopicInfoPrompt_01011584);
        }
        if (BSstrcmp(text6.std_string_debug_c_str(), xszSpace))
        {
            menu4->buttons.AppendString(text6.std_string_debug_c_str());
            menu4->buttons.AppendString(kMenuButtonDelimiter);
        }
    }
    ActionMenuEntry* entry29 = new ActionMenuEntry;
    entry29->label = label58;
    entry29->action = 0;
    entry29->reference = apActivationTarget;
    g_kActionMenuEntries.AddUninitialized(entry29);
    g_kMessageQueue_011da53c.AddUninitialized(menu4);
    if (!g_pMessageMenu && !g_bMessageMenuDisabled)
    {
        if (*iNumHWThreads_011c3ea4.Setting_Int() > 1)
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
    MsgSize CalculateStringDimensions(const char* apText, int aiFont, float afWidth, int aiFlags);
};

struct MsgSound
{
    unsigned int unk0, unk4, unk8;
    ~MsgSound();
    bool IsNotEqual(int aiFlags);
    void Play(int abLoopPlayback);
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
    unsigned int GetSection_00825c00();
    unsigned int FindDelimiterPosition(const char* apDelimiter, unsigned int auiStart);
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
    Tile* BSstrcat_00726070();
    void MessageMenu_LoadNextMessage();
};

extern MsgMenu* g_pMessageMenu;
extern bool g_bLastMessageWasType17;
extern const char kMenuButtonDelimiter[];
extern const float g_fPrjMaxDistance_01016970;
MsgData* GetCurrentArrayElement();
MsgAudio* BSAudio_QInstance();
MsgFont* Instance_005bd5b0();
MsgInterface* InterfaceManager_GetSingleton();
int __cdecl Tile_TextToTrait(const char* apTrait);
int __cdecl MaxI_00647b70(int a, int b);
float __cdecl BSMIN(float a, float b);
float __cdecl PrjMax_00404010(float a, float b);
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
    if (!GetCurrentArrayElement())
        return;
    MsgData* pMessagePtr = GetCurrentArrayElement();
    float fIconHeightIn = 0.0f;
    float fTheTextHeight = 0.0f;
    float fButtonsWidth = 0.0f;
    float fWidths = 0.0f;
    float fHorBuf = BSstrcat_00726070()->GetFloat_00a011b0(Tile_TextToTrait(s_szHorBuf));
    if (pMessagePtr->kSound.BSStringT_char_Length() > 0 &&
        BSAudio_QInstance()->BSAudio_GetSoundHandleByEditorName(pMessagePtr->kSound.Modelloader_GetReferencedThis(), 0x121).IsNotEqual(-1))
        BSAudio_QInstance()->BSAudio_GetSoundHandleByEditorName(pMessagePtr->kSound.Modelloader_GetReferencedThis(), 0x121).Play(0);
    else
        BSAudio_QInstance()->BSAudio_GetSoundHandleByEditorName(s_szPopUp, 0x121).Play(0);
    g_pMessageMenu->m_pTiles[3]->Set_00a01350(0xfc4, pMessagePtr->kText.Modelloader_GetReferencedThis(), true);
    if (pMessagePtr->pIcon)
    {
        g_pMessageMenu->m_pTiles[1]->Set_00a01350(0xfc4, pMessagePtr->pIcon, true);
        g_pMessageMenu->m_pTiles[1]->Set_00700320(0xfa3, 1);
        float fIconWidth =
            pMessagePtr->uiWidth > 0 ? (float)pMessagePtr->uiWidth : g_pMessageMenu->m_pTiles[1]->GetFloat_00a011b0(0xfba);
        fIconHeightIn =
            Instance_005bd5b0()->CalculateStringDimensions(pMessagePtr->pIcon, 6, fIconWidth != 0.0 ? fIconWidth : g_fPrjMaxDistance_01016970, 0).x;
        fIconHeightIn = fIconHeightIn + (pMessagePtr->uiWidth > 0 ? 0.0f : 100.0f);
    }
    else
    {
        g_pMessageMenu->m_pTiles[1]->Set_00700320(0xfa3, 0);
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
        for (iIndex = 0; uiPosNum < kButtonText.GetSection_00825c00() - 1; iIndex++)
        {
            MsgString kPart = kButtonText.Substr(uiPosNum, kButtonText.FindDelimiterPosition(kMenuButtonDelimiter, uiPosNum) - uiPosNum);
            if (kPart.GetSection_00825c00() > 0)
            {
                Tile* pText = 0;
                pItemNew = g_pMessageMenu->kButtons.ListBox_int_AddItem(
                    pMessagePtr->cButtonBase + iIndex,
                    kButtonText.Substr(uiPosNum, kButtonText.FindDelimiterPosition(kMenuButtonDelimiter, uiPosNum) - uiPosNum)
                        .std_string_debug_c_str(),
                    0, 0);
                pText = pItemNew->GetNamedChild(s_szListItemText);
                pItemNew->Set_00700320(0xfaa, 7);
                if (pText)
                {
                    float fItemWidth =
                        pMessagePtr->uiWidth > 0 ? (float)pMessagePtr->uiWidth : pText->GetFloat_00a011b0(0xfba);
                    fItemWidth = fItemWidth != 0.0 ? fItemWidth : g_fPrjMaxDistance_01016970;
                    iMaxWidthCur =
                        MaxI_00647b70(iMaxWidthCur,
                                     (int)Instance_005bd5b0()->CalculateStringDimensions(pText->Tile_GetString(0xfc4), 2, fItemWidth, 0).x);
                }
                fListHeightTmp = pItemNew->GetFloat_00a011b0(0xfb0) + fListHeightTmp;
            }
            uiPosNum = kButtonText.FindDelimiterPosition(kMenuButtonDelimiter, uiPosNum);
            if (uiPosNum < kButtonText.GetSection_00825c00() - 1)
                uiPosNum = uiPosNum + 1;
        }
    }
    if (pMessagePtr->kTitle.BSStringT_char_Length() > 0)
    {
        g_pMessageMenu->m_pTiles[2]->Set_00a01350(0xfcc, pMessagePtr->kTitle.Modelloader_GetReferencedThis(), true);
        g_pMessageMenu->m_pTiles[2]->Set_00700320(0xfa3, 1);
        if (pMessagePtr->uiWidth > 0)
            fTheTextHeight = BSMIN(fTheTextHeight + 120.0, (float)pMessagePtr->uiWidth);
        else
            fTheTextHeight = fTheTextHeight + 120.0;
    }
    else
    {
        g_pMessageMenu->m_pTiles[2]->Set_00700320(0xfa3, 0);
    }
    if (pMessagePtr->uiWidth > 0)
        fButtonsWidth = BSMIN(iMaxWidthCur + 80.0, (float)pMessagePtr->uiWidth);
    else
        fButtonsWidth = iMaxWidthCur + 80.0;
    g_pMessageMenu->m_pTiles[4]->Tile_Set(0xfb0, fListHeightTmp, false);
    g_pMessageMenu->m_pTiles[4]->Tile_Set(0xfb1, fButtonsWidth, false);
    g_pMessageMenu->kButtons.RebuildVisibleTiles();
    if (pMessagePtr->uiWidth > 0)
        fButtonsWidth = BSMIN(fHorBuf * 2 + fButtonsWidth, (float)pMessagePtr->uiWidth);
    else
        fButtonsWidth = fHorBuf * 2 + fButtonsWidth;
    float fMaxWidthCur = g_fPrjMaxDistance_01016970;
    if (pMessagePtr->uiWidth > 0)
        fMaxWidthCur = InterfaceManager_GetScreenWidth() * (pMessagePtr->uiWidth / InterfaceManager_GetRealScreenWidth());
    else
        fMaxWidthCur = g_pMessageMenu->BSstrcat_00726070()->GetFloat_00a011b0(Tile_TextToTrait(s_szMaxMenuWidth));
    fMaxWidthCur = fMaxWidthCur - fHorBuf * 2;
    if (g_pMessageMenu->m_pTiles[2]->IsTraitNonZero(0xfa3))
        fMaxWidthCur = fMaxWidthCur - 120.0;
    g_pMessageMenu->m_pTiles[3]->Tile_Set(0xfba, fMaxWidthCur, true);
    MsgSize kSizeFinal = Instance_005bd5b0()->CalculateStringDimensions(pMessagePtr->kText.Modelloader_GetReferencedThis(), 2,
                                                      g_pMessageMenu->m_pTiles[3]->GetFloat_00a011b0(0xfba), 0);
    fTheTextHeight = fHorBuf * 2 + kSizeFinal.x + fTheTextHeight;
    if (kSizeFinal.z > 1.0)
    {
        g_pMessageMenu->m_pTiles[1]->Set_00700320(0xfb7, 1);
        g_pMessageMenu->m_pTiles[3]->Set_00700320(0xfb7, 1);
    }
    else
    {
        g_pMessageMenu->m_pTiles[1]->Set_00700320(0xfb7, 2);
        g_pMessageMenu->m_pTiles[3]->Set_00700320(0xfb7, 2);
    }
    if (pMessagePtr->uiWidth == 0)
    {
        fWidths = PrjMax_00404010(fIconHeightIn, fTheTextHeight);
        fWidths = PrjMax_00404010(fWidths, fButtonsWidth);
        fWidths = BSMIN(fWidths, BSstrcat_00726070()->GetFloat_00a011b0(Tile_TextToTrait(s_szMaxMenuWidth)));
        fWidths = PrjMax_00404010(fWidths, BSstrcat_00726070()->GetFloat_00a011b0(Tile_TextToTrait(s_szMinMenuWidth)));
    }
    else
    {
        fWidths = InterfaceManager_GetScreenWidth() * (pMessagePtr->uiWidth / InterfaceManager_GetRealScreenWidth());
        fWidths = BSMIN(fWidths, InterfaceManager_GetScreenWidth() - InterfaceManager_GetScreenSafeX() * 2);
    }
    g_pMessageMenu->m_pTiles[0]->Tile_Set(0xfb1, fWidths, true);
    g_bLastMessageWasType17 = pMessagePtr->iType == 0x17;
    BSstrcat_00726070()->Set_00700320(0x1772, 0);
    BSstrcat_00726070()->Set_00700320(0xfa3, 1);
    if (!pMessagePtr->GetByteAtOffset56())
    {
        g_pMessageMenu->m_pTiles[0]->Tile_Set(0xfa9, 0.0f, true);
        if (InterfaceManager_GetSingleton()->InterfaceManager_IsMenuInStack(GetID()))
            Interface_PopFromEnterStack(GetID(), 1);
        float fScreenWidth = InterfaceManager_GetScreenWidth();
        float fMenuWidth = g_pMessageMenu->m_pTiles[0]->GetFloat_00a011b0(0xfb1);
        float fScreenHeight = InterfaceManager_GetScreenHeight();
        float fMenuHeightNew = g_pMessageMenu->m_pTiles[0]->GetFloat_00a011b0(0xfb0);
        float fXNew = (fScreenWidth - fMenuWidth) / 2.0;
        float fY = (fScreenHeight - fMenuHeightNew) / 2.0;
        if (pMessagePtr->iX > -1)
        {
            float fLeft = pMessagePtr->iX / InterfaceManager_GetRealScreenWidth() * fScreenWidth;
            fXNew = PrjMax_00404010(fLeft, InterfaceManager_GetScreenSafeX());
            fXNew = BSMIN(fXNew, fScreenWidth - fMenuWidth - InterfaceManager_GetScreenSafeX());
        }
        if (pMessagePtr->iY > -1)
        {
            float fTop = pMessagePtr->iY / InterfaceManager_GetRealScreenHeight() * fScreenHeight;
            fY = PrjMax_00404010(fTop, InterfaceManager_GetScreenSafeY());
            fY = BSMIN(fY, fScreenHeight - fMenuHeightNew - InterfaceManager_GetScreenSafeY());
        }
        g_pMessageMenu->m_pTiles[0]->Tile_Set(0xfa1, fXNew, true);
        g_pMessageMenu->m_pTiles[0]->Tile_Set(0xfa2, fY, true);
    }
    else
    {
        g_pMessageMenu->m_pTiles[0]->Tile_Set(0xfa9, 1.0f, true);
        if (!InterfaceManager_GetSingleton()->InterfaceManager_IsMenuInStack(GetID()))
            Interface_AddToEnterStack(GetID(), 0);
    }
    g_pMessageMenu->m_pTiles[5]->Tile_Set(0xfa9, pMessagePtr->fAlpha, true);
}

}

namespace fnv_Create {
int __cdecl MessageMenu_GetMenuID_();
void* __cdecl Tile_GetMenuByClass(int);
int __cdecl Interface_GetTopMenuID();
unsigned int __cdecl GetCurrentArrayElement();
unsigned char __cdecl Interface_InDialog();
void __cdecl SetDialogMenuActive(int);
void __cdecl Interface_SetGunScopeVisible(int);
float __cdecl GetInterfaceScale_00a01530();
void __cdecl ProgramFlow(const char*);

struct VDel
{
    virtual ~VDel();
};
struct Helper
{
    void* CombatController_GetCombatState(const char* s);
    void Menu_SetMenuTile(Tile* tile, int zero);
    void Initialize(void* arg1, const char* arg2);
    void MessageMenu_LoadNextMessage();
    void Menu_PrepForVisibility(int);
    void* BSstrcat_00726070();
};

extern int g_pMessageMenu;
extern Setting fPopUpBackgroundOpacity;
extern double kDouble_6006;
extern double kDouble_102;
extern double g_d255;

// Initializes the message menu interface from Data\Menus\message_menu.xml, configures its buttons and background, and returns success.
// @fnv 0x007a8ba0
// src: XBOX_RETAIL_PDB 0x007a8ba0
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
    g_pMessageMenu = (int)pTile->Tile_GetMenu();
    if (g_pMessageMenu != 0 &&
        ((int(__thiscall*)(void*))((*(void***)g_pMessageMenu)[13]))((void*)g_pMessageMenu) == MessageMenu_GetMenuID_())
    {
        ((Helper*)g_pMessageMenu)->Menu_SetMenuTile(pTile, 0);
        if (!((QuantityMenu_IsWellFormedMenu_Class*)g_pMessageMenu)->QuantityMenu_IsWellFormedMenu())
        {
            ProgramFlow("Message Menu Creation Failed... Are your menu and art resources up to date?");
            return false;
        }
        if (pTile->GetFloat_00a011b0(0xfa7) == kDouble_6006 ||
            pTile->GetFloat_00a011b0(0xfa7) == kDouble_102)
        {
            pTile->Tile_Set(0xfad, GetInterfaceScale_00a01530(), 1);
        }
        ((Helper*)((char*)g_pMessageMenu + 0x40))
            ->Initialize(*(void**)((char*)g_pMessageMenu + 0x38), "MM_ButtonTemplate");
        if (GetCurrentArrayElement() != 0)
        {
            ((Helper*)g_pMessageMenu)->MessageMenu_LoadNextMessage();
        }
        if (flag)
        {
            ((Tile*)((Helper*)g_pMessageMenu)->BSstrcat_00726070())->GetNamedChild("MM_Background")
                ->Tile_Set(0xfa9, *fPopUpBackgroundOpacity.Float_00403e20() * g_d255, 1);
        }
        if (Interface_InDialog())
        {
            SetDialogMenuActive(1);
        }
        ((Helper*)g_pMessageMenu)->Menu_PrepForVisibility(0);
        Interface_SetGunScopeVisible(0);
        return true;
    }
    else
    {
        if (g_pMessageMenu != 0 && ((Helper*)g_pMessageMenu)->BSstrcat_00726070() != 0)
        {
            delete (VDel*)g_pMessageMenu;
        }
    }
    return false;
}
}  // namespace fnv_Create
