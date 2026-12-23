#include "../../include/BSSimpleArray.h"
// bsmenu/tile.cpp: Tile, Tile__FloatAction, LoadingMenu, TileListBoxCalls_tile and more (86 functions)
#include "../../include/Tile__FloatAction.h"
// TileListBoxCalls_tile: local type (was include/TileListBoxCalls.h, which had no evidence of one real class); its methods are 0x00a011b0 Tile::GetFloat
#include "../../include/Tile.h"
#include "../../include/Tile3D.h"
#include "../../include/NiTMapItem.h"
#include "../../include/NiTListItem.h"
#include "../../include/NiTPointerAllocator.h"
#include "../../include/NiTPointerListBase.h"
#include "../../include/NiTPointerList.h"

class TileListBoxCalls_tile : public Tile
{
  public:
    float GetFloat(int trait);
};
#include "../../include/NiColorA.h"
#include "../../include/NiPoint2.h"
#include "../../include/StrMem.h"
#include "../../include/TileText.h"
#include "../../include/Menu.h"
#include "../../include/LoadingMenu.h"
#include "../../include/VATSMenu.h"
#include "../../include/MemoryManager.h"
#include "../../include/NiFixedString.h"

struct _RTL_CRITICAL_SECTION;

// @fnv 0x00a0c000
float Tile__FloatAction::GetStoredFloatValue()
{
    return fValue;
}

// @fnv 0x00a01530
float Tile::GetInterfaceScale()
{
    return Menu::GetMenuScale();
}

// @fnv 0x00a0bae0
bool Tile::IsPointInside(float x,float y)
{
    return true;
}

// @fnv 0x0071aa80
bool Tile::GetSpeechChallengeFailure()
{
    return bSpeechChallengeFailure;
}

// @fnv 0x00a04620
// src: XBOX_DEBUG_PDB 0x00a04620
// pdb: Tile::UpdateChildren | Tile.obj | debug, call graph, high
// pdb params: abParentWillUpdate
void Tile::UpdateChildren(bool abParentWillUpdate)
{
    UpdateAll(false);
}

// Sets the given trait to the integer value cast to float, delegating to the float overload with the third argument true.
// @fnv 0x00700320
// pdb: Tile::Set | Tile.obj | retail, call graph, high
// pdb params: aiTrait, aiValue
void Tile::Set(int trait,int value)
{
    Set(trait,(float)value,true);
}

// @fnv 0x00a03c60
// pdb: Tile::GetRenderedMenu | Tile.obj | debug, object-file gap fill, medium
bool Tile::IsMenuRendered()
{
    Menu* menu=GetMenu(); bool rendered=menu->bRenderedMenu; return rendered;
}

// Returns true if the bit at position trait is set in usFlags.
// @fnv 0x00458110
bool LoadingMenu::GetFloat(int trait) { return (usFlags & (1 << trait)) != 0; }

// Returns the element of the given list item and advances pos to the item's previous node.
// @fnv 0x00683520
// pdb: NiTPointerListBase<NiTPointerAllocator<unsigned int>,Tile *>::GetPrev | Interface.obj | debug, call graph, medium
// pdb params: kPos
// pdb locals: element
template <>
Tile* const& NiTPointerListBase<NiTPointerAllocator<unsigned int>, Tile*>::GetPrev(void*& pos) const
{
    Tile* const& result=static_cast<NiTListItem<Tile*>*>(pos)->m_element;
    pos=static_cast<NiTListItem<Tile*>*>(pos)->m_pkPrev;
    return result;
}

// Sets the given trait to the given unsigned value by forwarding to the float overload with the third argument true.
// @fnv 0x00715c60
// pdb: Tile::Set | InterfaceManager.obj | debug, call graph, high
// pdb params: aiTrait, aiValue
void Tile::Set(int aiTrait,unsigned int aiValue)
{
    Set(aiTrait,(float)aiValue,true);
}

// Returns the float value of the tile's value for the given trait, or 0.0f if no such value exists.
// @fnv 0x00a011b0
float TileListBoxCalls_tile::GetFloat(int trait)
{
    Tile::Value* value=GetValue(trait);
    if (value) { float result=value->fValue; return result; }
    return 0.0f;
}

typedef char _sizecheck_NiPoint2[sizeof(NiPoint2) == 8 ? 1 : -1];

// Returns a copy of this NiPoint2 with pt's x and y subtracted from it.
// @fnv 0x004e8880
NiPoint2 NiPoint2::Subtract(const NiPoint2& aPoint) const
{
    NiPoint2 result = *this;
    result.x -= aPoint.x;
    result.y -= aPoint.y;
    return result;
}

void* __cdecl operator new(unsigned int);
void __cdecl operator delete(void*);

extern "C" void* __fastcall SystemColorManager_Constructor(void*);

struct SystemColorManager_View { // src: XBOX_RETAIL_PDB 0x824f4b78 (old: Dummy_00718c90)
    char pad[0x10];
    SystemColorManager_View() {
        SystemColorManager_Constructor(this);
    }
};

extern SystemColorManager_View* SystemColorManager_pInstance; // src: XBOX_RETAIL_PDB 0x83071800 (confidence: medium) (old: DAT_011d8a88)

// Returns the global SystemColorManager_View instance, allocating and constructing it first if it is null.
// @fnv 0x00718b60
// src: XBOX_PDB 0x00718b60
// pdb: SystemColorManager::GetInstance | InterfaceManager.obj | retail, upstream name already matches, high
SystemColorManager_View* __cdecl SystemColorManager_GetInstance()
{
    if (!SystemColorManager_pInstance)
        SystemColorManager_pInstance = new SystemColorManager_View;
    return SystemColorManager_pInstance;
}

struct Tile_View14 : public Tile { // src: XBOX_RETAIL_PDB 0x827e88f0 (old: FUN_00a011f0_shell)
    char* Tile_GetString(int);
};

// @fnv 0x00a011f0
// src: XBOX_PDB 0x00a011f0
// pdb: Tile::GetString | Tile.obj | retail, upstream name already matches, high
// pdb params: aiTrait
// pdb locals: pvalue
char* Tile_View14::Tile_GetString(int aiTrait) {
    Tile::Value* pvalue = GetValue(aiTrait);
    if (pvalue) {
        char* result = *reinterpret_cast<char**>(reinterpret_cast<char*>(pvalue) + 0xc);
        return result;
    }
    return 0;
}

struct Tile_View15 : public Tile { // src: XBOX_RETAIL_PDB 0x827e8930 (old: FUN_00a01230_shell)
    bool IsTraitNonZero(int);
};

// Looks up the Value for aeTrait and returns whether its fValue is non-zero, or false if no Value exists.
// @fnv 0x00a01230
// pdb: Tile::IsTrue | Tile.obj | retail, call graph, high
// pdb params: aeTrait
// pdb locals: pvalue
bool Tile_View15::IsTraitNonZero(int aeTrait)
{
    Value* pvalue = GetValue(aeTrait);
    if (pvalue)
    {
        float fval = pvalue->fValue;
        return fval != 0.0;
    }
    return false;
}

struct Tile_View16 : public Tile { // src: XBOX_RETAIL_PDB 0x827ec300 (old: FUN_00a01290_shell)
    void Tile_Poke(int, float);
};

// Sets the given trait to afValue and then immediately resets it to 0.0f, both with the third argument true.
// @fnv 0x00a01290
// src: XBOX_RETAIL_PDB 0x827ec300
// pdb: Tile::Poke | Tile.obj | retail, call graph, high
// pdb params: aiTrait, afValue
void Tile_View16::Tile_Poke(int aiTrait, float afValue)
{
    Set(aiTrait, afValue, true);
    Set(aiTrait, 0.0f, true);
}

struct Tile_View19 : public Tile { // src: XBOX_DEBUG_PDB 0x82fa6128 (old: FUN_00a013d0_shell)
    float GetTotalFloat();
};

// Sums GetFloat(0xfa1) for this tile and each linked tile whose GetFloat(0xfa8) is nonzero, returning the total.
// @fnv 0x00a013d0
// pdb: Tile::GetRealX | Tile.obj | debug, call graph, high
// pdb locals: fx, ptile
float Tile_View19::GetTotalFloat()
{
    float fTotal = GetFloat(0xfa1);
    Tile* ptile = *(Tile**)((char*)this + 0x28);
    while (ptile)
    {
        if (ptile->GetFloat(0xfa8) != 0.0)
        {
            fTotal += ptile->GetFloat(0xfa1);
        }
        ptile = *(Tile**)((char*)ptile + 0x28);
    }
    return fTotal;
}

struct Tile_View20 : public Tile { // src: XBOX_RETAIL_PDB 0x827e8a50 (old: FUN_00a01440_shell)
    float Tile_GetRealY();
};

extern const double gModifierZero;

// Sums GetFloat(0xfa2) over this tile and its 0x28-linked chain, adding each linked tile's 0xfa2 when its 0xfa8 differs from gModifierZero.
// @fnv 0x00a01440
// src: XBOX_RETAIL_PDB 0x827e8a50
// pdb: Tile::GetRealY | Tile.obj | retail, call graph, high
// pdb locals: fy, ptile
float Tile_View20::Tile_GetRealY()
{
    float fTotal = GetFloat(0xfa2);
    Tile* ptile = *(Tile**)((char*)this + 0x28);
    while (ptile != 0)
    {
        if (ptile->GetFloat(0xfa8) != gModifierZero)
        {
            fTotal = ptile->GetFloat(0xfa2) + fTotal;
        }
        ptile = *(Tile**)((char*)ptile + 0x28);
    }
    return fTotal;
}

int __cdecl Tile_TextToTrait(const char*);

// Copies characters before '(' into text and characters inside parentheses into apParam, then passes text to FUN_00a01860 and returns its result.
// @fnv 0x00a018d0
// src: XBOX_RETAIL_PDB 0x00a018d0
// pdb: Tile::TextToTraitAndParam | Tile.obj | retail, call graph, high
// pdb params: apText, apParam
// pdb locals: isubindex, text, a
int __cdecl Tile_TextToTraitAndParam(const char* apText, char* apParam)
{
    if (!apText || !*apText || !apParam)
        return 0x80000000;

    int iParamIndex = -1;
    char text[256];
    *apParam = 0;
    text[0] = 0;

    for (int a = 0; a < 0xff && apText[a]; ++a)
    {
        apParam[a + 1] = 0;
        text[a + 1] = 0;
        if (apText[a] == '(')
        {
            iParamIndex = 0;
        }
        else if (apText[a] == ')')
        {
            a = 0x100;
        }
        else if (iParamIndex >= 0)
        {
            apParam[iParamIndex] = apText[a];
            ++iParamIndex;
        }
        else
        {
            text[a] = apText[a];
        }
    }

    return Tile_TextToTrait(text);
}

namespace tile_crt { const char* __cdecl strrchr(const char*, int); }
long __cdecl FUN_00eca6d3(const char*);

// Finds the last '_' in apTraitName and returns FUN_00eca6d3 of the text after it, -1 if that text is empty, or 0 if there is no '_'.
// @fnv 0x00a01a20
// src: COMMUNITY 0x00a01a20
// pdb: Tile::GetExtraDataFromTraitName | Tile.obj | retail, upstream name already matches, high
// pdb params: apTraitName
// pdb locals: plast_
int __cdecl Tile_GetExtraDataFromTraitName(const char* apTraitName)
{
    const char* plast_ = tile_crt::strrchr(apTraitName, '_');
    if (plast_) {
        return *(plast_ + 1) ? FUN_00eca6d3(plast_ + 1) : -1;
    } else {
        return 0;
    }
}

extern int DAT_011f3330;
__declspec(dllimport) void __stdcall EnterCriticalSection(void* lpCriticalSection);

// @fnv 0x00a044f0
// src: XBOX_PDB 0x00a044f0
// pdb: AutoTileLock::AutoTileLock | Tile.obj | debug, upstream name already matches, high
void __cdecl AutoTileLock_AutoTileLock()
{
    EnterCriticalSection(&DAT_011f3330);
}

namespace fnv_00a04500 {
extern _RTL_CRITICAL_SECTION DAT_011f3330;
extern void (__stdcall * const __imp__LeaveCriticalSection)(_RTL_CRITICAL_SECTION *);

// @fnv 0x00a04500
// src: GUESS 0x00a04500 (confidence: medium)
// pdb: AutoTileLock::~AutoTileLock | Tile.obj | debug, call graph, medium
void __cdecl Object___imp__LeaveCriticalSection_Thunk()
{
    __imp__LeaveCriticalSection(&DAT_011f3330);
}
}  // namespace fnv_00a04500

struct Tile_View27 : public Tile { // src: XBOX_DEBUG_PDB 0x82fac230 (old: FUN_00a074d0_shell)
    void Tile_SetNeedsUpdate(int);
};

void __cdecl Tile_AddDirtyTile(Tile*);

// @fnv 0x00a074d0
// src: XBOX_PDB 0x00a074d0
// pdb: Tile::SetNeedsUpdate | Tile.obj | debug, upstream name already matches, high
// pdb params: aiFlag
// pdb locals: iold
void Tile_View27::Tile_SetNeedsUpdate(int aiFlag)
{
    if ((unsigned int)aiFlag > 0x3ff) {
        return;
    }
    unsigned int iold = *(unsigned int*)((char*)this + 0x30);
    *(unsigned int*)((char*)this + 0x30) &= 0xfffffc00;
    *(unsigned int*)((char*)this + 0x30) |= aiFlag;
    if (*(unsigned int*)((char*)this + 0x30) != iold) {
        Tile_AddDirtyTile(this);
    }
}

struct Tile_View28 : public Tile { // src: XBOX_RETAIL_PDB 0x827e9d38 (old: FUN_00a07530_shell)
    void Tile_SetChangeFlag(int);
};

void __cdecl Tile_AddDirtyTile(Tile*);

// ORs aiFlag into the flags at offset 0x30 when aiFlag is at most 0x3ff, and calls FUN_00a07690 if the flags changed.
// @fnv 0x00a07530
// src: COMMUNITY 0x00a07530
// pdb: Tile::AddNeedsUpdate | Tile.obj | debug, call graph, medium
// pdb params: aiFlag
// pdb locals: iold
void Tile_View28::Tile_SetChangeFlag(int aiFlag)
{
    if ((unsigned int)aiFlag > 0x3ff)
        return;
    unsigned int iold = *(unsigned int*)((char*)this + 0x30);
    *(unsigned int*)((char*)this + 0x30) |= aiFlag;
    if (*(unsigned int*)((char*)this + 0x30) != iold)
        Tile_AddDirtyTile(this);
}

struct Tile_View32 : public Tile { // src: XBOX_DEBUG_PDB 0x82facbc8 (old: FUN_00a07ed0_shell)
    bool Tile_HasFadeControl(int);
};

struct FadeControlItem {
    char pad[0x10];
    int m_iValueId;
    Tile* pTile;
};

struct FadeControlNode {
    FadeControlItem* m_item;
    FadeControlNode* m_pkNext;
};

extern FadeControlNode Tile_xFadeControls; // src: XBOX_RETAIL_PDB 0x8308d984 (old: DAT_011f3348)

