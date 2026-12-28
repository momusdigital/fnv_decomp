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
// src: XBOX_RETAIL_PDB 0x00700320
// pdb: Tile::Set | Tile.obj | retail, call graph, high
// pdb params: aiTrait, aiValue
void Tile::Set(int trait,int value)
{
    Set(trait,(float)value,true);
}

// @fnv 0x00a03c60
// src: XBOX_DEBUG_PDB 0x00a03c60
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
// src: XBOX_DEBUG_PDB 0x00683520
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
// src: XBOX_DEBUG_PDB 0x00715c60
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

extern "C" void* __fastcall SystemColorManager_View(void*);

struct SystemColorManager_Dummy {
    char pad[0x10];
    SystemColorManager_Dummy() {
        SystemColorManager_View(this);
    }
};

extern SystemColorManager_Dummy* g_pSystemColorManager;

// Returns the global SystemColorManager_Dummy instance, allocating and constructing it first if it is null.
// @fnv 0x00718b60
// src: XBOX_RETAIL_PDB 0x00718b60
// pdb: SystemColorManager::GetInstance | InterfaceManager.obj | retail, upstream name already matches, high
SystemColorManager_Dummy* __cdecl SystemColorManager_GetInstance()
{
    if (!g_pSystemColorManager)
        g_pSystemColorManager = new SystemColorManager_Dummy;
    return g_pSystemColorManager;
}

struct GetString_Class : public Tile {
    char* Tile_GetString(int);
};

// @fnv 0x00a011f0
// src: XBOX_RETAIL_PDB 0x00a011f0
// pdb: Tile::GetString | Tile.obj | retail, upstream name already matches, high
// pdb params: aiTrait
// pdb locals: pvalue
char* GetString_Class::Tile_GetString(int aiTrait) {
    Tile::Value* pvalue = GetValue(aiTrait);
    if (pvalue) {
        char* result = *reinterpret_cast<char**>(reinterpret_cast<char*>(pvalue) + 0xc);
        return result;
    }
    return 0;
}

struct IsTrue_Class : public Tile {
    bool IsTraitNonZero(int);
};

// Looks up the Value for aeTrait and returns whether its fValue is non-zero, or false if no Value exists.
// @fnv 0x00a01230
// src: XBOX_RETAIL_PDB 0x00a01230
// pdb: Tile::IsTrue | Tile.obj | retail, call graph, high
// pdb params: aeTrait
// pdb locals: pvalue
bool IsTrue_Class::IsTraitNonZero(int aeTrait)
{
    Value* pvalue = GetValue(aeTrait);
    if (pvalue)
    {
        float fval = pvalue->fValue;
        return fval != 0.0;
    }
    return false;
}

struct Poke_Class : public Tile {
    void SetTraitAndReset(int, float);
};

// Sets the given trait to afValue and then immediately resets it to 0.0f, both with the third argument true.
// @fnv 0x00a01290
// src: XBOX_RETAIL_PDB 0x00a01290
// pdb: Tile::Poke | Tile.obj | retail, call graph, high
// pdb params: aiTrait, afValue
void Poke_Class::SetTraitAndReset(int aiTrait, float afValue)
{
    Set(aiTrait, afValue, true);
    Set(aiTrait, 0.0f, true);
}

struct GetRealX_Class : public Tile {
    float GetTotalFloat();
};

// Sums GetFloat(0xfa1) for this tile and each linked tile whose GetFloat(0xfa8) is nonzero, returning the total.
// @fnv 0x00a013d0
// src: XBOX_DEBUG_PDB 0x00a013d0
// pdb: Tile::GetRealX | Tile.obj | debug, call graph, high
// pdb locals: fx, ptile
float GetRealX_Class::GetTotalFloat()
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

struct GetRealY_Class : public Tile {
    float GetAccumulatedFloat();
};

extern const double gModifierZero;

// Sums GetFloat(0xfa2) over this tile and its 0x28-linked chain, adding each linked tile's 0xfa2 when its 0xfa8 differs from gModifierZero.
// @fnv 0x00a01440
// src: XBOX_RETAIL_PDB 0x00a01440
// pdb: Tile::GetRealY | Tile.obj | retail, call graph, high
// pdb locals: fy, ptile
float GetRealY_Class::GetAccumulatedFloat()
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

// Copies characters before '(' into text and characters inside parentheses into apParam, then passes text to TextToTrait and returns its result.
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
long __cdecl SLStrToLong(const char*);

// Finds the last '_' in apTraitName and returns SLStrToLong of the text after it, -1 if that text is empty, or 0 if there is no '_'.
// @fnv 0x00a01a20
// src: XBOX_RETAIL_PDB 0x00a01a20
// pdb: Tile::GetExtraDataFromTraitName | Tile.obj | retail, upstream name already matches, high
// pdb params: apTraitName
// pdb locals: plast_
int __cdecl Tile_GetExtraDataFromTraitName(const char* apTraitName)
{
    const char* plast_ = tile_crt::strrchr(apTraitName, '_');
    if (plast_) {
        return *(plast_ + 1) ? SLStrToLong(plast_ + 1) : -1;
    } else {
        return 0;
    }
}

extern int g_kTileLock;
__declspec(dllimport) void __stdcall EnterCriticalSection(void* lpCriticalSection);

// @fnv 0x00a044f0
// src: XBOX_DEBUG_PDB 0x00a044f0
// pdb: AutoTileLock::AutoTileLock | Tile.obj | debug, upstream name already matches, high
void __cdecl AutoTileLock_AutoTileLock()
{
    EnterCriticalSection(&g_kTileLock);
}

namespace fnv_AutoTileLock {
extern _RTL_CRITICAL_SECTION g_kTileLock;
extern void (__stdcall * const __imp__LeaveCriticalSection)(_RTL_CRITICAL_SECTION *);

// @fnv 0x00a04500
// src: XBOX_DEBUG_PDB 0x00a04500
// pdb: AutoTileLock::~AutoTileLock | Tile.obj | debug, call graph, medium
void __cdecl Object___imp__LeaveCriticalSection_Thunk()
{
    __imp__LeaveCriticalSection(&g_kTileLock);
}
}  // namespace fnv_AutoTileLock

struct SetNeedsUpdate_Class : public Tile {
    void Tile_SetNeedsUpdate(int);
};

void __cdecl Tile_AddDirtyTile(Tile*);

// @fnv 0x00a074d0
// src: XBOX_DEBUG_PDB 0x00a074d0
// pdb: Tile::SetNeedsUpdate | Tile.obj | debug, upstream name already matches, high
// pdb params: aiFlag
// pdb locals: iold
void SetNeedsUpdate_Class::Tile_SetNeedsUpdate(int aiFlag)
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

struct AddNeedsUpdate_Class : public Tile {
    void Tile_SetChangeFlag(int);
};

void __cdecl Tile_AddDirtyTile(Tile*);

// ORs aiFlag into the flags at offset 0x30 when aiFlag is at most 0x3ff, and calls AddDirtyTile if the flags changed.
// @fnv 0x00a07530
// src: XBOX_DEBUG_PDB 0x00a07530
// pdb: Tile::AddNeedsUpdate | Tile.obj | debug, call graph, medium
// pdb params: aiFlag
// pdb locals: iold
void AddNeedsUpdate_Class::Tile_SetChangeFlag(int aiFlag)
{
    if ((unsigned int)aiFlag > 0x3ff)
        return;
    unsigned int iold = *(unsigned int*)((char*)this + 0x30);
    *(unsigned int*)((char*)this + 0x30) |= aiFlag;
    if (*(unsigned int*)((char*)this + 0x30) != iold)
        Tile_AddDirtyTile(this);
}

