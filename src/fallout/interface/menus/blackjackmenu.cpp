// the shared NiTArray first: NiNode.h then takes it (its own copy is only for units without one)
#include "../../../../include/NiTArray.h"
// BSShaderRenderUtility_blackjackmenu: local type (was include/BSShaderRenderUtility.h, which had no evidence of one real class); its methods are 0x00469860 TESDataHandler::IsFormIDCreated, 0x00b6ba70 BSShaderUtil::InitSDM, 0x00b6bb30 BSShaderUtil::RecursiveSetPropertyFadeAlpha, 0x00b6c0d0 BSShaderUtil::RenderScene
class AnimIdle;
class BSShaderAccumulator;
class NiCamera;
class NiNode;

class BSShaderRenderUtility_blackjackmenu
{
public:
    bool IsRenderTargetId(unsigned int value);
    static void InitializeMultiBounds();
    static void SetRenderCamera(NiCamera* camera, BSShaderAccumulator* accumulator, bool unused);
    static void SetRenderCamera(AnimIdle* apCamera, AnimIdle* apAccumulator, bool abUseSPU);
    static void SetRenderCamera(void* camera, unsigned int accumulator, bool unused);
    static void SetAlphaOnNode(NiNode* node, float alpha);
};
#include "../../../../include/NiAVObject.h"
#include "../../../../include/NiNode.h"
#include "../../../../include/NiBound.h"
#include "../../../../include/ShadowSceneNode.h"
#include "../../../../include/NiSourceTexture.h"
#include "../../../../include/BSSoundHandle.h"
#include "../../../../include/GO.h"
#include "../../../../include/BlackJackMenu.h"
#include "../../../../include/InterfaceManager.h"
#include "../../../../include/NiUpdateData.h"
// Load the primary array definition before Tile adds its pointer specialization.
#include "../../../../include/BSSimpleArray.h"
#include "../../../../include/BSSimpleList.h"
#include "../../../../include/StartMenu.h"
#include "../../../../include/Tile.h"

// src/fallout/interface/menus/blackjackmenu.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/_fallout3/platforms/common/code/fallout/interface/menus/blackjackmenu.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

struct ClearField_Class
{
    void ClearField();
};

// @fnv 0x007316f0
void ClearField_Class::ClearField()
{
    ((int*)this)[0xdb0 / 4] = 0;
}

// @fnv 0x00731790
// src: EXE 0x00731790
int __thiscall BlackJackMenu::ScalarDeletingDestructor()
{
    return 0x439;
}

// Stores apTile into the tile slot array at index aiID when aiID is in [0,10).
// @fnv 0x007317a0
void BlackJackMenu::SetTile(int aiID, Tile* apTile)
{
    if (aiID >= 0 && aiID < 10)
    {
        m_pTiles[aiID] = apTile;
    }
}

// @fnv 0x00733f80
// src: GUESS 0x00733f80 (confidence: high)
int __cdecl Object_Return0x439()
{
    return 0x439;
}

struct BlackJackMenu_Shuffle_Class
{
    void BlackJackMenu_Shuffle();
};

// Multiplies the value at offset 0xd9c by 0x34 and stores the result at offset 0xda0.
// @fnv 0x007399d0
// src: XBOX_PDB 0x007399d0
void BlackJackMenu_Shuffle_Class::BlackJackMenu_Shuffle()
{
    ((int*)this)[0xda0 / 4] = ((int*)this)[0xd9c / 4] * 0x34;
}

struct HasFlag_Class
{
    int __thiscall HasFlag(int aFlag);
};
// @fnv 0x00734d30
int __thiscall HasFlag_Class::HasFlag(int aFlag)
{
    return (*(reinterpret_cast<int*>(this) + 0xdb0 / 4) & aFlag) != 0;
}

struct DestroyIfFlagged_Class
{
    void* __thiscall DestroyIfFlagged(unsigned int);
};
struct DestroyBlackJackMenu_Helper
{
    void __thiscall DestroyBlackJackMenu_Class();
};
void _Deallocate(void*);
// Calls DestroyBlackJackMenu_Class on this, then deallocates this if bit 0 of flags is set, and returns this.
// @fnv 0x007317d0
// pdb: BlackJackMenu::`scalar deleting destructor' | BlackJackMenu.obj | retail, vtable slot, high
void* __thiscall DestroyIfFlagged_Class::DestroyIfFlagged(unsigned int flags)
{
    ((DestroyBlackJackMenu_Helper*)this)->DestroyBlackJackMenu_Class();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

struct Proc_S
{
    void* GetNext();
};
void* __cdecl InterfaceManager_GetSingleton();
struct g_d9050_Class
{
    char _pad[0x28];
    int v28;
};
extern g_d9050_Class* g_d9050_011d9050;
// @fnv 0x00731d30
// src: XBOX_RETAIL_PDB 0x00731d30
// pdb: BlackJackMenu::Close | BlackJackMenu.obj | retail, upstream name already matches, high
void BlackJackMenu_Close()
{
    if (g_d9050_011d9050 != 0)
    {
        g_d9050_011d9050->v28 = 13;
        ((Tile*)((Proc_S*)InterfaceManager_GetSingleton())->GetNext())->Set(0xFA9, 255.0f, true);
    }
}

struct Helper62d0
{
    void* operator=(const void*);
};
struct AssignCardData_Class
{
    int m0;
    int m4;
    int m8;
    int mC;
    AssignCardData_Class& operator=(const AssignCardData_Class&);
};
// Copies the four fields of s into this object and returns a reference to this object.
// @fnv 0x007324f0
// src: GUESS 0x007324f0 (confidence: medium)
// pdb: BlackJackMenu::CardData::operator= | BlackJackMenu.obj | debug, call graph, high
// pdb params: __that
AssignCardData_Class& AssignCardData_Class::operator=(const AssignCardData_Class& aSource)
{
    m0 = aSource.m0;
    m4 = aSource.m4;
    *(Helper62d0*)((char*)this + 8) = (const void*)&aSource.m8;
    *(Helper62d0*)((char*)this + 12) = (const void*)&aSource.mC;
    return *this;
}

struct ClearFields_Class_00733f50
{
    int m0;
    int m1;
    short m2;
    ClearFields_Class_00733f50* ClearFields();
};
// Sets the three fields m0, m1 and m2 to zero and returns this.
// @fnv 0x00733f50
// src: GUESS 0x00733f50 (confidence: low)
ClearFields_Class_00733f50* ClearFields_Class_00733f50::ClearFields()
{
    m0 = 0;
    m1 = 0;
    m2 = 0;
    return this;
}

struct BlackJackMenu_HasTiles_Class
{
    char __thiscall BlackJackMenu_HasTiles();
};

// Checks the ten int fields starting at offset 13 and returns 1 only if none of them is zero, otherwise 0.
// @fnv 0x00733f90
// src: COMMUNITY 0x00733f90
char __thiscall BlackJackMenu_HasTiles_Class::BlackJackMenu_HasTiles()
{
    for (int i = 0; i < 10; ++i)
    {
        if (((int*)this)[13 + i] == 0)
            return 0;
    }
    return 1;
}

struct GetAdjustedValue_Class
{
    int __thiscall GetAdjustedValue(int a1);
};
// Returns 10 for inputs 9-11, 11 for input 12, and otherwise the input plus 2.
// @fnv 0x00738fb0
int GetAdjustedValue_Class::GetAdjustedValue(int aiValue)
{
    switch (aiValue)
    {
    case 9:
    case 10:
    case 11:
        return 10;
    case 12:
        return 11;
    default:
        return aiValue + 2;
    }
}

struct SceneObjectLookup
{
    static NiAVObject* __cdecl GetObjectByName(NiAVObject*, char const*);
};
struct BlackJackMenu_Holder
{
    char _pad[0xDB4];
    NiAVObject* m_pTreeNode;
    void __thiscall BlackJackMenu_ClearDeckHighlight();
};
// Looks up the nodes "Hand1_Arrow:0" and "Hand1_Arrow:0@#2" by name and culls both.
// @fnv 0x00739ad0
// src: XBOX_DEBUG_PDB 0x00739ad0
// pdb: BlackJackMenu::ClearDeckHighlight | BlackJackMenu.obj | debug, call graph (shared callers), high
// pdb locals: pavobj
void __thiscall BlackJackMenu_Holder::BlackJackMenu_ClearDeckHighlight()
{
    NiAVObject* pavobj;
    pavobj = SceneObjectLookup::GetObjectByName(m_pTreeNode, "Hand1_Arrow:0");
    pavobj->SetAppCulled(true);
    pavobj = SceneObjectLookup::GetObjectByName(m_pTreeNode, "Hand1_Arrow:0@#2");
    pavobj->SetAppCulled(true);
}

struct NiCamera_SetMinNearPlaneDist_Class
{
    char _pad_0[0xf8];
    float m_fMinimum;  // +0xf8
    void __thiscall NiCamera_SetMinNearPlaneDist(float fMin);
};

// @fnv 0x00733fd0
// src: COMMUNITY 0x00733fd0
void __thiscall NiCamera_SetMinNearPlaneDist_Class::NiCamera_SetMinNearPlaneDist(float fMin)
{
    m_fMinimum = fMin;
}

struct SetFlag_holder
{
    unsigned char _pad[0xDB0];
    int _flags;
    void SetFlag(int flag, bool value);
};
// Sets or clears the bit given by flag in _flags according to value.
// @fnv 0x00734d50
void SetFlag_holder::SetFlag(int flag, bool value)
{
    value ? _flags |= flag : _flags &= ~flag;
}

class AnimIdle;
struct S148c0
{
    void RendererClearBufferHook(int, int);
};
S148c0* NiXenonRenderer_GetRenderer();
struct BSCullingProcess_Accum
{
    void BSCullingProcess_PushCullMode(int);
    void BSCullingProcess_SetAccumulator(AnimIdle*);
    void BSCullingProcess_PopCullMode();
};
struct BSFaceGenNiNode_Node
{
    BSCullingProcess_Accum* GetProcessInteger();
    AnimIdle* GetAnimationData();
};
BSFaceGenNiNode_Node* Main_GetWorldSceneGraph();
struct RaceSexMenu_Mgr
{
    AnimIdle* RaceSexMenu_GetProjectorFile();
};

void __cdecl UpdateCameraFrustum(AnimIdle*, float);
void* __cdecl GetShadowSceneNodeForIndex_00450b80(int);
void __cdecl BSShaderUtil_AccumulateScene(AnimIdle*, void*, BSCullingProcess_Accum*);
extern const float fRenderedTerminalFOV_default;
extern NiPointer<AnimIdle> g_rootA_011d90bc;

// @fnv 0x00733500
// src: COMMUNITY 0x00733500
void __cdecl BlackJackMenu_DrawScene()
{
    NiXenonRenderer_GetRenderer()->RendererClearBufferHook(0, 4);
    BSFaceGenNiNode_Node* pPlayerNode = Main_GetWorldSceneGraph();
    BSCullingProcess_Accum* pAccumulator = pPlayerNode->GetProcessInteger();
    pAccumulator->BSCullingProcess_PushCullMode(1);
    AnimIdle* pCamera = g_rootA_011d90bc;
    UpdateCameraFrustum(pCamera, fRenderedTerminalFOV_default);
    NiPointer<AnimIdle> m_pParentNode(((RaceSexMenu_Mgr*)InterfaceManager_GetSingleton())->RaceSexMenu_GetProjectorFile());
    pAccumulator->BSCullingProcess_SetAccumulator(m_pParentNode);
    AnimIdle* pRenderCamera = pCamera ? pCamera : pPlayerNode->GetAnimationData();
    BSShaderUtil_AccumulateScene(pRenderCamera, GetShadowSceneNodeForIndex_00450b80(1), pAccumulator);
    BSShaderRenderUtility_blackjackmenu::SetRenderCamera(pRenderCamera, m_pParentNode, false);
    pAccumulator->BSCullingProcess_SetAccumulator(0);
    m_pParentNode = 0;
    pAccumulator->BSCullingProcess_PopCullMode();
}

struct CanDoubleDown_Class : SetFlag_holder
{
    bool BlackJackMenu_CanDoubleDown(bool isSplitHand);
};

// Compares a field at offset 0x74 against sums of fields at 0x6c and 0x70, then calls SetFlag with 0x200 or 0x40 depending on bFlag and returns the result.
// @fnv 0x00739650
// src: XBOX_DEBUG_PDB 0x00739650
// pdb: BlackJackMenu::CanDoubleDown | BlackJackMenu.obj | debug, upstream name already matches, high
// pdb params: isSplitHand
// pdb locals: bCanDouble
bool CanDoubleDown_Class::BlackJackMenu_CanDoubleDown(bool isSplitHand)
{
    bool bResult = true;
    if (isSplitHand)
    {
        if (*(int*)((char*)this + 0x74) < *(int*)((char*)this + 0x6c) + *(int*)((char*)this + 0x70) * 2)
            bResult = false;
    }
    if (!isSplitHand)
    {
        if (*(int*)((char*)this + 0x74) < *(int*)((char*)this + 0x70) + *(int*)((char*)this + 0x6c) * 2)
            bResult = false;
    }
    if (isSplitHand)
        SetFlag(0x200, bResult);
    else
        SetFlag(0x40, bResult);
    return bResult;
}






extern GO g_rootB_011d9098;

extern char str_Hand10[];
extern char str_Hand10Back0[];
extern char str_Hand10Shadow0[];
extern char str_Dealer00[];
extern char str_Dealer0Back0[];
extern char str_Dealer0Shadow0[];
extern char str_Hand20[];
extern char str_Hand20Back0[];
extern char str_Hand20Shadow0[];

int _sprintf_s(char*, unsigned int, const char*, ...);

struct UncullCardObjects_Class
{
    unsigned char _pad[0xdb8];
    NiAVObject* m_pCardObject1;
    NiAVObject* m_pCardObject2;
    NiAVObject* m_pCardObject3;

    void __thiscall UncullCardObjects();
};

// Builds card, card-back and shadow node names for indices 1-7 on three objects, un-culls each found node, then updates g_rootB_011d9098.
// @fnv 0x00738270
// pdb: BlackJackMenu::ResetCardAlpha | BlackJackMenu.obj | debug, object-file run extension, low
// pdb locals: cardBackRefName, pavobj, cardRefName, shadowRefName, i
void UncullCardObjects_Class::UncullCardObjects()
{
    char cardBackRefName[30];
    NiAVObject* pavobj;
    char cardRefName[30];
    char shadowRefName[30];

    for (int i = 1; i <= 7; ++i)
    {
        _sprintf_s(cardRefName, 30, str_Hand10, i, i - 1);
        _sprintf_s(cardBackRefName, 30, str_Hand10Back0, i);
        _sprintf_s(shadowRefName, 30, str_Hand10Shadow0, i);

        pavobj = SceneObjectLookup::GetObjectByName(m_pCardObject1, cardRefName);
        pavobj->SetAppCulled(false);

        pavobj = SceneObjectLookup::GetObjectByName(m_pCardObject1, cardBackRefName);
        pavobj->SetAppCulled(false);

        pavobj = SceneObjectLookup::GetObjectByName(m_pCardObject1, shadowRefName);
        pavobj->SetAppCulled(false);
    }

    for (int i = 1; i <= 7; ++i)
    {
        _sprintf_s(cardRefName, 30, str_Dealer00, i);
        _sprintf_s(cardBackRefName, 30, str_Dealer0Back0, i);
        _sprintf_s(shadowRefName, 30, str_Dealer0Shadow0, i);

        pavobj = SceneObjectLookup::GetObjectByName(m_pCardObject3, cardRefName);
        pavobj->SetAppCulled(false);

        pavobj = SceneObjectLookup::GetObjectByName(m_pCardObject3, cardBackRefName);
        pavobj->SetAppCulled(false);

        pavobj = SceneObjectLookup::GetObjectByName(m_pCardObject3, shadowRefName);
        pavobj->SetAppCulled(false);
    }

    for (int i = 1; i <= 7; ++i)
    {
        _sprintf_s(cardRefName, 30, str_Hand20, i, i - 1);
        _sprintf_s(cardBackRefName, 30, str_Hand20Back0, i);
        _sprintf_s(shadowRefName, 30, str_Hand20Shadow0, i);

        pavobj = SceneObjectLookup::GetObjectByName(m_pCardObject2, cardRefName);
        pavobj->SetAppCulled(false);

        pavobj = SceneObjectLookup::GetObjectByName(m_pCardObject2, cardBackRefName);
        pavobj->SetAppCulled(false);

        pavobj = SceneObjectLookup::GetObjectByName(m_pCardObject2, shadowRefName);
        pavobj->SetAppCulled(false);
    }

    reinterpret_cast<NiNode*>(g_rootB_011d9098.operator unsigned int())->Update(NiUpdateData(0.0f, false, false));
}

extern const StartMenu sSurrenderText;
extern const StartMenu sStayText;
extern const StartMenu sIncreaseBetText;
extern const StartMenu sExit;
extern const StartMenu sBetMax;
extern const StartMenu sDealText;
extern const StartMenu sSplitText;
extern const StartMenu sDecreaseBetText;
extern const StartMenu sDoubleDownText;
extern const StartMenu sSwitchHandsText;

struct SetTileTextAlpha_Class
{
    void __thiscall BlackJackMenu_SetTileTextAlpha(int, float);
};

// @fnv 0x00738cc0
// src: XBOX_RETAIL_PDB 0x00738cc0
// pdb: BlackJackMenu::SetBetTiles | BlackJackMenu.obj | retail, call graph, high
// pdb params: bBetTiles
void __cdecl BlackJackMenu_SetBetTiles(bool bBetTiles)
{
    if (!bBetTiles)
    {
        reinterpret_cast<BlackJackMenu*>(g_d9050_011d9050)->m_pTiles[4]
            ->SetTraitFloat(0xfc4, 1.0f);
        reinterpret_cast<BlackJackMenu*>(g_d9050_011d9050)->m_pTiles[4]
            ->Set(0xfc4, sDoubleDownText.GetMenuTitle(), true);

        reinterpret_cast<BlackJackMenu*>(g_d9050_011d9050)->m_pTiles[5]
            ->SetTraitFloat(0xfc4, 1.0f);
        reinterpret_cast<BlackJackMenu*>(g_d9050_011d9050)->m_pTiles[5]
            ->Set(0xfc4, sSplitText.GetMenuTitle(), true);

        reinterpret_cast<BlackJackMenu*>(g_d9050_011d9050)->m_pTiles[6]
            ->SetTraitFloat(0xfc4, 1.0f);
        reinterpret_cast<BlackJackMenu*>(g_d9050_011d9050)->m_pTiles[6]
            ->Set(0xfc4, sSwitchHandsText.GetMenuTitle(), true);

        reinterpret_cast<BlackJackMenu*>(g_d9050_011d9050)->m_pTiles[7]
            ->SetTraitFloat(0xfc4, 1.0f);
        reinterpret_cast<BlackJackMenu*>(g_d9050_011d9050)->m_pTiles[7]
            ->Set(0xfc4, sSurrenderText.GetMenuTitle(), true);

        reinterpret_cast<BlackJackMenu*>(g_d9050_011d9050)->m_pTiles[8]
            ->SetTraitFloat(0xfc4, 1.0f);
        reinterpret_cast<BlackJackMenu*>(g_d9050_011d9050)->m_pTiles[8]
            ->Set(0xfc4, sStayText.GetMenuTitle(), true);

        reinterpret_cast<BlackJackMenu*>(g_d9050_011d9050)->m_pTiles[3]->Set(0xfa3, 1);
    }
    else
    {
        reinterpret_cast<BlackJackMenu*>(g_d9050_011d9050)->m_pTiles[4]
            ->SetTraitFloat(0xfc4, 1.0f);
        reinterpret_cast<BlackJackMenu*>(g_d9050_011d9050)->m_pTiles[4]
            ->Set(0xfc4, sDealText.GetMenuTitle(), true);
        reinterpret_cast<SetTileTextAlpha_Class*>(g_d9050_011d9050)->BlackJackMenu_SetTileTextAlpha(4, 255.0f);

        reinterpret_cast<BlackJackMenu*>(g_d9050_011d9050)->m_pTiles[5]
            ->SetTraitFloat(0xfc4, 1.0f);
        reinterpret_cast<BlackJackMenu*>(g_d9050_011d9050)->m_pTiles[5]
            ->Set(0xfc4, sIncreaseBetText.GetMenuTitle(), true);
        reinterpret_cast<SetTileTextAlpha_Class*>(g_d9050_011d9050)->BlackJackMenu_SetTileTextAlpha(5, 255.0f);

        reinterpret_cast<BlackJackMenu*>(g_d9050_011d9050)->m_pTiles[6]
            ->SetTraitFloat(0xfc4, 1.0f);
        reinterpret_cast<BlackJackMenu*>(g_d9050_011d9050)->m_pTiles[6]
            ->Set(0xfc4, sDecreaseBetText.GetMenuTitle(), true);
        reinterpret_cast<SetTileTextAlpha_Class*>(g_d9050_011d9050)->BlackJackMenu_SetTileTextAlpha(6, 255.0f);

        reinterpret_cast<BlackJackMenu*>(g_d9050_011d9050)->m_pTiles[7]
            ->SetTraitFloat(0xfc4, 1.0f);
        reinterpret_cast<BlackJackMenu*>(g_d9050_011d9050)->m_pTiles[7]
            ->Set(0xfc4, sBetMax.GetMenuTitle(), true);
        reinterpret_cast<SetTileTextAlpha_Class*>(g_d9050_011d9050)->BlackJackMenu_SetTileTextAlpha(7, 255.0f);

        reinterpret_cast<BlackJackMenu*>(g_d9050_011d9050)->m_pTiles[8]
            ->SetTraitFloat(0xfc4, 1.0f);
        reinterpret_cast<BlackJackMenu*>(g_d9050_011d9050)->m_pTiles[8]
            ->Set(0xfc4, sExit.GetMenuTitle(), true);
        reinterpret_cast<SetTileTextAlpha_Class*>(g_d9050_011d9050)->BlackJackMenu_SetTileTextAlpha(8, 255.0f);

        reinterpret_cast<BlackJackMenu*>(g_d9050_011d9050)->m_pTiles[3]->Set(0xfa3, 0);
    }
}

struct Padding16ByteBlock
{
    int _pad[4];
};

struct G2
{
    bool __thiscall IsEmpty_008256d0();
    void __thiscall SetItem(Padding16ByteBlock* const& value);
    void __thiscall AddHead(Padding16ByteBlock* const& value);
};

struct SoundListView
{
    void __thiscall AddTail(Padding16ByteBlock* const& value);
};

struct DealHand_Class
{
    unsigned char _pad0[0x2c];
    int _handResult0;
    int _handResult1;
    unsigned char _pad1[0x5c];
    Padding16ByteBlock _deck[208];
    G2* _dealerHand;
    G2* _playerHand;

    int DrawCard(int a1, int a2, int a3);
    int DrawCard(G2* hand, int a1, int a2);
    void BlackJackMenu_GetHandValue(G2* pHand);

    void __thiscall DealInitialCards();
};

// @fnv 0x007393f0
// src: XBOX_DEBUG_PDB 0x007393f0
// pdb: BlackJackMenu::DealHand | BlackJackMenu.obj | debug, object-file gap fill, medium
// pdb locals: cardindex
void __thiscall DealHand_Class::DealInitialCards()
{
    int cardindex;

    this->_handResult0 = 0;
    this->_handResult1 = 0;

    cardindex = this->DrawCard(0, 0, 0);
    if (this->_dealerHand == 0 || this->_dealerHand->IsEmpty_008256d0())
        this->_dealerHand->SetItem(&this->_deck[cardindex]);
    else
        this->_dealerHand->AddHead(&this->_deck[cardindex]);

    cardindex = this->DrawCard(0, 0, 0);
    if (this->_playerHand == 0 || this->_playerHand->IsEmpty_008256d0())
        this->_playerHand->SetItem(&this->_deck[cardindex]);
    else
        this->_dealerHand->AddHead(&this->_deck[cardindex]);

    cardindex = this->DrawCard(this->_dealerHand, 1, 1);
    reinterpret_cast<SoundListView*>(this->_dealerHand)->AddTail(&this->_deck[cardindex]);

    cardindex = this->DrawCard(this->_playerHand, 1, 0);
    reinterpret_cast<SoundListView*>(this->_playerHand)->AddTail(&this->_deck[cardindex]);

    this->BlackJackMenu_GetHandValue(this->_playerHand);
}

namespace fnv_CanSplitHand {
struct Padding16ByteBlock
{
    int m_uiFilterValue;
};

struct CanSplitHand_Class
{
    unsigned char _pad00[0x6C];
    int m_iValueAtOffset6C;
    unsigned char _pad70[4];
    int m_iValueAtOffset74;
    unsigned char _pad78[0xD94 - 0x78];
    BSSimpleList<Padding16ByteBlock*>* m_pSimpleList;

    bool __thiscall BlackJackMenu_CanSplitHand();
};

// @fnv 0x007395a0
// src: XBOX_DEBUG_PDB 0x007395a0
// pdb: BlackJackMenu::CanSplitHand | BlackJackMenu.obj | debug, upstream name already matches, high
// pdb locals: numCards, clist, cd, bCanSplit
bool __thiscall CanSplitHand_Class::BlackJackMenu_CanSplitHand()
{
    int numCards;
    BSSimpleList<Padding16ByteBlock*>* clist;
    Padding16ByteBlock* cd;
    bool bCanSplit;

    clist = m_pSimpleList;
    cd = 0;
    numCards = 0;
    bCanSplit = false;

    while (clist && clist->GetItem())
    {
        if (numCards == 0)
        {
            cd = clist->GetItem();
        }
        else if (numCards == 1)
        {
            if (cd->m_uiFilterValue == clist->GetItem()->m_uiFilterValue)
            {
                if (m_iValueAtOffset74 >= m_iValueAtOffset6C * 2)
                    bCanSplit = true;
            }
        }
        else
        {
            bCanSplit = false;
            break;
        }

        clist = clist->GetNext();
        ++numCards;
    }

    reinterpret_cast<SetFlag_holder*>(this)->SetFlag(4, bCanSplit);
    return bCanSplit;
}
}  // namespace fnv_CanSplitHand

namespace fnv_UpdateEarningsString {
struct FNStub
{
    char* __thiscall GetFullName();
};

struct UpdateEarningsString_Class
{
    unsigned char _pad[0x3C];
    Tile* m_tile;

    void __thiscall BlackJackMenu_UpdateEarningsString();
};

extern const StartMenu sCasinoEarningsText;
extern int* g_piBlackJackCasinoEarnings;
extern void* g_pBlackJackCasino;
extern int g_iBlackJackValueTrait;
extern unsigned int g_uiSharedDword;
extern char const $SG2721[];
extern char const $SG2727[];
extern char const kItemNameFormat[];

int __cdecl _sprintf_s(char*, unsigned int, char const*, ...);
int __cdecl _BSStringLength(char const*);

// @fnv 0x0073ab40
// src: XBOX_RETAIL_PDB 0x0073ab40
// pdb: BlackJackMenu::UpdateEarningsString | BlackJackMenu.obj | retail, call graph, high
// pdb locals: tstring, ilen, i
void UpdateEarningsString_Class::BlackJackMenu_UpdateEarningsString()
{
    char tstring[260];
    int ilen;
    int i;

    _sprintf_s(tstring, 0x104, $SG2721,
               reinterpret_cast<FNStub*>(reinterpret_cast<unsigned char*>(g_pBlackJackCasino) + 0x18)->GetFullName(),
               sCasinoEarningsText.GetMenuTitle(), g_piBlackJackCasinoEarnings[1]);

    ilen = _BSStringLength(tstring);
    if (ilen < 0x17)
    {
        _sprintf_s(tstring, 0x104, kItemNameFormat,
                   reinterpret_cast<FNStub*>(reinterpret_cast<unsigned char*>(g_pBlackJackCasino) + 0x18)->GetFullName(),
                   sCasinoEarningsText.GetMenuTitle());

        for (i = 0; i < 0x17 - ilen; ++i)
        {
            tstring[ilen - 1 + i] = ' ';
            tstring[ilen + i] = 0;
        }

        _sprintf_s(tstring, 0x104, $SG2727, tstring, g_piBlackJackCasinoEarnings[1]);
    }

    m_tile->Set(g_iBlackJackValueTrait, tstring, true);
}
}  // namespace fnv_UpdateEarningsString

extern "C" void* _ReadWriteBarrier_unused;

struct SetBase
{
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0C;
    unsigned int unk10;
    unsigned int unk14;
    unsigned int unk18;
    unsigned int unk1C;
    unsigned int unk20;
    unsigned int unk24;

    SetBase();
    virtual ~SetBase();
};

struct SetElem
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0C;
    SetElem();
    ~SetElem();
};