// Walks the Tile_xFadeControls fade-control list and returns true if an item matches aiTrait and points to this tile.
// @fnv 0x00a07ed0
// src: XBOX_PDB 0x00a07ed0
// pdb: Tile::HasFadeControl | Tile.obj | debug, upstream name already matches, high
// pdb params: aiTrait
// pdb locals: pfade
bool Tile_View32::Tile_HasFadeControl(int aiTrait)
{
    for (FadeControlNode* pfade = &Tile_xFadeControls; pfade && pfade->m_item; pfade = pfade->m_pkNext) {
        if (pfade->m_item->m_iValueId == aiTrait && pfade->m_item->pTile == this) {
            return true;
        }
    }
    return false;
}

namespace fnv_00a07f30 {
struct Tile_View33 : public Tile { // src: XBOX_RETAIL_PDB 0x827e9368 (old: FUN_00a07f30_shell)
    float GetTraitFloat(int);
};

struct FadeItem_00a07f30 {
    int pad0;
    float m_fAlpha;
    int pad8;
    int padC;
    int m_iValueId;
    Tile* pTile;
};

struct FadeNode_00a07f30 {
    FadeItem_00a07f30* m_item;
    FadeNode_00a07f30* m_pkNext;
};

extern FadeNode_00a07f30 Tile_xFadeControls; // src: XBOX_RETAIL_PDB 0x8308d984 (old: DAT_011f3348)

// @fnv 0x00a07f30
// pdb: Tile::GetFadeEndFor | Tile.obj | retail, call graph (shared callers), high
// pdb params: aiTrait
// pdb locals: iendValue, pfade
float Tile_View33::GetTraitFloat(int aiTrait)
{
    int iendValue = -1;
    for (FadeNode_00a07f30* pfade = &Tile_xFadeControls; pfade && pfade->m_item; pfade = pfade->m_pkNext) {
        if (pfade->m_item->m_iValueId == aiTrait && pfade->m_item->pTile == this) {
            iendValue = pfade->m_item->m_fAlpha;
        }
    }
    return iendValue == -1.0 ? GetFloat(aiTrait) : iendValue;
}
}  // namespace fnv_00a07f30

namespace fnv_00a07fc0 {
struct Tile_View34 : public Tile { // src: XBOX_RETAIL_PDB 0x827e5ba8 (old: FUN_00a07fc0_shell)
    bool Tile_GetFadeFinished(int);
};

__declspec(dllimport) unsigned long __stdcall timeGetTime();

struct FadeControlDummy {
    float fStart;             // +0x00
    float m_fEndValue;               // +0x04
    unsigned int m_uiState; // +0x08
    float fDuration;          // +0x0c
    int m_iValueId;               // +0x10
    Tile* pTile;              // +0x14
    int iType;                // +0x18
};

struct FadeListDummy {
    FadeControlDummy* m_item;
    FadeListDummy* m_pkNext;
};

extern FadeListDummy Tile_xFadeControls; // src: XBOX_RETAIL_PDB 0x8308d984 (old: DAT_011f3348)

// @fnv 0x00a07fc0
// src: XBOX_PDB 0x00a07fc0
// pdb: Tile::GetFadeFinished | Tile.obj | retail, upstream name already matches, high
// pdb params: aiTrait
// pdb locals: pfade
bool Tile_View34::Tile_GetFadeFinished(int aiTrait)
{
    for (FadeListDummy* pfade = &Tile_xFadeControls; pfade && pfade->m_item; pfade = pfade->m_pkNext)
    {
        if (pfade->m_item->m_iValueId == aiTrait && pfade->m_item->pTile == this)
        {
            if (pfade->m_item->iType != 1)
            {
                unsigned int now = timeGetTime();
                return ((float)(now - pfade->m_item->m_uiState) / pfade->m_item->fDuration >= 1.0) ? true : false;
            }
            else
            {
                return false;
            }
        }
    }
    return true;
}
}  // namespace fnv_00a07fc0

// Walks up the parent chain until a tile with a non-null NiNode is found and returns that NiNode, or null if none exists.
// @fnv 0x00a089c0
// pdb: Tile::GetParentModel | Tile.obj | debug, call graph, high
// pdb locals: ptile
NiNode* Tile::GetUnderlyingNode()
{
    Tile* ptile = this;
    NiNode* m;
    while (ptile && (m = ptile->spModel.m_pObject, !m)) {
        ptile = ptile->pParent;
    }
    if (ptile) {
        NiNode* a = ptile->spModel.m_pObject;
        if (a) {
            NiNode* b = ptile->spModel.m_pObject;
            return b;
        }
    }
    return 0;
}

struct Tile_View37 : public Tile { // src: XBOX_RETAIL_PDB 0x827e9420 (old: FUN_00a0a0b0_shell)
    void* Tile_GetUnderscoreValue(int, int);
};

const char* __cdecl Tile_TraitToText(int);
int __cdecl _sprintf_s(char*, unsigned int, const char*, ...);
int __cdecl Tile_TextToTrait(const char*);

// Builds a value name from the base trait name and ID, then returns the value looked up by that name.
// @fnv 0x00a0a0b0
// src: XBOX_RETAIL_PDB 0x827e9420
// pdb: Tile::GetUnderscoreValue | Tile.obj | debug, object-file run extension, low
// pdb params: aiBaseTrait, aiID
// pdb locals: strValueName, strBaseName
void* Tile_View37::Tile_GetUnderscoreValue(int aiBaseTrait, int aiID)
{
    char strValueName[260];
    const char* strBaseName = Tile_TraitToText(aiBaseTrait);
    _sprintf_s(strValueName, sizeof(strValueName), "%s%d", strBaseName, aiID);
    return GetValue(Tile_TextToTrait(strValueName));
}

extern MemoryManager g_memoryManager;
// A one-word aggregate keeps the deleting-destructor flag on the stack in the thiscall ABI.
struct TileDeletionFlags { unsigned int value; };
// Calls FUN_00a20650, deallocates this via g_memoryManager when flags has bit 1 set, and returns this.
// @fnv 0x00a0bde0
// pdb: Tile3D::`scalar deleting destructor' | Tile.obj | retail, vtable slot, high
Tile3D* __fastcall DeleteTile3D(Tile3D* self, TileDeletionFlags flags)
{
    self->Tile3D::~Tile3D();
    if (flags.value & 1)
        g_memoryManager.Deallocate(self);
    return self;
}

namespace fnv_00a0be10 {
struct MenuValueDescriptor {
    void* __vecDelDtor(unsigned int);
    unsigned int m_uiValueId;
    char* m_pName;
};
#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 567
typedef char _sizecheck_MenuValueDescriptor[sizeof(MenuValueDescriptor) == 8 ? 1 : -1];
#endif
#line 568

extern MemoryManager g_memoryManager;
// 0x00a0be10 frees the +4 buffer of an eight-byte XML record (XmlFile in tile_ob1_variant), not an XMLStorage class.
struct OwnedXmlBuffer : public MenuValueDescriptor {
    MenuValueDescriptor* XMLStorage_ScalarDtor(unsigned int flags);
};
// @fnv 0x00a0be10
// src: XBOX_DEBUG_PDB 0x00a0be10
// pdb: XMLStorage::`scalar deleting destructor' | Tile.obj | debug, call graph, high
MenuValueDescriptor* OwnedXmlBuffer::XMLStorage_ScalarDtor(unsigned int flags)
{
    if (m_pName) {
        char* p = m_pName;
        g_memoryManager.Deallocate(p);
    }
    m_pName = 0;
    if (flags & 1) {
        g_memoryManager.Deallocate(this);
    }
    return this;
}
}  // namespace fnv_00a0be10

void __cdecl Tile_AddDirtyTile(Tile*);
struct TV { bool IsVisible(); };
struct XL { void* head; void* RemovePos(void*&); };
extern XL Tile_xHibernatingTiles; // src: XBOX_RETAIL_PDB 0x8308d95c (old: DAT_011f3324)
// Iterates the tile list, and for each visible tile clears flags 0x800 and 0x1000, calls FUN_00a07690, and removes it from the list.
// @fnv 0x00a078e0
// src: COMMUNITY 0x00a078e0
// pdb: Tile::CheckHibernatingTiles | Tile.obj | retail, upstream name already matches, high
// pdb locals: xelem, ptile
void Tile_CheckHibernatingTiles()
{
    void* xelem = Tile_xHibernatingTiles.head;
    while (xelem) {
        Tile* ptile = *(Tile**)((char*)xelem + 8);
        char pad[0x20];
        if (((TV*)ptile)->IsVisible()) {
            0 ? (*(unsigned int*)((char*)ptile + 0x30) |= 0x800) : (*(unsigned int*)((char*)ptile + 0x30) &= ~0x800);
            0 ? (*(unsigned int*)((char*)ptile + 0x30) |= 0x1000) : (*(unsigned int*)((char*)ptile + 0x30) &= ~0x1000);
            Tile_AddDirtyTile(ptile);
            Tile_xHibernatingTiles.RemovePos(xelem);
        } else {
            xelem = xelem ? *(void**)xelem : 0;
        }
    }
}

struct Tile_View29 : public Tile { // src: XBOX_RETAIL_PDB 0x827e9d60 (old: FUN_00a079d0_shell)
    void Tile_UpdateClipwindows();
};

struct ListNode_00a079d0 {
    ListNode_00a079d0* next;
    void* prev;
    Tile* item;
};

// Walks the linked list at this+4 and, for each Tile, calls FUN_00a07530(0x80) if IsTraitNonZero(0xfa6) is true, otherwise recurses into Tile_UpdateClipwindows.
// @fnv 0x00a079d0
// src: XBOX_RETAIL_PDB 0x827e9d60
// pdb: Tile::UpdateClipwindows | Tile.obj | debug, object-file gap fill, medium
// pdb locals: xelem, pitem
void Tile_View29::Tile_UpdateClipwindows()
{
    ListNode_00a079d0* kPos;
    Tile* pitem;
    {
        ListNode_00a079d0* head = *(ListNode_00a079d0**)((char*)this + 4);
        kPos = head;
    }
    while (kPos) {
        Tile** xelem = &kPos->item;
        kPos = kPos->next;
        pitem = *xelem;
        if (((Tile_View15*)pitem)->IsTraitNonZero(0xfa6))
            ((Tile_View28*)pitem)->Tile_SetChangeFlag(0x80);
        else
            ((Tile_View29*)pitem)->Tile_UpdateClipwindows();
    }
}

namespace fnv_00a0a270 {
extern MemoryManager g_memoryManager;
struct VX { char pad[8]; float fValue; void* ptr; void RemoveFromReactions(); void Tile_Value_SetFloat(bool); };
struct BW { bool v; };
struct FW { float f; };
// Stores afValue.f into fValue, frees ptr if set, optionally calls RemoveFromReactions, then calls FUN_00a09410 with whether the value changed or ptr was non-null.
// @fnv 0x00a0a270
// src: XBOX_PDB 0x00a0a270
void __fastcall Tile_Value_SetFloat_00a0a270(VX* self, FW afValue, BW abClearActions)
{
    bool bforceUpdate = self->fValue != afValue.f || self->ptr != 0;
    self->fValue = afValue.f;
    if (self->ptr) {
        void* p = self->ptr;
        g_memoryManager.Deallocate(p);
        self->ptr = 0;
    }
    if (abClearActions.v)
        self->RemoveFromReactions();
    self->Tile_Value_SetFloat(bforceUpdate);
}
}  // namespace fnv_00a0a270

struct Tile_View10 : public Tile { // src: XBOX_RETAIL_PDB 0x827ec078 (old: FUN_009ff600_shell)
    void InitTile(Tile*, char*, Tile*);
};

struct NiPointer_View69 { NiPointer_View69& operator=(void*); };
struct Tile_View46 { void SetParent(Tile*, Tile*); };

// @fnv 0x009ff600
// pdb: Tile::Init | Tile.obj | retail, vtable slot, high
// pdb params: apParent, apName, apReplacedTile
void Tile_View10::InitTile(Tile* apParent, char* apName, Tile* apReplacedTile)
{
    *(Tile**)((char*)this + 0x28) = 0;
    ((NiPointer_View69*)((char*)this + 0x2c))->operator=(0);
    {
        int aiPad1[10];
        StrMem* pName = (StrMem*)((char*)this + 0x20);
        pName->Set("", 0);
    }
    *((char*)this + 0x35) = 0;
    *(unsigned int*)((char*)this + 0x30) = 0;
    if (apParent)
        ((Tile_View46*)this)->SetParent(apParent, apReplacedTile);
    if (apName)
    {
        int aiPad1[8];
        StrMem* pName = (StrMem*)((char*)this + 0x20);
        pName->Set(apName, 0);
    }
}

struct Tile_View11 : public Tile { // src: XBOX_RETAIL_PDB 0x827e55c0 (old: FUN_00a00e90_shell)
    void* Tile_GetValueQ(int);
};

extern int DAT_011f3330;
__declspec(dllimport) void __stdcall EnterCriticalSection(void*);
__declspec(dllimport) void __stdcall LeaveCriticalSection(void*);
// @fnv 0x00a00e90
// src: XBOX_RETAIL_PDB 0x827e55c0
// pdb: Tile::GetValueQ | Tile.obj | retail, call graph, high
// pdb params: aiTrait
// pdb locals: pret, i
void* Tile_View11::Tile_GetValueQ(int aiTrait)
{
 unsigned int uiIndex;
 {
 Tile::Value* pFoundValue;
 {
 unsigned int uiSizeA;
 {
 unsigned int uiSizeB;
    pFoundValue = 0;
    uiIndex = 0;
    EnterCriticalSection(&DAT_011f3330);
    while ((uiSizeA = *(unsigned int*)((char*)this + 0x18), uiIndex < uiSizeA)
           && (*(Tile::Value***)((char*)this + 0x14))[uiIndex]->m_iValueId < aiTrait)
        uiIndex++;
    if ((uiSizeB = *(unsigned int*)((char*)this + 0x18), uiIndex < uiSizeB)
        && (*(Tile::Value***)((char*)this + 0x14))[uiIndex]->m_iValueId == aiTrait)
        pFoundValue = (*(Tile::Value***)((char*)this + 0x14))[uiIndex];
    LeaveCriticalSection(&DAT_011f3330);
    return pFoundValue;
 }
 }
 }
}