struct HasFadeControl_Class : public Tile {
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

extern FadeControlNode g_fnvSearchHead_011f3348;

// Walks the g_fnvSearchHead_011f3348 fade-control list and returns true if an item matches aiTrait and points to this tile.
// @fnv 0x00a07ed0
// src: XBOX_DEBUG_PDB 0x00a07ed0
// pdb: Tile::HasFadeControl | Tile.obj | debug, upstream name already matches, high
// pdb params: aiTrait
// pdb locals: pfade
bool HasFadeControl_Class::Tile_HasFadeControl(int aiTrait)
{
    for (FadeControlNode* pfade = &g_fnvSearchHead_011f3348; pfade && pfade->m_item; pfade = pfade->m_pkNext) {
        if (pfade->m_item->m_iValueId == aiTrait && pfade->m_item->pTile == this) {
            return true;
        }
    }
    return false;
}

namespace fnv_GetFadeEndFor {
struct GetFadeEndFor_Class : public Tile {
    float GetTraitFloat(int);
};

struct Tile_FadeItem {
    int pad0;
    float m_fAlpha;
    int pad8;
    int padC;
    int m_iValueId;
    Tile* pTile;
};

struct Tile_FadeNode {
    Tile_FadeItem* m_item;
    Tile_FadeNode* m_pkNext;
};

extern Tile_FadeNode g_fnvSearchHead_011f3348;

// @fnv 0x00a07f30
// src: XBOX_RETAIL_PDB 0x00a07f30
// pdb: Tile::GetFadeEndFor | Tile.obj | retail, call graph (shared callers), high
// pdb params: aiTrait
// pdb locals: iendValue, pfade
float GetFadeEndFor_Class::GetTraitFloat(int aiTrait)
{
    int iendValue = -1;
    for (Tile_FadeNode* pfade = &g_fnvSearchHead_011f3348; pfade && pfade->m_item; pfade = pfade->m_pkNext) {
        if (pfade->m_item->m_iValueId == aiTrait && pfade->m_item->pTile == this) {
            iendValue = pfade->m_item->m_fAlpha;
        }
    }
    return iendValue == -1.0 ? GetFloat(aiTrait) : iendValue;
}
}  // namespace fnv_GetFadeEndFor

namespace fnv_GetFadeFinished {
struct GetFadeFinished_Class : public Tile {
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

extern FadeListDummy g_fnvSearchHead_011f3348;

// @fnv 0x00a07fc0
// src: XBOX_RETAIL_PDB 0x00a07fc0
// pdb: Tile::GetFadeFinished | Tile.obj | retail, upstream name already matches, high
// pdb params: aiTrait
// pdb locals: pfade
bool GetFadeFinished_Class::Tile_GetFadeFinished(int aiTrait)
{
    for (FadeListDummy* pfade = &g_fnvSearchHead_011f3348; pfade && pfade->m_item; pfade = pfade->m_pkNext)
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
}  // namespace fnv_GetFadeFinished

// Walks up the parent chain until a tile with a non-null NiNode is found and returns that NiNode, or null if none exists.
// @fnv 0x00a089c0
// src: XBOX_DEBUG_PDB 0x00a089c0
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

struct GetIndexedTraitValue_Class : public Tile {
    void* GetIndexedTraitValue(int, int);
};

const char* __cdecl Tile_TraitToText(int);
int __cdecl _sprintf_s(char*, unsigned int, const char*, ...);
int __cdecl Tile_TextToTrait(const char*);

// Builds a value name from the base trait name and ID, then returns the value looked up by that name.
// @fnv 0x00a0a0b0
// src: GUESS 0x00a0a0b0 (confidence: high)
// pdb: Tile::GetUnderscoreValue | Tile.obj | debug, object-file run extension, low
// pdb params: aiBaseTrait, aiID
// pdb locals: strValueName, strBaseName
void* GetIndexedTraitValue_Class::GetIndexedTraitValue(int aiBaseTrait, int aiID)
{
    char strValueName[260];
    const char* strBaseName = Tile_TraitToText(aiBaseTrait);
    _sprintf_s(strValueName, sizeof(strValueName), "%s%d", strBaseName, aiID);
    return GetValue(Tile_TextToTrait(strValueName));
}

extern MemoryManager g_memoryManager;
// A one-word aggregate keeps the deleting-destructor flag on the stack in the thiscall ABI.
struct TileDeletionFlags { unsigned int value; };
// Calls Tile3D::~Tile3D, deallocates this via g_memoryManager when flags has bit 1 set, and returns this.
// @fnv 0x00a0bde0
// pdb: Tile3D::`scalar deleting destructor' | Tile.obj | retail, vtable slot, high
Tile3D* __fastcall DeleteTile3D(Tile3D* self, TileDeletionFlags flags)
{
    self->Tile3D::~Tile3D();
    if (flags.value & 1)
        g_memoryManager.Deallocate(self);
    return self;
}

namespace fnv_XMLStorage_ScalarDtor {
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
}  // namespace fnv_XMLStorage_ScalarDtor

void __cdecl Tile_AddDirtyTile(Tile*);
struct TV { bool IsVisible(); };
struct XL { void* head; void* RemovePos(void*&); };
extern XL g_kRemovedTiles_011f3324;
// Iterates the tile list, and for each visible tile clears flags 0x800 and 0x1000, calls AddDirtyTile, and removes it from the list.
// @fnv 0x00a078e0
// src: XBOX_RETAIL_PDB 0x00a078e0
// pdb: Tile::CheckHibernatingTiles | Tile.obj | retail, upstream name already matches, high
// pdb locals: xelem, ptile
void Tile_CheckHibernatingTiles()
{
    void* xelem = g_kRemovedTiles_011f3324.head;
    while (xelem) {
        Tile* ptile = *(Tile**)((char*)xelem + 8);
        char pad[0x20];
        if (((TV*)ptile)->IsVisible()) {
            0 ? (*(unsigned int*)((char*)ptile + 0x30) |= 0x800) : (*(unsigned int*)((char*)ptile + 0x30) &= ~0x800);
            0 ? (*(unsigned int*)((char*)ptile + 0x30) |= 0x1000) : (*(unsigned int*)((char*)ptile + 0x30) &= ~0x1000);
            Tile_AddDirtyTile(ptile);
            g_kRemovedTiles_011f3324.RemovePos(xelem);
        } else {
            xelem = xelem ? *(void**)xelem : 0;
        }
    }
}

struct UpdateClipwindows_Class : public Tile {
    void UpdateTileChildren();
};

struct Tile_ListNode {
    Tile_ListNode* next;
    void* prev;
    Tile* item;
};

// Walks the linked list at this+4 and, for each Tile, calls AddNeedsUpdate(0x80) if IsTraitNonZero(0xfa6) is true, otherwise recurses into UpdateTileChildren.
// @fnv 0x00a079d0
// src: XBOX_DEBUG_PDB 0x00a079d0
// pdb: Tile::UpdateClipwindows | Tile.obj | debug, object-file gap fill, medium
// pdb locals: xelem, pitem
void UpdateClipwindows_Class::UpdateTileChildren()
{
    Tile_ListNode* kPos;
    Tile* pitem;
    {
        Tile_ListNode* head = *(Tile_ListNode**)((char*)this + 4);
        kPos = head;
    }
    while (kPos) {
        Tile** xelem = &kPos->item;
        kPos = kPos->next;
        pitem = *xelem;
        if (((IsTrue_Class*)pitem)->IsTraitNonZero(0xfa6))
            ((AddNeedsUpdate_Class*)pitem)->Tile_SetChangeFlag(0x80);
        else
            ((UpdateClipwindows_Class*)pitem)->UpdateTileChildren();
    }
}

namespace fnv_Tile_Value_SetFloat {
extern MemoryManager g_memoryManager;
struct VX { char pad[8]; float fValue; void* ptr; void RemoveFromReactions(); void Tile_Value_SetFloat(bool); };
struct BW { bool v; };
struct FW { float f; };
// Stores afValue.f into fValue, frees ptr if set, optionally calls RemoveFromReactions, then calls SetFloat with whether the value changed or ptr was non-null.
// @fnv 0x00a0a270
// src: XBOX_PDB 0x00a0a270
void __fastcall Tile_Value_SetFloat(VX* self, FW afValue, BW abClearActions)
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
}  // namespace fnv_Tile_Value_SetFloat

struct Init_Class : public Tile {
    void InitTile(Tile*, char*, Tile*);
};

struct ConstructMagicModelHitEffect_NP { ConstructMagicModelHitEffect_NP& operator=(void*); };
struct Tile_TileStandIn { void SetParent(Tile*, Tile*); };

// @fnv 0x009ff600
// src: XBOX_RETAIL_PDB 0x009ff600
// pdb: Tile::Init | Tile.obj | retail, vtable slot, high
// pdb params: apParent, apName, apReplacedTile
void Init_Class::InitTile(Tile* apParent, char* apName, Tile* apReplacedTile)
{
    *(Tile**)((char*)this + 0x28) = 0;
    ((ConstructMagicModelHitEffect_NP*)((char*)this + 0x2c))->operator=(0);
    {
        int aiPad1[10];
        StrMem* pName = (StrMem*)((char*)this + 0x20);
        pName->Set("", 0);
    }
    *((char*)this + 0x35) = 0;
    *(unsigned int*)((char*)this + 0x30) = 0;
    if (apParent)
        ((Tile_TileStandIn*)this)->SetParent(apParent, apReplacedTile);
    if (apName)
    {
        int aiPad1[8];
        StrMem* pName = (StrMem*)((char*)this + 0x20);
        pName->Set(apName, 0);
    }
}

struct GetValueQ_Class : public Tile {
    void* FindTraitValue(int);
};

extern int g_kTileLock;
__declspec(dllimport) void __stdcall EnterCriticalSection(void*);
__declspec(dllimport) void __stdcall LeaveCriticalSection(void*);
// @fnv 0x00a00e90
// src: XBOX_RETAIL_PDB 0x00a00e90
// pdb: Tile::GetValueQ | Tile.obj | retail, call graph, high
// pdb params: aiTrait
// pdb locals: pret, i
void* GetValueQ_Class::FindTraitValue(int aiTrait)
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
    EnterCriticalSection(&g_kTileLock);
    while ((uiSizeA = *(unsigned int*)((char*)this + 0x18), uiIndex < uiSizeA)
           && (*(Tile::Value***)((char*)this + 0x14))[uiIndex]->m_iValueId < aiTrait)
        uiIndex++;
    if ((uiSizeB = *(unsigned int*)((char*)this + 0x18), uiIndex < uiSizeB)
        && (*(Tile::Value***)((char*)this + 0x14))[uiIndex]->m_iValueId == aiTrait)
        pFoundValue = (*(Tile::Value***)((char*)this + 0x14))[uiIndex];
    LeaveCriticalSection(&g_kTileLock);
    return pFoundValue;
 }
 }
 }
}