struct SetMgr
{
    void* TESCasino_GetChipType();
};

struct SetMgrB
{
    int GetInventoryItemCount_00575610(int);
};

struct SetMgrC
{
    void ClearField();
};

extern SetMgr* g_pBlackJackCasino;
extern SetMgrB* g_thePlayer_011dea3c_2;
extern void* g_iBlackJackValueTrait;
extern void* g_iBlackJackXTrait;
void* __cdecl Tile_AddUserTrait(const char*, int);

class BlackJackMenu_View : public SetBase
{
  public:
    unsigned int unk28;
    unsigned int unk2C;
    unsigned int unk30;
    unsigned int unk34;
    unsigned int unk38;
    unsigned int unk3C;
    unsigned int unk40;
    unsigned int unk44;
    unsigned int unk48;
    unsigned int unk4C;
    unsigned int unk50;
    unsigned int unk54;
    unsigned int unk58;
    unsigned int unk5C;
    unsigned int unk60;
    unsigned int unk64;
    unsigned int unk68;
    unsigned int unk6C;
    unsigned int unk70;
    void* m74;
    unsigned int unk78;
    unsigned int m7C;
    unsigned int unk80;
    unsigned int unk84;
    unsigned int unk88;
    unsigned int unk8C;
    SetElem m90[208];

    BlackJackMenu_View();
    virtual ~BlackJackMenu_View();
    void ClearField();
};

// @fnv 0x007315e0
// src: XBOX_DEBUG_PDB 0x007315e0
// pdb: BlackJackMenu::BlackJackMenu | BlackJackMenu.obj | debug, call graph, high
BlackJackMenu_View::BlackJackMenu_View()
{
    g_iBlackJackValueTrait = Tile_AddUserTrait("_Value", -1);
    g_iBlackJackXTrait = Tile_AddUserTrait("_x", -1);
    unk28 = 10;
    m7C = 0;
    if (g_pBlackJackCasino->TESCasino_GetChipType() != 0)
        m74 = (void*)g_thePlayer_011dea3c_2->GetInventoryItemCount_00575610((int)g_pBlackJackCasino->TESCasino_GetChipType());
    ClearField();
}

struct BlackJackMenu_CardData_MemberA
{
    int m_00;
    BlackJackMenu_CardData_MemberA(int v);
    ~BlackJackMenu_CardData_MemberA();
};

struct BlackJackMenu_CardData_MemberB
{
    int m_00;
    BlackJackMenu_CardData_MemberB(int v);
};

struct BlackJackMenu_CardData
{
    int m_00;
    int m_04;
    BlackJackMenu_CardData_MemberA m_08;
    BlackJackMenu_CardData_MemberB m_0c;

    BlackJackMenu_CardData();
};

// Initializes m_00 to 0xe and m_04 to 5, and constructs m_08 and m_0c with 0.
// @fnv 0x00731710
// src: XBOX_DEBUG_PDB 0x00731710
// pdb: BlackJackMenu::CardData::CardData | BlackJackMenu.obj | debug, call graph (shared callers), medium
BlackJackMenu_CardData::BlackJackMenu_CardData() : m_08(0), m_0c(0)
{
    m_00 = 0xe;
    m_04 = 5;
}