namespace fnv_00a01000 {
struct Tile_View13 : public Tile { // src: XBOX_RETAIL_PDB 0x82214c20 (old: FUN_00a01000_shell)
    void* GetOrCreateTraitValue(int);
};

extern MemoryManager g_memoryManager;
struct P09Value { int m_uiSoundID; void* pParent; float fValue; void* p0c; void* p10; };
int __cdecl Tile_ValueSortFunc(const void*, const void*);
void __cdecl FUN_00fda2a0();
int __cdecl _atexit(void (__cdecl*)());
struct P09Traits {
    unsigned int BinarySearch(P09Value*&, int (__cdecl*)(const void*, const void*));
    void InsertInSortedOrder(P09Value*&, int (__cdecl*)(const void*, const void*));
};
extern int DAT_011f3330;
__declspec(dllimport) void __stdcall EnterCriticalSection(void*);
__declspec(dllimport) void __stdcall LeaveCriticalSection(void*);
extern int DAT_011f338c;
extern void* DAT_011f3390;
extern float DAT_011f3394;
extern void* DAT_011f3398;
extern void* DAT_011f339c;
extern unsigned int DAT_011f33a0;
// Looks up a P09Value by aiTrait in the map at this+0x10, allocating and inserting a new one if absent, under a critical section.
// @fnv 0x00a01000
// pdb: Tile::GetOrCreateValue | Tile.obj | retail, call graph, high
// pdb params: aiTrait
// pdb locals: preturnVal, uifoundIndex
void* Tile_View13::GetOrCreateTraitValue(int aiTrait)
{
    P09Value* preturnVal = 0;
    EnterCriticalSection(&DAT_011f3330);
    if (!(DAT_011f33a0 & 1)) {
        DAT_011f33a0 |= 1;
        DAT_011f338c = 0x80000000;
        DAT_011f3390 = 0;
        DAT_011f3394 = 0.0f;
        DAT_011f3398 = 0;
        DAT_011f339c = 0;
        _atexit(FUN_00fda2a0);
    }
    unsigned int uifoundIndex = (unsigned int)-1;
    DAT_011f338c = aiTrait;
    {
        P09Value* pSearchKey = (P09Value*)&DAT_011f338c;
        uifoundIndex = ((P09Traits*)((char*)this + 0x10))->BinarySearch(pSearchKey, Tile_ValueSortFunc);
    }
    if (uifoundIndex != (unsigned int)-1) {
        preturnVal = (*(P09Value***)((char*)this + 0x14))[uifoundIndex];
    } else {
        P09Value* pNew = (P09Value*)g_memoryManager.Allocate(0x14);
        P09Value* pInitValue = pNew ? (pNew->m_uiSoundID = 0x80000000, pNew->pParent = 0, pNew->fValue = 0.0f,
            pNew->p0c = 0, pNew->p10 = 0, pNew) : 0;
        preturnVal = pInitValue;
        preturnVal->m_uiSoundID = aiTrait;
        preturnVal->pParent = this;
        ((P09Traits*)((char*)this + 0x10))->InsertInSortedOrder(preturnVal, Tile_ValueSortFunc);
    }
    LeaveCriticalSection(&DAT_011f3330);
    return preturnVal;
}
}  // namespace fnv_00a01000

struct Tile_View21 : public Tile { // src: XBOX_RETAIL_PDB 0x827ecf30 (old: FUN_00a031b0_shell)
    Tile* Tile_BuildAndNameTree(void*);
};

struct P09Item { int eType; float fValue; void* pName; int i0c; Tile* pTile; };
struct P09VTile { virtual void f0(); virtual void Init(Tile*, void*, int); };
struct P09TileS { void Set(int, const char*, bool); void SetImageFlags(int); };
struct P09Setting { void* pVtbl; const char* volatile pValue; };
extern P09Setting sDefaultTexAtlas; // src: XBOX_RETAIL_PDB 0x83032070 (old: g_011f3368)
extern double DAT_01094a80;
Tile* __cdecl Tile_CreateByID(int);
void __cdecl _FNV_Warning(const char*, ...);
// @fnv 0x00a031b0
// src: XBOX_RETAIL_PDB 0x00a031b0
// pdb: Tile::BuildAndNameTree | Tile.obj | retail, string-set bridge, high
// pdb params: apTemplate
// pdb locals: pparent, xelem, pitem, pfirst_tile, ptile
Tile* Tile_View21::Tile_BuildAndNameTree(void* apTemplate)
{
 Tile* pfirst_tile;
 {
 P09Item* pitem;
 {
 char* xelem;
 {
 Tile* pparent;
 {
 Tile* ptile;
    pparent = this;
    pfirst_tile = 0;
    {
        char* pHead = *(char**)((char*)apTemplate + 8);
        xelem = pHead;
    }
    pitem = 0;
    while (xelem) {
        {
            P09Item** ppData = (P09Item**)(xelem + 8);
            xelem = *(char**)xelem;
            pitem = *ppData;
        }
        if (pitem->eType == 6) {
            ptile = Tile_CreateByID((int)pitem->fValue);
            if (!ptile) {
                _FNV_Warning("MENUS: Unable to create tile. Aborting menu creation.");
                return 0;
            }
            {
                void* pName = pitem->pName;
                ((P09VTile*)ptile)->Init(pparent, pName, 0);
            }
            if (pitem->fValue == DAT_01094a80) {
                ptile->Set(0xfaa, -1.0f, true);
                ptile->Set(0xfaf, 1.0f, true);
                ptile->Set(0xff5, -1.0f, true);
                ptile->Set(0xfb2, 255.0f, true);
                ptile->Set(0xfb3, 255.0f, true);
                ptile->Set(0xfb4, 255.0f, true);
                ptile->Set(0xfa9, 0.0f, true);
                ((P09TileS*)ptile)->Set(0xfcc, "solid.dds", true);
                ((P09TileS*)ptile)->Set(0xff9, &sDefaultTexAtlas ? sDefaultTexAtlas.pValue : 0, true);
                ((P09TileS*)ptile)->SetImageFlags(0x20);
            }
            if (!pfirst_tile)
                pfirst_tile = ptile;
            pitem->pTile = ptile;
            pparent = ptile;
        } else if (pitem->eType == 7) {
            pparent = *(Tile**)((char*)pparent + 0x28);
        }
    }
    return pfirst_tile;
 }
 }
 }
 }
}

struct EmptyPolymorphicObject {
    void* __vecDelDtor(unsigned int);
    char _pad_0[1];
};
typedef char _sizecheck_AutoTileLock[sizeof(EmptyPolymorphicObject) == 1 ? 1 : -1];
struct Tile_View23 : public Tile { // src: XBOX_RETAIL_PDB 0x827e5a00 (old: FUN_00a03d40_shell)
    Tile* Tile_GetMenuTile();
};

void __cdecl AutoTileLock_AutoTileLock();
namespace fnv_00a04500 { void __cdecl Object___imp__LeaveCriticalSection_Thunk(); }

// @fnv 0x00a03d40
// src: XBOX_PDB 0x00a03d40
// pdb: Tile::GetMenuTile | Tile.obj | retail, upstream name already matches, high
// pdb locals: __my_auto_tile_lock, ptile
Tile* Tile_View23::Tile_GetMenuTile()
{
    AutoTileLock_AutoTileLock();
    Tile* ptile = this;
    EmptyPolymorphicObject lock;
    Tile* r;
    {
        Tile* a;
        Tile* b;
        Tile* c;
        while (ptile && (a = *(Tile**)((char*)ptile + 0x28)) != 0
               && (c = *(Tile**)((char*)(b = *(Tile**)((char*)ptile + 0x28)) + 0x28)) != 0)
            ptile = *(Tile**)((char*)ptile + 0x28);
    }
    r = ptile;
    fnv_00a04500::Object___imp__LeaveCriticalSection_Thunk();
    return r;
}

namespace fnv_00a077c0 {
// 0x011f332c is the list count/allocator at list+8; 0x0043a010 is NiTPointerAllocator::Allocate.
extern NiTListBase<NiTPointerAllocator<unsigned int>, Tile*>::AntiBloatAllocator DAT_011f332c;
struct FUN_004ed8c0_shell_00a077c0 { void NiTListBase_NiTPointerAllocator_unsigned_int_BSFaceGenKeyframe_AddNodeTail(void*); };
extern FUN_004ed8c0_shell_00a077c0 Tile_xHibernatingTiles; // src: XBOX_RETAIL_PDB 0x8308d95c (old: DAT_011f3324)
extern int Tile_iHibernatingTileCount; // src: XBOX_RETAIL_PDB 0x8308d93c (old: DAT_011f32d8)
extern void** DAT_011f3328;

// If apTile is valid, lacks flag 0x800 and is not the excluded list entry, adds it to DAT_011f332c, increments Tile_iHibernatingTileCount, sets flag 0x800 and clears 0x1000.
// @fnv 0x00a077c0
// src: COMMUNITY 0x00a077c0
// pdb: Tile::AddHibernatingTile | Tile.obj | retail, upstream name already matches, high
// pdb params: apTile
void Tile_AddHibernatingTile(Tile* apTile)
{
    void* pNode;
    {
    int iUnused;
    {
    Tile* pTile1;
    {
    Tile* pTile2;
    {
    unsigned int uiFlags1;
    {
    unsigned int uiFlags2;
    if (apTile && !(bool)(int)((*(unsigned int*)((char*)apTile + 0x30) & 0x800) != 0)
        && ((bool)(int)(DAT_011f332c.m_uiCount == 0) || apTile != DAT_011f3328[2]))
    {
        Tile_iHibernatingTileCount++;
        pNode = DAT_011f332c.Allocate();
        ((void**)pNode)[2] = apTile;
        Tile_xHibernatingTiles.NiTListBase_NiTPointerAllocator_unsigned_int_BSFaceGenKeyframe_AddNodeTail(pNode);
        pTile1 = apTile;
        if (1)
        {
            *(unsigned int*)((char*)pTile1 + 0x30) |= 0x800;
            uiFlags1 = *(unsigned int*)((char*)pTile1 + 0x30);
        }
        else
        {
            *(unsigned int*)((char*)pTile1 + 0x30) &= ~0x800;
            uiFlags1 = *(unsigned int*)((char*)pTile1 + 0x30);
        }
        pTile2 = apTile;
        if (0)
        {
            *(unsigned int*)((char*)pTile2 + 0x30) |= 0x1000;
            uiFlags2 = *(unsigned int*)((char*)pTile2 + 0x30);
        }
        else
        {
            *(unsigned int*)((char*)pTile2 + 0x30) &= ~0x1000;
            uiFlags2 = *(unsigned int*)((char*)pTile2 + 0x30);
        }
    }
    }
    }
    }
    }
    }
}
}  // namespace fnv_00a077c0

namespace fnv_00a07c60 {
struct Tile_View30 : public Tile { // src: XBOX_RETAIL_PDB 0x827ec8f8 (old: FUN_00a07c60_shell)
    void StartFade(int, float, float, float, int);
};

extern MemoryManager g_memoryManager;
struct P09Fade { float fStart; float m_fEndValue; unsigned long m_uiState; float fScaleMultiplier; int m_iValueId; Tile* pTile; int eType; };
struct FUN_00a0c7c0_Helper { void AddToHead(P09Fade**); };
extern FUN_00a0c7c0_Helper Tile_xFadeControls; // src: XBOX_RETAIL_PDB 0x8308d984 (old: DAT_011f3348)
struct P09TileFade { void UpdateTrait(int); };
int __cdecl GetTileValueID(const char*, int);
extern double DAT_01011588;
extern double _gModifierZero;
__declspec(dllimport) unsigned long __stdcall GetTickCount();
// Starts a fade on this tile: allocates a P09Fade, fills start/end/length/type and tick, sets flash traits for types 2 and 3, then queues it via Tile_xFadeControls.
// @fnv 0x00a07c60
// pdb: Tile::AddFadeControl | Tile.obj | retail, call graph, high
// pdb params: aiTrait, afStart, afEnd, afLength, aeFadeType
// pdb locals: pnewFade, ftotalFlashes
void Tile_View30::StartFade(int aiTrait, float afStart, float afEnd, float afLength, int aeFadeType)
{
    P09Fade* pFade;
    if (afStart != afEnd && afLength > _gModifierZero) {
        float ftotalFlashes;
        ((P09TileFade*)this)->UpdateTrait(aiTrait);
        {
            void* pMem = g_memoryManager.Allocate(0x1c);
            pFade = (P09Fade*)pMem;
        }
        pFade->pTile = this;
        pFade->m_iValueId = aiTrait;
        pFade->fStart = afStart;
        pFade->m_fEndValue = afEnd;
        pFade->fScaleMultiplier = afLength * 1000.0;
        {
            unsigned long ulFadeStartTimeTick = GetTickCount();
            pFade->m_uiState = ulFadeStartTimeTick;
        }
        pFade->eType = aeFadeType;
        if (aeFadeType == 3) {
            ftotalFlashes = afLength / DAT_01011588;
            int iFlash = GetTileValueID("_FlashCount", -1);
            Set(iFlash, 0.0f, true);
            Set(GetTileValueID("_TotalFlashCount", -1), ftotalFlashes - 2.0, true);
            pFade->fScaleMultiplier = afLength / ftotalFlashes * 1000.0;
        }
        if (aeFadeType == 2) {
            int iFlash2 = GetTileValueID("_FlashCount", -1);
            Set(iFlash2, 0.0f, true);
        }
        Tile_xFadeControls.AddToHead(&pFade);
        {
            int iPad0, iPad1, iPad2;
        }
    }
}
}  // namespace fnv_00a07c60

namespace fnv_00a07dc0 {
struct Tile_View31 : public Tile { // src: XBOX_RETAIL_PDB 0x827e9298 (old: FUN_00a07dc0_shell)
    void Tile_RemoveFadeControl(int);
};

extern MemoryManager g_memoryManager;
struct P03FadeItem { char pad[0x10]; int m_iValueId; Tile* pTile; };
struct P03FadeNode { P03FadeItem* item; P03FadeNode* next; };
struct BSSimpleList_View42 { P03FadeItem* item; P03FadeNode* next; void BSSimpleList_Remove_2(P03FadeItem**); };
extern BSSimpleList_View42 Tile_xFadeControls; // src: XBOX_RETAIL_PDB 0x8308d984 (old: DAT_011f3348)
struct FUN_00a0c7c0_Helper { void AddToHead(Tile__TileTemplate**); };
struct FUN_00ae83e0 { P03FadeItem* item; P03FadeNode* next; ~FUN_00ae83e0(); };
// @fnv 0x00a07dc0
// src: XBOX_RETAIL_PDB 0x827e9298
// pdb: Tile::RemoveFadeControl | Tile.obj | retail, call graph, high
// pdb params: aiTrait
// pdb locals: removeList, pfade, premove, ptoBeDeleted
void Tile_View31::Tile_RemoveFadeControl(int aiTrait)
{
    FUN_00ae83e0 ptoBeDeleted = { 0, 0 };
    P03FadeNode* removeList;
    P03FadeNode* pDel;
    P03FadeItem* pfade;
    void* premove;
    for (removeList = (P03FadeNode*)&Tile_xFadeControls; removeList && removeList->item; removeList = removeList->next) {
        if ((removeList->item->m_iValueId == aiTrait || aiTrait == (int)0x80000000) && removeList->item->pTile == this)
            ((FUN_00a0c7c0_Helper*)&ptoBeDeleted)->AddToHead((Tile__TileTemplate**)removeList);
    }
    for (pDel = (P03FadeNode*)&ptoBeDeleted; pDel && pDel->item; pDel = pDel->next) {
        pfade = pDel->item;
        Tile_xFadeControls.BSSimpleList_Remove_2(&pfade);
        premove = pfade;
        g_memoryManager.Deallocate(premove);
    }
    { struct P03Pad { int a[18]; } aiPad; }
    ((BSSimpleList<unsigned char*>*)&ptoBeDeleted)->RemoveAll();
}
}  // namespace fnv_00a07dc0