namespace fnv_GetOrCreateValue {
struct GetOrCreateValue_Class : public Tile {
    void* GetOrCreateTraitValue(int);
};

extern MemoryManager g_memoryManager;
struct P09Value { int m_uiSoundID; void* pParent; float fValue; void* p0c; void* p10; };
int __cdecl Tile_ValueSortFunc(const void*, const void*);
void __cdecl DestroyInsertValueKey();
int __cdecl _atexit(void (__cdecl*)());
struct P09Traits {
    unsigned int BinarySearch(P09Value*&, int (__cdecl*)(const void*, const void*));
    void InsertInSortedOrder(P09Value*&, int (__cdecl*)(const void*, const void*));
};
extern int g_kTileLock;
__declspec(dllimport) void __stdcall EnterCriticalSection(void*);
__declspec(dllimport) void __stdcall LeaveCriticalSection(void*);
extern int g_uiInsertValueTrait;
extern void* g_pInsertValueField_1;
extern float g_fInsertValueNumber;
extern void* g_pInsertValueField_2;
extern void* g_pInsertValueField_3;
extern unsigned int g_uiInsertValueInitFlags;
// Looks up a P09Value by aiTrait in the map at this+0x10, allocating and inserting a new one if absent, under a critical section.
// @fnv 0x00a01000
// src: XBOX_RETAIL_PDB 0x00a01000
// pdb: Tile::GetOrCreateValue | Tile.obj | retail, call graph, high
// pdb params: aiTrait
// pdb locals: preturnVal, uifoundIndex
void* GetOrCreateValue_Class::GetOrCreateTraitValue(int aiTrait)
{
    P09Value* preturnVal = 0;
    EnterCriticalSection(&g_kTileLock);
    if (!(g_uiInsertValueInitFlags & 1)) {
        g_uiInsertValueInitFlags |= 1;
        g_uiInsertValueTrait = 0x80000000;
        g_pInsertValueField_1 = 0;
        g_fInsertValueNumber = 0.0f;
        g_pInsertValueField_2 = 0;
        g_pInsertValueField_3 = 0;
        _atexit(DestroyInsertValueKey);
    }
    unsigned int uifoundIndex = (unsigned int)-1;
    g_uiInsertValueTrait = aiTrait;
    {
        P09Value* pSearchKey = (P09Value*)&g_uiInsertValueTrait;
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
    LeaveCriticalSection(&g_kTileLock);
    return preturnVal;
}
}  // namespace fnv_GetOrCreateValue

struct BuildAndNameTree_Class : public Tile {
    Tile* Tile_BuildAndNameTree(void*);
};

struct P09Item { int eType; float fValue; void* pName; int i0c; Tile* pTile; };
struct P09VTile { virtual void f0(); virtual void Init(Tile*, void*, int); };
struct P09TileS { void Set(int, const char*, bool); void SetImageFlags(int); };
struct P09Setting { void* pVtbl; const char* volatile pValue; };
extern P09Setting sDefaultTexAtlas;
extern double kDouble_906;
Tile* __cdecl Tile_CreateByID(int);
void __cdecl _FNV_Warning(const char*, ...);
// @fnv 0x00a031b0
// src: XBOX_RETAIL_PDB 0x00a031b0
// pdb: Tile::BuildAndNameTree | Tile.obj | retail, string-set bridge, high
// pdb params: apTemplate
// pdb locals: pparent, xelem, pitem, pfirst_tile, ptile
Tile* BuildAndNameTree_Class::Tile_BuildAndNameTree(void* apTemplate)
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
            if (pitem->fValue == kDouble_906) {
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
struct GetMenuTile_Class : public Tile {
    Tile* Tile_GetMenuTile();
};

void __cdecl AutoTileLock_AutoTileLock();
namespace fnv_AutoTileLock { void __cdecl Object___imp__LeaveCriticalSection_Thunk(); }

// @fnv 0x00a03d40
// src: XBOX_RETAIL_PDB 0x00a03d40
// pdb: Tile::GetMenuTile | Tile.obj | retail, upstream name already matches, high
// pdb locals: __my_auto_tile_lock, ptile
Tile* GetMenuTile_Class::Tile_GetMenuTile()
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
    fnv_AutoTileLock::Object___imp__LeaveCriticalSection_Thunk();
    return r;
}

namespace fnv_AddHibernatingTile {
// 0x011f332c is the list count/allocator at list+8; 0x0043a010 is NiTPointerAllocator::Allocate.
extern NiTListBase<NiTPointerAllocator<unsigned int>, Tile*>::AntiBloatAllocator g_kHibernatingTileList;
struct NiTPointerAllocator_unsigned_int_shell_00a077c0 { void NiTListBase_NiTPointerAllocator_unsigned_int_BSFaceGenKeyframe_AddNodeTail(void*); };
extern NiTPointerAllocator_unsigned_int_shell_00a077c0 g_kRemovedTiles_011f3324;
extern int g_iHibernatingTileCount;
extern void** g_ppHibernatingTileTail;

// If apTile is valid, lacks flag 0x800 and is not the excluded list entry, adds it to g_kHibernatingTileList, increments g_iHibernatingTileCount, sets flag 0x800 and clears 0x1000.
// @fnv 0x00a077c0
// src: XBOX_RETAIL_PDB 0x00a077c0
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
        && ((bool)(int)(g_kHibernatingTileList.m_uiCount == 0) || apTile != g_ppHibernatingTileTail[2]))
    {
        g_iHibernatingTileCount++;
        pNode = g_kHibernatingTileList.Allocate();
        ((void**)pNode)[2] = apTile;
        g_kRemovedTiles_011f3324.NiTListBase_NiTPointerAllocator_unsigned_int_BSFaceGenKeyframe_AddNodeTail(pNode);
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
}  // namespace fnv_AddHibernatingTile

namespace fnv_AddFadeControl {
struct AddFadeControl_Class : public Tile {
    void StartFade(int, float, float, float, int);
};

extern MemoryManager g_memoryManager;
struct P09Fade { float fStart; float m_fEndValue; unsigned long m_uiState; float fScaleMultiplier; int m_iValueId; Tile* pTile; int eType; };
struct AddToHead_Helper { void AddToHead(P09Fade**); };
extern AddToHead_Helper g_fnvSearchHead_011f3348;
struct P09TileFade { void UpdateTrait(int); };
int __cdecl GetTileValueID(const char*, int);
extern double kDouble_0p5_01011588;
extern double _gModifierZero;
__declspec(dllimport) unsigned long __stdcall GetTickCount();
// Starts a fade on this tile: allocates a P09Fade, fills start/end/length/type and tick, sets flash traits for types 2 and 3, then queues it via g_fnvSearchHead_011f3348.
// @fnv 0x00a07c60
// src: XBOX_RETAIL_PDB 0x00a07c60
// pdb: Tile::AddFadeControl | Tile.obj | retail, call graph, high
// pdb params: aiTrait, afStart, afEnd, afLength, aeFadeType
// pdb locals: pnewFade, ftotalFlashes
void AddFadeControl_Class::StartFade(int aiTrait, float afStart, float afEnd, float afLength, int aeFadeType)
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
            ftotalFlashes = afLength / kDouble_0p5_01011588;
            int iFlash = GetTileValueID("_FlashCount", -1);
            Set(iFlash, 0.0f, true);
            Set(GetTileValueID("_TotalFlashCount", -1), ftotalFlashes - 2.0, true);
            pFade->fScaleMultiplier = afLength / ftotalFlashes * 1000.0;
        }
        if (aeFadeType == 2) {
            int iFlash2 = GetTileValueID("_FlashCount", -1);
            Set(iFlash2, 0.0f, true);
        }
        g_fnvSearchHead_011f3348.AddToHead(&pFade);
        {
            int iPad0, iPad1, iPad2;
        }
    }
}
}  // namespace fnv_AddFadeControl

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
extern void* FloatAction_vtable;
extern void* Action_Tile_vtable;
struct P03Value { void AppendFloatAction(int aiActionType, float afActionVal); };
// Allocates a Tile__FloatAction with the given action type and value, then appends it to the end of the action list at this+0x10 or sets it as the head.
// @fnv 0x00a09080
// src: XBOX_RETAIL_PDB 0x00a09080
// pdb: Tile::Value::AddAction | Tile.obj | retail, call graph, high
// pdb params: aiActionType, afActionVal
// pdb locals: ptail, pnewAction
void P03Value::AppendFloatAction(int aiActionType, float afActionVal)
{
    Tile__Action* pNew = *(Tile__Action**)((char*)this + 0x10);
    Tile__FloatAction* pMem;
    void* ptail = g_memoryManager.Allocate(0x10);
    Tile__FloatAction* pnewAction = ptail ? (((Tile__Action*)ptail)->m_ppVirtualMethodTable = (void**)&Action_Tile_vtable,
        ((Tile__Action*)ptail)->eActionType = (Tile::VALUE_ACTION)2000,
        ((Tile__Action*)ptail)->m_pActionSuccessor = 0,
        ((Tile__Action*)ptail)->m_ppVirtualMethodTable = (void**)&FloatAction_vtable,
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

namespace fnv_ClearActions {
extern MemoryManager g_memoryManager;
struct Tile_Value_Value;
struct Tile_Value_Reaction { Tile_Value_Value* pValue; Tile_Value_Reaction* pNext; };
struct Tile_Value_Action {
    virtual void v0();
    virtual unsigned long GetRef();
    int iType;
    Tile_Value_Action* pNext;
};
struct NiTMapBase_NiTPointerAllocator_unsigned_int_int_NiPointer_NiAVObject_BSMapBase {
    bool GetAt(unsigned long, Tile_Value_Reaction*&);
    void RemoveAt(unsigned long);
    void InsertOrUpdate(unsigned long, Tile_Value_Reaction*);
};
extern NiTMapBase_NiTPointerAllocator_unsigned_int_int_NiPointer_NiAVObject_BSMapBase g_kA0A220Handlers_011f3358;
struct Tile_Value_Value {
    void RemoveFromReactions();
};

// Walks the action list, removes this value from each referenced reaction list, updates or clears the map entry, and deletes the actions.
// @fnv 0x00a09200
// src: XBOX_RETAIL_PDB 0x00a09200
// pdb: Tile::Value::ClearActions | Tile.obj | retail, call graph, high
// pdb locals: ppcurrAction, pcurrAction, preactionListA, pprevhead, ppcurrReaction, pcurrReaction
void Tile_Value_Value::RemoveFromReactions()
{
    Tile_Value_Action* pcurrAction;
    {
    Tile_Value_Action** ppcurrAction;
    {
    Tile_Value_Reaction* preactionListA;
    {
    Tile_Value_Reaction* pcurrReaction;
    {
    Tile_Value_Reaction** ppcurrReaction;
    {
    Tile_Value_Reaction* pOriginalHead;
    {
    void* pDeletedReaction;
    {
    void* pDeletedAction;
    {
    int aiPad[8];
    {
    int iActionIndex;
    ppcurrAction = (Tile_Value_Action**)((char*)this + 0x10);
    while ((pcurrAction = *ppcurrAction) != 0)
    {
        if (pcurrAction->GetRef())
        {
            preactionListA = 0;
            if (g_kA0A220Handlers_011f3358.GetAt(pcurrAction->GetRef(), preactionListA))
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
                    g_kA0A220Handlers_011f3358.RemoveAt(pcurrAction->GetRef());
                else if (preactionListA != pOriginalHead)
                    g_kA0A220Handlers_011f3358.InsertOrUpdate(pcurrAction->GetRef(), preactionListA);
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
}  // namespace fnv_ClearActions

namespace fnv_Clear {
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
// src: XBOX_DEBUG_PDB 0x00a0ab70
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
}  // namespace fnv_Clear

int __cdecl CompareEvent(const char*, const char*);
extern NiFixedString EmptyFS;
struct Tile_BuildStorage_TileTemplate { NiFixedString m_kName; };
struct Tile_BuildStorage_TemplateList { Tile_BuildStorage_TileTemplate* pItem; Tile_BuildStorage_TemplateList* pNext; };

struct Tile_BuildStorage_BuildStorage
{
    char pad[4];
    Tile_BuildStorage_TileTemplate* FindTemplateByName(const char* pName);
};

// Looks up a template in the list at this+4 by name, comparing interned strings, and returns the matching template or null.
// @fnv 0x00a0af10
// src: XBOX_DEBUG_PDB 0x00a0af10
// pdb: Tile::BuildStorage::GetSubTemplateByName | Tile.obj | debug, object-file gap fill, medium
// pdb params: pName
// pdb locals: plist, nm
Tile_BuildStorage_TileTemplate* Tile_BuildStorage_BuildStorage::FindTemplateByName(const char* pName)
{
    GlobalStringHandle nm;
    {
    Tile_BuildStorage_TemplateList* pNode;
    {
    Tile_BuildStorage_TileTemplate* pResult;
    {
    Tile_BuildStorage_TileTemplate* pZero;
    {
    GlobalStringHandle pOther;
    {
    Tile_BuildStorage_TileTemplate* pTemplate;
    {
    bool bEqual;
    {
    long* pRef1;
    {
    long* pRef2;
    pNode = (Tile_BuildStorage_TemplateList*)((char*)this + 4);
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
            bEqual = CompareEvent(nm, pOther) == 0;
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
struct SetAlphaAndColor_Class : public Tile {
    void ApplyAlphaAndColorToChildren(NiNode*, float, NiColorA*);
};

struct PropHelper { void* GetProperty(unsigned int); };
struct OH3Child {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual PropHelper* v6();
};
// @fnv 0x00a0b280
// src: XBOX_RETAIL_PDB 0x00a0b280
// pdb: Tile::SetAlphaAndColor | Tile.obj | retail, vtable slot, high
// pdb params: apNode, afAlpha, aColor
// pdb locals: ui, pchild, pgeom, ptsp, pprop
void SetAlphaAndColor_Class::ApplyAlphaAndColorToChildren(NiNode* apNode, float afAlpha, NiColorA* aColor)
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

struct GetValue_Class : public Tile {
    void* Tile_GetValue(int);
};

extern int g_kTileLock;
int __cdecl _atexit(void (__cdecl*)());
int __cdecl Tile_ValueSortFunc(const void*, const void*);
void __cdecl DestroySearchValueKey();
extern void (__stdcall *g_pEnterCriticalSection)(void*);
extern void (__stdcall *__imp__LeaveCriticalSection_00fdf100)(void*);
extern unsigned int g_uiSearchValueInitFlags;
extern unsigned int g_uiSearchValueTrait;
extern int g_iSearchValueField_1;
extern float g_fSearchValueNumber;
extern int g_iSearchValueField_2;
extern int g_iSearchValueField_3;



// Locks a global, stores aiTrait in it, looks up the matching Tile::Value in the array at offset 0x10 and returns it, or null if not found.
// @fnv 0x00a00f30
// src: XBOX_RETAIL_PDB 0x00a00f30
// pdb: Tile::GetValue | Tile.obj | retail, upstream name already matches, high
// pdb params: aiTrait
// pdb locals: preturnVal, uifoundIndex
void* GetValue_Class::Tile_GetValue(int aiTrait)
{
    Tile::Value* preturnVal = 0;
    g_pEnterCriticalSection(&g_kTileLock);
    if (!(g_uiSearchValueInitFlags & 1)) {
        g_uiSearchValueInitFlags |= 1;
        g_uiSearchValueTrait = 0x80000000;
        g_iSearchValueField_1 = 0;
        g_fSearchValueNumber = 0.0f;
        g_iSearchValueField_2 = 0;
        g_iSearchValueField_3 = 0;
        _atexit(DestroySearchValueKey);
    }
    unsigned int uifoundIndex = 0xffffffff;
    g_uiSearchValueTrait = aiTrait;
    {
        Tile::Value* pkey = (Tile::Value*)&g_uiSearchValueTrait;
        uifoundIndex = ((BSSimpleArray<Tile::Value*,8>*)((char*)this + 0x10))->BinarySearch(pkey, Tile_ValueSortFunc);
    }
    if (uifoundIndex != 0xffffffff)
        preturnVal = (*(Tile::Value***)((char*)this + 0x14))[uifoundIndex];
    __imp__LeaveCriticalSection_00fdf100(&g_kTileLock);
    return preturnVal;
}

namespace fnv_ClearActionsAndFreeBuffer {
extern MemoryManager g_memoryManager;
struct ScrapHeapBuffer;
template<class K, class V> struct BSMapBase {
    bool GetAt(K, V&);
    void RemoveAt(K);
};
extern BSMapBase<unsigned long, ScrapHeapBuffer*> g_kA0A220Handlers_011f3358;
struct ClearActionsAndFreeBuffer_Action {
    virtual void v0();
    virtual void* GetValue();
    int pad4;
    ClearActionsAndFreeBuffer_Action* pNext;
    void* pValue;
};
struct ClearActionsAndFreeBuffer_Reaction { char pad[0x10]; ClearActionsAndFreeBuffer_Action* pActions; };
struct ClearActionsAndFreeBuffer_Node { ClearActionsAndFreeBuffer_Reaction* pData; ClearActionsAndFreeBuffer_Node* pNext; };
struct Tile_Value {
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
    ClearActionsAndFreeBuffer_Node* preactionListA = 0;
    RemoveFromReactions();
    if (g_kA0A220Handlers_011f3358.GetAt((unsigned long)this, (ScrapHeapBuffer*&)preactionListA)) {
        while (preactionListA) {
            ClearActionsAndFreeBuffer_Action* pcurrAction = preactionListA->pData->pActions;
            while (pcurrAction) {
                if (pcurrAction->GetValue() == this)
                    pcurrAction->pValue = 0;
                pcurrAction = pcurrAction->pNext;
            }
            ClearActionsAndFreeBuffer_Node* premove = preactionListA;
            preactionListA = preactionListA->pNext;
            {
                void* pMem = premove;
                g_memoryManager.Deallocate(pMem);
            }
        }
        g_kA0A220Handlers_011f3358.RemoveAt((unsigned long)this);
    }
    if (pBuf) {
        void* pMem = pBuf;
        int unused[6];
        g_memoryManager.Deallocate(pMem);
    }
    fValue = 0.0f;
    iVal4 = 0;
}
}  // namespace fnv_ClearActionsAndFreeBuffer

struct NiTStringPointerMap_XMLStorage_SetAt_Class {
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
void NiTStringPointerMap_XMLStorage_SetAt_Class::NiTStringPointerMap_XMLStorage_SetAt(const char* pcKey, int val)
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

struct AnimatingText {
    void HasFlag(int);
    void AnimatingText_GetDisplayMode();
};
// @fnv 0x007000b0
// src: XBOX_DEBUG_PDB 0x007000b0
// pdb: AnimatingText::GetDisplayMode | AnimatingText.obj | debug, upstream name already matches, high
void AnimatingText::AnimatingText_GetDisplayMode()
{
    HasFlag(1);
}

struct AnimatingText_View {
    void HasFlag(int);
    void AnimatingText_GetFlashMode();
};
// @fnv 0x007000d0
// src: XBOX_DEBUG_PDB 0x007000d0
// pdb: AnimatingText::GetFlashMode | AnimatingText.obj | debug, upstream name already matches, high
void AnimatingText_View::AnimatingText_GetFlashMode()
{
    HasFlag(2);
}

struct HasFlag_Class {
    bool HasFlag(int mask);
};
// @fnv 0x007000f0
bool HasFlag_Class::HasFlag(int mask)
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

struct LeaveTileLock_Class {
    void LeaveTileLock();
};

// @fnv 0x00a0baf0
// src: GUESS 0x00a0baf0 (confidence: medium)
void LeaveTileLock_Class::LeaveTileLock()
{
    Object___imp__LeaveCriticalSection_Thunk();
}

// @fnv 0x00a0bbe0
// src: GUESS 0x00a0bbe0 (confidence: high)
const char* TileText::GetTileTextTypeName()
{
    return "TEXT";
}

// @fnv 0x00a0bdd0
// src: EXE 0x00a0bdd0
const char* __thiscall Tile3D::ScalarDeletingDestructor()
{
    return "3DAN";
}

struct GetField0C_Class {
    int GetField0C();
};
// @fnv 0x00a0c060
int GetField0C_Class::GetField0C()
{
    return *(int*)((char*)this + 0xc);
}

extern const char BSCustomSplatterExtraData_ms_RTTI_base[];
struct GetArg1String_Class {
    const char* GetArg1String();
};
// @fnv 0x00a0c080
const char* GetArg1String_Class::GetArg1String()
{
    return BSCustomSplatterExtraData_ms_RTTI_base;
}

void __cdecl BSShaderNoLightingProperty_ScalarDtor_00b6fef0_2(void*, unsigned int);

struct Tile_Extra_View {
    void Tile_Extra();
    void* ScalarDeletingDestructor(unsigned int flags);
};

// Calls Tile_Extra, then if bit 0 of flags is set calls BSShaderNoLightingProperty_ScalarDtor_00b6fef0_2 with this and 0x14, and returns this.
// @fnv 0x00a0c090
// src: EXE 0x00a0c090
// pdb: Tile::Extra::`scalar deleting destructor' | Tile.obj | retail, vtable slot, high
void* Tile_Extra_View::ScalarDeletingDestructor(unsigned int flags)
{
    this->Tile_Extra();
    if (flags & 1)
        BSShaderNoLightingProperty_ScalarDtor_00b6fef0_2(this, 0x14);
    return this;
}

struct Modulo_Class {
    int m_iWordAt00;
    int m_iWordAt04;
    unsigned int Modulo(unsigned int param);
};

// @fnv 0x00a0d260
// pdb: Tile::MenuStringMap::~MenuStringMap | Tile.obj | debug, object-file run extension, low
unsigned int __thiscall Modulo_Class::Modulo(unsigned int auiValue) {
    return auiValue % m_iWordAt04;
}

struct IsInGlowBranch_Class {
    int unk[10];
    Tile* pTile;
    bool ScanTileChainAndReturnFalse();
};
// Walks the Tile chain via offset 0x28, checking GetFloat(0xfaa) against 110.0, and always returns false.
// @fnv 0x00a04100
// src: XBOX_DEBUG_PDB 0x00a04100
// pdb: Tile::IsInGlowBranch | Tile.obj | debug, object-file gap fill, medium
// pdb locals: pparent
bool IsInGlowBranch_Class::ScanTileChainAndReturnFalse()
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
    void ScalarDeletingDestructor(NiTMapItem_* pkItem);
};

// @fnv 0x00a0d4a0
// src: EXE 0x00a0d4a0
void NiTStringTemplateMap_::ScalarDeletingDestructor(NiTMapItem_* pkItem)
{
    if (m_bCopy)
        _NiFreeAlias((void*)(pkItem->m_uiFilterValue));
}

struct GetFloat_Class {
    float __thiscall GetFloat_00a011b0(int value);
};

struct GetUnfilteredRaceCount_Class {
    int unk00;
    int unk04;
    int unk08;
    GetFloat_Class* m_0c;
    int GetRaceCount();
    int GetUnfilteredRaceCount();
};

int __cdecl Tile_AddUserTrait(const char* name, int len);

// Returns GetRaceCount() minus the value GetFloat_00a011b0 computes from the static _num_filtered setting via m_0c.
// @fnv 0x0072ccd0
// src: GUESS 0x0072ccd0 (confidence: medium)
int GetUnfilteredRaceCount_Class::GetUnfilteredRaceCount()
{
    static int numFiltered = Tile_AddUserTrait("_num_filtered", -1);
    return GetRaceCount() - (unsigned int)m_0c->GetFloat_00a011b0(numFiltered);
}

namespace fnv_ListBox_TERMINAL_MENU_ITEM_NumUnfiltered {
struct GetFloat_Class {
    float __thiscall GetFloat_00a011b0(int value);
};

struct ListBox_TERMINAL_MENU_ITEM_NumUnfiltered_Class {
    int unk00;
    int unk04;
    int unk08;
    GetFloat_Class* m_0c;
    int GetRaceCount();
    int ListBox_TERMINAL_MENU_ITEM_NumUnfiltered();
};

int __cdecl Tile_AddUserTrait(const char* name, int len);

// Returns the result of GetRaceCount minus the value GetFloat_00a011b0 computes from the cached _num_filtered setting.
// @fnv 0x0075b020
// src: XBOX_PDB 0x0075b020
int ListBox_TERMINAL_MENU_ITEM_NumUnfiltered_Class::ListBox_TERMINAL_MENU_ITEM_NumUnfiltered()
{
    static int numFiltered = Tile_AddUserTrait("_num_filtered", -1);
    return GetRaceCount() - (unsigned int)m_0c->GetFloat_00a011b0(numFiltered);
}
}  // namespace fnv_ListBox_TERMINAL_MENU_ITEM_NumUnfiltered

namespace fnv_GetUnfilteredRaceCount {
struct GetFloat_Class {
    float __thiscall GetFloat_00a011b0(int value);
};

struct GetUnfilteredRaceCount_Class_007a71b0 {
    int unk00;
    int unk04;
    int unk08;
    GetFloat_Class* m_0c;
    int GetRaceCount();
    int GetUnfilteredRaceCount();
};

int __cdecl Tile_AddUserTrait(const char* name, int len);

// Returns the result of GetRaceCount minus the value GetFloat_00a011b0 computes from the cached "_num_filtered" setting.
// @fnv 0x007a71b0
// src: GUESS 0x007a71b0 (confidence: medium)
// pdb: ListBox<TESObjectREFR *>::NumUnfiltered | MapMenu.obj | retail, object-file run extension, low
int GetUnfilteredRaceCount_Class_007a71b0::GetUnfilteredRaceCount()
{
    static int numFiltered = Tile_AddUserTrait("_num_filtered", -1);
    return GetRaceCount() - (unsigned int)m_0c->GetFloat_00a011b0(numFiltered);
}
}  // namespace fnv_GetUnfilteredRaceCount

struct RecurseItem;
struct RecurseNode;

extern const double _gModifierZero_01012060;

float __cdecl GetMaxChildTraitSum(RecurseItem* self);

struct RecurseItem {
    void* unk00;
    RecurseNode* m_pkChildren;
    float GetFloat_00a011b0(int ordinal);
};

struct RecurseNode {
    RecurseNode* m_pkNext;
    void* unk04;
    RecurseItem* m_pInventoryEntryData;
};

// @fnv 0x00a01540
// src: GUESS 0x00a01540 (confidence: medium)
float __cdecl GetMaxChildTraitSum(RecurseItem* self)
{
    float result2 = self->GetFloat_00a011b0(0xfad);
    RecurseItem* child_ = 0;
    RecurseNode* pos5 = self->m_pkChildren;
    RecurseNode* cur = pos5;
    while (cur != 0) {
        RecurseItem* const& element3 = cur->m_pInventoryEntryData;
        cur = cur->m_pkNext;
        child_ = element3;
        if (self->GetFloat_00a011b0(0xfa8) != _gModifierZero_01012060) {
            float childF = self->GetFloat_00a011b0(0xfad) + GetMaxChildTraitSum(child_);
            result2 = result2 > childF ? result2 : childF;
        } else {
            float childF = GetMaxChildTraitSum(child_);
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
// src: XBOX_DEBUG_PDB 0x00a08070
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
struct TileNode { void* virtualTable; TileNodeList* children; float __thiscall GetFloat_00a011b0(int trait); };
// Recursively searches root and its child nodes for the first TileNode whose trait 0xFAA equals target, returning it or null.
// @fnv 0x00a08fb0
// src: XBOX_DEBUG_PDB 0x00a08fb0
// pdb: Tile::SearchForTileByID | Tile.obj | debug, object-file gap fill, medium
// pdb params: apTarget, aiID
// pdb locals: xelem, pitem
TileNode* __cdecl FindTileNodeByTrait(TileNode* root, int target) {
    TileNodeList* cursor;
    {
        TileNode* found;
        {
            if (root && root->GetFloat_00a011b0(0xFAA) == target) return root;
            TileNodeList* head = root->children;
            cursor = head;
            while (cursor) {
                TileNode** ppLink = &cursor->child;
                cursor = cursor->next;
                found = FindTileNodeByTrait(*ppLink, target);
                if (found) return found;
            }
        }
    }
    return 0;
}

// Look up the handler list registered for a key and notify every handler in it.

struct A0A220Handler {
    void Notify(int iArg);
};

struct A0A220Node {
    A0A220Handler* m_pkItem;
    A0A220Node* m_pkNext;
};

struct A0A220HandlerMap {
    bool GetAt(unsigned int uiKey, A0A220Node*& rpkHead);
};

extern A0A220HandlerMap g_kA0A220Handlers;

// Looks up the handler list for uiKey and calls Notify(0) on each handler in the chain.
// @fnv 0x00a0a220
// src: XBOX_DEBUG_PDB 0x00a0a220
// pdb: Tile::ValueChangeEvent | Tile.obj | debug, object-file gap fill, medium
// pdb params: apChangedVal
// pdb locals: pcurrReactionListA
void __cdecl NotifyHandlersByKey(unsigned int uiKey)
{
    A0A220Node* pkIter = 0;
    A0A220Handler* pkItem;  // declared but never used in this build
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
    const char* String_00403df0();
};
struct SystemLocaleState : InventoryMenuSetting {};
extern SystemLocaleState gSystemLocaleState;
class Setting_GlobalObject : public InventoryMenuSetting {};
extern Setting_GlobalObject sInventoryItems;
extern InventoryMenuSetting sInventoryWeapons;
extern InventoryMenuSetting sInventoryApparel;
extern InventoryMenuSetting sInventoryAid;
extern InventoryMenuSetting sInventoryMisc;
extern Setting_GlobalObject sInventoryAmmo;
int __cdecl BSstrcmp(const char*, const char*);
namespace tile_crt { int __cdecl strcpy_s(char*, unsigned int, const char*); }
void __cdecl BSstrupr(char*, int);
struct GetFullName_Class { char* TESObjectREFR_GetFullName(); };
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
    GetFullName_Class* selectedObject;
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
    bool isLocalized = BSstrcmp(gSystemLocaleState.String_00403df0(), "ENGLISH") != 0;
    switch (selection) {
    case 0:
        if (apTitleTile == primaryTile) {
            tile_crt::strcpy_s(text, 260, sInventoryItems.String_00403df0());
            if (!isLocalized)
                BSstrupr(text, 260);
        } else {
            tile_crt::strcpy_s(text, 260, selectedObject->TESObjectREFR_GetFullName());
        }
        break;
    case 1:
        tile_crt::strcpy_s(text, 260, sInventoryWeapons.String_00403df0());
        if (!isLocalized)
            BSstrupr(text, 260);
        break;
    case 2:
        tile_crt::strcpy_s(text, 260, sInventoryApparel.String_00403df0());
        if (!isLocalized)
            BSstrupr(text, 260);
        break;
    case 3:
        tile_crt::strcpy_s(text, 260, sInventoryAid.String_00403df0());
        if (!isLocalized)
            BSstrupr(text, 260);
        break;
    case 4:
        tile_crt::strcpy_s(text, 260, sInventoryMisc.String_00403df0());
        if (!isLocalized)
            BSstrupr(text, 260);
        break;
    case 5:
        tile_crt::strcpy_s(text, 260, sInventoryAmmo.String_00403df0());
        if (!isLocalized)
            BSstrupr(text, 260);
        break;
    }
    apTitleTile->Set(0xfc4, text, true);
}

namespace TraitRegistration {
void Tile_AddToTable(const char*,int);bool IsWideScreen();extern unsigned char g_bGamepadConnected,g_bXboxControlsDisabled;
extern char kTraitTextName_4001;
extern char str_Alpha;
extern char str_Depth;
extern char str_Text;
extern char str_Ref;
extern char str_False;
extern char str_True;
extern char str_Xbox;
extern char str_Xenon;
extern char str_Visible;
extern char kTraitTextName_4002;
extern char str_Lt;
extern char str_Xbuttonrs;
extern char str_Xbuttonls;
extern char str_Screen;
extern char str_Child;
extern char str_Target;
extern char str_Globals;
extern char str_Grandparent;
extern char str_Sibling;
extern char str_Parent;
extern char str_Io;
extern char str_Me;
extern char str_Resolutionconverter;
extern char str_Zoom;
extern char str_Xright;
extern char str_Xleft;
extern char str_Xdown;
extern char str_Xup;
extern char str_Xdefault;
extern char str_Xbuttonstart;
extern char str_Xbuttonrb;
extern char str_Xbuttonlb;
extern char str_Xbuttonrt;
extern char str_Xbuttonlt;
extern char str_Xbuttony;
extern char str_Xbuttonx;
extern char str_Xbuttonb;
extern char str_Xbuttona;
extern char str_Wrapwidth;
extern char str_Wraplines;
extern char str_Wraplimit;
extern char str_Width;
extern char str_Wheelmoved;
extern char str_Wheelable;
extern char str_User16;
extern char str_User15;
extern char str_User14;
extern char str_User13;
extern char str_User12;
extern char str_User11;
extern char str_User10;
extern char str_User9;
extern char str_User8;
extern char str_User7;
extern char str_User6;
extern char str_User5;
extern char str_User4;
extern char str_User3;
extern char str_User2;
extern char str_User1;
extern char str_User0;
extern char str_Tile;
extern char str_Texatlas;
extern char str_Systemcolor;
extern char str_String;
extern char str_Stackingtype;
extern char str_Shiftclicked;
extern char str_Rotateaxisy;
extern char str_Rotateaxisx;
extern char str_Rotateangle;
extern char str_Repeathorizontal;
extern char str_Repeatvertical;
extern char str_Red;
extern char str_Pagenum;
extern char str_Pagecount;
extern char str_Mouseover;
extern char str_Menufade;
extern char str_Locus;
extern char str_Listindex;
extern char str_Linegap;
extern char str_Linecount;
extern char str_Justify;
extern char str_Ishtml;
extern char str_Id;
extern char str_Height;
extern char str_Green;
extern char str_Font;
extern char str_Filewidth;
extern char str_Filename;
extern char str_Fileheight;
extern char str_Explorefade;
extern char str_Dragy;
extern char str_Dragx;
extern char str_Dragoffsety;
extern char str_Dragoffsetx;
extern char str_Dragstarty;
extern char str_Dragstartx;
extern char str_Dragdeltay;
extern char str_Dragdeltax;
extern char str_Draggable;
extern char str_Clipwindow;
extern char str_Clips;
extern char str_Cropy;
extern char str_Cropx;
extern char str_Cropoffsety;
extern char str_Cropoffsetx;
extern char str_Disablefade;
extern char str_Mouseoversound;
extern char str_Clicksound;
extern char str_Clicked;
extern char str_Class;
extern char str_Childcount;
extern char str_ChildCount;
extern char str_Brightness;
extern char str_Blue;
extern char str_Animation;
extern char str_Value;
extern char str_Trait;
extern char str_Src;
extern char str_Name;
extern char str_Sub;
extern char str_Round;
extern char str_Or;
extern char str_Onlyifnot;
extern char str_Onlyif;
extern char str_Not;
extern char str_Neq;
extern char str_Mult;
extern char str_Mul;
extern char str_Mod;
extern char kTraitTextName_2005;
extern char kTraitTextName_2006;
extern char str_Lte;
extern char str_Gte;
extern char str_Gt;
extern char str_Floor;
extern char str_Eq;
extern char str_Div;
extern char str_Copy;
extern char str_Ceil;
extern char str_And;
extern char str_Add;
extern char str_Abs;
extern char str_TraitMenu;
extern char str_CaravanMenu;
extern char str_RecipeMenu;
extern char str_RouletteMenu;
extern char str_BlackJackMenu;
extern char str_SlotMachineMenu;
extern char str_TraitSelectMenu;
extern char str_LoveTesterMenu;
extern char str_CompanionWheelMenu;
extern char str_SPECIALBookMenu;
extern char str_VATSMenu;
extern char str_ComputersMenu;
extern char str_HackingMenu;
extern char str_SurgeryMenu;
extern char str_BarterMenu;
extern char str_CreditsMenu;
extern char str_RepairServicesMenu;
extern char str_ItemModMenu;
extern char str_RepairMenu;
extern char str_LevelUpMenu;
extern char str_VideoMenu;
extern char str_StatsMenu;
extern char str_SleepWaitMenu;
extern char str_RaceSexMenu;
extern char str_QuantityMenu;
extern char str_StartMenu;
extern char str_TextEditMenu;
extern char str_TutorialMenu;
extern char str_MessageMenu;
extern char str_MapMenu;
extern char str_LockPickMenu;
extern char str_LoadingMenu;
extern char str_InventoryMenu;
extern char str_HUDMainMenu;
extern char str_GameplayMenu;
extern char str_DialogMenu;
extern char str_ContainerMenu;
extern char str_CharGenMenu;
extern char str_BookMenu;
extern char str_AudioMenu;
extern char str_Radial;
extern char str_Window;
extern char str_Template;
extern char str_Hotrect;
extern char str_Rect;
extern char str_Nif;
extern char str_3d;
extern char str_Menu;
extern char str_Image;
extern char str_Xbuttonr;
extern char str_Xbuttonl;
extern char str_Xbuttonrb_010946f8;
extern char str_Xbuttonlb_01094704;
extern char str_Xbuttonrt_01094710;
extern char str_Xbuttonlt_0109471c;
extern char str_Xbuttony_01094728;
extern char str_Xbuttonx_01094734;
extern char str_Xbuttonb_01094740;
extern char str_Xbuttona_0109474c;
extern char str_DefaultAccept;
extern char str_Nosound;
extern char str_Nosystemcolor;
extern char str_Uselocalcolor;
extern char str_Pipboymenu;
extern char str_NoglowBranch;
extern char str_GlowBranch;
extern char str_Widescreen;
extern char str_Highdef;
extern char str_Console;
extern char str_MixedMenu;
extern char str_DoesNotStack;
extern char str_NoClickPast;
extern char str_ClickPast;
extern char str_Scale;
extern char str_Down;
extern char str_Up;
extern char str_Right;
extern char str_Center;
extern char str_Left;
extern char str_Generic;
// @fnv 0x009ff970
// src: XBOX_RETAIL_PDB 0x009ff970
// pdb: Tile::LoadTextTable | Tile.obj | retail, upstream name already matches, high
void Tile_LoadTextTable(){
Tile_AddToTable(&str_Generic, -1);
Tile_AddToTable(&str_False, 0);
Tile_AddToTable(&str_True, 1);
Tile_AddToTable(&str_Left, 1);
Tile_AddToTable(&str_Center, 2);
Tile_AddToTable(&str_Right, 4);
Tile_AddToTable(&str_Up, 5);
Tile_AddToTable(&str_Down, 6);
Tile_AddToTable(&str_Scale, -1);
Tile_AddToTable(&str_ClickPast, 101);
Tile_AddToTable(&str_NoClickPast, 102);
Tile_AddToTable(&str_DoesNotStack, 6008);
Tile_AddToTable(&str_MixedMenu, 103);
Tile_AddToTable(&str_Xenon, (unsigned char)((g_bGamepadConnected && bool(g_bXboxControlsDisabled ? 0 : 1)) ? 1 : 0));
Tile_AddToTable(&str_Console, 0);
Tile_AddToTable(&str_Xbox, (unsigned char)((g_bGamepadConnected && bool(g_bXboxControlsDisabled ? 0 : 1)) ? 1 : 0));
Tile_AddToTable(&str_Highdef, 1);
Tile_AddToTable(&str_Widescreen, IsWideScreen());
Tile_AddToTable(&str_GlowBranch, 110);
Tile_AddToTable(&str_NoglowBranch, 111);
Tile_AddToTable(&str_Pipboymenu, 112);
Tile_AddToTable(&str_Uselocalcolor, -1);
Tile_AddToTable(&str_Nosystemcolor, 0);
Tile_AddToTable(&str_Nosound, -1);
Tile_AddToTable(&str_DefaultAccept, 9);
Tile_AddToTable(&str_Xbuttona_0109474c, 9);
Tile_AddToTable(&str_Xbuttonb_01094740, 10);
Tile_AddToTable(&str_Xbuttonx_01094734, 11);
Tile_AddToTable(&str_Xbuttony_01094728, 12);
Tile_AddToTable(&str_Xbuttonlt_0109471c, 13);
Tile_AddToTable(&str_Xbuttonrt_01094710, 14);
Tile_AddToTable(&str_Xbuttonlb_01094704, 15);
Tile_AddToTable(&str_Xbuttonrb_010946f8, 16);
Tile_AddToTable(&str_Xbuttonls, 17);
Tile_AddToTable(&str_Xbuttonrs, 18);
Tile_AddToTable(&str_Xbuttonl, 17);
Tile_AddToTable(&str_Xbuttonr, 18);
Tile_AddToTable(&str_Image, 902);
Tile_AddToTable(&str_Menu, 905);
Tile_AddToTable(&str_3d, 904);
Tile_AddToTable(&str_Nif, 904);
Tile_AddToTable(&str_Rect, 901);
Tile_AddToTable(&str_Hotrect, 906);
Tile_AddToTable(&str_Template, 999);
Tile_AddToTable(&str_Text, 903);
Tile_AddToTable(&str_Window, 907);
Tile_AddToTable(&str_Radial, 908);
Tile_AddToTable(&str_AudioMenu, 1017);
Tile_AddToTable(&str_BookMenu, 1026);
Tile_AddToTable(&str_CharGenMenu, 1048);
Tile_AddToTable(&str_ContainerMenu, 1008);
Tile_AddToTable(&str_DialogMenu, 1009);
Tile_AddToTable(&str_GameplayMenu, 1020);
Tile_AddToTable(&str_HUDMainMenu, 1004);
Tile_AddToTable(&str_InventoryMenu, 1002);
Tile_AddToTable(&str_LoadingMenu, 1007);
Tile_AddToTable(&str_LockPickMenu, 1014);
Tile_AddToTable(&str_MapMenu, 1023);
Tile_AddToTable(&str_MessageMenu, 1001);
Tile_AddToTable(&str_TutorialMenu, 1059);
Tile_AddToTable(&str_TextEditMenu, 1051);
Tile_AddToTable(&str_StartMenu, 1013);
Tile_AddToTable(&str_QuantityMenu, 1016);
Tile_AddToTable(&str_RaceSexMenu, 1036);
Tile_AddToTable(&str_SleepWaitMenu, 1012);
Tile_AddToTable(&str_StatsMenu, 1003);
Tile_AddToTable(&str_VideoMenu, 1018);
Tile_AddToTable(&str_LevelUpMenu, 1027);
Tile_AddToTable(&str_RepairMenu, 1035);
Tile_AddToTable(&str_ItemModMenu, 1061);
Tile_AddToTable(&str_RepairServicesMenu, 1058);
Tile_AddToTable(&str_CreditsMenu, 1047);
Tile_AddToTable(&str_BarterMenu, 1053);
Tile_AddToTable(&str_SurgeryMenu, 1054);
Tile_AddToTable(&str_HackingMenu, 1055);
Tile_AddToTable(&str_ComputersMenu, 1057);
Tile_AddToTable(&str_VATSMenu, 1056);
Tile_AddToTable(&str_SPECIALBookMenu, 1060);
Tile_AddToTable(&str_CompanionWheelMenu, 1075);
Tile_AddToTable(&str_LoveTesterMenu, 1074);
Tile_AddToTable(&str_TraitSelectMenu, 1076);
Tile_AddToTable(&str_SlotMachineMenu, 1080);
Tile_AddToTable(&str_BlackJackMenu, 1081);
Tile_AddToTable(&str_RouletteMenu, 1082);
Tile_AddToTable(&str_RecipeMenu, 1077);
Tile_AddToTable(&str_CaravanMenu, 1083);
Tile_AddToTable(&str_TraitMenu, 1084);
Tile_AddToTable(&str_Abs, 2010);
Tile_AddToTable(&str_Add, 2001);
Tile_AddToTable(&str_And, 2018);
Tile_AddToTable(&str_Ceil, 2009);
Tile_AddToTable(&str_Copy, 2000);
Tile_AddToTable(&str_Div, 2004);
Tile_AddToTable(&str_Eq, 2014);
Tile_AddToTable(&str_Floor, 2008);
Tile_AddToTable(&str_Gt, 2012);
Tile_AddToTable(&str_Gte, 2013);
Tile_AddToTable(&str_Lt, 2016);
Tile_AddToTable(&str_Lte, 2017);
Tile_AddToTable(&kTraitTextName_2006, 2006);
Tile_AddToTable(&kTraitTextName_2005, 2005);
Tile_AddToTable(&str_Mod, 2007);
Tile_AddToTable(&str_Mul, 2003);
Tile_AddToTable(&str_Mult, 2003);
Tile_AddToTable(&str_Neq, 2015);
Tile_AddToTable(&str_Not, 2020);
Tile_AddToTable(&str_Onlyif, 2021);
Tile_AddToTable(&str_Onlyifnot, 2022);
Tile_AddToTable(&str_Or, 2019);
Tile_AddToTable(&str_Ref, 2023);
Tile_AddToTable(&str_Round, 2011);
Tile_AddToTable(&str_Sub, 2002);
Tile_AddToTable(&str_Name, 3002);
Tile_AddToTable(&str_Src, 3003);
Tile_AddToTable(&str_Trait, 3004);
Tile_AddToTable(&str_Value, 3001);
Tile_AddToTable(&str_Alpha, 4009);
Tile_AddToTable(&str_Animation, 4050);
Tile_AddToTable(&str_Blue, 4020);
Tile_AddToTable(&str_Brightness, 4085);
Tile_AddToTable(&str_ChildCount, 4022);
Tile_AddToTable(&str_Childcount, 4022);
Tile_AddToTable(&str_Class, 4004);
Tile_AddToTable(&str_Clicked, 4039);
Tile_AddToTable(&str_Clicksound, 4043);
Tile_AddToTable(&str_Mouseoversound, 4072);
Tile_AddToTable(&str_Disablefade, 4011);
Tile_AddToTable(&str_Cropoffsetx, 4032);
Tile_AddToTable(&str_Cropoffsety, 4031);
Tile_AddToTable(&str_Cropx, 4032);
Tile_AddToTable(&str_Cropy, 4031);
Tile_AddToTable(&str_Clips, 4014);
Tile_AddToTable(&str_Clipwindow, 4006);
Tile_AddToTable(&str_Depth, 4013);
Tile_AddToTable(&str_Draggable, 4073);
Tile_AddToTable(&str_Dragdeltax, 4078);
Tile_AddToTable(&str_Dragdeltay, 4079);
Tile_AddToTable(&str_Dragstartx, 4074);
Tile_AddToTable(&str_Dragstarty, 4075);
Tile_AddToTable(&str_Dragoffsetx, 4076);
Tile_AddToTable(&str_Dragoffsety, 4077);
Tile_AddToTable(&str_Dragx, 4080);
Tile_AddToTable(&str_Dragy, 4081);
Tile_AddToTable(&str_Explorefade, 4034);
Tile_AddToTable(&str_Fileheight, 4046);
Tile_AddToTable(&str_Filename, 4044);
Tile_AddToTable(&str_Filewidth, 4045);
Tile_AddToTable(&str_Font, 4025);
Tile_AddToTable(&str_Green, 4019);
Tile_AddToTable(&str_Height, 4016);
Tile_AddToTable(&str_Id, 4010);
Tile_AddToTable(&str_Ishtml, 4030);
Tile_AddToTable(&str_Justify, 4023);
Tile_AddToTable(&str_Linecount, 4052);
Tile_AddToTable(&str_Linegap, 4087);
Tile_AddToTable(&str_Listindex, 4012);
Tile_AddToTable(&str_Locus, 4008);
Tile_AddToTable(&str_Menufade, 4033);
Tile_AddToTable(&str_Mouseover, 4035);
Tile_AddToTable(&str_Pagecount, 4053);
Tile_AddToTable(&str_Pagenum, 4029);
Tile_AddToTable(&str_Red, 4018);
Tile_AddToTable(&str_Repeatvertical, 4047);
Tile_AddToTable(&str_Repeathorizontal, 4048);
Tile_AddToTable(&str_Rotateangle, 4090);
Tile_AddToTable(&str_Rotateaxisx, 4091);
Tile_AddToTable(&str_Rotateaxisy, 4092);
Tile_AddToTable(&str_Shiftclicked, 4037);
Tile_AddToTable(&str_Stackingtype, 4007);
Tile_AddToTable(&str_String, 4036);
Tile_AddToTable(&str_Systemcolor, 4084);
Tile_AddToTable(&str_Target, 4015);
Tile_AddToTable(&str_Texatlas, 4089);
Tile_AddToTable(&str_Tile, 4021);
Tile_AddToTable(&str_User0, 4100);
Tile_AddToTable(&str_User1, 4101);
Tile_AddToTable(&str_User2, 4102);
Tile_AddToTable(&str_User3, 4103);
Tile_AddToTable(&str_User4, 4104);
Tile_AddToTable(&str_User5, 4105);
Tile_AddToTable(&str_User6, 4106);
Tile_AddToTable(&str_User7, 4107);
Tile_AddToTable(&str_User8, 4108);
Tile_AddToTable(&str_User9, 4109);
Tile_AddToTable(&str_User10, 4110);
Tile_AddToTable(&str_User11, 4111);
Tile_AddToTable(&str_User12, 4112);
Tile_AddToTable(&str_User13, 4113);
Tile_AddToTable(&str_User14, 4114);
Tile_AddToTable(&str_User15, 4115);
Tile_AddToTable(&str_User16, 4116);
Tile_AddToTable(&str_Visible, 4003);
Tile_AddToTable(&str_Wheelable, 4082);
Tile_AddToTable(&str_Wheelmoved, 4083);
Tile_AddToTable(&str_Width, 4017);
Tile_AddToTable(&str_Wraplimit, 4027);
Tile_AddToTable(&str_Wraplines, 4028);
Tile_AddToTable(&str_Wrapwidth, 4026);
Tile_AddToTable(&str_Xbuttona, 4061);
Tile_AddToTable(&str_Xbuttonb, 4062);
Tile_AddToTable(&str_Xbuttonx, 4063);
Tile_AddToTable(&str_Xbuttony, 4064);
Tile_AddToTable(&str_Xbuttonlt, 4065);
Tile_AddToTable(&str_Xbuttonrt, 4066);
Tile_AddToTable(&str_Xbuttonlb, 4067);
Tile_AddToTable(&str_Xbuttonrb, 4068);
Tile_AddToTable(&str_Xbuttonstart, 4071);
Tile_AddToTable(&str_Xdefault, 4054);
Tile_AddToTable(&str_Xup, 4055);
Tile_AddToTable(&str_Xdown, 4056);
Tile_AddToTable(&str_Xleft, 4057);
Tile_AddToTable(&str_Xright, 4058);
Tile_AddToTable(&kTraitTextName_4001, 4001);
Tile_AddToTable(&kTraitTextName_4002, 4002);
Tile_AddToTable(&str_Zoom, 4024);
Tile_AddToTable(&str_Resolutionconverter, 4088);
Tile_AddToTable(&str_Child, 5005);
Tile_AddToTable(&str_Me, 5002);
Tile_AddToTable(&str_Io, 5008);
Tile_AddToTable(&str_Parent, 5001);
Tile_AddToTable(&str_Screen, 5006);
Tile_AddToTable(&str_Sibling, 5004);
Tile_AddToTable(&str_Grandparent, 5009);
Tile_AddToTable(&str_Globals, 5007);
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
 float GetFloat_00a011b0(int);
 const char* Tile_GetString(int);
 MenuDepthController* Tile_GetMenu();
 UpdateTreeNode* Tile_GetMenuTile();
 void Tile_SetChangeFlag(int);
 void Tile_Set(int,float,bool);
 UpdateTreeNode* Tile_FinalPostParse(int, float, int);
};
// @fnv 0x00a037e0
// src: XBOX_RETAIL_PDB 0x00a037e0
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
    if (aReadObject->GetFloat_00a011b0(0xfa8) != 0.0) aLast += aReadObject->GetFloat_00a011b0(0xfad);
    aReadObject = aReadObject->parent;
   }
   aCurrent = Tile_GetMenu();
   aBound = Tile_GetMenuTile();
   if (aCurrent && aBound && aBound != this && aCurrent && aLast > (aMargin = aCurrent->depth)) aCurrent->depth = (int)aLast;
  }
  if (GetFloat_00a011b0(0xfa6) != 0.0) Tile_SetChangeFlag(0x80);
  Tile_SetChangeFlag(1); return this;
 }
 if (GetType() == 0x387 && (aiTrait == 0xfba || aiTrait == 0xfbb || aiTrait == 0xfbc || aiTrait == 0xff7 || aiTrait == 0xfbd || aiTrait == 0xfbe || aiTrait == 0xfb9 || aiTrait == 0xfb7)) {
  Tile_SetChangeFlag(2); return this;
 }
 if ((aiTrait == 0xfb1 || aiTrait == 0xfb0 || aiTrait == 0xfc0 || aiTrait == 0xfbf) && GetType() == 0x386) {
  if (GetFloat_00a011b0(0xfa6) != 0.0) Tile_SetChangeFlag(0x80);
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
   (*aLocation)->Tile_Set(0xfae,GetFloat_00a011b0(0xfae),true);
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

namespace fnv_SetString {
int __cdecl CompareEvent(const char*, const char*);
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
// src: XBOX_RETAIL_PDB 0x00a0a300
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
                    (pString && apString && (pCur = pString, CompareEvent(pCur, apString)));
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
}  // namespace fnv_SetString

extern "C" int __cdecl tolower(int c);

struct Tile_MenuStringMap {
    int unk00;
    unsigned int m_04;

    unsigned int HashKey(const char* key);
};

// Computes a rolling hash of the lowercased characters of key and returns it modulo m_04.
// @fnv 0x00a0d1b0
// src: XBOX_DEBUG_PDB 0x00a0d1b0
// pdb: Tile::MenuStringMap::KeyToHashIndex | Tile.obj | debug, vtable slot, medium
// pdb params: apKey
// pdb locals: iretVal
unsigned int Tile_MenuStringMap::HashKey(const char* key) {
    unsigned int hash = 0;
    while (*key) {
        char c;
        hash = (hash << 5) + hash + (c = tolower(*key++));
    }
    return hash % m_04;
}

#include "fnv_asm_helpers.h"   // project x87 helpers (fnv_SinCos, fnv_FloatToInt), kept last so earlier code is unchanged

int __cdecl GetTrait(const char*, int);
extern int numFiltered_011d8e64;
extern int g_iTileSharedInteger;
struct ListOwner { int Mode(); };
struct GetUnfilteredItemCount_Class { char pad0[0xc]; Tile* pTile; int GetUnfilteredItemCount(); };
// @fnv 0x00726920
// src: GUESS 0x00726920 (confidence: medium)
// pdb: ListBox<StartMenu::Option *>::SetSelection | StartMenu.obj | retail, object-file run extension, low
// pdb note: debug build links it to ListBox<StartMenu::Option *>::GetAt
// pdb params: apSelectItem, aeMode
// pdb locals: bselected
int GetUnfilteredItemCount_Class::GetUnfilteredItemCount()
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
extern const char str_NumFiltered[];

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
    static int s_iNumFiltered = Tile_AddUserTrait(str_NumFiltered, -1);
    return GetRaceCount((char*)this) - (unsigned int)tile->GetFloat(s_iNumFiltered);
}

int __cdecl Tile_AddUserTrait(const char* name, int index);
namespace filt72c {
struct F2Tile {
    float GetFloat_00a011b0(int trait);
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
    return GetRaceCount() - (unsigned int)pList->GetFloat_00a011b0(s_iNumFiltered);
}

extern const char str_NumFiltered[];
int __cdecl Tile_AddUserTrait(const char*, int);
struct TraitSource {
    float GetFloat_00a011b0(int);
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
// src: XBOX_DEBUG_PDB 0x007a8030
// pdb: ListBox<TESChallenge *>::NumUnfiltered | MapMenu.obj | debug, call graph (shared callers), high
unsigned int ItemCounter::ListBox_TESChallenge_NumUnfiltered() {
    static int trait = Tile_AddUserTrait(str_NumFiltered, -1);
    return GetRaceCount() - (unsigned int)tile->GetFloat_00a011b0(trait);
}

int __cdecl Tile_AddUserTrait(const char* name, int index);
namespace filt7a8 {
struct F7Tile {
    float GetFloat_00a011b0(int trait);
};
struct F7Menu {
    int unk00;
    int unk04;
    int unk08;
    F7Tile* pList;
    int GetRaceCount();
    int GetUnfilteredRaceCount();
};
}
using namespace filt7a8;

// Returns the total race count minus the number of races filtered out by the _num_filtered trait.
// @fnv 0x007a86e0
// src: GUESS 0x007a86e0 (confidence: medium)
// pdb: BSSimpleList<ListBoxItem<TESChallenge *> *>::ItemsInList | MapMenu.obj | debug, object-file run extension, low
// pdb locals: uiItems, plist
int F7Menu::GetUnfilteredRaceCount()
{
    static int s_iNumFiltered = Tile_AddUserTrait("_num_filtered", -1);
    return GetRaceCount() - (unsigned int)pList->GetFloat_00a011b0(s_iNumFiltered);
}

extern double g_dZero;
Tile* GetMenusRoot();

struct SumLinkedTileTraitFAD_Tile : Tile {
    float SumLinkedTileTraitFAD();
};

// Adds this tile's 0xfad value, then linked tiles' values when 0xfa8 is nonzero or the next pointer matches GetMenusRoot().
// @fnv 0x00a014b0
// src: GUESS 0x00a014b0 (confidence: medium)
// pdb: Tile::GetRealDepth | Tile.obj | debug, object-file run extension, low
// pdb locals: fdepth, ptile
float SumLinkedTileTraitFAD_Tile::SumLinkedTileTraitFAD()
{
    Tile* pChild;
    float fTotal = GetFloat(0xfad);
    pChild = *(Tile**)((char*)this + 0x28);
    while (pChild) {
        Tile* pNext2;
        if (pChild->GetFloat(0xfa8) != g_dZero || (pNext2 = *(Tile**)((char*)pChild + 0x28), pNext2 == GetMenusRoot()))
            fTotal += pChild->GetFloat(0xfad);
        pChild = *(Tile**)((char*)pChild + 0x28);
    }
    return fTotal;
}

namespace Tile_View {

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
// src: XBOX_DEBUG_PDB 0x00a040a0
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
extern int g_pPendingHibernatingTiles;

// @fnv 0x00a04510
// src: XBOX_RETAIL_PDB 0x00a04510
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
    iTemp = g_pPendingHibernatingTiles;
    iCount = renderUpdateCount + iTemp;
    if (iCount > 10)
        return;
    iCount = 11 - iCount;
    xelem = *(void**)&g_kRemovedTiles_011f3324;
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
        g_kRemovedTiles_011f3324.RemovePos(xelem);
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