#include "../../../../include/NiPointer.h"
namespace fnv_DestroyBlackJackMenu {
struct PlayerStub
{
    void SetLastAntiCheatTime();
};
extern PlayerStub* g_thePlayer;

using ::NiPointer;
extern NiPointer<NiNode> g_rootA;
extern NiPointer<NiNode> g_rootB;

struct PathObj
{
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual const char* GetPath();
};
struct PathList
{
    PathObj* TESCasino_GetModel(int);
};
extern PathList* g_pBlackJackCasino;
extern int g_piBlackJackCasinoEarnings;
extern void* g_d9050;

struct LoaderStub
{
    void ModelLoader_ReleaseFile(const char*);
};
extern LoaderStub* g_modelLoader;

struct SSNStub
{
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void AttachNode(NiNode*);
    void RemoveAllLights();
};

int strcpy_s(char*, unsigned int, const char*);
unsigned int BSStringLength(const char*);

extern const char str_MeshesTerminalsNVBlackJackNV_010709c0[];
extern const char str_MeshesTerminalsNVBlackJackNV_01070988[];
extern const char str_MeshesTerminalsNVBlackJackNV[];
extern const char str_ShadowNIF[];

struct ListStub
{
    int unk0;
    ~ListStub();
};

struct ElemStub
{
    int unk000;
    int unk004;
    int unk008;
    int unk00c;
    ~ElemStub();
};

struct MenuBase
{
    virtual ~MenuBase();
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
    int unk02c;
    int unk030;
    int unk034;
    int unk038;
    int unk03c;
    int unk040;
    int unk044;
    int unk048;
    int unk04c;
    int unk050;
    int unk054;
    int unk058;
    int unk05c;
    int unk060;
    int unk064;
    int unk068;
    int unk06c;
    int unk070;
    int unk074;
    int unk078;
    int unk07c;
    int unk080;
    int unk084;
    int unk088;
    int unk08c;
};

struct DestroyBlackJackMenu_Class : MenuBase
{
    ElemStub m_pElements[208];
    ListStub* m_d90;
    ListStub* m_d94;
    ListStub* m_d98;
    int m_d9c;
    int m_da0;
    int m_da4;
    int m_da8;
    int m_dac;
    int m_db0;
    int m_db4;
    int m_db8;
    int m_dbc;
    int m_dc0;
    int m_dc4[6];
    int m_ddc[6];
    int m_df4;
    int m_df8;
    int m_dfc;
    int m_e00;
    int m_e04;
    int m_e08;
    int m_e0c[8];
    int m_e2c[8];
    int m_e4c[8];
    int m_e6c;
    virtual ~DestroyBlackJackMenu_Class();
};

// @fnv 0x00731800
// src: GUESS 0x00731800 (confidence: high)
// pdb: BlackJackMenu::~BlackJackMenu | BlackJackMenu.obj | debug, object-file run extension, low
// pdb locals: i, shadowname, tempstr, j
DestroyBlackJackMenu_Class::~DestroyBlackJackMenu_Class()
{
    g_thePlayer->SetLastAntiCheatTime();
    g_rootA = 0;
    g_modelLoader->ModelLoader_ReleaseFile(g_pBlackJackCasino->TESCasino_GetModel(8)->GetPath());
    g_modelLoader->ModelLoader_ReleaseFile(str_MeshesTerminalsNVBlackJackNV_010709c0);
    g_modelLoader->ModelLoader_ReleaseFile(str_MeshesTerminalsNVBlackJackNV_01070988);
    g_modelLoader->ModelLoader_ReleaseFile(str_MeshesTerminalsNVBlackJackNV);
    ((SSNStub*)GetShadowSceneNodeForIndex_00450b80(1))->AttachNode(g_rootB);
    ((SSNStub*)GetShadowSceneNodeForIndex_00450b80(1))->RemoveAllLights();
    ((NiNode*)g_rootB)->DetachAllChildren();
    g_rootB = 0;
    m_db4 = 0;
    m_db8 = 0;
    m_dbc = 0;
    m_dc0 = 0;
    m_df4 = 0;
    m_df8 = 0;
    m_dfc = 0;
    g_rootA = 0;
    int i;
    for (i = 0; i < 8; i++)
    {
        m_e0c[i] = 0;
        m_e2c[i] = 0;
        m_e4c[i] = 0;
    }
    int j;
    for (j = 0; j < 6; j++)
    {
        char* ext = 0;
        char buf[0x104];
        strcpy_s(buf, 0x104, g_pBlackJackCasino->TESCasino_GetModel(j)->GetPath());
        for (unsigned int k = 0; k < BSStringLength(buf); k++)
        {
            if (buf[k] == '.')
            {
                ext = &buf[k];
                break;
            }
        }
        if (ext)
            strcpy_s(ext, 0xf, str_ShadowNIF);
        g_modelLoader->ModelLoader_ReleaseFile(g_pBlackJackCasino->TESCasino_GetModel(j)->GetPath());
        g_modelLoader->ModelLoader_ReleaseFile(buf);
        m_dc4[j] = 0;
        m_ddc[j] = 0;
    }
    for (int m = 0; m < 6; m++)
    {
        m_dc4[m] = 0;
        m_ddc[m] = 0;
    }
    m_e6c = 0;
    m_e04 = 0;
    m_e08 = 0;
    m_d90 = 0;
    m_d94 = 0;
    m_d98 = 0;
    g_piBlackJackCasinoEarnings = 0;
    g_pBlackJackCasino = 0;
    g_d9050 = 0;
    delete m_d94;
    delete m_d98;
    delete m_d90;
}
}  // namespace fnv_DestroyBlackJackMenu

namespace fnv_InitCasinoData {
struct VObj731
{
    virtual void u00();
    virtual void u04();
    virtual void u08();
    virtual void u0c();
    virtual void u10();
    virtual char* GetName();
};
struct NameObj731
{
    char* TESModel_GetModel();
};
struct GlobObj731
{
    char* TESCasino_GetData();
    VObj731* TESCasino_GetModel(int aIdx);
    NameObj731* TESCasino_GetNthSlotReel(int aIdx);
};
extern GlobObj731* g_pBlackJackCasino;
extern float kFloat_1p5_01016088;
extern float kFloat_0p25_0101622c;
extern const char str_ShadowNIF[];
extern const char kTwoStringFormat[];
extern const char str_TexturesTerminalsNVPlayingCards[];
extern const char str_BackDds[];
extern const char str_Dds[];
int __cdecl strcpy_s(char* aDst, unsigned int aSize, const char* aSrc);
unsigned int __cdecl BSstrlen(const char* aStr);
char* __cdecl AudStrStr(const char* aStr, const char* aSub);
extern const char kDebugStringDelimiter[];
void __cdecl SwapPlatformLanguageTexturePath(char* aDst, char* aSrc, unsigned int aSize);
// ModelLoader::LoadFile is 0x00447080 (also bound by camerashake.cpp); no shared ModelLoader.h exists yet.
class ModelLoader
{
public:
    NiNode* __thiscall LoadFile(const char* aName, int a2, bool a3, bool a4, bool a5, bool a6);
};
extern ModelLoader* g_modelLoader;
struct NiPtrC731
{
    NiSourceTexture* m_pObject;
    NiPtrC731& operator=(const NiPointer<NiSourceTexture>&);
};
struct TES731
{
    void __thiscall CreateTextureImage(const char* apfilename, NiPointer<NiSourceTexture>& aspSourceTexture, bool abNoFileOK, bool a5);
};
extern TES731* g_TES;
struct CardT731
{
    int m0;
    int m4;
    NiPointer<NiSourceTexture> p8;
    NiPtrC731 pC;
    CardT731();
    ~CardT731();
    CardT731& operator=(const CardT731&);
};
struct This731
{
    char _pad00[0x60];
    float f60;
    float f64;
    char _pad68[0x18];
    unsigned char b80;
    char _pad81[3];
    int arr84[3];
    CardT731 cards[1];
    char _pad94[0xcfc];
    int m_d9c;
    int m_da0;
    char _pad_da4[8];
    unsigned char b_dac;
    char _pad_dad[7];
    NiNode* m_db4;
    char _pad_db8[0xc];
    NiNode* arrDC4[6];
    NiNode* arrDDC[6];
    bool __thiscall BlackJackMenu_InitCasinoData();
};

// Loads deck model and card textures from g_pBlackJackCasino, fills f60/f64/m_d9c/b_dac/m_db4/arrDC4/arrDDC and the cards array, and sets m_da0, arr84 and b80.
// @fnv 0x00731d70
// src: XBOX_RETAIL_PDB 0x00731d70
// pdb: BlackJackMenu::InitCasinoData | BlackJackMenu.obj | retail, unique string literal, high
// pdb locals: suit, card, deckname, strtmp, cardpath, cd, strtemp2, pfilepath, i, shadowname, tempstr, j, decknum, n2, cardback, sindx, n1
bool __thiscall This731::BlackJackMenu_InitCasinoData()
{
    if (g_pBlackJackCasino != 0)
    {
        int k2;
        char chTensTmp;
        int j6;
        int _j;
        char buf4[0x104];
        char* pDot9;
        int i4;
        char exts3[4];
        char outBuf4[0x104];
        char* pCur;
        char dir2[0x20];
        char pathBufVal[0x104];
        char dir3[0x20];
        char nameBuf3[0x104];
        this->f60 = *(float*)(g_pBlackJackCasino->TESCasino_GetData() + 4);
        this->f64 = *(float*)g_pBlackJackCasino->TESCasino_GetData();
        this->m_d9c = *(int*)(g_pBlackJackCasino->TESCasino_GetData() + 0x24);
        this->b_dac = (unsigned char)g_pBlackJackCasino->TESCasino_GetData()[0x34];
        this->m_db4 = g_modelLoader->LoadFile(g_pBlackJackCasino->TESCasino_GetModel(8)->GetName(), 0, true, false, false, false);
        for (i4 = 0; i4 < 6; i4++)
        {
            this->arrDC4[i4] =
                g_modelLoader->LoadFile(g_pBlackJackCasino->TESCasino_GetModel(i4)->GetName(), 0, true, false, false, false);
            pDot9 = 0;
            strcpy_s(buf4, 0x104, g_pBlackJackCasino->TESCasino_GetModel(i4)->GetName());
            for (_j = 0; _j < BSstrlen(buf4); _j++)
            {
                if (buf4[_j] == '.')
                {
                    pDot9 = &buf4[_j];
                    break;
                }
            }
            if (pDot9 != 0)
            {
                strcpy_s(pDot9, 0xf, str_ShadowNIF);
                this->arrDDC[i4] = g_modelLoader->LoadFile(buf4, 0, true, false, false, false);
            }
        }
        if (this->m_d9c == 0)
            this->m_d9c = 1;
        if (this->f60 == 0.0)
            this->f60 = kFloat_1p5_01016088;
        if (this->f64 == 0.0)
            this->f64 = kFloat_0p25_0101622c;
        CardT731 card3;
        exts3[0] = 'h';
        exts3[1] = 'c';
        exts3[2] = 'd';
        exts3[3] = 's';
        for (j6 = 0; j6 < this->m_d9c; j6++)
        {
            int m9;
            char chOnes;
            strcpy_s(nameBuf3, 0x104, g_pBlackJackCasino->TESCasino_GetNthSlotReel(j6 + 7)->TESModel_GetModel());
            pCur = AudStrStr(nameBuf3, kDebugStringDelimiter);
            pCur++;
            pCur = AudStrStr(pCur, kDebugStringDelimiter);
            pCur++;
            k2 = 0;
            while (pCur != 0 && *pCur != '\\')
            {
                dir3[k2] = *pCur;
                pCur++;
                k2++;
            }
            pCur++;
            dir3[k2] = '\\';
            k2++;
            dir3[k2] = 0;
            k2 = 0;
            while (pCur != 0 && *pCur != '_')
            {
                dir2[k2] = *pCur;
                pCur++;
                k2++;
            }
            dir2[k2] = 0;
            _sprintf_s(nameBuf3, 0x104, kTwoStringFormat, str_TexturesTerminalsNVPlayingCards, dir3);
            chTensTmp = '0';
            chOnes = '1';
            k2 = 0;
            _sprintf_s(outBuf4, 0x104, str_BackDds, nameBuf3, dir2);
            NiPointer<NiSourceTexture> spTex((NiSourceTexture*)0);
            SwapPlatformLanguageTexturePath(outBuf4, pathBufVal, 0x104);
            g_TES->CreateTextureImage(pathBufVal, spTex, false, false);
            for (m9 = 0; m9 < 0x34; m9++)
            {
                card3.m0 = (m9 + 12) % 13;
                card3.m4 = m9 / 13;
                _sprintf_s(outBuf4, 0x104, str_Dds, nameBuf3, dir2, exts3[k2], chTensTmp, chOnes);
                SwapPlatformLanguageTexturePath(outBuf4, pathBufVal, 0x104);
                g_TES->CreateTextureImage(pathBufVal, card3.p8, false, false);
                card3.pC = spTex;
                this->cards[j6 * 52 + m9] = card3;
                chOnes++;
                if (chOnes > '9')
                {
                    chOnes = '0';
                    chTensTmp++;
                }
                if (chTensTmp == '1' && chOnes == '4')
                {
                    chTensTmp = '0';
                    chOnes = '1';
                    k2++;
                }
            }
        }
        {
            int n2;
            this->m_da0 = this->m_d9c * 0x34;
            for (n2 = 0; n2 < 3; n2++)
                this->arr84[n2] = 1;
            this->b80 = 0;
        }
        return true;
    }
    return false;
}
}  // namespace fnv_InitCasinoData

struct Local12_cls
{
    int m0;
    int m4;
    int m8;
    void __thiscall UpdateObjectLighting_Class(float a1, int a2, int a3);
};


struct Tail2_cls
{
    void __thiscall NiAVObject_Update();
};

struct Tail1_cls
{
    Tail2_cls* __thiscall NiNode_GetAt();
};

struct Mgr_cls
{
    Tail1_cls* __thiscall Modelloader_GetReferencedThis(int, Local12_cls*);
};

extern Mgr_cls g_rootB_011d9098_2;
extern char str_Hand1Arrow0[];
extern char str_Hand1Arrow02[];

NiAVObject* __cdecl BSUtilities_GetObjectByName(int value, char const* name);

struct HighlightSelectedDeck_Class
{
    unsigned char _pad0[0xdb4];
    int m_db4;

    bool __thiscall HasFlag(int aFlag);
    void __thiscall BlackJackMenu_HighlightSelectedDeck();
};

// @fnv 0x007399f0
// src: XBOX_RETAIL_PDB 0x007399f0
// pdb: BlackJackMenu::HighlightSelectedDeck | BlackJackMenu.obj | retail, upstream name already matches, high
// pdb locals: pavobj, update1
void __thiscall HighlightSelectedDeck_Class::BlackJackMenu_HighlightSelectedDeck()
{
    Local12_cls tmp;
    NiAVObject* node;

    if (HasFlag(0x10))
    {
        node = BSUtilities_GetObjectByName(m_db4, str_Hand1Arrow0);
        node->NiAVObject_SetAppCulled(true);
        node = BSUtilities_GetObjectByName(m_db4, str_Hand1Arrow02);
        node->NiAVObject_SetAppCulled(false);
    }
    else
    {
        node = BSUtilities_GetObjectByName(m_db4, str_Hand1Arrow0);
        node->NiAVObject_SetAppCulled(false);
        node = BSUtilities_GetObjectByName(m_db4, str_Hand1Arrow02);
        node->NiAVObject_SetAppCulled(true);
    }

    tmp.UpdateObjectLighting_Class(0.0f, 0, 0);
    g_rootB_011d9098_2.Modelloader_GetReferencedThis(1, &tmp)->NiNode_GetAt()->NiAVObject_Update();
}