int __cdecl __stricmp(const char*, const char*);
struct P03Node { P03Node* next; P03Node* prev; Tile* data; };
// Recursively searches apTarget and its linked child tiles for one whose name matches apName case-insensitively, returning the match or null.
// @fnv 0x00a08f20
// src: XBOX_DEBUG_PDB 0x00a08f20
// pdb: Tile::SearchForTileByName | Tile.obj | debug, call graph, high
// pdb params: apTarget, apName
// pdb locals: xelem, pitem
Tile* __cdecl Tile_SearchForTileByName(Tile* apTarget, const char* apName)
{
    Tile* xelem;
    P03Node* pitem;
    if (!apTarget)
        return 0;
    {
        const char* pTileName = *(const char**)((char*)apTarget + 0x20);
        if (pTileName) {
            const char* pTileName2 = *(const char**)((char*)apTarget + 0x20);
            if (!__stricmp(pTileName2, apName))
                return apTarget;
        }
    }
    {
        P03Node* pHead = *(P03Node**)((char*)apTarget + 4);
        pitem = pHead;
    }
    while (pitem) {
        Tile** ppData = &pitem->data;
        pitem = pitem->next;
        xelem = Tile_SearchForTileByName(*ppData, apName);
        if (xelem)
            return xelem;
    }
    return 0;
}

extern MemoryManager g_memoryManager;
extern void* Tile_FloatAction_vftable; // src: EXE 0x01094c2c (old: DAT_01094c2c)
extern void* Tile_Action_vftable; // src: EXE 0x01094c38 (old: DAT_01094c38)
struct P03Value { void AppendFloatAction(int aiActionType, float afActionVal); };
// Allocates a Tile__FloatAction with the given action type and value, then appends it to the end of the action list at this+0x10 or sets it as the head.
// @fnv 0x00a09080
// pdb: Tile::Value::AddAction | Tile.obj | retail, call graph, high
// pdb params: aiActionType, afActionVal
// pdb locals: ptail, pnewAction
void P03Value::AppendFloatAction(int aiActionType, float afActionVal)
{
    Tile__Action* pNew = *(Tile__Action**)((char*)this + 0x10);
    Tile__FloatAction* pMem;
    void* ptail = g_memoryManager.Allocate(0x10);
    Tile__FloatAction* pnewAction = ptail ? (((Tile__Action*)ptail)->m_ppVirtualMethodTable = (void**)&Tile_Action_vftable,
        ((Tile__Action*)ptail)->eActionType = (Tile::VALUE_ACTION)2000,
        ((Tile__Action*)ptail)->m_pActionSuccessor = 0,
        ((Tile__Action*)ptail)->m_ppVirtualMethodTable = (void**)&Tile_FloatAction_vftable,
        (Tile__FloatAction*)ptail) : 0;
    pMem = pnewAction;
    pMem->eActionType = (Tile::VALUE_ACTION)aiActionType;
    pMem->fValue = afActionVal;
    if (pNew) {
        while (pNew->m_pActionSuccessor)
            pNew = pNew->m_pActionSuccessor;
        pNew->m_pActionSuccessor = pMem;
    } else {
        *(Tile__Action**)((char*)this + 0x10) = pMem;
    }
}