struct RootPtrX
{
    NiNode* m_pObject;
    operator NiNode*() const;
};
extern RootPtrX xspTableRoot;
struct BlackJackChipsX
{
    char _pad00[0x6c];
    int iBet;
    char _pad70[0xdc4 - 0x70];
    NiAVObject* apChips[12];
    void BlackJackMenu_SetBetChips();
};
// Positions the twelve chip nodes along Z according to the bet amount, then updates the table root node with a zero-time update.
// @fnv 0x00739b30
// src: XBOX_RETAIL_PDB 0x00739b30
// pdb: BlackJackMenu::SetBetChips | BlackJackMenu.obj | retail, call graph (shared callers), high
// pdb locals: update1, numSChips
void BlackJackChipsX::BlackJackMenu_SetBetChips()
{
    if (iBet < 7)
    {
        apChips[0]->SetTranslate_004bc1f0(0.0f, 0.0f, iBet * 0.18000000000000002);
        apChips[1]->SetTranslate_004bc1f0(0.0f, 0.0f, 0.0f);
        apChips[2]->SetTranslate_004bc1f0(0.0f, 0.0f, 0.0f);
        apChips[3]->SetTranslate_004bc1f0(0.0f, 0.0f, 0.0f);
        apChips[4]->SetTranslate_004bc1f0(0.0f, 0.0f, 0.0f);
        apChips[5]->SetTranslate_004bc1f0(0.0f, 0.0f, 0.0f);
        apChips[6]->SetTranslate_004bc1f0(0.0f, 0.0f, 0.0f);
        apChips[7]->SetTranslate_004bc1f0(0.0f, 0.0f, -5.0f);
        apChips[8]->SetTranslate_004bc1f0(0.0f, 0.0f, -5.0f);
        apChips[9]->SetTranslate_004bc1f0(0.0f, 0.0f, -5.0f);
        apChips[10]->SetTranslate_004bc1f0(0.0f, 0.0f, -5.0f);
        apChips[11]->SetTranslate_004bc1f0(0.0f, 0.0f, -5.0f);
    }
    else if (iBet < 40)
    {
        apChips[0]->SetTranslate_004bc1f0(0.0f, 0.0f, (iBet % 5 + 5) * 0.18000000000000002);
        apChips[1]->SetTranslate_004bc1f0(0.0f, 0.0f, (iBet / 5 - 1) * 0.18000000000000002);
        apChips[2]->SetTranslate_004bc1f0(0.0f, 0.0f, 0.0f);
        apChips[3]->SetTranslate_004bc1f0(0.0f, 0.0f, 0.0f);
        apChips[4]->SetTranslate_004bc1f0(0.0f, 0.0f, 0.0f);
        apChips[5]->SetTranslate_004bc1f0(0.0f, 0.0f, 0.0f);
        apChips[6]->SetTranslate_004bc1f0(0.0f, 0.0f, 0.0f);
        iBet > 10 ? apChips[7]->SetTranslate_004bc1f0(0.0f, 0.0f, 0.0f) : apChips[7]->SetTranslate_004bc1f0(0.0f, 0.0f, -5.0f);
        apChips[8]->SetTranslate_004bc1f0(0.0f, 0.0f, -5.0f);
        apChips[9]->SetTranslate_004bc1f0(0.0f, 0.0f, -5.0f);
        apChips[10]->SetTranslate_004bc1f0(0.0f, 0.0f, -5.0f);
        apChips[11]->SetTranslate_004bc1f0(0.0f, 0.0f, -5.0f);
    }
    else if (iBet <= 100)
    {
        apChips[0]->SetTranslate_004bc1f0(0.0f, 0.0f, 0.9f);
        apChips[1]->SetTranslate_004bc1f0(0.0f, 0.0f, 0.9f);
        apChips[2]->SetTranslate_004bc1f0(0.0f, 0.0f, (iBet / 10 - 3) * 0.18000000000000002);
        apChips[3]->SetTranslate_004bc1f0(0.0f, 0.0f, 0.0f);
        apChips[4]->SetTranslate_004bc1f0(0.0f, 0.0f, 0.0f);
        apChips[5]->SetTranslate_004bc1f0(0.0f, 0.0f, 0.0f);
        apChips[6]->SetTranslate_004bc1f0(0.0f, 0.0f, 0.0f);
        apChips[7]->SetTranslate_004bc1f0(0.0f, 0.0f, 0.0f);
        apChips[8]->SetTranslate_004bc1f0(0.0f, 0.0f, 0.0f);
        apChips[9]->SetTranslate_004bc1f0(0.0f, 0.0f, -5.0f);
        apChips[10]->SetTranslate_004bc1f0(0.0f, 0.0f, -5.0f);
        apChips[11]->SetTranslate_004bc1f0(0.0f, 0.0f, -5.0f);
    }
    else if (iBet <= 300)
    {
        apChips[0]->SetTranslate_004bc1f0(0.0f, 0.0f, 1.8f);
        apChips[1]->SetTranslate_004bc1f0(0.0f, 0.0f, 1.44f);
        apChips[2]->SetTranslate_004bc1f0(0.0f, 0.0f, (iBet % 25 / 10 + 5) * 0.18000000000000002);
        apChips[3]->SetTranslate_004bc1f0(0.0f, 0.0f, (iBet / 25 - 4) * 0.18000000000000002);
        apChips[4]->SetTranslate_004bc1f0(0.0f, 0.0f, 0.0f);
        apChips[5]->SetTranslate_004bc1f0(0.0f, 0.0f, 0.0f);
        apChips[6]->SetTranslate_004bc1f0(0.0f, 0.0f, 0.0f);
        apChips[7]->SetTranslate_004bc1f0(0.0f, 0.0f, 0.0f);
        apChips[8]->SetTranslate_004bc1f0(0.0f, 0.0f, 0.0f);
        iBet / 25 - 4 ? apChips[9]->SetTranslate_004bc1f0(0.0f, 0.0f, 0.0f)
                      : apChips[9]->SetTranslate_004bc1f0(0.0f, 0.0f, -5.0f);
        apChips[10]->SetTranslate_004bc1f0(0.0f, 0.0f, -5.0f);
        apChips[11]->SetTranslate_004bc1f0(0.0f, 0.0f, -5.0f);
    }
    else if (iBet <= 500)
    {
        apChips[0]->SetTranslate_004bc1f0(0.0f, 0.0f, 1.8f);
        apChips[1]->SetTranslate_004bc1f0(0.0f, 0.0f, 1.44f);
        apChips[2]->SetTranslate_004bc1f0(0.0f, 0.0f, 0.9f);
        apChips[4]->SetTranslate_004bc1f0(0.0f, 0.0f, 0.36f);
        apChips[3]->SetTranslate_004bc1f0(0.0f, 0.0f, (iBet / 25 - 12) * 0.18000000000000002);
        apChips[5]->SetTranslate_004bc1f0(0.0f, 0.0f, 0.0f);
        apChips[6]->SetTranslate_004bc1f0(0.0f, 0.0f, 0.0f);
        apChips[7]->SetTranslate_004bc1f0(0.0f, 0.0f, 0.0f);
        apChips[8]->SetTranslate_004bc1f0(0.0f, 0.0f, 0.0f);
        apChips[9]->SetTranslate_004bc1f0(0.0f, 0.0f, 0.0f);
        apChips[10]->SetTranslate_004bc1f0(0.0f, 0.0f, 0.0f);
        apChips[11]->SetTranslate_004bc1f0(0.0f, 0.0f, -5.0f);
    }
    else if (iBet < 1000)
    {
        apChips[0]->SetTranslate_004bc1f0(0.0f, 0.0f, 1.8f);
        apChips[1]->SetTranslate_004bc1f0(0.0f, 0.0f, 1.8f);
        apChips[2]->SetTranslate_004bc1f0(0.0f, 0.0f, 1.62f);
        apChips[3]->SetTranslate_004bc1f0(0.0f, 0.0f, (iBet % 100 / 25 + 6) * 0.18000000000000002);
        apChips[4]->SetTranslate_004bc1f0(0.0f, 0.0f, (iBet / 100 - 3) * 0.18000000000000002);
        apChips[5]->SetTranslate_004bc1f0(0.0f, 0.0f, 0.0f);
        apChips[6]->SetTranslate_004bc1f0(0.0f, 0.0f, 0.0f);
        apChips[7]->SetTranslate_004bc1f0(0.0f, 0.0f, 0.0f);
        apChips[8]->SetTranslate_004bc1f0(0.0f, 0.0f, 0.0f);
        apChips[9]->SetTranslate_004bc1f0(0.0f, 0.0f, 0.0f);
        iBet / 100 - 3 ? apChips[10]->SetTranslate_004bc1f0(0.0f, 0.0f, 0.0f)
                       : apChips[10]->SetTranslate_004bc1f0(0.0f, 0.0f, -5.0f);
        apChips[10]->SetTranslate_004bc1f0(0.0f, 0.0f, 0.0f);
        apChips[11]->SetTranslate_004bc1f0(0.0f, 0.0f, -5.0f);
    }
    else if (iBet < 1500)
    {
        apChips[0]->SetTranslate_004bc1f0(0.0f, 0.0f, 1.8f);
        apChips[1]->SetTranslate_004bc1f0(0.0f, 0.0f, 1.8f);
        apChips[2]->SetTranslate_004bc1f0(0.0f, 0.0f, 1.62f);
        apChips[3]->SetTranslate_004bc1f0(0.0f, 0.0f, 1.8f);
        apChips[5]->SetTranslate_004bc1f0(0.0f, 0.0f, 0.18f);
        apChips[4]->SetTranslate_004bc1f0(0.0f, 0.0f, (iBet / 100 - 9) * 0.18000000000000002);
        apChips[6]->SetTranslate_004bc1f0(0.0f, 0.0f, 0.0f);
        apChips[7]->SetTranslate_004bc1f0(0.0f, 0.0f, 0.0f);
        apChips[8]->SetTranslate_004bc1f0(0.0f, 0.0f, 0.0f);
        apChips[9]->SetTranslate_004bc1f0(0.0f, 0.0f, 0.0f);
        apChips[10]->SetTranslate_004bc1f0(0.0f, 0.0f, 0.0f);
        apChips[11]->SetTranslate_004bc1f0(0.0f, 0.0f, 0.0f);
    }
    else
    {
        int iStackCount = iBet / 500 - 3 > 10 ? 10 : iBet / 500 - 3;
        apChips[0]->SetTranslate_004bc1f0(0.0f, 0.0f, 1.8f);
        apChips[1]->SetTranslate_004bc1f0(0.0f, 0.0f, 1.8f);
        apChips[2]->SetTranslate_004bc1f0(0.0f, 0.0f, 1.8f);
        apChips[3]->SetTranslate_004bc1f0(0.0f, 0.0f, 1.8f);
        apChips[4]->SetTranslate_004bc1f0(0.0f, 0.0f, 1.8f);
        apChips[5]->SetTranslate_004bc1f0(0.0f, 0.0f, iStackCount * 0.18000000000000002);
        apChips[6]->SetTranslate_004bc1f0(0.0f, 0.0f, 0.0f);
        apChips[7]->SetTranslate_004bc1f0(0.0f, 0.0f, 0.0f);
        apChips[8]->SetTranslate_004bc1f0(0.0f, 0.0f, 0.0f);
        apChips[9]->SetTranslate_004bc1f0(0.0f, 0.0f, 0.0f);
        apChips[10]->SetTranslate_004bc1f0(0.0f, 0.0f, 0.0f);
        iBet == 1500 ? apChips[11]->SetTranslate_004bc1f0(0.0f, 0.0f, -5.0f)
                     : apChips[11]->SetTranslate_004bc1f0(0.0f, 0.0f, 0.0f);
    }
    const NiUpdateData kData(0.0f, false, false);
    ((NiNode*)xspTableRoot)->Update(kData);
}

class TESForm;
namespace fnv_SlotMachineMenu {
using ::NiPointer;
struct PlayerStandIn
{
    int GetField630();
    int GetInventoryItemCount_00575610(TESForm*);
};
extern PlayerStandIn* g_thePlayer;
struct FormHolder
{
    TESForm* TESCasino_GetChipType();
};
extern FormHolder* g_formHolder;
int __cdecl Tile_AddUserTrait(const char*, int);
extern int g_traitValue;
extern int g_traitX;
struct SlotMachineMenu : Menu
{
    int unk28;
    int unk2C;
    int unk30;
    int unk34;
    int unk38;
    int unk3C;
    int unk40;
    int unk44;
    int unk48;
    int unk4C;
    int unk50;
    int unk54;
    int unk58;
    int unk5C;
    int unk60;
    int unk64;
    int unk68;
    int unk6C;
    int unk70;
    int unk74;
    int unk78;
    int unk7C;
    int unk80;
    int unk84;
    int unk88;
    int unk8C;
    int unk90;
    int unk94;
    int unk98;
    int unk9C;
    int unkA0;
    int unkA4;
    int unkA8;
    int unkAC;
    int unkB0;
    int unkB4;
    int unkB8;
    int unkBC;
    int unkC0;
    int unkC4;
    int unkC8;
    int unkCC;
    int unkD0;
    int unkD4;
    int unkD8;
    int unkDC;
    int unkE0;
    int unkE4;
    int unkE8;
    int unkEC;
    int unkF0;
    int unkF4;
    int unkF8;
    int unkFC;
    int unk100;
    int unk104;
    int unk108;
    int unk10C;
    int unk110;
    NiPointer<NiNode> nodes[8];
    int unk134;
    int unk138;
    int unk13C;
    int unk140;
    int unk144;
    int unk148;
    int unk14C;
    int unk150;
    int unk154;
    SlotMachineMenu();
    virtual ~SlotMachineMenu();
};
// @fnv 0x007c06f0
// src: XBOX_DEBUG_PDB 0x007c06f0
// pdb: SlotMachineMenu::SlotMachineMenu | SlotMachineMenu.obj | debug, call graph, medium
SlotMachineMenu::SlotMachineMenu()
{
    g_traitValue = Tile_AddUserTrait("_Value", -1);
    g_traitX = Tile_AddUserTrait("_x", -1);
    unk28 = 0;
    unkF4 = 0;
    unk154 = g_thePlayer->GetField630();
    unkFC = 1;
    if (g_formHolder->TESCasino_GetChipType())
        unkD4 = g_thePlayer->GetInventoryItemCount_00575610(g_formHolder->TESCasino_GetChipType());
}
}  // namespace fnv_SlotMachineMenu

struct String90
{
    const char* value;
    String90(const char*);
    ~String90();
};
struct Controller90
{
    void* NiControllerManager_GetSequenceByName(const String90&);
    void DeactivateAll(float);
};
struct Bound90
{
    float BSPerformanceTimer_Start();
};
// Shader property operations used by the card texture updates.
struct Property90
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
    virtual void SetTexture(int, int, NiSourceTexture*);
    int GetMinLevel_00441110();
};
template <class T> struct Pointer90
{
    T* p;
    Pointer90& Reset_Class_0066b0d0(T*);
    T* Modelloader_GetReferencedThis();
};
extern Pointer90<NiAVObject> g_rootA_011d90bc_2;
extern int controllerType_011f36ac;
struct Loader90
{
    NiNode* ModelLoader_LoadFile(const char*, int, int, int, int, int);
};
extern Loader90* g_modelLoader_011c3b3c;
NiAVObject* __cdecl BSUtilities_GetObjectByName(NiAVObject*, const char*);
void __cdecl NiTimeController_StartAnimations(NiNode*);
struct Menu90
{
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
    int unk02c;
    int unk030;
    int unk034;
    int unk038;
    int unk03c;
    int unk040;
    int unk044;
    int unk048;
    int unk04c;
    int unk050;
    int unk054;
    int unk058;
    int unk05c;
    int unk060;
    int unk064;
    int unk068;
    int unk06c;
    int unk070;
    int unk074;
    int unk078;
    int unk07c;
    int unk080;
    int unk084;
    int unk088;
    int unk08c;
    int unk090;
    int unk094;
    int unk098;
    Pointer90<NiSourceTexture> scene;
    int unk0a0;
    int unk0a4;
    int unk0a8;
    int unk0ac;
    int unk0b0;
    int unk0b4;
    int unk0b8;
    int unk0bc;
    int unk0c0;
    int unk0c4;
    int unk0c8;
    int unk0cc;
    int unk0d0;
    int unk0d4;
    int unk0d8;
    int unk0dc;
    int unk0e0;
    int unk0e4;
    int unk0e8;
    int unk0ec;
    int unk0f0;
    int unk0f4;
    int unk0f8;
    int unk0fc;
    int unk100;
    int unk104;
    int unk108;
    int unk10c;
    int unk110;
    int unk114;
    int unk118;
    int unk11c;
    int unk120;
    int unk124;
    int unk128;
    int unk12c;
    int unk130;
    int unk134;
    int unk138;
    int unk13c;
    int unk140;
    int unk144;
    int unk148;
    int unk14c;
    int unk150;
    int unk154;
    int unk158;
    int unk15c;
    int unk160;
    int unk164;
    int unk168;
    int unk16c;
    int unk170;
    int unk174;
    int unk178;
    int unk17c;
    int unk180;
    int unk184;
    int unk188;
    int unk18c;
    int unk190;
    int unk194;
    int unk198;
    int unk19c;
    int unk1a0;
    int unk1a4;
    int unk1a8;
    int unk1ac;
    int unk1b0;
    int unk1b4;
    int unk1b8;
    int unk1bc;
    int unk1c0;
    int unk1c4;
    int unk1c8;
    int unk1cc;
    int unk1d0;
    int unk1d4;
    int unk1d8;
    int unk1dc;
    int unk1e0;
    int unk1e4;
    int unk1e8;
    int unk1ec;
    int unk1f0;
    int unk1f4;
    int unk1f8;
    int unk1fc;
    int unk200;
    int unk204;
    int unk208;
    int unk20c;
    int unk210;
    int unk214;
    int unk218;
    int unk21c;
    int unk220;
    int unk224;
    int unk228;
    int unk22c;
    int unk230;
    int unk234;
    int unk238;
    int unk23c;
    int unk240;
    int unk244;
    int unk248;
    int unk24c;
    int unk250;
    int unk254;
    int unk258;
    int unk25c;
    int unk260;
    int unk264;
    int unk268;
    int unk26c;
    int unk270;
    int unk274;
    int unk278;
    int unk27c;
    int unk280;
    int unk284;
    int unk288;
    int unk28c;
    int unk290;
    int unk294;
    int unk298;
    int unk29c;
    int unk2a0;
    int unk2a4;
    int unk2a8;
    int unk2ac;
    int unk2b0;
    int unk2b4;
    int unk2b8;
    int unk2bc;
    int unk2c0;
    int unk2c4;
    int unk2c8;
    int unk2cc;
    int unk2d0;
    int unk2d4;
    int unk2d8;
    int unk2dc;
    int unk2e0;
    int unk2e4;
    int unk2e8;
    int unk2ec;
    int unk2f0;
    int unk2f4;
    int unk2f8;
    int unk2fc;
    int unk300;
    int unk304;
    int unk308;
    int unk30c;
    int unk310;
    int unk314;
    int unk318;
    int unk31c;
    int unk320;
    int unk324;
    int unk328;
    int unk32c;
    int unk330;
    int unk334;
    int unk338;
    int unk33c;
    int unk340;
    int unk344;
    int unk348;
    int unk34c;
    int unk350;
    int unk354;
    int unk358;
    int unk35c;
    int unk360;
    int unk364;
    int unk368;
    int unk36c;
    int unk370;
    int unk374;
    int unk378;
    int unk37c;
    int unk380;
    int unk384;
    int unk388;
    int unk38c;
    int unk390;
    int unk394;
    int unk398;
    int unk39c;
    int unk3a0;
    int unk3a4;
    int unk3a8;
    int unk3ac;
    int unk3b0;
    int unk3b4;
    int unk3b8;
    int unk3bc;
    int unk3c0;
    int unk3c4;
    int unk3c8;
    int unk3cc;
    int unk3d0;
    int unk3d4;
    int unk3d8;
    int unk3dc;
    int unk3e0;
    int unk3e4;
    int unk3e8;
    int unk3ec;
    int unk3f0;
    int unk3f4;
    int unk3f8;
    int unk3fc;
    int unk400;
    int unk404;
    int unk408;
    int unk40c;
    int unk410;
    int unk414;
    int unk418;
    int unk41c;
    int unk420;
    int unk424;
    int unk428;
    int unk42c;
    int unk430;
    int unk434;
    int unk438;
    int unk43c;
    int unk440;
    int unk444;
    int unk448;
    int unk44c;
    int unk450;
    int unk454;
    int unk458;
    int unk45c;
    int unk460;
    int unk464;
    int unk468;
    int unk46c;
    int unk470;
    int unk474;
    int unk478;
    int unk47c;
    int unk480;
    int unk484;
    int unk488;
    int unk48c;
    int unk490;
    int unk494;
    int unk498;
    int unk49c;
    int unk4a0;
    int unk4a4;
    int unk4a8;
    int unk4ac;
    int unk4b0;
    int unk4b4;
    int unk4b8;
    int unk4bc;
    int unk4c0;
    int unk4c4;
    int unk4c8;
    int unk4cc;
    int unk4d0;
    int unk4d4;
    int unk4d8;
    int unk4dc;
    int unk4e0;
    int unk4e4;
    int unk4e8;
    int unk4ec;
    int unk4f0;
    int unk4f4;
    int unk4f8;
    int unk4fc;
    int unk500;
    int unk504;
    int unk508;
    int unk50c;
    int unk510;
    int unk514;
    int unk518;
    int unk51c;
    int unk520;
    int unk524;
    int unk528;
    int unk52c;
    int unk530;
    int unk534;
    int unk538;
    int unk53c;
    int unk540;
    int unk544;
    int unk548;
    int unk54c;
    int unk550;
    int unk554;
    int unk558;
    int unk55c;
    int unk560;
    int unk564;
    int unk568;
    int unk56c;
    int unk570;
    int unk574;
    int unk578;
    int unk57c;
    int unk580;
    int unk584;
    int unk588;
    int unk58c;
    int unk590;
    int unk594;
    int unk598;
    int unk59c;
    int unk5a0;
    int unk5a4;
    int unk5a8;
    int unk5ac;
    int unk5b0;
    int unk5b4;
    int unk5b8;
    int unk5bc;
    int unk5c0;
    int unk5c4;
    int unk5c8;
    int unk5cc;
    int unk5d0;
    int unk5d4;
    int unk5d8;
    int unk5dc;
    int unk5e0;
    int unk5e4;
    int unk5e8;
    int unk5ec;
    int unk5f0;
    int unk5f4;
    int unk5f8;
    int unk5fc;
    int unk600;
    int unk604;
    int unk608;
    int unk60c;
    int unk610;
    int unk614;
    int unk618;
    int unk61c;
    int unk620;
    int unk624;
    int unk628;
    int unk62c;
    int unk630;
    int unk634;
    int unk638;
    int unk63c;
    int unk640;
    int unk644;
    int unk648;
    int unk64c;
    int unk650;
    int unk654;
    int unk658;
    int unk65c;
    int unk660;
    int unk664;
    int unk668;
    int unk66c;
    int unk670;
    int unk674;
    int unk678;
    int unk67c;
    int unk680;
    int unk684;
    int unk688;
    int unk68c;
    int unk690;
    int unk694;
    int unk698;
    int unk69c;
    int unk6a0;
    int unk6a4;
    int unk6a8;
    int unk6ac;
    int unk6b0;
    int unk6b4;
    int unk6b8;
    int unk6bc;
    int unk6c0;
    int unk6c4;
    int unk6c8;
    int unk6cc;
    int unk6d0;
    int unk6d4;
    int unk6d8;
    int unk6dc;
    int unk6e0;
    int unk6e4;
    int unk6e8;
    int unk6ec;
    int unk6f0;
    int unk6f4;
    int unk6f8;
    int unk6fc;
    int unk700;
    int unk704;
    int unk708;
    int unk70c;
    int unk710;
    int unk714;
    int unk718;
    int unk71c;
    int unk720;
    int unk724;
    int unk728;
    int unk72c;
    int unk730;
    int unk734;
    int unk738;
    int unk73c;
    int unk740;
    int unk744;
    int unk748;
    int unk74c;
    int unk750;
    int unk754;
    int unk758;
    int unk75c;
    int unk760;
    int unk764;
    int unk768;
    int unk76c;
    int unk770;
    int unk774;
    int unk778;
    int unk77c;
    int unk780;
    int unk784;
    int unk788;
    int unk78c;
    int unk790;
    int unk794;
    int unk798;
    int unk79c;
    int unk7a0;
    int unk7a4;
    int unk7a8;
    int unk7ac;
    int unk7b0;
    int unk7b4;
    int unk7b8;
    int unk7bc;
    int unk7c0;
    int unk7c4;
    int unk7c8;
    int unk7cc;
    int unk7d0;
    int unk7d4;
    int unk7d8;
    int unk7dc;
    int unk7e0;
    int unk7e4;
    int unk7e8;
    int unk7ec;
    int unk7f0;
    int unk7f4;
    int unk7f8;
    int unk7fc;
    int unk800;
    int unk804;
    int unk808;
    int unk80c;
    int unk810;
    int unk814;
    int unk818;
    int unk81c;
    int unk820;
    int unk824;
    int unk828;
    int unk82c;
    int unk830;
    int unk834;
    int unk838;
    int unk83c;
    int unk840;
    int unk844;
    int unk848;
    int unk84c;
    int unk850;
    int unk854;
    int unk858;
    int unk85c;
    int unk860;
    int unk864;
    int unk868;
    int unk86c;
    int unk870;
    int unk874;
    int unk878;
    int unk87c;
    int unk880;
    int unk884;
    int unk888;
    int unk88c;
    int unk890;
    int unk894;
    int unk898;
    int unk89c;
    int unk8a0;
    int unk8a4;
    int unk8a8;
    int unk8ac;
    int unk8b0;
    int unk8b4;
    int unk8b8;
    int unk8bc;
    int unk8c0;
    int unk8c4;
    int unk8c8;
    int unk8cc;
    int unk8d0;
    int unk8d4;
    int unk8d8;
    int unk8dc;
    int unk8e0;
    int unk8e4;
    int unk8e8;
    int unk8ec;
    int unk8f0;
    int unk8f4;
    int unk8f8;
    int unk8fc;
    int unk900;
    int unk904;
    int unk908;
    int unk90c;
    int unk910;
    int unk914;
    int unk918;
    int unk91c;
    int unk920;
    int unk924;
    int unk928;
    int unk92c;
    int unk930;
    int unk934;
    int unk938;
    int unk93c;
    int unk940;
    int unk944;
    int unk948;
    int unk94c;
    int unk950;
    int unk954;
    int unk958;
    int unk95c;
    int unk960;
    int unk964;
    int unk968;
    int unk96c;
    int unk970;
    int unk974;
    int unk978;
    int unk97c;
    int unk980;
    int unk984;
    int unk988;
    int unk98c;
    int unk990;
    int unk994;
    int unk998;
    int unk99c;
    int unk9a0;
    int unk9a4;
    int unk9a8;
    int unk9ac;
    int unk9b0;
    int unk9b4;
    int unk9b8;
    int unk9bc;
    int unk9c0;
    int unk9c4;
    int unk9c8;
    int unk9cc;
    int unk9d0;
    int unk9d4;
    int unk9d8;
    int unk9dc;
    int unk9e0;
    int unk9e4;
    int unk9e8;
    int unk9ec;
    int unk9f0;
    int unk9f4;
    int unk9f8;
    int unk9fc;
    int unka00;
    int unka04;
    int unka08;
    int unka0c;
    int unka10;
    int unka14;
    int unka18;
    int unka1c;
    int unka20;
    int unka24;
    int unka28;
    int unka2c;
    int unka30;
    int unka34;
    int unka38;
    int unka3c;
    int unka40;
    int unka44;
    int unka48;
    int unka4c;
    int unka50;
    int unka54;
    int unka58;
    int unka5c;
    int unka60;
    int unka64;
    int unka68;
    int unka6c;
    int unka70;
    int unka74;
    int unka78;
    int unka7c;
    int unka80;
    int unka84;
    int unka88;
    int unka8c;
    int unka90;
    int unka94;
    int unka98;
    int unka9c;
    int unkaa0;
    int unkaa4;
    int unkaa8;
    int unkaac;
    int unkab0;
    int unkab4;
    int unkab8;
    int unkabc;
    int unkac0;
    int unkac4;
    int unkac8;
    int unkacc;
    int unkad0;
    int unkad4;
    int unkad8;
    int unkadc;
    int unkae0;
    int unkae4;
    int unkae8;
    int unkaec;
    int unkaf0;
    int unkaf4;
    int unkaf8;
    int unkafc;
    int unkb00;
    int unkb04;
    int unkb08;
    int unkb0c;
    int unkb10;
    int unkb14;
    int unkb18;
    int unkb1c;
    int unkb20;
    int unkb24;
    int unkb28;
    int unkb2c;
    int unkb30;
    int unkb34;
    int unkb38;
    int unkb3c;
    int unkb40;
    int unkb44;
    int unkb48;
    int unkb4c;
    int unkb50;
    int unkb54;
    int unkb58;
    int unkb5c;
    int unkb60;
    int unkb64;
    int unkb68;
    int unkb6c;
    int unkb70;
    int unkb74;
    int unkb78;
    int unkb7c;
    int unkb80;
    int unkb84;
    int unkb88;
    int unkb8c;
    int unkb90;
    int unkb94;
    int unkb98;
    int unkb9c;
    int unkba0;
    int unkba4;
    int unkba8;
    int unkbac;
    int unkbb0;
    int unkbb4;
    int unkbb8;
    int unkbbc;
    int unkbc0;
    int unkbc4;
    int unkbc8;
    int unkbcc;
    int unkbd0;
    int unkbd4;
    int unkbd8;
    int unkbdc;
    int unkbe0;
    int unkbe4;
    int unkbe8;
    int unkbec;
    int unkbf0;
    int unkbf4;
    int unkbf8;
    int unkbfc;
    int unkc00;
    int unkc04;
    int unkc08;
    int unkc0c;
    int unkc10;
    int unkc14;
    int unkc18;
    int unkc1c;
    int unkc20;
    int unkc24;
    int unkc28;
    int unkc2c;
    int unkc30;
    int unkc34;
    int unkc38;
    int unkc3c;
    int unkc40;
    int unkc44;
    int unkc48;
    int unkc4c;
    int unkc50;
    int unkc54;
    int unkc58;
    int unkc5c;
    int unkc60;
    int unkc64;
    int unkc68;
    int unkc6c;
    int unkc70;
    int unkc74;
    int unkc78;
    int unkc7c;
    int unkc80;
    int unkc84;
    int unkc88;
    int unkc8c;
    int unkc90;
    int unkc94;
    int unkc98;
    int unkc9c;
    int unkca0;
    int unkca4;
    int unkca8;
    int unkcac;
    int unkcb0;
    int unkcb4;
    int unkcb8;
    int unkcbc;
    int unkcc0;
    int unkcc4;
    int unkcc8;
    int unkccc;
    int unkcd0;
    int unkcd4;
    int unkcd8;
    int unkcdc;
    int unkce0;
    int unkce4;
    int unkce8;
    int unkcec;
    int unkcf0;
    int unkcf4;
    int unkcf8;
    int unkcfc;
    int unkd00;
    int unkd04;
    int unkd08;
    int unkd0c;
    int unkd10;
    int unkd14;
    int unkd18;
    int unkd1c;
    int unkd20;
    int unkd24;
    int unkd28;
    int unkd2c;
    int unkd30;
    int unkd34;
    int unkd38;
    int unkd3c;
    int unkd40;
    int unkd44;
    int unkd48;
    int unkd4c;
    int unkd50;
    int unkd54;
    int unkd58;
    int unkd5c;
    int unkd60;
    int unkd64;
    int unkd68;
    int unkd6c;
    int unkd70;
    int unkd74;
    int unkd78;
    int unkd7c;
    int unkd80;
    int unkd84;
    int unkd88;
    int unkd8c;
    int unkd90;
    int unkd94;
    int unkd98;
    int unkd9c;
    int unkda0;
    int unkda4;
    int unkda8;
    int unkdac;
    int unkdb0;
    NiNode* rootdb4;
    NiNode* rootdb8;
    NiNode* rootdbc;
    NiNode* rootdc0;
    NiNode* cards[6];
    NiNode* backs[6];
    Controller90* ctrldf4;
    Controller90* ctrldf8;
    Controller90* ctrldfc;
    Controller90* ctrle00;
    void* anime04;
    void* anime08;
    void* anime0c;
    void* anime10;
    void* anime14;
    void* anime18;
    void* anime1c;
    void* anime20;
    void* anime24;
    void* anime28;
    void* anime2c;
    void* anime30;
    void* anime34;
    void* anime38;
    void* anime3c;
    void* anime40;
    void* anime44;
    void* anime48;
    void* anime4c;
    void* anime50;
    void* anime54;
    void* anime58;
    void* anime5c;
    void* anime60;
    void* anime64;
    void* anime68;
    void* anime6c;
    void BlackJackMenu_Prepare3DElements();
    void BlackJackMenu_SetBetChips();
    void BlackJackMenu_SetSideHandVisibility(int);
    void BlackJackMenu_ClearDeckHighlight();
    NiAVObject* BlackJackMenu_SetupCamera();
};
// @fnv 0x00732540
// src: XBOX_RETAIL_PDB 0x00732540
// pdb: BlackJackMenu::Prepare3DElements | BlackJackMenu.obj | retail, unique string literal, high
// pdb locals: pTableNode, pMachineAnimController, fradius, pavobj, pCardAnimController, pCardAnimController1, UpdateData1, pCardAnimController2, UpdateData2, pFaceShader, i
void Menu90::BlackJackMenu_Prepare3DElements()
{
    rootdb8 = g_modelLoader_011c3b3c->ModelLoader_LoadFile("Meshes\\Terminals\\NV_BlackJack\\NV_Blackjack-Hand1.NIF", 0, 1, 0, 0, 0);
    rootdbc = g_modelLoader_011c3b3c->ModelLoader_LoadFile("Meshes\\Terminals\\NV_BlackJack\\NV_Blackjack-Hand2.NIF", 0, 1, 0, 0, 0);
    rootdc0 = g_modelLoader_011c3b3c->ModelLoader_LoadFile("Meshes\\Terminals\\NV_BlackJack\\NV_Blackjack-Dealer.NIF", 0, 1, 0, 0, 0);
    NiNode* root8 = rootdb4;
    g_rootA_011d90bc_2.Reset_Class_0066b0d0(BSUtilities_GetObjectByName(rootdb4, "object1"));
    ((Pointer90<NiNode>*)&g_rootB_011d9098_2)->Reset_Class_0066b0d0(new NiNode(0));
    ((Pointer90<NiNode>*)&g_rootB_011d9098_2)->Modelloader_GetReferencedThis()->AttachChildInAvailableSlot(static_cast<NiAVObject*>(rootdb4), true);
    ((Pointer90<NiNode>*)&g_rootB_011d9098_2)->Modelloader_GetReferencedThis()->AttachChildInAvailableSlot(static_cast<NiAVObject*>(rootdb8), true);
    ((Pointer90<NiNode>*)&g_rootB_011d9098_2)->Modelloader_GetReferencedThis()->AttachChildInAvailableSlot(static_cast<NiAVObject*>(rootdbc), true);
    ((Pointer90<NiNode>*)&g_rootB_011d9098_2)->Modelloader_GetReferencedThis()->AttachChildInAvailableSlot(static_cast<NiAVObject*>(rootdc0), true);
    for (int i = 0; i < 6; i++)
    {
        ((Pointer90<NiNode>*)&g_rootB_011d9098_2)->Modelloader_GetReferencedThis()->AttachChildInAvailableSlot(static_cast<NiAVObject*>(cards[i]), true);
        ((Pointer90<NiNode>*)&g_rootB_011d9098_2)->Modelloader_GetReferencedThis()->AttachChildInAvailableSlot(static_cast<NiAVObject*>(backs[i]), true);
    }
    BlackJackMenu_SetBetChips();
    BlackJackMenu_SetSideHandVisibility(0);
    BlackJackMenu_ClearDeckHighlight();
    const NiUpdateData update110(0.0f, false, false);
    ((Pointer90<NiNode>*)&g_rootB_011d9098_2)->Modelloader_GetReferencedThis()->Update(update110);
    Controller90* controller158 = reinterpret_cast<Controller90*>(rootdb4->NiObjectNET_GetController(reinterpret_cast<NiRTTI*>(&controllerType_011f36ac)));
    if (controller158)
    {
        ctrldf4 = controller158;
        anime04 = ctrldf4->NiControllerManager_GetSequenceByName(String90("Players_Discard"));
        anime08 = ctrldf4->NiControllerManager_GetSequenceByName(String90("Dealers_Discard"));
        ctrldf4->DeactivateAll(0.0f);
        NiTimeController_StartAnimations(rootdb4);
    }
    Controller90* controller217 = reinterpret_cast<Controller90*>(rootdb8->NiObjectNET_GetController(reinterpret_cast<NiRTTI*>(&controllerType_011f36ac)));
    if (controller217)
    {
        ctrldf8 = controller217;
        anime0c = ctrldf8->NiControllerManager_GetSequenceByName(String90("Hand1_Discard"));
        anime10 = ctrldf8->NiControllerManager_GetSequenceByName(String90("Hand1_01"));
        anime14 = ctrldf8->NiControllerManager_GetSequenceByName(String90("Hand1_02"));
        anime18 = ctrldf8->NiControllerManager_GetSequenceByName(String90("Hand1_03"));
        anime1c = ctrldf8->NiControllerManager_GetSequenceByName(String90("Hand1_04"));
        anime20 = ctrldf8->NiControllerManager_GetSequenceByName(String90("Hand1_05"));
        anime24 = ctrldf8->NiControllerManager_GetSequenceByName(String90("Hand1_06"));
        anime28 = ctrldf8->NiControllerManager_GetSequenceByName(String90("Hand1_07"));
        ctrldf8->DeactivateAll(0.0f);
        NiTimeController_StartAnimations(rootdb8);
    }
    Controller90* controller321 = reinterpret_cast<Controller90*>(rootdbc->NiObjectNET_GetController(reinterpret_cast<NiRTTI*>(&controllerType_011f36ac)));
    if (controller321)
    {
        ctrldfc = controller321;
        anime2c = ctrldfc->NiControllerManager_GetSequenceByName(String90("Hand2_Discard"));
        anime30 = ctrldfc->NiControllerManager_GetSequenceByName(String90("Hand2_01"));
        anime34 = ctrldfc->NiControllerManager_GetSequenceByName(String90("Hand2_02"));
        anime38 = ctrldfc->NiControllerManager_GetSequenceByName(String90("Hand2_03"));
        anime3c = ctrldfc->NiControllerManager_GetSequenceByName(String90("Hand2_04"));
        anime40 = ctrldfc->NiControllerManager_GetSequenceByName(String90("Hand2_05"));
        anime44 = ctrldfc->NiControllerManager_GetSequenceByName(String90("Hand2_06"));
        anime48 = ctrldfc->NiControllerManager_GetSequenceByName(String90("Hand2_07"));
        ctrldfc->DeactivateAll(0.0f);
        NiTimeController_StartAnimations(rootdbc);
    }
    Controller90* controller415 = reinterpret_cast<Controller90*>(rootdc0->NiObjectNET_GetController(reinterpret_cast<NiRTTI*>(&controllerType_011f36ac)));
    if (controller415)
    {
        ctrle00 = controller415;
        anime4c = ctrle00->NiControllerManager_GetSequenceByName(String90("Dealer_Discard"));
        anime50 = ctrle00->NiControllerManager_GetSequenceByName(String90("Dealer_01"));
        anime54 = ctrle00->NiControllerManager_GetSequenceByName(String90("Dealer_02"));
        anime58 = ctrle00->NiControllerManager_GetSequenceByName(String90("Dealer_03"));
        anime5c = ctrle00->NiControllerManager_GetSequenceByName(String90("Dealer_04"));
        anime60 = ctrle00->NiControllerManager_GetSequenceByName(String90("Dealer_05"));
        anime64 = ctrle00->NiControllerManager_GetSequenceByName(String90("Dealer_06"));
        anime68 = ctrle00->NiControllerManager_GetSequenceByName(String90("Dealer_07"));
        anime6c = ctrle00->NiControllerManager_GetSequenceByName(String90("Dealer_Reveal"));
        ctrle00->DeactivateAll(0.0f);
        NiTimeController_StartAnimations(rootdc0);
    }
    const NiUpdateData update210(0.0f, false, false);
    ((Pointer90<NiNode>*)&g_rootB_011d9098_2)->Modelloader_GetReferencedThis()->Update(update210);
    if (!g_rootA_011d90bc_2.Modelloader_GetReferencedThis())
        g_rootA_011d90bc_2.Reset_Class_0066b0d0(BlackJackMenu_SetupCamera());
    NiAVObject* object33 = BSUtilities_GetObjectByName(rootdb4, "Deck:0");
    Property90* property2 = (!reinterpret_cast<Property90*>(object33->GetProperty(3)) ? false
                                                    : (reinterpret_cast<Property90*>(object33->GetProperty(3))->GetMinLevel_00441110() >= 8 &&
                                                       reinterpret_cast<Property90*>(object33->GetProperty(3))->GetMinLevel_00441110() <= 12))
                            ? reinterpret_cast<Property90*>(object33->GetProperty(3))
                            : 0;
    if (property2)
        property2->SetTexture(0, 0, scene.Modelloader_GetReferencedThis());
    ((NiNode*)GetShadowSceneNodeForIndex_00450b80(1))->AttachChildInAvailableSlot(static_cast<NiAVObject*>(((Pointer90<NiNode>*)&g_rootB_011d9098_2)->Modelloader_GetReferencedThis()), true);
    float scale18 = ((Pointer90<NiNode>*)&g_rootB_011d9098_2)->Modelloader_GetReferencedThis()->NiAVObject_GetWorldBound()->BSPerformanceTimer_Start() * 3.0;
    ((ShadowSceneNode*)GetShadowSceneNodeForIndex_00450b80(1))->AddAllLightsFromNode_Recurse(((Pointer90<NiNode>*)&g_rootB_011d9098_2)->Modelloader_GetReferencedThis(), scale18);
}