namespace fnv_00a09200 {
extern MemoryManager g_memoryManager;
struct Tile_Value_View3;
struct Reaction_00a09200 { Tile_Value_View3* pValue; Reaction_00a09200* pNext; };
struct Action_00a09200 {
    virtual void v0();
    virtual unsigned long GetRef();
    int iType;
    Action_00a09200* pNext;
};
struct NiTMapBase_View2 { // src: XBOX_DEBUG_PDB 0x82fb3738 (confidence: medium) (old: BSMapBase_00a09200)
    bool GetAt(unsigned long, Reaction_00a09200*&);
    void NiTMapBase_RemoveAt(unsigned long);
    void InsertOrUpdate(unsigned long, Reaction_00a09200*);
};
extern NiTMapBase_View2 Tile_ValueReactionList; // src: XBOX_RETAIL_PDB 0x83032060 (old: DAT_011f3358)
struct Tile_Value_View3 { // src: XBOX_RETAIL_PDB 0x8220b7e0 (old: Value_00a09200)
    void RemoveFromReactions();
};

// Walks the action list, removes this value from each referenced reaction list, updates or clears the map entry, and deletes the actions.
// @fnv 0x00a09200
// pdb: Tile::Value::ClearActions | Tile.obj | retail, call graph, high
// pdb locals: ppcurrAction, pcurrAction, preactionListA, pprevhead, ppcurrReaction, pcurrReaction
void Tile_Value_View3::RemoveFromReactions()
{
    Action_00a09200* pcurrAction;
    {
    Action_00a09200** ppcurrAction;
    {
    Reaction_00a09200* preactionListA;
    {
    Reaction_00a09200* pcurrReaction;
    {
    Reaction_00a09200** ppcurrReaction;
    {
    Reaction_00a09200* pOriginalHead;
    {
    void* pDeletedReaction;
    {
    void* pDeletedAction;
    {
    int aiPad[8];
    {
    int iActionIndex;
    ppcurrAction = (Action_00a09200**)((char*)this + 0x10);
    while ((pcurrAction = *ppcurrAction) != 0)
    {
        if (pcurrAction->GetRef())
        {
            preactionListA = 0;
            if (Tile_ValueReactionList.GetAt(pcurrAction->GetRef(), preactionListA))
            {
                ppcurrReaction = &preactionListA;
                pOriginalHead = *ppcurrReaction;
                while ((pcurrReaction = *ppcurrReaction) != 0)
                {
                    if (pcurrReaction->pValue != this)
                    {
                        ppcurrReaction = &pcurrReaction->pNext;
                    }
                    else
                    {
                        *ppcurrReaction = pcurrReaction->pNext;
                        pDeletedReaction = pcurrReaction;
                        g_memoryManager.Deallocate(pDeletedReaction);
                    }
                }
                if (!preactionListA)
                    Tile_ValueReactionList.NiTMapBase_RemoveAt(pcurrAction->GetRef());
                else if (preactionListA != pOriginalHead)
                    Tile_ValueReactionList.InsertOrUpdate(pcurrAction->GetRef(), preactionListA);
            }
        }
        *ppcurrAction = pcurrAction->pNext;
        pDeletedAction = pcurrAction;
        g_memoryManager.Deallocate(pDeletedAction);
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
}
}  // namespace fnv_00a09200

namespace fnv_00a0ab70 {
extern MemoryManager g_memoryManager;
struct SoundMessageRecord {
    char pad[8];
    StrMem str;
};
struct OH2List {
    SoundMessageRecord* RemoveHead();
    char pad[8];
    unsigned int count;
};
struct OH2TileTemplate {
    char pad[8];
    OH2List list;
    void ClearList();
};
// @fnv 0x00a0ab70
// pdb: Tile::TileTemplate::Clear | Tile.obj | debug, object-file gap fill, medium
void OH2TileTemplate::ClearList()
{
    SoundMessageRecord* p;
    {
        SoundMessageRecord* pMsg;
        {
            unsigned int count;
            {
                int inl[13];
                while ((count = list.count) != 0) {
                    pMsg = list.RemoveHead();
                    p = pMsg;
                    p ? (p->str.Set(0, 0), (((0, 1) & 1) ? g_memoryManager.Deallocate(p) : (void)0), p) : 0;
                }
            }
        }
    }
}
}  // namespace fnv_00a0ab70

int __cdecl FUN_00ec6da0(const char*, const char*);
extern NiFixedString EmptyFS;
struct TileTemplate_00a0af10 { NiFixedString m_kName; };
struct TemplateList_00a0af10 { TileTemplate_00a0af10* pItem; TemplateList_00a0af10* pNext; };

struct Tile_BuildStorage_View2 // src: XBOX_RETAIL_PDB 0x827e62f8 (old: BuildStorage_00a0af10)
{
    char pad[4];
    TileTemplate_00a0af10* Tile_BuildStorage_GetSubTemplateByName(const char* pName);
};

// Looks up a template in the list at this+4 by name, comparing interned strings, and returns the matching template or null.
// @fnv 0x00a0af10
// src: XBOX_RETAIL_PDB 0x827e62f8
// pdb: Tile::BuildStorage::GetSubTemplateByName | Tile.obj | debug, object-file gap fill, medium
// pdb params: pName
// pdb locals: plist, nm
TileTemplate_00a0af10* Tile_BuildStorage_View2::Tile_BuildStorage_GetSubTemplateByName(const char* pName)
{
    GlobalStringHandle nm;
    {
    TemplateList_00a0af10* pNode;
    {
    TileTemplate_00a0af10* pResult;
    {
    TileTemplate_00a0af10* pZero;
    {
    GlobalStringHandle pOther;
    {
    TileTemplate_00a0af10* pTemplate;
    {
    bool bEqual;
    {
    long* pRef1;
    {
    long* pRef2;
    pNode = (TemplateList_00a0af10*)((char*)this + 4);
    if (!pName)
        nm = EmptyFS.m_kHandle;
    else
        nm = NiGlobalStringTable::AddString(pName);
    while (pNode && pNode->pItem)
    {
        pTemplate = pNode->pItem;
        pOther = pTemplate->m_kName.m_kHandle;
        if (nm == pOther)
            bEqual = true;
        else if (!pOther || !nm)
            bEqual = false;
        else
            bEqual = FUN_00ec6da0(nm, pOther) == 0;
        if (bEqual)
        {
            pResult = pNode->pItem;
            if (nm == EmptyFS.m_kHandle)
            {
            }
            else
            {
                pRef1 = (long*)(nm - 8);
                InterlockedDecrement(pRef1);
            }
            return pResult;
        }
        pNode = pNode->pNext;
    }
    pZero = 0;
    if (nm == EmptyFS.m_kHandle)
    {
    }
    else
    {
        pRef2 = (long*)(nm - 8);
        InterlockedDecrement(pRef2);
    }
    return pZero;
    }
    }
    }
    }
    }
    }
    }
    }
}

struct NiNode;
struct NiStream;
struct NiTexture;
struct TileShaderProperty;
struct blob4 { char b[4]; };
struct Tile_View39 : public Tile { // src: XBOX_RETAIL_PDB 0x82214938 (old: FUN_00a0b280_shell)
    void SetAlphaAndColor(NiNode*, float, NiColorA*);
};

struct PropHelper { void* GetProperty(unsigned int); };
struct OH3Child {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual PropHelper* v6();
};
// @fnv 0x00a0b280
// src: XBOX_RETAIL_PDB 0x82214938
// pdb: Tile::SetAlphaAndColor | Tile.obj | retail, vtable slot, high
// pdb params: apNode, afAlpha, aColor
// pdb locals: ui, pchild, pgeom, ptsp, pprop
void Tile_View39::SetAlphaAndColor(NiNode* apNode, float afAlpha, NiColorA* aColor)
{
    if (!apNode)
        return;
    for (unsigned int ui = 0; ui < *(unsigned short*)((char*)apNode + 0xa6); ui++) {
        OH3Child* pchild;
        PropHelper* pgeom;
        {
            void* pprop;
            char* ptsp;
            {
                OH3Child** pa = &(*(OH3Child***)((char*)apNode + 0xa0))[ui];
                {
                    OH3Child* pv = *pa;
                    pchild = pv;
                }
            }
            pgeom = pchild ? pchild->v6() : 0;
            if (pgeom) {
                pprop = pgeom->GetProperty(3);
                ptsp = (char*)pprop;
                *(float*)(ptsp + 0x78) = afAlpha;
                *(NiColorA*)(ptsp + 0x68) = *aColor;
            }
        }
    }
}

struct Tile_View12 : public Tile { // src: XBOX_RETAIL_PDB 0x822191e0 (old: FUN_00a00f30_shell)
    void* Tile_GetValue(int);
};

extern int DAT_011f3330;
int __cdecl _atexit(void (__cdecl*)());
int __cdecl Tile_ValueSortFunc(const void*, const void*);
void __cdecl FUN_00fda290();
extern void (__stdcall *DAT_00fdf05c)(void*);
extern void (__stdcall *DAT_00fdf100)(void*);
extern unsigned int DAT_011f3388;
extern unsigned int DAT_011f3374;
extern int DAT_011f3378;
extern float DAT_011f337c;
extern int DAT_011f3380;
extern int DAT_011f3384;



// Locks a global, stores aiTrait in it, looks up the matching Tile::Value in the array at offset 0x10 and returns it, or null if not found.
// @fnv 0x00a00f30
// src: XBOX_PDB 0x00a00f30
// pdb: Tile::GetValue | Tile.obj | retail, upstream name already matches, high
// pdb params: aiTrait
// pdb locals: preturnVal, uifoundIndex
void* Tile_View12::Tile_GetValue(int aiTrait)
{
    Tile::Value* preturnVal = 0;
    DAT_00fdf05c(&DAT_011f3330);
    if (!(DAT_011f3388 & 1)) {
        DAT_011f3388 |= 1;
        DAT_011f3374 = 0x80000000;
        DAT_011f3378 = 0;
        DAT_011f337c = 0.0f;
        DAT_011f3380 = 0;
        DAT_011f3384 = 0;
        _atexit(FUN_00fda290);
    }
    unsigned int uifoundIndex = 0xffffffff;
    DAT_011f3374 = aiTrait;
    {
        Tile::Value* pkey = (Tile::Value*)&DAT_011f3374;
        uifoundIndex = ((BSSimpleArray<Tile::Value*,8>*)((char*)this + 0x10))->BinarySearch(pkey, Tile_ValueSortFunc);
    }
    if (uifoundIndex != 0xffffffff)
        preturnVal = (*(Tile::Value***)((char*)this + 0x14))[uifoundIndex];
    DAT_00fdf100(&DAT_011f3330);
    return preturnVal;
}

namespace fnv_00a09330 {
extern MemoryManager g_memoryManager;
struct ScrapHeapBuffer;
template<class K, class V> struct BSMapBase {
    bool GetAt(K, V&);
    void NiTMapBase_RemoveAt(K);
};
extern BSMapBase<unsigned long, ScrapHeapBuffer*> Tile_ValueReactionList; // src: XBOX_RETAIL_PDB 0x83032060 (old: DAT_011f3358)
struct Action_00a09330 {
    virtual void v0();
    virtual void* GetValue();
    int pad4;
    Action_00a09330* pNext;
    void* pValue;
};
struct Reaction_00a09330 { char pad[0x10]; Action_00a09330* pActions; };
struct Node_00a09330 { Reaction_00a09330* pData; Node_00a09330* pNext; };
struct Tile_Value { // src: XBOX_RETAIL_PDB 0x8220b7e0 (old: FUN_00a09330_shell)
    int m_iValueId;
    int iVal4;
    float fValue;
    void* pBuf;
    void RemoveFromReactions();
    void ClearActionsAndFreeBuffer();
};
// Calls RemoveFromReactions, clears matching action values and frees the preaction list nodes, then frees pBuf and resets fValue and iVal4.
// @fnv 0x00a09330
// pdb: Tile::Value::~Value | Tile.obj | retail, call graph, low
// pdb note: debug build links it to BSSimpleArray<Tile::Value *,8>::operator[]
// pdb locals: preactionListA, pcurrAction, premove
void Tile_Value::ClearActionsAndFreeBuffer()
{
    Node_00a09330* preactionListA = 0;
    RemoveFromReactions();
    if (Tile_ValueReactionList.GetAt((unsigned long)this, (ScrapHeapBuffer*&)preactionListA)) {
        while (preactionListA) {
            Action_00a09330* pcurrAction = preactionListA->pData->pActions;
            while (pcurrAction) {
                if (pcurrAction->GetValue() == this)
                    pcurrAction->pValue = 0;
                pcurrAction = pcurrAction->pNext;
            }
            Node_00a09330* premove = preactionListA;
            preactionListA = preactionListA->pNext;
            {
                void* pMem = premove;
                g_memoryManager.Deallocate(pMem);
            }
        }
        Tile_ValueReactionList.NiTMapBase_RemoveAt((unsigned long)this);
    }
    if (pBuf) {
        void* pMem = pBuf;
        int unused[6];
        g_memoryManager.Deallocate(pMem);
    }
    fValue = 0.0f;
    iVal4 = 0;
}
}  // namespace fnv_00a09330

struct FUN_00a0c900_shell {
    virtual void v0();
    virtual unsigned int KeyToHashIndex(const char*);
    virtual bool IsKeysEqual(const char*, const char*);
    virtual void SetValue(NiTMapItem<const char*, int>*, const char*, int);
    unsigned int m_uiHashSize;
    NiTMapItem<const char*, int>** m_ppkHashTable;
    unsigned int m_uiCount;
    bool m_bCopy;
    void NiTStringPointerMap_XMLStorage_SetAt(const char* pcKey, int val);
};
// @fnv 0x00a0c900
// src: COMMUNITY 0x00a0c900
// pdb: NiTStringTemplateMap<NiTPointerMap<char const *,NiShader *>,NiShader *>::SetAt | NiD3DShaderFactory.obj | retail, call graph (shared callers), low
// pdb note: debug build links it to NiTStringTemplateMap<NiTPointerMap<char const *,int>,int>::SetAt
// pdb params: pcKey, val
// pdb locals: pkItem, uiIndex, uiDepth
void FUN_00a0c900_shell::NiTStringPointerMap_XMLStorage_SetAt(const char* pcKey, int val)
{
    unsigned int uiIndex = KeyToHashIndex(pcKey);
    NiTMapItem<const char*, int>* pkItem = m_ppkHashTable[uiIndex];
    unsigned int uiDepth = 0;
    while (pkItem) {
        uiDepth++;
        if (IsKeysEqual(pcKey, pkItem->m_key)) {
            int unused[7];
            if (!m_bCopy)
                pkItem->m_key = pcKey;
            pkItem->m_val = val;
            return;
        }
        pkItem = pkItem->m_pkNext;
    }
    pkItem = (NiTMapItem<const char*, int>*)((NiTPointerAllocator<unsigned int>*)&m_uiCount)->Allocate();
    SetValue(pkItem, pcKey, val);
    pkItem->m_pkNext = m_ppkHashTable[uiIndex];
    m_ppkHashTable[uiIndex] = pkItem;
    m_uiCount++;
}

struct AnimatingText_View2 { // src: XBOX_DEBUG_PDB 0x829a6b08 (old: FUN_007000b0_shell)
    void HasFlag(int);
    void AnimatingText_GetDisplayMode();
};
// @fnv 0x007000b0
// src: XBOX_PDB 0x007000b0
// pdb: AnimatingText::GetDisplayMode | AnimatingText.obj | debug, upstream name already matches, high
void AnimatingText_View2::AnimatingText_GetDisplayMode()
{
    HasFlag(1);
}

struct AnimatingText_View3 { // src: XBOX_DEBUG_PDB 0x829a6b38 (old: FUN_007000d0_shell)
    void HasFlag(int);
    void AnimatingText_GetFlashMode();
};
// @fnv 0x007000d0
// src: XBOX_PDB 0x007000d0
// pdb: AnimatingText::GetFlashMode | AnimatingText.obj | debug, upstream name already matches, high
void AnimatingText_View3::AnimatingText_GetFlashMode()
{
    HasFlag(2);
}

struct AnimatingText_View10 { // src: XBOX_DEBUG_PDB 0x829a6b68 (old: FUN_007000f0_shell)
    bool HasFlag(int mask);
};
// @fnv 0x007000f0
bool AnimatingText_View10::HasFlag(int mask)
{
    return (*(unsigned char*)((char*)this + 0x28) & mask) != 0;
}

int __cdecl GetTileValueID(const char* apName, int aiIndex);

// @fnv 0x007267c0
// src: XBOX_PDB 0x007267c0
int VATSMenu::ListBox_enum_MiscStatManager_MiscStatID_NumUnfiltered()
{
    static int iNumFilteredTrait = GetTileValueID("_num_filtered", -1);
    return GetSelectedTargetIndex() - (unsigned int)reinterpret_cast<Tile*>(xTemplates.m_pkNext)->GetFloat(iNumFilteredTrait);
}

// @fnv 0x00a01160
// src: COMMUNITY 0x00a01160
int __cdecl Tile_ValueSortFunc(int** pFirst, int** pSecond)
{
    int** pa = pFirst;
    int** pb = pSecond;
    if (**pa < **pb)
        return -1;
    if (**pa > **pb)
        return 1;
    return 0;
}

extern "C" void __cdecl Object___imp__LeaveCriticalSection_Thunk();

struct FUN_00a0baf0_class {
    void ForwardCall_00a0baf0();
};

// @fnv 0x00a0baf0
// src: GUESS 0x00a0baf0 (confidence: low)
void FUN_00a0baf0_class::ForwardCall_00a0baf0()
{
    Object___imp__LeaveCriticalSection_Thunk();
}

// @fnv 0x00a0bbe0
// src: XBOX_RETAIL_PDB 0x827ecbb0 (was COMMUNITY)
const char* TileText::TileText_GetTypeName()
{
    return "TEXT";
}

// @fnv 0x00a0bdd0
// src: XBOX_RETAIL_PDB 0x827ecd00 (was COMMUNITY)
const char* __thiscall Tile3D::Tile3D_GetTypeName()
{
    return "3DAN";
}

struct FUN_00a0c060_shell {
    int GetField0C();
};
// @fnv 0x00a0c060
int FUN_00a0c060_shell::GetField0C()
{
    return *(int*)((char*)this + 0xc);
}

extern const char BSCustomSplatterExtraData_ms_RTTI_arg1[];
struct FUN_00a0c080_shell {
    const char* GetArg1String();
};
// @fnv 0x00a0c080
const char* FUN_00a0c080_shell::GetArg1String()
{
    return BSCustomSplatterExtraData_ms_RTTI_arg1;
}

void __cdecl __Dummy_00b6fef0(void*, unsigned int);

struct Tile_Extra { // src: XBOX_RETAIL_PDB 0x827e6240 (old: FUN_00a0c090_Class)
    void Tile_Extra_Destructor();
    void* ScalarDeletingDestructor(unsigned int flags);
};

// Calls Tile_Extra_Destructor, then if bit 0 of flags is set calls __Dummy_00b6fef0 with this and 0x14, and returns this.
// @fnv 0x00a0c090
// src: XBOX_RETAIL_PDB 0x827e69b0
// pdb: Tile::Extra::`scalar deleting destructor' | Tile.obj | retail, vtable slot, high
void* Tile_Extra::ScalarDeletingDestructor(unsigned int flags)
{
    this->Tile_Extra_Destructor();
    if (flags & 1)
        __Dummy_00b6fef0(this, 0x14);
    return this;
}

struct FUN_00a0d260_Class {
    int m_iWordAt00;
    int m_iWordAt04;
    unsigned int Modulo(unsigned int param);
};

// @fnv 0x00a0d260
// pdb: Tile::MenuStringMap::~MenuStringMap | Tile.obj | debug, object-file run extension, low
unsigned int __thiscall FUN_00a0d260_Class::Modulo(unsigned int auiValue) {
    return auiValue % m_iWordAt04;
}

struct Tile_View26 { // src: XBOX_DEBUG_PDB 0x82fa98d0 (old: FUN_00a04100_shell)
    int unk[10];
    Tile* pTile;
    bool IsInGlowBranch();
};
// Walks the Tile chain via offset 0x28, checking GetFloat(0xfaa) against 110.0, and always returns false.
// @fnv 0x00a04100
// src: XBOX_DEBUG_PDB 0x82fa98d0
// pdb: Tile::IsInGlowBranch | Tile.obj | debug, object-file gap fill, medium
// pdb locals: pparent
bool Tile_View26::IsInGlowBranch()
{
    Tile* t = pTile;
    while (t) {
        if (t->GetFloat(0xfaa) == 110.0)
            t = *(Tile**)((char*)t + 0x28);
    }
    return false;
}

void _NiFreeAlias(void*);

struct NiTMapItem_ {
    char const* m_key;
    int m_uiFilterValue;
};

struct NiTStringTemplateMap_ {
    void* m_map;
    char pad[12];
    bool m_bCopy;
    void NiTStringTemplateMap_ClearValue(NiTMapItem_* pkItem);
};

// @fnv 0x00a0d4a0
// src: XBOX_RETAIL_PDB 0x82458b50
void NiTStringTemplateMap_::NiTStringTemplateMap_ClearValue(NiTMapItem_* pkItem)
{
    if (m_bCopy)
        _NiFreeAlias((void*)(pkItem->m_uiFilterValue));
}

struct FUN_00a011b0_cls {
    float __thiscall FUN_00a011b0(int value);
};

struct ListBox_View63 { // src: XBOX_RETAIL_PDB 0x82501b58 (old: FUN_0072ccd0_cls)
    int unk00;
    int unk04;
    int unk08;
    FUN_00a011b0_cls* m_0c;
    int GetRaceCount();
    int GetUnfilteredRaceCount();
};

int __cdecl Tile_AddUserTrait(const char* name, int len);

// Returns GetRaceCount() minus the value FUN_00a011b0 computes from the static _num_filtered setting via m_0c.
// @fnv 0x0072ccd0
// src: GUESS 0x0072ccd0 (confidence: medium)
int ListBox_View63::GetUnfilteredRaceCount()
{
    static int numFiltered = Tile_AddUserTrait("_num_filtered", -1);
    return GetRaceCount() - (unsigned int)m_0c->FUN_00a011b0(numFiltered);
}

namespace fnv_0075b020 {
struct FUN_00a011b0_cls {
    float __thiscall FUN_00a011b0(int value);
};

struct ListBox_View68 { // src: XBOX_RETAIL_PDB 0x8252a318 (old: FUN_0075b020_cls)
    int unk00;
    int unk04;
    int unk08;
    FUN_00a011b0_cls* m_0c;
    int GetRaceCount();
    int ListBox_TERMINAL_MENU_ITEM_NumUnfiltered();
};

int __cdecl Tile_AddUserTrait(const char* name, int len);

// Returns the result of GetRaceCount minus the value FUN_00a011b0 computes from the cached _num_filtered setting.
// @fnv 0x0075b020
// src: XBOX_PDB 0x0075b020
int ListBox_View68::ListBox_TERMINAL_MENU_ITEM_NumUnfiltered()
{
    static int numFiltered = Tile_AddUserTrait("_num_filtered", -1);
    return GetRaceCount() - (unsigned int)m_0c->FUN_00a011b0(numFiltered);
}
}  // namespace fnv_0075b020

namespace fnv_007a71b0 {
struct FUN_00a011b0_cls {
    float __thiscall FUN_00a011b0(int value);
};

struct ListBox_View89 { // src: XBOX_RETAIL_PDB 0x82562140 (old: FUN_007a71b0_cls)
    int unk00;
    int unk04;
    int unk08;
    FUN_00a011b0_cls* m_0c;
    int GetRaceCount();
    int GetUnfilteredRaceCount();
};

int __cdecl Tile_AddUserTrait(const char* name, int len);

// Returns the result of GetRaceCount minus the value FUN_00a011b0 computes from the cached "_num_filtered" setting.
// @fnv 0x007a71b0
// src: GUESS 0x007a71b0 (confidence: medium)
// pdb: ListBox<TESObjectREFR *>::NumUnfiltered | MapMenu.obj | retail, object-file run extension, low
int ListBox_View89::GetUnfilteredRaceCount()
{
    static int numFiltered = Tile_AddUserTrait("_num_filtered", -1);
    return GetRaceCount() - (unsigned int)m_0c->FUN_00a011b0(numFiltered);
}
}  // namespace fnv_007a71b0

struct RecurseItem;
struct RecurseNode;

extern const double DAT_01012060;

float __cdecl Tile_GetTileThickness(RecurseItem* self);

struct RecurseItem {
    void* unk00;
    RecurseNode* m_pkChildren;
    float FUN_00a011b0(int ordinal);
};

struct RecurseNode {
    RecurseNode* m_pkNext;
    void* unk04;
    RecurseItem* m_pInventoryEntryData;
};

// @fnv 0x00a01540
// src: XBOX_DEBUG_PDB 0x82fa6318
float __cdecl Tile_GetTileThickness(RecurseItem* self)
{
    float result2 = self->FUN_00a011b0(0xfad);
    RecurseItem* child_ = 0;
    RecurseNode* pos5 = self->m_pkChildren;
    RecurseNode* cur = pos5;
    while (cur != 0) {
        RecurseItem* const& element3 = cur->m_pInventoryEntryData;
        cur = cur->m_pkNext;
        child_ = element3;
        if (self->FUN_00a011b0(0xfa8) != DAT_01012060) {
            float childF = self->FUN_00a011b0(0xfad) + Tile_GetTileThickness(child_);
            result2 = result2 > childF ? result2 : childF;
        } else {
            float childF = Tile_GetTileThickness(child_);
            result2 = result2 > childF ? result2 : childF;
        }
    }
    return result2;
}

struct FNVSearchItem {
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int m_iKey10;
    void* m_pOwner14;
    int m_iValue18;
};

struct FNVSearchNode {
    FNVSearchItem* m_pInventoryEntryData;
    FNVSearchNode* m_pNext;
};

extern FNVSearchNode g_fnvSearchHead;

class FNVSearchOwner {
public:
    int FindValueByKey(int aiTrait);
};

// Walks the global search list and returns m_iValue18 of the first item whose m_iKey10 equals key and whose m_pOwner14 is this, else 0.
// @fnv 0x00a08070
// pdb: Tile::GetFadeType | Tile.obj | debug, call graph, high
// pdb params: aiTrait
// pdb locals: pfade
int FNVSearchOwner::FindValueByKey(int aiTrait) {
    for (FNVSearchNode* node = &g_fnvSearchHead; node != 0 && node->m_pInventoryEntryData != 0; node = node->m_pNext) {
        if (node->m_pInventoryEntryData->m_iKey10 == aiTrait && node->m_pInventoryEntryData->m_pOwner14 == (void*)this) {
            return node->m_pInventoryEntryData->m_iValue18;
        }
    }
    return 0;
}

struct TileNode; struct TileNodeList { TileNodeList* next; TileNode* parent; TileNode* child; };
struct TileNode { void* virtualTable; TileNodeList* children; float __thiscall FUN_00a011b0(int trait); };
// Recursively searches root and its child nodes for the first TileNode whose trait 0xFAA equals target, returning it or null.
// @fnv 0x00a08fb0
// src: XBOX_DEBUG_PDB 0x82fadf98
// pdb: Tile::SearchForTileByID | Tile.obj | debug, object-file gap fill, medium
// pdb params: apTarget, aiID
// pdb locals: xelem, pitem
TileNode* __cdecl Tile_SearchForTileByID(TileNode* root, int target) {
    TileNodeList* cursor;
    {
        TileNode* found;
        {
            if (root && root->FUN_00a011b0(0xFAA) == target) return root;
            TileNodeList* head = root->children;
            cursor = head;
            while (cursor) {
                TileNode** ppLink = &cursor->child;
                cursor = cursor->next;
                found = Tile_SearchForTileByID(*ppLink, target);
                if (found) return found;
            }
        }
    }
    return 0;
}

// Look up the handler list registered for a key and notify every handler in it.

struct Tile_Value_View { // src: XBOX_RETAIL_PDB 0x8220c6f0 (old: A0A220Handler)
    void Notify(int iArg);
};

struct A0A220Node {
    Tile_Value_View* m_pkItem;
    A0A220Node* m_pkNext;
};

struct A0A220HandlerMap {
    bool GetAt(unsigned int uiKey, A0A220Node*& rpkHead);
};

extern A0A220HandlerMap g_kA0A220Handlers;

// Looks up the handler list for uiKey and calls Notify(0) on each handler in the chain.
// @fnv 0x00a0a220
// src: XBOX_DEBUG_PDB 0x82faf2c0
// pdb: Tile::ValueChangeEvent | Tile.obj | debug, object-file gap fill, medium
// pdb params: apChangedVal
// pdb locals: pcurrReactionListA
void __cdecl Tile_ValueChangeEvent(unsigned int uiKey)
{
    A0A220Node* pkIter = 0;
    Tile_Value_View* pkItem;  // declared but never used in this build
    unsigned int ItemUpdateArray;      // declared but never used in this build
    if (g_kA0A220Handlers.GetAt(uiKey, pkIter)) {
        while (pkIter) {
            pkIter->m_pkItem->Notify(0);
            pkIter = pkIter->m_pkNext;
        }
    }
}

class InventoryMenuSetting {
public:
    const char* Setting_String_2();
};
struct SystemLocaleState : InventoryMenuSetting {};
extern SystemLocaleState gSystemLocaleState;
class GlobalObject_0040c150 : public InventoryMenuSetting {};
extern GlobalObject_0040c150 sInventoryItems; // src: XBOX_RETAIL_PDB 0x8301a9f4 (old: g_011d4378)
extern InventoryMenuSetting sInventoryWeapons; // src: XBOX_RETAIL_PDB 0x8301aa18 (old: DAT_011d29b8)
extern InventoryMenuSetting sInventoryApparel; // src: XBOX_RETAIL_PDB 0x8301aa24 (old: DAT_011d4d50)
extern InventoryMenuSetting sInventoryAid; // src: XBOX_RETAIL_PDB 0x8301aa3c (old: DAT_011d40b4)
extern InventoryMenuSetting sInventoryMisc; // src: XBOX_RETAIL_PDB 0x8301aa54 (old: DAT_011d2acc)
extern GlobalObject_0040c150 sInventoryAmmo; // src: XBOX_RETAIL_PDB 0x8301a9c4 (old: g_011d4918)
int __cdecl BSstrcmp(const char*, const char*);
namespace tile_crt { int __cdecl strcpy_s(char*, unsigned int, const char*); }
void __cdecl BSstrupr(char*, int);
struct TESObjectREFR_View81 { char* TESObjectREFR_GetFullName(); };
// 0x007301f0 is bound as BarterMenu::UpdateTileText by bartermenu.cpp; +0x34/+0x9c/+0xa0 are barter category fields, not base Menu fields.
struct BarterCategoryLabelView {
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    int unk20;
    int unk24;
    int unk28;
    int unk2c;
    int unk30;
    P09TileS* primaryTile;
    int unk38;
    int unk3c;
    int unk40;
    int unk44;
    int unk48;
    int unk4c;
    int unk50;
    int unk54;
    int unk58;
    int unk5c;
    int unk60;
    int unk64;
    int unk68;
    int unk6c;
    int unk70;
    int unk74;
    int unk78;
    int unk7c;
    TESObjectREFR_View81* selectedObject;
    int unk84;
    int unk88;
    int unk8c;
    int unk90;
    int unk94;
    int unk98;
    int primaryCategory;
    int secondaryCategory;
    void BarterMenu_SetFilterModeTitle(P09TileS* apTitleTile);
};

// @fnv 0x007301f0
// src: XBOX_DEBUG_PDB 0x007301f0
// pdb: BarterMenu::SetFilterModeTitle | BarterMenu.obj | debug, call graph, high
// pdb params: apTitleTile
// pdb locals: bFIGS, emode, strtemp
void BarterCategoryLabelView::BarterMenu_SetFilterModeTitle(P09TileS* apTitleTile)
{
    char text[260];
    int selection = apTitleTile == primaryTile ? primaryCategory : secondaryCategory;
    bool isLocalized = BSstrcmp(gSystemLocaleState.Setting_String_2(), "ENGLISH") != 0;
    switch (selection) {
    case 0:
        if (apTitleTile == primaryTile) {
            tile_crt::strcpy_s(text, 260, sInventoryItems.Setting_String_2());
            if (!isLocalized)
                BSstrupr(text, 260);
        } else {
            tile_crt::strcpy_s(text, 260, selectedObject->TESObjectREFR_GetFullName());
        }
        break;
    case 1:
        tile_crt::strcpy_s(text, 260, sInventoryWeapons.Setting_String_2());
        if (!isLocalized)
            BSstrupr(text, 260);
        break;
    case 2:
        tile_crt::strcpy_s(text, 260, sInventoryApparel.Setting_String_2());
        if (!isLocalized)
            BSstrupr(text, 260);
        break;
    case 3:
        tile_crt::strcpy_s(text, 260, sInventoryAid.Setting_String_2());
        if (!isLocalized)
            BSstrupr(text, 260);
        break;
    case 4:
        tile_crt::strcpy_s(text, 260, sInventoryMisc.Setting_String_2());
        if (!isLocalized)
            BSstrupr(text, 260);
        break;
    case 5:
        tile_crt::strcpy_s(text, 260, sInventoryAmmo.Setting_String_2());
        if (!isLocalized)
            BSstrupr(text, 260);
        break;
    }
    apTitleTile->Set(0xfc4, text, true);
}

namespace TraitRegistration {
void Tile_AddToTable(const char*,int);bool Interface_IsWideScreen();extern unsigned char DAT_011d8a84,DAT_011d8c50;
extern char DAT_010345e4;
extern char DAT_0103a454;
extern char DAT_0103c034;
extern char DAT_0103c83c;
extern char DAT_01044c0c;
extern char DAT_0106ec74;
extern char DAT_0106ec7c;
extern char DAT_0106f488;
extern char DAT_0106f490;
extern char DAT_0106fc9c;
extern char DAT_01076f20;
extern char DAT_01076f38;
extern char DAT_01077c6c;
extern char DAT_01077c78;
extern char DAT_01078bc0;
extern char DAT_01086f50;
extern char DAT_0108dff8;
extern char DAT_01093f84;
extern char DAT_01093f8c;
extern char DAT_01093f98;
extern char DAT_01093fa0;
extern char DAT_01093fa8;
extern char DAT_01093fac;
extern char DAT_01093fb0;
extern char DAT_01093fc4;
extern char DAT_01093fcc;
extern char DAT_01093fd4;
extern char DAT_01093fdc;
extern char DAT_01093fe4;
extern char DAT_01093fe8;
extern char DAT_01093ff4;
extern char DAT_01094004;
extern char DAT_01094010;
extern char DAT_0109401c;
extern char DAT_01094028;
extern char DAT_01094034;
extern char DAT_01094040;
extern char DAT_0109404c;
extern char DAT_01094058;
extern char DAT_01094064;
extern char DAT_01094070;
extern char DAT_0109407c;
extern char DAT_01094088;
extern char DAT_01094090;
extern char DAT_0109409c;
extern char DAT_010940a8;
extern char DAT_010940b0;
extern char DAT_010940b8;
extern char DAT_010940c0;
extern char DAT_010940c8;
extern char DAT_010940d0;
extern char DAT_010940d8;
extern char DAT_010940e0;
extern char DAT_010940e8;
extern char DAT_010940f0;
extern char DAT_010940f8;
extern char DAT_01094100;
extern char DAT_01094108;
extern char DAT_01094110;
extern char DAT_01094118;
extern char DAT_01094120;
extern char DAT_01094128;
extern char DAT_01094130;
extern char DAT_01094138;
extern char DAT_01094144;
extern char DAT_01094150;
extern char DAT_01094158;
extern char DAT_01094168;
extern char DAT_01094178;
extern char DAT_01094184;
extern char DAT_01094190;
extern char DAT_0109419c;
extern char DAT_010941b0;
extern char DAT_010941c0;
extern char DAT_010941c4;
extern char DAT_010941cc;
extern char DAT_010941d8;
extern char DAT_010941e4;
extern char DAT_010941f0;
extern char DAT_010941f8;
extern char DAT_01094204;
extern char DAT_0109420c;
extern char DAT_01094218;
extern char DAT_01094220;
extern char DAT_01094228;
extern char DAT_0109422c;
extern char DAT_01094234;
extern char DAT_0109423c;
extern char DAT_01094244;
extern char DAT_01094250;
extern char DAT_0109425c;
extern char DAT_01094268;
extern char DAT_01094274;
extern char DAT_0109427c;
extern char DAT_01094284;
extern char DAT_01094290;
extern char DAT_0109429c;
extern char DAT_010942a8;
extern char DAT_010942b4;
extern char DAT_010942c0;
extern char DAT_010942cc;
extern char DAT_010942d8;
extern char DAT_010942e4;
extern char DAT_010942ec;
extern char DAT_010942f4;
extern char DAT_010942fc;
extern char DAT_01094308;
extern char DAT_01094314;
extern char DAT_01094320;
extern char DAT_01094330;
extern char DAT_0109433c;
extern char DAT_01094344;
extern char DAT_0109434c;
extern char DAT_01094358;
extern char DAT_01094364;
extern char DAT_01094370;
extern char DAT_01094378;
extern char DAT_01094384;
extern char DAT_0109438c;
extern char DAT_01094394;
extern char DAT_01094398;
extern char DAT_010943a0;
extern char DAT_010943a4;
extern char DAT_010943ac;
extern char DAT_010943b0;
extern char DAT_010943bc;
extern char DAT_010943c4;
extern char DAT_010943c8;
extern char DAT_010943cc;
extern char DAT_010943d4;
extern char DAT_010943d8;
extern char DAT_010943dc;
extern char DAT_010943e0;
extern char DAT_010943e4;
extern char DAT_010943e8;
extern char DAT_010943ec;
extern char DAT_010943f0;
extern char DAT_010943f8;
extern char DAT_010943fc;
extern char DAT_01094400;
extern char DAT_01094408;
extern char DAT_01094410;
extern char DAT_01094414;
extern char DAT_01094418;
extern char DAT_0109441c;
extern char DAT_01094428;
extern char DAT_01094438;
extern char DAT_01094448;
extern char DAT_01094458;
extern char DAT_01094468;
extern char DAT_0109447c;
extern char DAT_01094490;
extern char DAT_010944a4;
extern char DAT_010944bc;
extern char DAT_010944d0;
extern char DAT_010944dc;
extern char DAT_010944ec;
extern char DAT_010944fc;
extern char DAT_0109450c;
extern char DAT_0109451c;
extern char DAT_0109452c;
extern char DAT_01094544;
extern char DAT_01094554;
extern char DAT_01094564;
extern char DAT_01094574;
extern char DAT_01094580;
extern char DAT_0109458c;
extern char DAT_0109459c;
extern char DAT_010945ac;
extern char DAT_010945bc;
extern char DAT_010945c8;
extern char DAT_010945d8;
extern char DAT_010945e8;
extern char DAT_010945f8;
extern char DAT_01094604;
extern char DAT_01094614;
extern char DAT_01094624;
extern char DAT_01094634;
extern char DAT_01094644;
extern char DAT_01094654;
extern char DAT_01094664;
extern char DAT_01094674;
extern char DAT_01094684;
extern char DAT_01094690;
extern char DAT_0109469c;
extern char DAT_010946a4;
extern char DAT_010946ac;
extern char DAT_010946b8;
extern char DAT_010946c0;
extern char DAT_010946c8;
extern char DAT_010946cc;
extern char DAT_010946d0;
extern char DAT_010946d8;
extern char DAT_010946e0;
extern char DAT_010946ec;
extern char DAT_010946f8;
extern char DAT_01094704;
extern char DAT_01094710;
extern char DAT_0109471c;
extern char DAT_01094728;
extern char DAT_01094734;
extern char DAT_01094740;
extern char DAT_0109474c;
extern char DAT_01094758;
extern char DAT_0109476c;
extern char DAT_01094778;
extern char DAT_01094788;
extern char DAT_01094798;
extern char DAT_010947a8;
extern char DAT_010947b8;
extern char DAT_010947c8;
extern char DAT_010947d8;
extern char DAT_010947e4;
extern char DAT_010947f0;
extern char DAT_01094800;
extern char DAT_01094814;
extern char DAT_01094824;
extern char DAT_01094834;
extern char DAT_0109483c;
extern char DAT_01094844;
extern char DAT_0109484c;
extern char DAT_01094854;
extern char DAT_01094860;
extern char DAT_01094868;
// @fnv 0x009ff970
// src: COMMUNITY 0x009ff970
// pdb: Tile::LoadTextTable | Tile.obj | retail, upstream name already matches, high
void Tile_LoadTextTable(){
Tile_AddToTable(&DAT_01094868, -1);
Tile_AddToTable(&DAT_0106ec74, 0);
Tile_AddToTable(&DAT_0106ec7c, 1);
Tile_AddToTable(&DAT_01094860, 1);
Tile_AddToTable(&DAT_01094854, 2);
Tile_AddToTable(&DAT_0109484c, 4);
Tile_AddToTable(&DAT_01094844, 5);
Tile_AddToTable(&DAT_0109483c, 6);
Tile_AddToTable(&DAT_01094834, -1);
Tile_AddToTable(&DAT_01094824, 101);
Tile_AddToTable(&DAT_01094814, 102);
Tile_AddToTable(&DAT_01094800, 6008);
Tile_AddToTable(&DAT_010947f0, 103);
Tile_AddToTable(&DAT_0106f490, (unsigned char)((DAT_011d8a84 && bool(DAT_011d8c50 ? 0 : 1)) ? 1 : 0));
Tile_AddToTable(&DAT_010947e4, 0);
Tile_AddToTable(&DAT_0106f488, (unsigned char)((DAT_011d8a84 && bool(DAT_011d8c50 ? 0 : 1)) ? 1 : 0));
Tile_AddToTable(&DAT_010947d8, 1);
Tile_AddToTable(&DAT_010947c8, Interface_IsWideScreen());
Tile_AddToTable(&DAT_010947b8, 110);
Tile_AddToTable(&DAT_010947a8, 111);
Tile_AddToTable(&DAT_01094798, 112);
Tile_AddToTable(&DAT_01094788, -1);
Tile_AddToTable(&DAT_01094778, 0);
Tile_AddToTable(&DAT_0109476c, -1);
Tile_AddToTable(&DAT_01094758, 9);
Tile_AddToTable(&DAT_0109474c, 9);
Tile_AddToTable(&DAT_01094740, 10);
Tile_AddToTable(&DAT_01094734, 11);
Tile_AddToTable(&DAT_01094728, 12);
Tile_AddToTable(&DAT_0109471c, 13);
Tile_AddToTable(&DAT_01094710, 14);
Tile_AddToTable(&DAT_01094704, 15);
Tile_AddToTable(&DAT_010946f8, 16);
Tile_AddToTable(&DAT_01077c78, 17);
Tile_AddToTable(&DAT_01077c6c, 18);
Tile_AddToTable(&DAT_010946ec, 17);
Tile_AddToTable(&DAT_010946e0, 18);
Tile_AddToTable(&DAT_010946d8, 902);
Tile_AddToTable(&DAT_010946d0, 905);
Tile_AddToTable(&DAT_010946cc, 904);
Tile_AddToTable(&DAT_010946c8, 904);
Tile_AddToTable(&DAT_010946c0, 901);
Tile_AddToTable(&DAT_010946b8, 906);
Tile_AddToTable(&DAT_010946ac, 999);
Tile_AddToTable(&DAT_0103c83c, 903);
Tile_AddToTable(&DAT_010946a4, 907);
Tile_AddToTable(&DAT_0109469c, 908);
Tile_AddToTable(&DAT_01094690, 1017);
Tile_AddToTable(&DAT_01094684, 1026);
Tile_AddToTable(&DAT_01094674, 1048);
Tile_AddToTable(&DAT_01094664, 1008);
Tile_AddToTable(&DAT_01094654, 1009);
Tile_AddToTable(&DAT_01094644, 1020);
Tile_AddToTable(&DAT_01094634, 1004);
Tile_AddToTable(&DAT_01094624, 1002);
Tile_AddToTable(&DAT_01094614, 1007);
Tile_AddToTable(&DAT_01094604, 1014);
Tile_AddToTable(&DAT_010945f8, 1023);
Tile_AddToTable(&DAT_010945e8, 1001);
Tile_AddToTable(&DAT_010945d8, 1059);
Tile_AddToTable(&DAT_010945c8, 1051);
Tile_AddToTable(&DAT_010945bc, 1013);
Tile_AddToTable(&DAT_010945ac, 1016);
Tile_AddToTable(&DAT_0109459c, 1036);
Tile_AddToTable(&DAT_0109458c, 1012);
Tile_AddToTable(&DAT_01094580, 1003);
Tile_AddToTable(&DAT_01094574, 1018);
Tile_AddToTable(&DAT_01094564, 1027);
Tile_AddToTable(&DAT_01094554, 1035);
Tile_AddToTable(&DAT_01094544, 1061);
Tile_AddToTable(&DAT_0109452c, 1058);
Tile_AddToTable(&DAT_0109451c, 1047);
Tile_AddToTable(&DAT_0109450c, 1053);
Tile_AddToTable(&DAT_010944fc, 1054);
Tile_AddToTable(&DAT_010944ec, 1055);
Tile_AddToTable(&DAT_010944dc, 1057);
Tile_AddToTable(&DAT_010944d0, 1056);
Tile_AddToTable(&DAT_010944bc, 1060);
Tile_AddToTable(&DAT_010944a4, 1075);
Tile_AddToTable(&DAT_01094490, 1074);
Tile_AddToTable(&DAT_0109447c, 1076);
Tile_AddToTable(&DAT_01094468, 1080);
Tile_AddToTable(&DAT_01094458, 1081);
Tile_AddToTable(&DAT_01094448, 1082);
Tile_AddToTable(&DAT_01094438, 1077);
Tile_AddToTable(&DAT_01094428, 1083);
Tile_AddToTable(&DAT_0109441c, 1084);
Tile_AddToTable(&DAT_01094418, 2010);
Tile_AddToTable(&DAT_01094414, 2001);
Tile_AddToTable(&DAT_01094410, 2018);
Tile_AddToTable(&DAT_01094408, 2009);
Tile_AddToTable(&DAT_01094400, 2000);
Tile_AddToTable(&DAT_010943fc, 2004);
Tile_AddToTable(&DAT_010943f8, 2014);
Tile_AddToTable(&DAT_010943f0, 2008);
Tile_AddToTable(&DAT_010943ec, 2012);
Tile_AddToTable(&DAT_010943e8, 2013);
Tile_AddToTable(&DAT_01076f38, 2016);
Tile_AddToTable(&DAT_010943e4, 2017);
Tile_AddToTable(&DAT_010943e0, 2006);
Tile_AddToTable(&DAT_010943dc, 2005);
Tile_AddToTable(&DAT_010943d8, 2007);
Tile_AddToTable(&DAT_010943d4, 2003);
Tile_AddToTable(&DAT_010943cc, 2003);
Tile_AddToTable(&DAT_010943c8, 2015);
Tile_AddToTable(&DAT_010943c4, 2020);
Tile_AddToTable(&DAT_010943bc, 2021);
Tile_AddToTable(&DAT_010943b0, 2022);
Tile_AddToTable(&DAT_010943ac, 2019);
Tile_AddToTable(&DAT_01044c0c, 2023);
Tile_AddToTable(&DAT_010943a4, 2011);
Tile_AddToTable(&DAT_010943a0, 2002);
Tile_AddToTable(&DAT_01094398, 3002);
Tile_AddToTable(&DAT_01094394, 3003);
Tile_AddToTable(&DAT_0109438c, 3004);
Tile_AddToTable(&DAT_01094384, 3001);
Tile_AddToTable(&DAT_0103a454, 4009);
Tile_AddToTable(&DAT_01094378, 4050);
Tile_AddToTable(&DAT_01094370, 4020);
Tile_AddToTable(&DAT_01094364, 4085);
Tile_AddToTable(&DAT_01094358, 4022);
Tile_AddToTable(&DAT_0109434c, 4022);
Tile_AddToTable(&DAT_01094344, 4004);
Tile_AddToTable(&DAT_0109433c, 4039);
Tile_AddToTable(&DAT_01094330, 4043);
Tile_AddToTable(&DAT_01094320, 4072);
Tile_AddToTable(&DAT_01094314, 4011);
Tile_AddToTable(&DAT_01094308, 4032);
Tile_AddToTable(&DAT_010942fc, 4031);
Tile_AddToTable(&DAT_010942f4, 4032);
Tile_AddToTable(&DAT_010942ec, 4031);
Tile_AddToTable(&DAT_010942e4, 4014);
Tile_AddToTable(&DAT_010942d8, 4006);
Tile_AddToTable(&DAT_0103c034, 4013);
Tile_AddToTable(&DAT_010942cc, 4073);
Tile_AddToTable(&DAT_010942c0, 4078);
Tile_AddToTable(&DAT_010942b4, 4079);
Tile_AddToTable(&DAT_010942a8, 4074);
Tile_AddToTable(&DAT_0109429c, 4075);
Tile_AddToTable(&DAT_01094290, 4076);
Tile_AddToTable(&DAT_01094284, 4077);
Tile_AddToTable(&DAT_0109427c, 4080);
Tile_AddToTable(&DAT_01094274, 4081);
Tile_AddToTable(&DAT_01094268, 4034);
Tile_AddToTable(&DAT_0109425c, 4046);
Tile_AddToTable(&DAT_01094250, 4044);
Tile_AddToTable(&DAT_01094244, 4045);
Tile_AddToTable(&DAT_0109423c, 4025);
Tile_AddToTable(&DAT_01094234, 4019);
Tile_AddToTable(&DAT_0109422c, 4016);
Tile_AddToTable(&DAT_01094228, 4010);
Tile_AddToTable(&DAT_01094220, 4030);
Tile_AddToTable(&DAT_01094218, 4023);
Tile_AddToTable(&DAT_0109420c, 4052);
Tile_AddToTable(&DAT_01094204, 4087);
Tile_AddToTable(&DAT_010941f8, 4012);
Tile_AddToTable(&DAT_010941f0, 4008);
Tile_AddToTable(&DAT_010941e4, 4033);
Tile_AddToTable(&DAT_010941d8, 4035);
Tile_AddToTable(&DAT_010941cc, 4053);
Tile_AddToTable(&DAT_010941c4, 4029);
Tile_AddToTable(&DAT_010941c0, 4018);
Tile_AddToTable(&DAT_010941b0, 4047);
Tile_AddToTable(&DAT_0109419c, 4048);
Tile_AddToTable(&DAT_01094190, 4090);
Tile_AddToTable(&DAT_01094184, 4091);
Tile_AddToTable(&DAT_01094178, 4092);
Tile_AddToTable(&DAT_01094168, 4037);
Tile_AddToTable(&DAT_01094158, 4007);
Tile_AddToTable(&DAT_01094150, 4036);
Tile_AddToTable(&DAT_01094144, 4084);
Tile_AddToTable(&DAT_0108dff8, 4015);
Tile_AddToTable(&DAT_01094138, 4089);
Tile_AddToTable(&DAT_01094130, 4021);
Tile_AddToTable(&DAT_01094128, 4100);
Tile_AddToTable(&DAT_01094120, 4101);
Tile_AddToTable(&DAT_01094118, 4102);
Tile_AddToTable(&DAT_01094110, 4103);
Tile_AddToTable(&DAT_01094108, 4104);
Tile_AddToTable(&DAT_01094100, 4105);
Tile_AddToTable(&DAT_010940f8, 4106);
Tile_AddToTable(&DAT_010940f0, 4107);
Tile_AddToTable(&DAT_010940e8, 4108);
Tile_AddToTable(&DAT_010940e0, 4109);
Tile_AddToTable(&DAT_010940d8, 4110);
Tile_AddToTable(&DAT_010940d0, 4111);
Tile_AddToTable(&DAT_010940c8, 4112);
Tile_AddToTable(&DAT_010940c0, 4113);
Tile_AddToTable(&DAT_010940b8, 4114);
Tile_AddToTable(&DAT_010940b0, 4115);
Tile_AddToTable(&DAT_010940a8, 4116);
Tile_AddToTable(&DAT_0106fc9c, 4003);
Tile_AddToTable(&DAT_0109409c, 4082);
Tile_AddToTable(&DAT_01094090, 4083);
Tile_AddToTable(&DAT_01094088, 4017);
Tile_AddToTable(&DAT_0109407c, 4027);
Tile_AddToTable(&DAT_01094070, 4028);
Tile_AddToTable(&DAT_01094064, 4026);
Tile_AddToTable(&DAT_01094058, 4061);
Tile_AddToTable(&DAT_0109404c, 4062);
Tile_AddToTable(&DAT_01094040, 4063);
Tile_AddToTable(&DAT_01094034, 4064);
Tile_AddToTable(&DAT_01094028, 4065);
Tile_AddToTable(&DAT_0109401c, 4066);
Tile_AddToTable(&DAT_01094010, 4067);
Tile_AddToTable(&DAT_01094004, 4068);
Tile_AddToTable(&DAT_01093ff4, 4071);
Tile_AddToTable(&DAT_01093fe8, 4054);
Tile_AddToTable(&DAT_01093fe4, 4055);
Tile_AddToTable(&DAT_01093fdc, 4056);
Tile_AddToTable(&DAT_01093fd4, 4057);
Tile_AddToTable(&DAT_01093fcc, 4058);
Tile_AddToTable(&DAT_010345e4, 4001);
Tile_AddToTable(&DAT_01076f20, 4002);
Tile_AddToTable(&DAT_01093fc4, 4024);
Tile_AddToTable(&DAT_01093fb0, 4088);
Tile_AddToTable(&DAT_01086f50, 5005);
Tile_AddToTable(&DAT_01093fac, 5002);
Tile_AddToTable(&DAT_01093fa8, 5008);
Tile_AddToTable(&DAT_01093fa0, 5001);
Tile_AddToTable(&DAT_01078bc0, 5006);
Tile_AddToTable(&DAT_01093f98, 5004);
Tile_AddToTable(&DAT_01093f8c, 5009);
Tile_AddToTable(&DAT_01093f84, 5007);
}
}

struct MenuDepthController;
struct UpdateTreeNode;
struct UpdateNode { UpdateNode* next; UpdateNode* prev; UpdateTreeNode* data; };
struct MenuDepthController {
 virtual void m0(); virtual void SetDepth(int, UpdateTreeNode*);
 int unk04, unk08, unk0c, unk10, unk14;
 int depth;
};
struct UpdateTreeNode {
 virtual void v0(); virtual void v1(); virtual void v2(); virtual int GetType();
 UpdateNode* children;
 int unk08, unk0c, unk10, unk14, unk18, unk1c, unk20, unk24;
 UpdateTreeNode* parent;
 __forceinline UpdateTreeNode* GetParent() { return parent; }
 __forceinline UpdateNode* GetChildren() { return children; }
 float FUN_00a011b0(int);
 const char* Tile_GetString(int);
 MenuDepthController* Tile_GetMenu();
 UpdateTreeNode* Tile_GetMenuTile();
 void Tile_SetChangeFlag(int);
 void Tile_Set(int,float,bool);
 UpdateTreeNode* Tile_FinalPostParse(int, float, int);
};
// @fnv 0x00a037e0
// src: XBOX_PDB 0x00a037e0
// pdb: Tile::FinalPostParse | Tile.obj | retail, upstream name already matches, high
// pdb params: aiTrait, afValue, axString
// pdb locals: pparent, fthickness, pmenu, ptile, xelem
UpdateTreeNode* UpdateTreeNode::Tile_FinalPostParse(int aiTrait, float afValue, int axString)
{
 UpdateTreeNode* aBound; MenuDepthController* aCurrent; float aLast; UpdateTreeNode* aReadObject;
 UpdateNode* aBipedNode; MenuDepthController* aOther; UpdateTreeNode* aContext; UpdateTreeNode* aList1; UpdateTreeNode* aPrevious; int aMargin; UpdateNode* aOuter2; UpdateTreeNode** aLocation;
 if (aiTrait == 0xfa1 || aiTrait == 0xfa2 || aiTrait == 0xfad) {
  if (aiTrait == 0xfad) {
   aLast = afValue;
   aReadObject = this;
   while ((aContext = aReadObject->parent) && (aList1 = aReadObject->parent, aPrevious = aList1->parent)) {
    if (aReadObject->FUN_00a011b0(0xfa8) != 0.0) aLast += aReadObject->FUN_00a011b0(0xfad);
    aReadObject = aReadObject->parent;
   }
   aCurrent = Tile_GetMenu();
   aBound = Tile_GetMenuTile();
   if (aCurrent && aBound && aBound != this && aCurrent && aLast > (aMargin = aCurrent->depth)) aCurrent->depth = (int)aLast;
  }
  if (FUN_00a011b0(0xfa6) != 0.0) Tile_SetChangeFlag(0x80);
  Tile_SetChangeFlag(1); return this;
 }
 if (GetType() == 0x387 && (aiTrait == 0xfba || aiTrait == 0xfbb || aiTrait == 0xfbc || aiTrait == 0xff7 || aiTrait == 0xfbd || aiTrait == 0xfbe || aiTrait == 0xfb9 || aiTrait == 0xfb7)) {
  Tile_SetChangeFlag(2); return this;
 }
 if ((aiTrait == 0xfb1 || aiTrait == 0xfb0 || aiTrait == 0xfc0 || aiTrait == 0xfbf) && GetType() == 0x386) {
  if (FUN_00a011b0(0xfa6) != 0.0) Tile_SetChangeFlag(0x80);
  Tile_SetChangeFlag(0x10); return this;
 }
 if (aiTrait == 0xfa6 && (GetType() == 0x386 || GetType() == 0x385)) { Tile_SetChangeFlag(0x80); return this; }
 if (aiTrait == 0xfae && (GetType() == 0x386 || GetType() == 0x387)) {
  Tile_SetChangeFlag(0x100);
  aOuter2 = children;
  aBipedNode = aOuter2;
  while (aBipedNode) {
   aLocation = &aBipedNode->data;
   aBipedNode = aBipedNode->next;
   (*aLocation)->Tile_Set(0xfae,FUN_00a011b0(0xfae),true);
  }
  return this;
 }
 if (aiTrait == 0xfa3) { Tile_SetChangeFlag(4); return this; }
 if (aiTrait == 0xfa9 || aiTrait == 0xfb2 || aiTrait == 0xfb3 || aiTrait == 0xfb4 || aiTrait == 0xff4 || aiTrait == 0xff5) {
  if (GetType() == 0x386 || GetType() == 0x387) Tile_SetChangeFlag(8);
  return this;
 }
 if (aiTrait == 0xfcc && GetType() == 0x386 && Tile_GetString(0xfcc)) { Tile_SetChangeFlag(0x20); return this; }
 if (aiTrait == 0xfcc && GetType() == 0x388 && Tile_GetString(0xfcc)) { Tile_SetChangeFlag(0x40); return this; }
 if (aiTrait == 0xfa8) { Tile_SetChangeFlag(0x200); return this; }
 if (aiTrait == 0xfaa) {
  aOther = Tile_GetMenu();
  if (aOther) aOther->SetDepth((int)afValue,this);
 }
 if (aiTrait == 0xffa || aiTrait == 0xffb || aiTrait == 0xffc) { Tile_SetChangeFlag(1); return this; }
 return 0;
}

namespace fnv_00a0a300 {
int __cdecl FUN_00ec6da0(const char*, const char*);
unsigned int __cdecl strlen(const char*);
int __cdecl strcpy_s(char*, unsigned int, const char*);

struct TileValueStr {
    int m_iValueId;
    Tile* pTile;
    float fValue;
    char* pString;
    void RefreshA();
    void RefreshB(bool);
    void SetString(const char* apString, bool abUpdate);
};

// @fnv 0x00a0a300
// pdb: Tile::Value::SetString | Tile.obj | retail, upstream name already matches, high, not renamed: the link is the existing name itself, so its spelling stays; only the method name matches, on a class other than the PDB class, so its parameter names are not applied
// pdb params (unverified): apString, abClearActions
// pdb locals (unverified): bforceUpdate, uiLen
void TileValueStr::SetString(const char* apString, bool abUpdate)
{
    const char* pCur;
    char* pOld;
    unsigned int uiLen6;
    char* pNew3;
    char* pDest4;
    bool kBChanged = (!pString && apString) || (pString && !apString) ||
                    (pString && apString && (pCur = pString, FUN_00ec6da0(pCur, apString)));
    if (pString) {
        pOld = pString;
        g_memoryManager.Deallocate(pOld);
        pString = 0;
    }
    if (apString) {
        uiLen6 = strlen(apString);
        pNew3 = (char*)g_memoryManager.Allocate(uiLen6 + 1);
        pString = pNew3;
        pDest4 = pString;
        strcpy_s(pDest4, uiLen6 + 1, apString);
    }
    fValue = 0.0f;
    if (abUpdate)
        RefreshA();
    RefreshB(kBChanged);
}
}  // namespace fnv_00a0a300

extern "C" int __cdecl tolower(int c);

struct Tile_MenuStringMap_View { // src: XBOX_DEBUG_PDB 0x82fb4a60 (confidence: medium) (old: FUN_00a0d1b0_cls)
    int unk00;
    unsigned int m_04;

    unsigned int HashKey(const char* key);
};

// Computes a rolling hash of the lowercased characters of key and returns it modulo m_04.
// @fnv 0x00a0d1b0
// pdb: Tile::MenuStringMap::KeyToHashIndex | Tile.obj | debug, vtable slot, medium
// pdb params: apKey
// pdb locals: iretVal
unsigned int Tile_MenuStringMap_View::HashKey(const char* key) {
    unsigned int hash = 0;
    while (*key) {
        char c;
        hash = (hash << 5) + hash + (c = tolower(*key++));
    }
    return hash % m_04;
}

#include "fnv_asm_helpers.h"   // project x87 helpers (fnv_SinCos, fnv_FloatToInt), kept last so earlier code is unchanged

int __cdecl GetTrait(const char*, int);
extern int DAT_011d8e64;
extern int DAT_011d8e68;
struct ListOwner { int Mode(); };
struct ListBox_View133 { char pad0[0xc]; Tile* pTile; int NumUnfiltered(); };
// @fnv 0x00726920
// src: XBOX_RETAIL_PDB 0x824fa048
// pdb: ListBox<StartMenu::Option *>::SetSelection | StartMenu.obj | retail, object-file run extension, low
// pdb note: debug build links it to ListBox<StartMenu::Option *>::GetAt
// pdb params: apSelectItem, aeMode
// pdb locals: bselected
int ListBox_View133::NumUnfiltered()
{
    static int numFiltered = GetTrait("_num_filtered", -1);
    return ((ListOwner*)this)->Mode() - (unsigned int)pTile->GetFloat(numFiltered);
}

class StrMapW {
public:
    void* vtbl;
    unsigned int m_uiHashSize;
    unsigned int HashStringToBucket(const char* pKey);
};
// Computes a hash of the pKey string and returns it modulo m_uiHashSize.
// @fnv 0x00a0d440
// src: GUESS 0x00a0d440 (confidence: medium)
unsigned int StrMapW::HashStringToBucket(const char* pKey)
{
    unsigned int uiHash = 0;
    while (*pKey)
    {
        char c = *pKey;
        uiHash = uiHash + (c + (uiHash << 5));
        pKey++;
    }
    return uiHash % m_uiHashSize;
}

int __cdecl Tile_AddUserTrait(const char*, int);
int __fastcall GetRaceCount(char*);
extern const char DAT_0106f8d0[];

struct FilteredList {
    int unk00;
    int unk04;
    int unk08;
    Tile* tile;
    unsigned int GetUnfilteredRaceCount();
};

// Returns the total race count minus the value stored in the tile's float field at the index resolved from the static string constant.
// @fnv 0x00726870
// src: GUESS 0x00726870 (confidence: medium)
unsigned int FilteredList::GetUnfilteredRaceCount()
{
    static int s_iNumFiltered = Tile_AddUserTrait(DAT_0106f8d0, -1);
    return GetRaceCount((char*)this) - (unsigned int)tile->GetFloat(s_iNumFiltered);
}

int __cdecl Tile_AddUserTrait(const char* name, int index);
namespace filt72c {
struct F2Tile {
    float FUN_00a011b0(int trait);
};
struct F2Menu {
    int unk00;
    int unk04;
    int unk08;
    F2Tile* pList;
    int GetRaceCount();
    int GetUnfilteredRaceCount();
};
}
using namespace filt72c;

// Returns the number of races that are not filtered out by the _num_filtered trait.
// @fnv 0x0072cd80
// src: GUESS 0x0072cd80 (confidence: medium)
int F2Menu::GetUnfilteredRaceCount()
{
    static int s_iNumFiltered = Tile_AddUserTrait("_num_filtered", -1);
    return GetRaceCount() - (unsigned int)pList->FUN_00a011b0(s_iNumFiltered);
}

extern const char DAT_0106f8d0[];
int __cdecl Tile_AddUserTrait(const char*, int);
struct TraitSource {
    float FUN_00a011b0(int);
};
struct ItemCounter {
    int unk00;
    int unk04;
    int unk08;
    TraitSource* tile;
    int GetRaceCount();
    unsigned int ListBox_TESChallenge_NumUnfiltered();
};
// Returns the race count minus the trait value from the tile's TraitSource for the static trait id.
// @fnv 0x007a8030
// src: XBOX_PDB 0x007a8030
// pdb: ListBox<TESChallenge *>::NumUnfiltered | MapMenu.obj | debug, call graph (shared callers), high
unsigned int ItemCounter::ListBox_TESChallenge_NumUnfiltered() {
    static int trait = Tile_AddUserTrait(DAT_0106f8d0, -1);
    return GetRaceCount() - (unsigned int)tile->FUN_00a011b0(trait);
}

int __cdecl Tile_AddUserTrait(const char* name, int index);
namespace filt7a8 {
struct F7Tile {
    float FUN_00a011b0(int trait);
};
struct F7Menu {
    int unk00;
    int unk04;
    int unk08;
    F7Tile* pList;
    int GetRaceCount();
    int ListBox_NumUnfiltered_3();
};
}
using namespace filt7a8;

// Returns the total race count minus the number of races filtered out by the _num_filtered trait.
// @fnv 0x007a86e0
// src: XBOX_RETAIL_PDB 0x82562770
// pdb: BSSimpleList<ListBoxItem<TESChallenge *> *>::ItemsInList | MapMenu.obj | debug, object-file run extension, low
// pdb locals: uiItems, plist
int F7Menu::ListBox_NumUnfiltered_3()
{
    static int s_iNumFiltered = Tile_AddUserTrait("_num_filtered", -1);
    return GetRaceCount() - (unsigned int)pList->FUN_00a011b0(s_iNumFiltered);
}

extern double g_dZero;
Tile* Interface_GetMenusRoot();

struct Tile_View41 : Tile { // src: XBOX_DEBUG_PDB 0x82fa6248 (old: S00a014b0_Tile)
    float GetRealDepth();
};

// Adds this tile's 0xfad value, then linked tiles' values when 0xfa8 is nonzero or the next pointer matches Interface_GetMenusRoot().
// @fnv 0x00a014b0
// src: XBOX_DEBUG_PDB 0x82fa6248
// pdb: Tile::GetRealDepth | Tile.obj | debug, object-file run extension, low
// pdb locals: fdepth, ptile
float Tile_View41::GetRealDepth()
{
    Tile* pChild;
    float fTotal = GetFloat(0xfad);
    pChild = *(Tile**)((char*)this + 0x28);
    while (pChild) {
        Tile* pNext2;
        if (pChild->GetFloat(0xfa8) != g_dZero || (pNext2 = *(Tile**)((char*)pChild + 0x28), pNext2 == Interface_GetMenusRoot()))
            fTotal += pChild->GetFloat(0xfad);
        pChild = *(Tile**)((char*)pChild + 0x28);
    }
    return fTotal;
}

namespace sa040a0 {

struct Child {
    int unk000;
    int unk004;
    int unk008;
    int unk00c;
    int unk010;
    int unk014;
    Child* m_pkNext;
    int unk01c;
    int unk020;
    int unk024;
    int unk028;
    int unk02c;
    unsigned int m_uiValue1;
};

struct Owner {
    int unk000;
    int unk004;
    int unk008;
    int unk00c;
    int unk010;
    int unk014;
    int unk018;
    int unk01c;
    int unk020;
    int unk024;
    int unk028;
    Child* m_pkFirst;

    bool IsAllChildrenFlag0();
};

// Walks the m_pkFirst linked list of Child nodes and returns true if no node has bit 0 of m_uiValue1 set.
// @fnv 0x00a040a0
// pdb: Tile::IsVisible | Tile.obj | debug, call graph, medium
// pdb locals: pmodel, bculled
bool Owner::IsAllChildrenFlag0()
{
    Child* pkChild = m_pkFirst;
    bool bFound = false;
    while (!bFound && pkChild)
    {
        bFound |= (unsigned char)((pkChild->m_uiValue1 & 1) ? 1 : 0);
        pkChild = pkChild->m_pkNext;
    }
    return bFound == 0;
}

}

extern int renderUpdateCount;
extern int DAT_011f3320;

// @fnv 0x00a04510
// src: COMMUNITY 0x00a04510
// pdb: Tile::PromoteHibernators | Tile.obj | retail, upstream name already matches, high
// pdb locals: xelem, ihow_many, ptile
void Tile_PromoteHibernators()
{
    int iCount;
    {
    void* xelem;
    {
    Tile* ptile;
    {
    int iTemp;
    {
    int aiPad[16];
    {
    int iPad2;
    {
    unsigned int uiFlags1;
    {
    unsigned int uiFlags2;
    iTemp = DAT_011f3320;
    iCount = renderUpdateCount + iTemp;
    if (iCount > 10)
        return;
    iCount = 11 - iCount;
    xelem = *(void**)&Tile_xHibernatingTiles;
    while (xelem && iCount)
    {
        ptile = *(Tile**)((char*)xelem + 8);
        if (ptile)
        {
            if (0)
            {
                *(unsigned int*)((char*)ptile + 0x30) |= 0x800;
                uiFlags1 = *(unsigned int*)((char*)ptile + 0x30);
            }
            else
            {
                *(unsigned int*)((char*)ptile + 0x30) &= ~0x800;
                uiFlags1 = *(unsigned int*)((char*)ptile + 0x30);
            }
            if (1)
            {
                *(unsigned int*)((char*)ptile + 0x30) |= 0x1000;
                uiFlags2 = *(unsigned int*)((char*)ptile + 0x30);
            }
            else
            {
                *(unsigned int*)((char*)ptile + 0x30) &= ~0x1000;
                uiFlags2 = *(unsigned int*)((char*)ptile + 0x30);
            }
            Tile_AddDirtyTile(ptile);
        }
        Tile_xHibernatingTiles.RemovePos(xelem);
        iCount = iCount - 1;
    }

    }

    }

    }

    }

    }

    }

    }
}