struct ClearFields_Class
{
    int id;
    int amount;
    short flags;
    ClearFields_Class();
};
struct Node129
{
    ClearFields_Class** GetItem_Class_006815c0();
    Node129* BSstrcat_00726070();
    bool IsEmpty_Class_008256d0();
    void SetItem(ClearFields_Class* const&);
    void AddHead_005ae3d0(ClearFields_Class* const&);
};
struct Settings129
{
    const char* String_00403df0();
};
struct Audio129
{
    BSSoundHandle BSAudio_GetSoundHandleByEditorName(const char*, int);
};
Audio129* BSAudio_QInstance();
struct Stats129
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    int unk20;
    int unk24;
    int limit;
};
struct Name129
{
    const char* TESModel_GetModel();
};
struct Casino129
{
    virtual int v00();
    virtual int v04();
    virtual int v08();
    virtual int v0C();
    virtual int v10();
    virtual int v14();
    virtual int v18();
    virtual int v1C();
    virtual int v20();
    virtual int v24();
    virtual int v28();
    virtual int v2C();
    virtual int v30();
    virtual int v34();
    virtual int v38();
    virtual int v3C();
    virtual int v40();
    virtual int v44();
    virtual int v48();
    virtual int v4C();
    virtual int v50();
    virtual int v54();
    virtual int v58();
    virtual int v5C();
    virtual int v60();
    virtual int v64();
    virtual int v68();
    virtual int v6C();
    virtual int v70();
    virtual int v74();
    virtual int v78();
    virtual int v7C();
    virtual int v80();
    virtual int v84();
    virtual int v88();
    virtual int v8C();
    virtual int v90();
    virtual int v94();
    virtual int v98();
    virtual int v9C();
    virtual int vA0();
    virtual int vA4();
    virtual int vA8();
    virtual int vAC();
    virtual int vB0();
    virtual int vB4();
    virtual int vB8();
    virtual int vBC();
    virtual int vC0();
    virtual int vC4();
    virtual int vC8();
    virtual int vCC();
    virtual int vD0();
    virtual int vD4();
    virtual int vD8();
    virtual int vDC();
    virtual int vE0();
    virtual int vE4();
    virtual int vE8();
    virtual int vEC();
    virtual int vF0();
    virtual int vF4();
    virtual int vF8();
    virtual int vFC();
    virtual int v100();
    virtual int v104();
    virtual int v108();
    virtual int v10C();
    virtual int v110();
    virtual int v114();
    virtual int v118();
    virtual int v11C();
    virtual int v120();
    virtual int v124();
    virtual int v128();
    virtual int v12C();
    virtual const char* GetName();
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    Name129 name;
    int GetFormID_0084e3a0_2();
    Stats129* TESCasino_GetData();
};
Tile* Tile_GetTileByName(Tile*, const char*);
struct Mode129
{
    int ActorValueOwner_GetClampedActorValue(int);
};
struct Player129
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    int unk20;
    int unk24;
    int unk28;
    int unk2C;
    int unk30;
    int unk34;
    int unk38;
    int unk3C;
    int unk40;
    int unk44;
    int unk48;
    int unk4C;
    int unk50;
    int unk54;
    int unk58;
    int unk5C;
    int unk60;
    int unk64;
    int unk68;
    int unk6C;
    int unk70;
    int unk74;
    int unk78;
    int unk7C;
    int unk80;
    int unk84;
    int unk88;
    int unk8C;
    int unk90;
    int unk94;
    int unk98;
    int unk9C;
    int unkA0;
    Mode129 mode;
    Node129* PlayerCharacter_GetCasinoDataList();
    bool IsCasinoAntiCheat();
    int GetAntiCheatTimeRemaining();
};
extern ClearFields_Class* g_piBlackJackCasinoEarnings;
extern int g_iBlackJackMinBet, g_iBlackJackMaxBet;
extern Settings129 sBlackjackAntiCheatText, sGamblingBannedText_011d3abc, sGamblingBrokeText_011d2424, sGamblingMinWinText, sCurrentBetText, sChipCountText, sCasinoEarningsText_011d3e08,
    sHitText;
extern const float kFloat_2_010162c0;
extern const double kDouble_6006, kDouble_102;
extern const char str_TimeRemaining[], str_InterfaceIconsMessageIconsGlow_01049638[], str_UIPopUpMessageGeneral[], str_DataMenusBlackJackMenuXml[], str_MENUSBlackJackMenuCreationFailedAre[], str_GAMEBlackJackCardShuffle[],
    kItemNameFormat[], str_BJMTotalEarningsValue[];
Menu* Tile_GetMenuByClass(int);
int BSsprintf(char*, unsigned int, const char*, ...);
void DispatchMessageToSink(const char*, int, const char*, int, float, int);
void Warning_005b5e40(const char*);
float __stdcall GetInterfaceScale_00a01530(int);
int BSstrlen(const char*);

// Validates the player's casino entry against limits and required amount, then opens and initializes the casino bet menu, returning its tile or null on failure.
// @fnv 0x00733630
// src: XBOX_RETAIL_PDB 0x00733630
// pdb: BlackJackMenu::Create | BlackJackMenu.obj | retail, upstream name already matches, high
// pdb params: apCasino, aiMinBet, aiMaxBet, aiMinWinnings, abDebugMode
// pdb locals: cl, pin, ptile, pold_menu_tile, cd, strMessage, strtemp
Tile* BlackJackMenu_Create(SetMgr* casino, int minimum, int maximum, int required)
{
    Menu* oldMenu = Tile_GetMenuByClass(0x439);
    InterfaceManager* pInterface = (InterfaceManager*)InterfaceManager_GetSingleton();
    g_pBlackJackCasino = casino;
    g_iBlackJackMinBet = minimum;
    g_iBlackJackMaxBet = maximum;
    g_piBlackJackCasinoEarnings = 0;
    Node129* node = ((Player129*)g_thePlayer_011dea3c_2)->PlayerCharacter_GetCasinoDataList();
    while (node && *node->GetItem_Class_006815c0())
    {
        if (((Casino129*)g_pBlackJackCasino)->GetFormID_0084e3a0_2() == (*node->GetItem_Class_006815c0())->id)
        {
            g_piBlackJackCasinoEarnings = *node->GetItem_Class_006815c0();
            break;
        }
        if (!node->BSstrcat_00726070())
            break;
        node = node->BSstrcat_00726070();
    }
    if (!g_piBlackJackCasinoEarnings)
    {
        ClearFields_Class* entry = new ClearFields_Class;
        entry->id = ((Casino129*)g_pBlackJackCasino)->GetFormID_0084e3a0_2();
        entry->amount = 0;
        node = ((Player129*)g_thePlayer_011dea3c_2)->PlayerCharacter_GetCasinoDataList();
        if (!node || node->IsEmpty_Class_008256d0())
            node->SetItem(entry);
        else
            node->AddHead_005ae3d0(entry);
        g_piBlackJackCasinoEarnings = entry;
    }
    if (((Player129*)g_thePlayer_011dea3c_2)->IsCasinoAntiCheat())
    {
        char message[260];
        BSsprintf(message, 260, str_TimeRemaining, sBlackjackAntiCheatText.String_00403df0(),
                     ((Player129*)g_thePlayer_011dea3c_2)->GetAntiCheatTimeRemaining());
        DispatchMessageToSink(message, 0, str_InterfaceIconsMessageIconsGlow_01049638, 0, kFloat_2_010162c0, 0);
        BSAudio_QInstance()->BSAudio_GetSoundHandleByEditorName(str_UIPopUpMessageGeneral, 0x121).Play(false);
        return 0;
    }
    if (g_piBlackJackCasinoEarnings->amount >= ((Casino129*)g_pBlackJackCasino)->TESCasino_GetData()->limit)
    {
        char message[260];
        BSsprintf(message, 260, sGamblingBannedText_011d3abc.String_00403df0());
        DispatchMessageToSink(message, 0, str_InterfaceIconsMessageIconsGlow_01049638, 0, kFloat_2_010162c0, 0);
        BSAudio_QInstance()->BSAudio_GetSoundHandleByEditorName(str_UIPopUpMessageGeneral, 0x121).Play(false);
        return 0;
    }
    if (g_thePlayer_011dea3c_2->GetInventoryItemCount_00575610((int)g_pBlackJackCasino->TESCasino_GetChipType()) < g_iBlackJackMinBet)
    {
        char message[260];
        BSsprintf(message, 260, sGamblingBrokeText_011d2424.String_00403df0());
        DispatchMessageToSink(message, 0, str_InterfaceIconsMessageIconsGlow_01049638, 0, kFloat_2_010162c0, 0);
        BSAudio_QInstance()->BSAudio_GetSoundHandleByEditorName(str_UIPopUpMessageGeneral, 0x121).Play(false);
        return 0;
    }
    if (g_piBlackJackCasinoEarnings->amount < required && required != 0)
    {
        char message[260];
        BSsprintf(message, 260, sGamblingMinWinText.String_00403df0());
        DispatchMessageToSink(message, 0, str_InterfaceIconsMessageIconsGlow_01049638, 0, kFloat_2_010162c0, 0);
        BSAudio_QInstance()->BSAudio_GetSoundHandleByEditorName(str_UIPopUpMessageGeneral, 0x121).Play(false);
        return 0;
    }
    if (oldMenu)
        delete oldMenu;
    Tile* pTile = pInterface->CombatController_GetCombatState()->Tile_ReadFile(str_DataMenusBlackJackMenuXml);
    g_d9050_011d9050 = (g_d9050_Class*)pTile->Tile_GetMenu();
    if (g_d9050_011d9050 && ((BlackJackMenu*)g_d9050_011d9050)->GetClass() == Object_Return0x439())
    {
        ((BlackJackMenu*)g_d9050_011d9050)->Menu_SetMenuTile((TileMenu*)pTile, false);
        if (!static_cast<unsigned char>(((BlackJackMenu*)g_d9050_011d9050)->BlackJackMenu_HasTiles()))
        {
            Warning_005b5e40(str_MENUSBlackJackMenuCreationFailedAre);
            return 0;
        }
        if (pTile->GetFloat_00a011b0(0xfa7) == kDouble_6006 || pTile->GetFloat_00a011b0(0xfa7) == kDouble_102)
            pTile->Tile_Set(0xfad, GetInterfaceScale_00a01530(1));
        BSAudio_QInstance()->BSAudio_GetSoundHandleByEditorName(str_GAMEBlackJackCardShuffle, 0x121).Play(false);
        ((BlackJackMenu*)g_d9050_011d9050)->setting = ((Player129*)g_thePlayer_011dea3c_2)->mode.ActorValueOwner_GetClampedActorValue(11);
        ((BlackJackMenu*)g_d9050_011d9050)->bet = g_iBlackJackMinBet;
        ((BlackJackMenu*)g_d9050_011d9050)->tile34->Set_00a01350((int)g_iBlackJackValueTrait, sCurrentBetText.String_00403df0(), true);
        ((BlackJackMenu*)g_d9050_011d9050)->tile34->SetTraitFloat((int)g_iBlackJackXTrait, 1.0f);
        ((BlackJackMenu*)g_d9050_011d9050)->tile34->Set_00700320((int)g_iBlackJackXTrait, g_iBlackJackMinBet);
        ((BlackJackMenu*)g_d9050_011d9050)->tile38->Set_00a01350((int)g_iBlackJackValueTrait, sChipCountText.String_00403df0(), true);
        ((BlackJackMenu*)g_d9050_011d9050)->tile38->SetTraitFloat((int)g_iBlackJackXTrait, 1.0f);
        ((BlackJackMenu*)g_d9050_011d9050)
            ->tile38->Set_00700320((int)g_iBlackJackXTrait, g_thePlayer_011dea3c_2->GetInventoryItemCount_00575610((int)g_pBlackJackCasino->TESCasino_GetChipType()));
        char label[64];
        if (BSstrlen(((Casino129*)g_pBlackJackCasino)->name.TESModel_GetModel()))
            BSsprintf(label, 64, kItemNameFormat, ((Casino129*)g_pBlackJackCasino)->name.TESModel_GetModel(),
                         sCasinoEarningsText_011d3e08.String_00403df0());
        else
            BSsprintf(label, 64, kItemNameFormat, ((Casino129*)g_pBlackJackCasino)->GetName(), sCasinoEarningsText_011d3e08.String_00403df0());
        ((BlackJackMenu*)g_d9050_011d9050)->message->Set_00a01350((int)g_iBlackJackValueTrait, label, true);
        ((BlackJackMenu*)g_d9050_011d9050)->message->SetTraitFloat((int)g_iBlackJackXTrait, 1.0f);
        ((BlackJackMenu*)g_d9050_011d9050)->message->Set_00700320((int)g_iBlackJackXTrait, g_piBlackJackCasinoEarnings->amount);
        Tile_GetTileByName(((BlackJackMenu*)g_d9050_011d9050)->message, str_BJMTotalEarningsValue)->Set_00700320(0xfa3, 0);
        ((BlackJackMenu*)g_d9050_011d9050)->UpdateEarningsString();
        ((BlackJackMenu*)g_d9050_011d9050)->tile40->SetTraitFloat(0xfc4, 1.0f);
        ((BlackJackMenu*)g_d9050_011d9050)->tile40->Set_00a01350(0xfc4, sHitText.String_00403df0(), true);
        if (!((BlackJackMenu*)g_d9050_011d9050)->InitCasinoData())
            return 0;
        BlackJackMenu_SetBetTiles(true);
        ((BlackJackMenu*)g_d9050_011d9050)->Prepare3DElements();
        ((BlackJackMenu*)g_d9050_011d9050)->Menu_PrepForVisibility(0);
        ((BlackJackMenu*)g_d9050_011d9050)->tile40->Set_00700320(0xfa3, 0);
        ((BlackJackMenu*)g_d9050_011d9050)->ClearField();
        return pTile;
    }
    else if (g_d9050_011d9050 && ((BlackJackMenu*)g_d9050_011d9050)->BSstrcat_00726070())
        delete (BlackJackMenu*)g_d9050_011d9050;
    return 0;
}

NiAVObject* __cdecl BSUtilities_GetObjectByName(NiAVObject*, const char*);
// @fnv 0x00737e50
// pdb: BlackJackMenu::UpdateCardAlpha | BlackJackMenu.obj | debug, object-file run extension, low
// pdb locals: cardBackRefName, pavobj, cardRefName, shadowRefName, i
void BlackJackMenu::UpdateCulledNodes()
{
    char p[30];
    char h[30];
    NiAVObject* a;
    char i[30];
    for (int j = 1; j <= 7; j++)
    {
        _sprintf_s(h, 30, str_Hand10, j, j - 1);
        _sprintf_s(i, 30, str_Hand10Back0, j);
        _sprintf_s(p, 30, str_Hand10Shadow0, j);
        a = BSUtilities_GetObjectByName(table, h);
        if (j >= arr84[0])
        {
            a->SetAppCulled(true);
            a = BSUtilities_GetObjectByName(table, i);
            a->SetAppCulled(true);
            a = BSUtilities_GetObjectByName(table, p);
            a->SetAppCulled(true);
        }
        else
        {
            a->SetAppCulled(false);
            a = BSUtilities_GetObjectByName(table, i);
            a->SetAppCulled(false);
            a = BSUtilities_GetObjectByName(table, p);
            a->SetAppCulled(false);
        }
    }
    for (int k = 1; k <= 7; k++)
    {
        _sprintf_s(h, 30, str_Dealer00, k);
        _sprintf_s(i, 30, str_Dealer0Back0, k);
        _sprintf_s(p, 30, str_Dealer0Shadow0, k);
        a = BSUtilities_GetObjectByName(dealerHand, h);
        if (k >= arr84[2])
        {
            a->SetAppCulled(true);
            a = BSUtilities_GetObjectByName(dealerHand, i);
            a->SetAppCulled(true);
            a = BSUtilities_GetObjectByName(dealerHand, p);
            a->SetAppCulled(true);
        }
        else
        {
            a->SetAppCulled(false);
            a = BSUtilities_GetObjectByName(dealerHand, i);
            a->SetAppCulled(false);
            a = BSUtilities_GetObjectByName(dealerHand, p);
            a->SetAppCulled(false);
        }
    }
    for (int l = 1; l <= 7; l++)
    {
        _sprintf_s(h, 30, str_Hand20, l, l - 1);
        _sprintf_s(i, 30, str_Hand20Back0, l);
        _sprintf_s(p, 30, str_Hand20Shadow0, l);
        a = BSUtilities_GetObjectByName(splitHand, h);
        if (l >= arr84[1])
        {
            a->SetAppCulled(true);
            a = BSUtilities_GetObjectByName(splitHand, i);
            a->SetAppCulled(true);
            a = BSUtilities_GetObjectByName(splitHand, p);
            a->SetAppCulled(true);
        }
        else
        {
            a->SetAppCulled(false);
            a = BSUtilities_GetObjectByName(splitHand, i);
            a->SetAppCulled(false);
            a = BSUtilities_GetObjectByName(splitHand, p);
            a->SetAppCulled(false);
        }
    }
    ((NiNode*)(unsigned int)g_rootB_011d9098)->Update(NiUpdateData(0.0f, false, false));
}

extern float kFloat_128_0101e704, kFloat_255;
struct BlackjackButtonMenu
{
    int unk00, unk04, unk08, unk0C, unk10, unk14, unk18, unk1C, unk20, unk24;
    int state;
    bool HasFlag(unsigned int);
    void BlackJackMenu_SetTileTextAlpha(int, float);
    void BlackJackMenu_UpdateTileAlpha(int);
};
// @fnv 0x00738560
// src: XBOX_DEBUG_PDB 0x00738560
// pdb: BlackJackMenu::UpdateTileAlpha | BlackJackMenu.obj | debug, call graph, high
// pdb params: TI
void BlackjackButtonMenu::BlackJackMenu_UpdateTileAlpha(int TI)
{
    if (state == 10)
        return;
    switch (TI)
    {
    case 10:
        if (HasFlag(0x10))
        {
            if (HasFlag(0x800))
            {
                BlackJackMenu_SetTileTextAlpha(3, kFloat_128_0101e704);
                BlackJackMenu_SetTileTextAlpha(4, kFloat_128_0101e704);
            }
            else
            {
                BlackJackMenu_SetTileTextAlpha(3, kFloat_255);
                HasFlag(0x100) ? BlackJackMenu_SetTileTextAlpha(4, kFloat_255) : BlackJackMenu_SetTileTextAlpha(4, kFloat_128_0101e704);
            }
            BlackJackMenu_SetTileTextAlpha(5, kFloat_128_0101e704);
            BlackJackMenu_SetTileTextAlpha(7, kFloat_128_0101e704);
            BlackJackMenu_SetTileTextAlpha(8, kFloat_255);
            HasFlag(0x400) ? BlackJackMenu_SetTileTextAlpha(6, kFloat_128_0101e704) : BlackJackMenu_SetTileTextAlpha(6, kFloat_255);
        }
        else
        {
            if (HasFlag(0x400) || HasFlag(0x20))
            {
                BlackJackMenu_SetTileTextAlpha(3, kFloat_128_0101e704);
                BlackJackMenu_SetTileTextAlpha(4, kFloat_128_0101e704);
                BlackJackMenu_SetTileTextAlpha(5, kFloat_128_0101e704);
                BlackJackMenu_SetTileTextAlpha(7, kFloat_128_0101e704);
            }
            else
            {
                BlackJackMenu_SetTileTextAlpha(3, kFloat_255);
                HasFlag(0x40) ? BlackJackMenu_SetTileTextAlpha(4, kFloat_255) : BlackJackMenu_SetTileTextAlpha(4, kFloat_128_0101e704);
                HasFlag(4) ? BlackJackMenu_SetTileTextAlpha(5, kFloat_255) : BlackJackMenu_SetTileTextAlpha(5, kFloat_128_0101e704);
                HasFlag(1) ? BlackJackMenu_SetTileTextAlpha(7, kFloat_128_0101e704) : BlackJackMenu_SetTileTextAlpha(7, kFloat_255);
            }
            HasFlag(0x20) && (!HasFlag(8) || HasFlag(0x800)) ? BlackJackMenu_SetTileTextAlpha(8, kFloat_128_0101e704)
                                                             : BlackJackMenu_SetTileTextAlpha(8, kFloat_255);
            !HasFlag(0x800) && HasFlag(8) ? BlackJackMenu_SetTileTextAlpha(6, kFloat_255) : BlackJackMenu_SetTileTextAlpha(6, kFloat_128_0101e704);
        }
        break;
    case 3:
        if (HasFlag(0x10))
        {
            HasFlag(0x800) ? BlackJackMenu_SetTileTextAlpha(3, kFloat_128_0101e704) : BlackJackMenu_SetTileTextAlpha(3, kFloat_255);
        }
        else
        {
            HasFlag(0x400) ? BlackJackMenu_SetTileTextAlpha(3, kFloat_128_0101e704) : BlackJackMenu_SetTileTextAlpha(3, kFloat_255);
        }
        break;
    case 4:
        if (HasFlag(0x10))
        {
            HasFlag(0x100) ? BlackJackMenu_SetTileTextAlpha(4, kFloat_255) : BlackJackMenu_SetTileTextAlpha(4, kFloat_128_0101e704);
        }
        else
        {
            HasFlag(0x40) ? BlackJackMenu_SetTileTextAlpha(4, kFloat_255) : BlackJackMenu_SetTileTextAlpha(4, kFloat_128_0101e704);
        }
        break;
    case 5:
        if (HasFlag(0x10))
        {
            BlackJackMenu_SetTileTextAlpha(5, kFloat_128_0101e704);
        }
        else
        {
            HasFlag(4) ? BlackJackMenu_SetTileTextAlpha(5, kFloat_255) : BlackJackMenu_SetTileTextAlpha(5, kFloat_128_0101e704);
        }
        break;
    case 6:
        if (HasFlag(0x10))
        {
            HasFlag(0x400) ? BlackJackMenu_SetTileTextAlpha(6, kFloat_128_0101e704) : BlackJackMenu_SetTileTextAlpha(6, kFloat_255);
        }
        else
        {
            !HasFlag(0x800) && HasFlag(8) ? BlackJackMenu_SetTileTextAlpha(6, kFloat_255) : BlackJackMenu_SetTileTextAlpha(6, kFloat_128_0101e704);
        }
        break;
    case 7:
        HasFlag(1) ? BlackJackMenu_SetTileTextAlpha(7, kFloat_128_0101e704) : BlackJackMenu_SetTileTextAlpha(7, kFloat_255);
        break;
    case 8:
        BlackJackMenu_SetTileTextAlpha(8, kFloat_255);
        break;
    }
}

struct BJCard
{
    int rank;
    int suit;
    int other;
    int ref;
    BJCard();
    ~BJCard();
    BJCard& operator=(const BJCard&);
};
int __cdecl GetRandomNumberInRange(int, int);
int __cdecl ConvertFloatToInt(int);
struct BJDeck
{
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
    int unk34;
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
    bool flag78;
    bool flag79;
    short unk7a;
    int unk7c;
    int unk80;
    int unk84;
    int unk88;
    int unk8c;
    BJCard cards[209];
    int count;
    void Shuffle();
    int HandValue(void*);
    int CardValue(int);
    int DrawCard(void*, bool, bool);
};
// @fnv 0x00739090
// src: XBOX_DEBUG_PDB 0x00739090
// pdb: BlackJackMenu::DealCard | BlackJackMenu.obj | debug, object-file gap fill, medium
// pdb params: pHand, bApplyLuck, bIsDealer
// pdb locals: tCard, card, cardindex, bestHighIndex, bestLowTotal, pointTotal, luckPool, bestLowIndex, num_lc, bestHighTotal, i, tCardValue, tPT
int BJDeck::DrawCard(void* hand, bool useSkill, bool split)
{
    BJCard last;
    BJCard selected3;
    int chosen9 = 0;
    if (count < 5)
        Shuffle();
    if (!hand || !useSkill || (split && unk68 > 4) || (!split && unk68 < 6))
    {
        chosen9 = GetRandomNumberInRange(0, count--);
    }
    else
    {
        int total6 = HandValue(hand);
        int bestIndex_2 = 0;
        int lowIndex3 = 0;
        int best_ = total6;
        int low2 = total6;
        int trials9 = ConvertFloatToInt(unk68 - 5);
        int indices[5];
        for (int fill2 = 0; fill2 < trials9; fill2++)
            indices[fill2] = GetRandomNumberInRange(0, count);
        for (int scan = 0; scan < trials9; scan++)
        {
            int value_ = CardValue(cards[indices[scan]].rank);
            if (value_ == 11)
                value_ = value_ + total6 > 21 ? 1 : 11;
            if (total6 > 9)
            {
                int sumHigh = value_ + total6;
                if (sumHigh > best_ && sumHigh < 22)
                {
                    best_ = sumHigh;
                    bestIndex_2 = scan;
                }
            }
            else
            {
                int sumLowA = value_ + total6;
                if (21 - sumLowA < best_ && sumLowA < 22)
                {
                    best_ = 21 - sumLowA;
                    bestIndex_2 = scan;
                }
                if (11 - sumLowA < low2 && sumLowA < 12)
                {
                    low2 = 11 - sumLowA;
                    lowIndex3 = scan;
                }
            }
            if (best_ < 4)
            {
                chosen9 = indices[bestIndex_2];
                if (bestIndex_2)
                    split ? flag79 = true : flag78 = true;
            }
            else if (low2 < best_ && low2 < 2)
            {
                chosen9 = indices[lowIndex3];
                if (lowIndex3)
                    split ? flag79 = true : flag78 = true;
            }
            else
                chosen9 = indices[bestIndex_2];
        }
    }
    selected3 = cards[chosen9];
    last = cards[count];
    cards[count] = selected3;
    cards[chosen9] = last;
    return count--;
}

class TESObjectREFR;
namespace blackjack_reference_list {
// BSStringTView: unit-local view (declares only what blackjack_reference_list calls), not the shared BSStringT; renamed so no local type keeps the shared name
template <class C> class BSStringTView
{
  public:
    operator const C*() const;
};
// NiTPointerListView: unit-local view (declares only what blackjack_reference_list calls), not the shared NiTPointerList; renamed so no local type keeps the shared name
template <class T> class NiTPointerListView
{
  public:
    T& AddEight(void* pos) const;
    void* DereferenceIfNotNull(void* pos) const;
    int* NiTPointerListBase_NiTPointerAllocator_unsigned_int_Tile_GetHead();
};
}  // namespace blackjack_reference_list
struct Entry738c
{
    int m_00;
    blackjack_reference_list::NiTPointerListView<TESObjectREFR*> m_kList;
};
struct Table738c
{
    char _pad[0x34];
    Entry738c* m_apEntries[1];
};

// Iterates the reference list of entry iIndex in table g_d9050_011d9050 and calls Tile_Set(0xfa9, fValue, true) on each element.
// @fnv 0x00738c30
// src: XBOX_RETAIL_PDB 0x00738c30
// pdb: BlackJackMenu::SetTileTextAlpha | BlackJackMenu.obj | retail, upstream name already matches, high
// pdb params: TI, alpha
// pdb locals: iter, pTileList
void SetTileTextAlpha_Class::BlackJackMenu_SetTileTextAlpha(int TI, float alpha)
{
    void* pos = (void*)(const char*)*(blackjack_reference_list::BSStringTView<char>*)&((Table738c*)g_d9050_011d9050)->m_apEntries[TI]->m_kList;
    blackjack_reference_list::NiTPointerListView<TESObjectREFR*>* pkList = &((Table738c*)g_d9050_011d9050)->m_apEntries[TI]->m_kList;
    while (pos && pkList && *pkList->NiTPointerListBase_NiTPointerAllocator_unsigned_int_Tile_GetHead())
    {
        ((Tile*)pkList->AddEight(pos))->Tile_Set(0xfa9, alpha, true);
        pos = pkList->DereferenceIfNotNull(pos);
    }
}

struct CardInfo
{
    int unk00;
    int unk04;
    Pointer90<NiSourceTexture> unk08;
    Pointer90<NiSourceTexture> unk0c;
};

struct GlobalPtr
{
    NiNode* Modelloader_GetReferencedThis();
};

struct BlackjackMenuShell
{
    void BlackJackMenu_SwapCardTextures(int aiHandIndex, int aiCardIndex, CardInfo* cd);
};

// @fnv 0x007396e0
// src: XBOX_RETAIL_PDB 0x007396e0
// pdb: BlackJackMenu::SwapCardTextures | BlackJackMenu.obj | retail, string-set bridge, high
// pdb params: aiHandIndex, aiCardIndex, cd
// pdb locals: cardBackRefName, pavobj, cardRefName, pFaceShader
void BlackjackMenuShell::BlackJackMenu_SwapCardTextures(int aiHandIndex, int aiCardIndex, CardInfo* cd)
{
    Property90* _prop;
    char aBuf1[30];
    NiAVObject* node2;
    char buf2[30];

    aiHandIndex++;
    if (aiCardIndex > 7 || aiCardIndex < 1 || !cd)
        return;

    switch (aiHandIndex)
    {
    case 1:
        _sprintf_s(aBuf1, 30, str_Hand10, aiCardIndex, aiCardIndex - 1);
        _sprintf_s(buf2, 30, str_Hand10Back0, aiCardIndex);
        break;
    case 2:
        _sprintf_s(aBuf1, 30, str_Hand20, aiCardIndex, aiCardIndex - 1);
        _sprintf_s(buf2, 30, str_Hand20Back0, aiCardIndex);
        break;
    case 3:
        _sprintf_s(aBuf1, 30, str_Dealer00, aiCardIndex);
        _sprintf_s(buf2, 30, str_Dealer0Back0, aiCardIndex);
        break;
    default:
        return;
    }

    node2 = BSUtilities_GetObjectByName(((GlobalPtr*)&g_rootB_011d9098)->Modelloader_GetReferencedThis()->NiNode_GetAt(aiHandIndex), aBuf1);
    _prop = (!reinterpret_cast<Property90*>(node2->GetProperty(3))
                 ? 0
                 : (reinterpret_cast<Property90*>(node2->GetProperty(3))->GetMinLevel_00441110() >= 8 && reinterpret_cast<Property90*>(node2->GetProperty(3))->GetMinLevel_00441110() <= 12))
                ? reinterpret_cast<Property90*>(node2->GetProperty(3))
                : 0;
    if (_prop)
    {
        _prop->SetTexture(0, 0, cd->unk08.Modelloader_GetReferencedThis());
    }

    node2 = BSUtilities_GetObjectByName(((GlobalPtr*)&g_rootB_011d9098)->Modelloader_GetReferencedThis()->NiNode_GetAt(aiHandIndex), buf2);
    _prop = (!reinterpret_cast<Property90*>(node2->GetProperty(3))
                 ? 0
                 : (reinterpret_cast<Property90*>(node2->GetProperty(3))->GetMinLevel_00441110() >= 8 && reinterpret_cast<Property90*>(node2->GetProperty(3))->GetMinLevel_00441110() <= 12))
                ? reinterpret_cast<Property90*>(node2->GetProperty(3))
                : 0;
    if (_prop)
    {
        _prop->SetTexture(0, 0, cd->unk0c.Modelloader_GetReferencedThis());
    }
}

struct OwnQ
{
    int BlackJackMenu_GetHandValue(Node129* pHand);
};
// Sums adjusted card values, counts entries with value 12, then subtracts 10 per such entry while total exceeds 21.
// @fnv 0x00738ff0
// src: XBOX_DEBUG_PDB 0x00738ff0
// pdb: BlackJackMenu::GetHandValue | BlackJackMenu.obj | debug, upstream name already matches, high
// pdb params: pHand
// pdb locals: points, numOfAces, cd, tlist
int OwnQ::BlackJackMenu_GetHandValue(Node129* pHand)
{
    int iTotal;
    int iAces;
    int* pCard_biq;
    Node129* pIter_lcjr;
    iTotal = 0;
    iAces = 0;
    pIter_lcjr = pHand;
    while (pIter_lcjr && *pIter_lcjr->GetItem_Class_006815c0())
    {
        pCard_biq = (int*)*pIter_lcjr->GetItem_Class_006815c0();
        iTotal += ((GetAdjustedValue_Class*)this)->GetAdjustedValue(*pCard_biq);
        if (*pCard_biq == 12)
            iAces++;
        pIter_lcjr = pIter_lcjr->BSstrcat_00726070();
    }
    while (iTotal > 21 && iAces > 0)
    {
        iTotal -= 10;
        iAces--;
    }
    return iTotal;
}

struct CardHand
{
    CardInfo** GetItem_Class_006815c0();
    CardHand* BSstrcat_00726070();
    bool IsEmpty_Class_008256d0();
    void SetItem(CardInfo* const&);
    void AddHead_005ae3d0(CardInfo* const&);
    void AddTail_00905820(CardInfo* const&);
};
extern const char str_YouVeReachedTheMaxHandSize[], str_GAMEBlackJackIncreaseBet[], str_GAMEBlackJackDecreaseBet[];
struct InputMenu
{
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
    int state;
    int result;
    int splitResult;
    int unk34;
    int unk38;
    int unk3c;
    int unk40;
    int unk44;
    int unk48;
    int unk4c;
    int unk50;
    int unk54;
    Tile* text;
    int unk5c;
    int unk60;
    int unk64;
    int unk68;
    int bet;
    int splitBet;
    int funds;
    bool flag78;
    bool flag79;
    short unk7a;
    int unk7c;
    int unk80;
    int unk84;
    int unk88;
    int unk8c;
    CardInfo cards[208];
    CardHand* dealer;
    CardHand* hand;
    CardHand* split;
    void HandleAction(int, void*);
    void BlackJackMenu_UpdateTileAlpha(int);
    bool HasFlag(int);
    void SetFlag(int, bool);
    int DrawCard(void*, bool, bool);
    int BlackJackMenu_GetHandValue(CardHand*);
    void ClearField();
    void BlackJackMenu_SetTileTextAlpha(int, float);
    void DealInitialCards();
    bool BlackJackMenu_CanDoubleDown(bool);
    void BlackJackMenu_SetBetChips();
    void BlackJackMenu_SwapCardTextures(int, int, CardInfo*);
    void BlackJackMenu_HighlightSelectedDeck();
};
// Dispatches a UI action (hit, double, split, raise, lower, max, stand) to the appropriate blackjack state transition and card logic.
// @fnv 0x00733ff0
// src: XBOX_RETAIL_PDB 0x00733ff0
// pdb: BlackJackMenu::DoClick | BlackJackMenu.obj | retail, unique string literal, high
// pdb params: aiID, apTarget
// pdb locals: cardindex, hValue, cl, cardCount, previousBet, hValue1, clist, cd, hValue2
void InputMenu::HandleAction(int aiID, void* apTarget)
{
    if (state == 10 || state == 4)
    {
        switch (aiID)
        {
        case 8:
            if (state == 10)
                BlackJackMenu_Close();
            else if (state == 4)
            {
                state = 8;
                BlackJackMenu_UpdateTileAlpha(10);
            }
            break;
        case 3:
            if (state == 4)
            {
                int hitTotal7 = 0;
                int hitIndex7 = 0;
                state = 2;
                SetFlag(1, true);
                BlackJackMenu_UpdateTileAlpha(7);
                SetFlag(0x100, false);
                SetFlag(0x40, false);
                SetFlag(4, false);
                if (HasFlag(0x10) && !HasFlag(0x800))
                {
                    hitIndex7 = DrawCard(split, true, false);
                    split->AddTail_00905820(&cards[hitIndex7]);
                    hitTotal7 = BlackJackMenu_GetHandValue(split);
                    if (hitTotal7 >= 21)
                    {
                        SetFlag(0x800, true);
                        if (hitTotal7 > 21)
                            splitResult = 4;
                    }
                    SetFlag(0x100, false);
                    CardHand* splitWalk5 = split;
                    int splitCount = 0;
                    while (splitWalk5 && *splitWalk5->GetItem_Class_006815c0())
                    {
                        splitCount++;
                        splitWalk5 = splitWalk5->BSstrcat_00726070();
                    }
                    if (splitCount >= 7)
                    {
                        SetFlag(0x800, true);
                        text->Set(0xfc4, str_YouVeReachedTheMaxHandSize, true);
                    }
                }
                else if (!HasFlag(0x10) && !HasFlag(0x400))
                {
                    hitIndex7 = DrawCard(hand, true, false);
                    hand->AddTail_00905820(&cards[hitIndex7]);
                    hitTotal7 = BlackJackMenu_GetHandValue(hand);
                    if (hitTotal7 >= 21)
                    {
                        SetFlag(0x400, true);
                        if (hitTotal7 > 21)
                            result = 4;
                    }
                    SetFlag(0x40, false);
                    CardHand* handWalk6 = hand;
                    int handCountA = 0;
                    while (handWalk6 && *handWalk6->GetItem_Class_006815c0())
                    {
                        handCountA++;
                        handWalk6 = handWalk6->BSstrcat_00726070();
                    }
                    if (handCountA >= 7)
                    {
                        SetFlag(0x400, true);
                        text->Set(0xfc4, str_YouVeReachedTheMaxHandSize, true);
                    }
                }
                BlackJackMenu_UpdateTileAlpha(10);
            }
            break;
        case 4:
            if (state == 10)
            {
                state = 1;
                ClearField();
                flag79 = false;
                flag78 = false;
                splitBet = 0;
                SetFlag(0x40, true);
                BlackJackMenu_SetTileTextAlpha(4, kFloat_128_0101e704);
                BlackJackMenu_SetTileTextAlpha(5, kFloat_128_0101e704);
                BlackJackMenu_SetTileTextAlpha(6, kFloat_128_0101e704);
                BlackJackMenu_SetTileTextAlpha(7, kFloat_128_0101e704);
                BlackJackMenu_SetTileTextAlpha(8, kFloat_128_0101e704);
                DealInitialCards();
            }
            else if (state == 4)
            {
                if (HasFlag(0x10) && HasFlag(0x100))
                {
                }
                else if (HasFlag(0x40))
                {
                    bet *= 2;
                    SetFlag(0x80, true);
                    SetFlag(0x400, true);
                    int doubleIndex = 0;
                    doubleIndex = DrawCard(hand, true, false);
                    hand->AddTail_00905820(&cards[doubleIndex]);
                    if (!HasFlag(0x400) && HasFlag(0x40))
                        BlackJackMenu_CanDoubleDown(false);
                    state = 2;
                    SetFlag(1, true);
                    ((BlackJackMenu*)g_d9050_011d9050)->tile34->SetTraitFloat((int)g_iBlackJackXTrait, 1.0f);
                    ((BlackJackMenu*)g_d9050_011d9050)->tile34->Set_00700320((int)g_iBlackJackXTrait, splitBet + bet);
                    int aDoubleTotal = BlackJackMenu_GetHandValue(hand);
                    if (aDoubleTotal > 21)
                        result = 4;
                    SetFlag(0x40, false);
                }
                BlackJackMenu_UpdateTileAlpha(10);
            }
            break;
        case 5:
            if (state == 10)
            {
                int oldIncreaseTmp = bet;
                if (bet < 10)
                    bet++;
                else if (bet < 40)
                    bet += 5;
                else if (bet < 100)
                    bet += 10;
                else if (bet < 400)
                    bet += 25;
                else if (bet < 1500)
                    bet += 100;
                else
                    bet += 500;
                if (bet > funds)
                    bet = funds;
                if (bet > g_iBlackJackMaxBet)
                    bet = g_iBlackJackMaxBet;
                if (oldIncreaseTmp < bet)
                    BSAudio_QInstance()->BSAudio_GetSoundHandleByEditorName(str_GAMEBlackJackIncreaseBet, 0x121).Play(false);
                BlackJackMenu_SetBetChips();
                ((BlackJackMenu*)g_d9050_011d9050)->tile34->SetTraitFloat((int)g_iBlackJackXTrait, 1.0f);
                ((BlackJackMenu*)g_d9050_011d9050)->tile34->Set_00700320((int)g_iBlackJackXTrait, bet);
            }
            else if (state == 4)
            {
                if (HasFlag(4))
                {
                    SetFlag(0x100, false);
                    SetFlag(0x40, false);
                    state = 3;
                    SetFlag(1, true);
                    CardHand* secondNode3 = hand->BSstrcat_00726070();
                    CardInfo* splitCard7 = *secondNode3->GetItem_Class_006815c0();
                    int splitIndex = 0;
                    splitBet = bet;
                    if (!split || split->IsEmpty_Class_008256d0())
                        split->SetItem(splitCard7);
                    else
                        split->AddHead_005ae3d0(splitCard7);
                    BlackJackMenu_SwapCardTextures(1, 1, splitCard7);
                    splitIndex = DrawCard(hand, false, false);
                    secondNode3->SetItem(&cards[splitIndex]);
                    splitIndex = DrawCard(split, false, false);
                    split->AddTail_00905820(&cards[splitIndex]);
                    int handTotal8 = BlackJackMenu_GetHandValue(hand);
                    int splitTotal2 = BlackJackMenu_GetHandValue(hand);
                    if (handTotal8 == 21)
                    {
                        result = 5;
                        SetFlag(0x400, true);
                    }
                    BlackJackMenu_CanDoubleDown(false);
                    if (splitTotal2 == 21)
                    {
                        splitResult = 5;
                        SetFlag(0x800, true);
                    }
                    BlackJackMenu_CanDoubleDown(true);
                    SetFlag(8, true);
                    SetFlag(4, false);
                    BlackJackMenu_HighlightSelectedDeck();
                    BlackJackMenu_UpdateTileAlpha(10);
                    ((BlackJackMenu*)g_d9050_011d9050)->tile34->SetTraitFloat((int)g_iBlackJackXTrait, 1.0f);
                    ((BlackJackMenu*)g_d9050_011d9050)->tile34->Set_00700320((int)g_iBlackJackXTrait, splitBet + bet);
                }
            }
            break;
        case 6:
            if (state == 10)
            {
                int kOldDecrease = bet;
                if (bet <= 10)
                    bet--;
                else if (bet <= 40)
                    bet = bet % 5 ? bet / 5 * 5 : bet - 5;
                else if (bet <= 100)
                    bet = bet % 10 ? bet / 10 * 10 : bet - 10;
                else if (bet <= 400)
                    bet = bet % 25 ? bet / 25 * 25 : bet - 25;
                else if (bet <= 1500)
                    bet = bet % 100 ? bet / 100 * 100 : bet - 100;
                else
                    bet = bet % 500 ? bet / 500 * 500 : bet - 500;
                if (bet < g_iBlackJackMinBet)
                    bet = g_iBlackJackMinBet;
                if (kOldDecrease > bet)
                    BSAudio_QInstance()->BSAudio_GetSoundHandleByEditorName(str_GAMEBlackJackDecreaseBet, 0x121).Play(false);
                BlackJackMenu_SetBetChips();
                ((BlackJackMenu*)g_d9050_011d9050)->tile34->SetTraitFloat((int)g_iBlackJackXTrait, 1.0f);
                ((BlackJackMenu*)g_d9050_011d9050)->tile34->Set_00700320((int)g_iBlackJackXTrait, bet);
            }
            else if (state == 4)
            {
                if (HasFlag(8))
                {
                    if (HasFlag(0x10) && !HasFlag(0x400))
                        SetFlag(0x10, false);
                    else if (!HasFlag(0x10) && !HasFlag(0x800))
                        SetFlag(0x10, true);
                    BlackJackMenu_HighlightSelectedDeck();
                    text->Set(0xfc4, "", true);
                    BlackJackMenu_UpdateTileAlpha(10);
                }
            }
            break;
        case 7:
            if (state == 10)
            {
                bet = g_iBlackJackMaxBet;
                if (bet > funds)
                    bet = funds;
                BlackJackMenu_SetBetChips();
                ((BlackJackMenu*)g_d9050_011d9050)->tile34->SetTraitFloat((int)g_iBlackJackXTrait, 1.0f);
                ((BlackJackMenu*)g_d9050_011d9050)->tile34->Set_00700320((int)g_iBlackJackXTrait, bet);
            }
            if (state == 4)
            {
                if (!HasFlag(1))
                {
                    SetFlag(0x400, true);
                    result = 6;
                    state = 8;
                    BlackJackMenu_UpdateTileAlpha(10);
                }
            }
            break;
        }
    }
}
