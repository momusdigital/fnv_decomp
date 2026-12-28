#include "../../../../include/Menu.h"
#include "../../../../include/NiNode.h"
#include "../../../../include/NiFixedString.h"
#include "../../../../include/NiControllerManager.h"
#include "../../../../include/NiControllerSequence.h"
#include "../../../../include/NiBound.h"
#include "../../../../include/Setting.h"
#include "../../../../include/BSAudio.h"
#include "../../../../include/EndianConvertibleData.h"
#include "../../../../include/TESQuest.h"
#include "../../../../include/BSSoundHandle.h"
#include "../../../../include/BlackJackMenu.h"
#include "../../../../include/GO.h"
#include "../../../../include/NiAVObject.h"
#include "../../../../include/NiUpdateData.h"
#include "../../../../include/Tile.h"
#include "../../../../include/TESContainer.h"

// blackjackmenu_ctx_variant.cpp: context variant of src/fallout/interface/menus/blackjackmenu.cpp: its stripped skeleton, as these functions were checked
// against, for verified matches whose own declarations clash with the unit's current types.
// src/fallout/interface/menus/blackjackmenu.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/_fallout3/platforms/common/code/fallout/interface/menus/blackjackmenu.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.
struct ClearField_Class
{
    void ClearField();
};
int __cdecl Object_Return0x439();
struct BlackJackMenu_Shuffle_Class
{
    void BlackJackMenu_Shuffle();
};
struct HasFlag_Class
{
    int __thiscall HasFlag(int aFlag);
};
struct DestroyIfFlagged_Class
{
    void* __thiscall DestroyIfFlagged(unsigned int);
};
struct DestroyBlackJackMenu_Helper
{
    void __thiscall DestroyBlackJackMenu_Class();
};
void _Deallocate(void*);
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
void BlackJackMenu_Close();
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
struct ClearFields_Class_00733f50
{
    int m0;
    int m1;
    short m2;
    ClearFields_Class_00733f50* ClearFields();
};
struct BlackJackMenu_HasTiles_Class
{
    char __thiscall BlackJackMenu_HasTiles();
};
struct GetAdjustedValue_Class
{
    int __thiscall GetAdjustedValue(int a1);
};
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
struct NiCamera_SetMinNearPlaneDist_Class
{
    char _pad_0[0xf8];
    float m_fMinimum;  // +0xf8
    void __thiscall NiCamera_SetMinNearPlaneDist(float fMin);
};
struct SetFlag_holder
{
    unsigned char _pad[0xDB0];
    int _flags;
    void SetFlag(int flag, bool value);
};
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
void __cdecl BlackJackMenu_DrawScene();
struct CanDoubleDown_Class : SetFlag_holder
{
    bool BlackJackMenu_CanDoubleDown(bool isSplitHand);
};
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
class StartMenu;
extern StartMenu sSurrenderText;
extern StartMenu sStayText;
extern StartMenu sIncreaseBetText;
extern StartMenu sExit;
extern StartMenu sBetMax;
extern StartMenu sDealText;
extern StartMenu sSplitText;
extern StartMenu sDecreaseBetText;
extern StartMenu sDoubleDownText;
extern StartMenu sSwitchHandsText;
struct SetTileTextAlpha_Class
{
    void __thiscall BlackJackMenu_SetTileTextAlpha(int, float);
};
struct BlackJackMenu_Layout
{
    char _pad[0x40];
    Tile* m40;
    Tile* m44;
    Tile* m48;
    Tile* m4C;
    Tile* m50;
    Tile* m54;
};
void __cdecl BlackJackMenu_SetBetTiles(bool bBetTiles);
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
struct Tail1_cls
{
    NiAVObject* __thiscall NiNode_GetAt();
};
struct Mgr_cls
{
    Tail1_cls* __thiscall Modelloader_GetReferencedThis(int, NiUpdateData*);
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
extern NiPointer<NiAVObject> xspTableRoot;
struct BlackJackChipsX
{
    char _pad00[0x6c];
    int iBet;
    char _pad70[0xdc4 - 0x70];
    NiAVObject* apChips[12];
    void BlackJackMenu_SetBetChips();
};
struct Property90;
extern NiPointer<NiNode> g_rootA_011d90bc_2;
extern int controllerType_011f36ac;
struct Loader90
{
    NiNode* ModelLoader_LoadFile(const char*, int, int, int, int, int);
};
extern Loader90* g_modelLoader_011c3b3c;
NiNode* __cdecl BSUtilities_GetObjectByName(NiNode*, const char*);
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
    NiPointer<NiNode> scene;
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
    NiControllerManager* ctrldf4;
    NiControllerManager* ctrldf8;
    NiControllerManager* ctrldfc;
    NiControllerManager* ctrle00;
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
    NiNode* BlackJackMenu_SetupCamera();
};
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
BSAudio* BSAudio_QInstance();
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
    EndianConvertibleData* TESCasino_GetData();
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
extern Setting sBlackjackAntiCheatText, sGamblingBannedText_011d3abc, sGamblingBrokeText_011d2424, sGamblingMinWinText, sCurrentBetText, sChipCountText, sCasinoEarningsText_011d3e08,
    sHitText;
extern const float kFloat_2_010162c0;
extern const double kDouble_6006, kDouble_102;
extern const char str_TimeRemaining[], str_InterfaceIconsMessageIconsGlow_01049638[], str_UIPopUpMessageGeneral[], str_DataMenusBlackJackMenuXml[], str_MENUSBlackJackMenuCreationFailedAre[], str_GAMEBlackJackCardShuffle[],
    kItemNameFormat[], str_BJMTotalEarningsValue[];
int BSsprintf(char*, unsigned int, const char*, ...);
void DispatchMessageToSink(const char*, int, const char*, int, float, int);
void Warning_005b5e40(const char*);
float __stdcall GetInterfaceScale_00a01530(int);
int BSstrlen(const char*);
Tile* BlackJackMenu_Create(SetMgr* casino, int minimum, int maximum, int required);
NiAVObject* __cdecl BSUtilities_GetObjectByName(NiAVObject*, const char*);
extern float kFloat_128_0101e704, kFloat_255;
struct BlackjackButtonMenu
{
    int unk00, unk04, unk08, unk0C, unk10, unk14, unk18, unk1C, unk20, unk24;
    int state;
    bool HasFlag(unsigned int);
    void BlackJackMenu_SetTileTextAlpha(int, float);
    void BlackJackMenu_UpdateTileAlpha(int);
};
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
class TESObjectREFR;
template <class C> class BlackjackStringT
{
  public:
    operator const C*() const;
};
struct CardInfo
{
    int unk00;
    int unk04;
    NiPointer<NiNode> unk08;
    NiPointer<NiNode> unk0c;
};
struct GlobalPtr
{
    NiNode* Modelloader_GetReferencedThis();
};
struct BlackjackMenuShell
{
    void BlackJackMenu_SwapCardTextures(int aiHandIndex, int aiCardIndex, CardInfo* cd);
};
struct OwnQ
{
    int BlackJackMenu_GetHandValue(Node129* pHand);
};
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

void* __cdecl operator new(unsigned int);
void __cdecl operator delete(void*);
struct BSSimpleList_VATS_COMMAND_View
{
    BJCard* item;
    BSSimpleList_VATS_COMMAND_View* next;
    BSSimpleList_VATS_COMMAND_View();
    BJCard** GetItem_Class_006815c0();
    BSSimpleList_VATS_COMMAND_View* BSstrcat_00726070();
    void BSSimpleList_VATS_COMMAND_RemoveAll();
    void AddTail_00905820(BJCard* const&);
};
template <> class BlackjackStringT<char>
{
  public:
    char* data;
    unsigned short length, capacity;
    BlackjackStringT();
    ~BlackjackStringT();
    operator const char*() const;
};
struct CasinoUpdate
{
    void* TESCasino_GetChipType();
    int GetFieldAt210();
    TESQuest* TESCasino_GetQuest();
    EndianConvertibleData* TESCasino_GetData();
};
struct PlayerUpdate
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
    virtual void Remove(void*, int, int, int, int, int, int, int, int, int);
    int GetInventoryItemCount_00575610(void*);
    const char* Actor_GetPickUpSoundName(void*, int, bool);
};
struct TimeUpdate
{
    int GetSection_00825c00();
};
extern TimeUpdate g_timeGlobal;
bool __cdecl Interface_IsTopMenuID(int);
struct InterfaceUpdate
{
    Tile* GetNext_0045cd60();
};
BSAudio* __cdecl BSAudio_QInstance();
// BSAudio's shared declaration still returns the old handle type. Both return
// layouts use the same ABI; select the real handle's lifetime and methods here.
typedef BSSoundHandle (BSAudio::*EditorSoundHandleFunction)(const char*, unsigned int);
const char* __cdecl TESFullName_GetFullName(void*);
int __cdecl BSStringT_char_SPrintF(BlackjackStringT<char>*, const char*, ...);
void __cdecl IncrementMiscStat_004d5c60(int);
extern Setting sRemoveItemfromInventory, sPlural, sAddItemtoInventory, sCasinoChipText, sLuckyWinText, sYouWin, sUnluckyLoseText,
    sYouLose, sYouBreakEvenText;
extern float g_fBlackJackAnimTime;
extern int g_iBlackJackLastState;
extern const double kDouble_0p51;
extern const char kCountAndItemNameFormat[], kBlackJackDifferenceFormat[], str_InterfaceIconsMessageIconsGlow[], str_InterfaceIconsMessageIconsGlow_0103a830[], str_GAMEBlackJackCardDeal[], str_GAMEBlackJackCardFlip[],
    str_GAMEBlackJackCardCollect[], str_GAMEBlackJackCardCollectDealer[], kBlackJackPayoutFormat[], str_GAMEBlackJackWin[], str_GAMEBlackJackLose[], ammoStringFormat[];
struct BlackjackUpdate
{
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual int GetID();
    int unk004;
    int unk008;
    int unk00c;
    int unk010;
    int unk014;
    int unk018;
    int unk01c;
    int unk020;
    int unk024;
    int state;
    int playerResult;
    int splitResult;
    Tile* tile34;
    Tile* tile38;
    int unk03c;
    int unk040;
    int unk044;
    int unk048;
    int unk04c;
    int unk050;
    int unk054;
    Tile* message;
    int unk05c;
    float payoutMultiplier;
    float shuffleThreshold;
    int skill;
    int bet;
    int splitBet;
    int balance;
    bool luckyWin, luckyLose;
    short unk07a;
    int lastTime;
    bool reward;
    char unk081, unk082, unk083;
    int counts[3];
    BJCard cards[208];

    BSSimpleList_VATS_COMMAND_View* dealer;
    BSSimpleList_VATS_COMMAND_View* player;
    BSSimpleList_VATS_COMMAND_View* split;
    int decks;
    int remaining;
    bool sounded;
    char unkda5, unkda6, unkda7;
    float soundTime;
    bool standSoft17;
    char unkdad, unkdae, unkdaf;
    int flags;
    NiAVObject* root;
    NiAVObject* hand;
    NiAVObject* splitHand;
    NiAVObject* dealerHand;
    int unkdc4;
    int unkdc8;
    int unkdcc;
    int unkdd0;
    int unkdd4;
    int unkdd8;
    int unkddc;
    int unkde0;
    int unkde4;
    int unkde8;
    int unkdec;
    int unkdf0;
    NiControllerManager* tableAnim;
    NiControllerManager* playerAnim;
    NiControllerManager* splitAnim;
    NiControllerManager* dealerAnim;
    NiControllerSequence* tableStart;
    NiControllerSequence* tableEnd;
    NiControllerSequence* playerSeq[8];
    NiControllerSequence* splitSeq[8];
    NiControllerSequence* dealerSeq[8];
    NiControllerSequence* revealSeq;
    Tile* BSstrcat_00726070();
    int GetThreadID_0059bb30();
    void StartFadeOut();
    bool HasFlag(int);
    void SetFlag(int, bool);
    int BlackJackMenu_GetHandValue(BSSimpleList_VATS_COMMAND_View*);
    void BlackJackMenu_SwapCardTextures(int, int, BJCard*);
    void BlackJackMenu_CanSplitHand();
    void BlackJackMenu_UpdateTileAlpha(int);
    void BlackJackMenu_SetSideHandVisibility(bool);
    void UpdateCulledNodes();
    void UncullCardObjects();
    void ClearField();
    void BlackJackMenu_ClearDeckHighlight();
    int DrawCard(BSSimpleList_VATS_COMMAND_View*, bool, bool);
    void BlackJackMenu_UpdateEarningsString();
    void BlackJackMenu_Shuffle();
    void BlackJackMenu_DoIdle();
};

// @fnv 0x00734db0
// src: XBOX_RETAIL_PDB 0x00734db0
// pdb: BlackJackMenu::DoIdle | BlackJackMenu.obj | retail, upstream name already matches, high
// pdb locals: ielaspedMillis, bisMenuOnTop, fxAxisRatio, i, pstring, tempcont, pScript, animOffset, UpdateData1, UpdateData0, pD, pPl, UpdateData2, UpdateData3, hValue, useSplit, counter, cd, ihand, update0, update1, iWinningLevel, iMax, iCurrentWinnings ...
void BlackjackUpdate::BlackJackMenu_DoIdle()
{
    int dt = 0;
    float speed = 1.0f;
    static BSSoundHandle sound;
    bool active = Interface_IsTopMenuID(GetID());
    if (!lastTime)
    {
        player = new BSSimpleList_VATS_COMMAND_View;
        split = new BSSimpleList_VATS_COMMAND_View;
        dealer = new BSSimpleList_VATS_COMMAND_View;
        dt = 0;
        g_fBlackJackAnimTime = 0.0f;
        g_iBlackJackLastState = 0;
    }
    else if (active)
    {
        dt = g_timeGlobal.GetSection_00825c00() - lastTime;
        if (dt > 1000)
            dt = 0;
        if (g_iBlackJackLastState != state)
            g_fBlackJackAnimTime = 0.0f;
        else
            g_fBlackJackAnimTime += dt / 1000.0;
    }
    lastTime = g_timeGlobal.GetSection_00825c00();
    g_iBlackJackLastState = state;
    if (!active)
        ((InterfaceUpdate*)InterfaceManager_GetSingleton())->GetNext_0045cd60()->Tile_Set(0xfa9, 255.0f, true);
    switch (state)
    {
    case 13:
        if (g_fBlackJackAnimTime < 1.0)
            break;
        if (GetThreadID_0059bb30() != 2)
        {
            ((InterfaceUpdate*)InterfaceManager_GetSingleton())->GetNext_0045cd60()->Tile_Set(0xfa9, 255.0f, true);
            BSstrcat_00726070()->Set_00700320(0x1772, 1);
            StartFadeOut();
            int difference =
                balance - ((PlayerUpdate*)g_thePlayer_011dea3c_2)->GetInventoryItemCount_00575610(((CasinoUpdate*)g_pBlackJackCasino)->TESCasino_GetChipType());
            if (difference < 0)
            {
                ((PlayerUpdate*)g_thePlayer_011dea3c_2)
                    ->Remove(((CasinoUpdate*)g_pBlackJackCasino)->TESCasino_GetChipType(), 0, -difference, 0, 0, 0, 0, 0, 1, 0);
                BlackjackStringT<char> msg;
                BSStringT_char_SPrintF(&msg, kCountAndItemNameFormat, -difference,
                             TESFullName_GetFullName(((CasinoUpdate*)g_pBlackJackCasino)->TESCasino_GetChipType()), sPlural.String_00403df0(),
                             sRemoveItemfromInventory.String_00403df0());
                DispatchMessageToSink(msg, 0, str_InterfaceIconsMessageIconsGlow,
                                      (int)((PlayerUpdate*)g_thePlayer_011dea3c_2)
                                          ->Actor_GetPickUpSoundName(((CasinoUpdate*)g_pBlackJackCasino)->TESCasino_GetChipType(), 1, false),
                                      kFloat_2_010162c0, 0);
            }
            else if (difference > 0)
            {
                TESContainer inventory;
                inventory.TESContainer_AddObject(((CasinoUpdate*)g_pBlackJackCasino)->TESCasino_GetChipType(), difference, 0);
                if (g_piBlackJackCasinoEarnings->amount < ((CasinoUpdate*)g_pBlackJackCasino)->GetFieldAt210())
                    inventory.AddContainerToReference(g_thePlayer_011dea3c_2, false);
                else
                {
                    inventory.AddContainerToReference(g_thePlayer_011dea3c_2, true);
                    BlackjackStringT<char> msg2;
                    BSStringT_char_SPrintF(&msg2, kBlackJackDifferenceFormat, difference,
                                 TESFullName_GetFullName(((CasinoUpdate*)g_pBlackJackCasino)->TESCasino_GetChipType()),
                                 sPlural.String_00403df0(), sAddItemtoInventory.String_00403df0(), sGamblingBannedText_011d3abc.String_00403df0());
                    DispatchMessageToSink(msg2, 0, str_InterfaceIconsMessageIconsGlow_0103a830,
                                          (int)((PlayerUpdate*)g_thePlayer_011dea3c_2)
                                              ->Actor_GetPickUpSoundName(((CasinoUpdate*)g_pBlackJackCasino)->TESCasino_GetChipType(), 1, false),
                                          kFloat_2_010162c0, 0);
                }
            }
            if (reward)
            {
                TESQuest* quest = ((CasinoUpdate*)g_pBlackJackCasino)->TESCasino_GetQuest();
                if (quest)
                    quest->TESQuest_SetEnabled(true);
            }
        }
        break;
    case 1: {
        int previous = counts[2];
        float half = playerSeq[previous]->GetEndTime() / 2.0;
        static float endTime = playerSeq[1]->GetEndTime();
        if (dealerSeq[previous] && playerSeq[previous])
        {
            if (g_fBlackJackAnimTime > 1.0)
                message->Set_00700320(0xfa3, 0);
            NiUpdateData scene(g_fBlackJackAnimTime, true, false);
            static_cast<NiNode*>(*reinterpret_cast<NiPointer<NiNode>*>(&g_rootB_011d9098))->NiNode_GetAt(0)->NiAVObject_Update(scene);
            if (g_fBlackJackAnimTime == 0.0)
            {
                NiUpdateData reset(0.0f, true, false);
                static_cast<NiNode*>(*reinterpret_cast<NiPointer<NiNode>*>(&g_rootB_011d9098))->NiAVObject_Update(reset);
                (BSAudio_QInstance()->*reinterpret_cast<EditorSoundHandleFunction>(&BSAudio::BSAudio_GetSoundHandleByEditorName))(str_GAMEBlackJackCardDeal, 0x121).Play(false);
                sounded = true;
                BSSimpleList_VATS_COMMAND_View* p = player;
                BSSimpleList_VATS_COMMAND_View* dealerNode = dealer;
                BlackJackMenu_SwapCardTextures(0, 1, *p->GetItem_Class_006815c0());
                p = p->BSstrcat_00726070();
                BlackJackMenu_SwapCardTextures(0, 2, *p->GetItem_Class_006815c0());
                BlackJackMenu_SwapCardTextures(2, 1, *dealerNode->GetItem_Class_006815c0());
                dealerNode = dealerNode->BSstrcat_00726070();
                BlackJackMenu_SwapCardTextures(2, 2, *dealerNode->GetItem_Class_006815c0());
                playerAnim->ActivateSequence(playerSeq[1], 0, 0, 1.0f, 0.0f, 0);
                dealerAnim->ActivateSequence(dealerSeq[1], 0, 0, 1.0f, 0.0f, 0);
                endTime = playerSeq[1]->GetEndTime();
            }
            if (counts[0] == 1)
            {
                NiUpdateData pu(g_fBlackJackAnimTime, true, false);
                static_cast<NiNode*>(*reinterpret_cast<NiPointer<NiNode>*>(&g_rootB_011d9098))->NiNode_GetAt(1)->NiAVObject_Update(pu);
            }
            if (counts[2] == 1 && g_fBlackJackAnimTime >= half)
            {
                if (sounded && g_fBlackJackAnimTime < playerSeq[1]->GetEndTime())
                {
                    sounded = false;
                    (BSAudio_QInstance()->*reinterpret_cast<EditorSoundHandleFunction>(&BSAudio::BSAudio_GetSoundHandleByEditorName))(str_GAMEBlackJackCardDeal, 0x121).Play(false);
                }
                NiUpdateData du(g_fBlackJackAnimTime - half, true, false);
                static_cast<NiNode*>(*reinterpret_cast<NiPointer<NiNode>*>(&g_rootB_011d9098))->NiNode_GetAt(3)->NiAVObject_Update(du);
            }
            if (counts[0] == 2 && g_fBlackJackAnimTime >= playerSeq[1]->GetEndTime())
            {
                if (!sounded && g_fBlackJackAnimTime < playerSeq[1]->GetEndTime() + half)
                {
                    sounded = true;
                    (BSAudio_QInstance()->*reinterpret_cast<EditorSoundHandleFunction>(&BSAudio::BSAudio_GetSoundHandleByEditorName))(str_GAMEBlackJackCardDeal, 0x121).Play(false);
                }
                NiUpdateData pu2(g_fBlackJackAnimTime - playerSeq[previous]->GetEndTime(), true, false);
                static_cast<NiNode*>(*reinterpret_cast<NiPointer<NiNode>*>(&g_rootB_011d9098))->NiNode_GetAt(1)->NiAVObject_Update(pu2);
            }
            if (counts[2] == 2 && g_fBlackJackAnimTime >= playerSeq[1]->GetEndTime() + half)
            {
                if (sounded)
                {
                    sounded = false;
                    (BSAudio_QInstance()->*reinterpret_cast<EditorSoundHandleFunction>(&BSAudio::BSAudio_GetSoundHandleByEditorName))(str_GAMEBlackJackCardFlip, 0x121).Play(false);
                }
                NiUpdateData du2(g_fBlackJackAnimTime - (playerSeq[1]->GetEndTime() + half), true, false);
                static_cast<NiNode*>(*reinterpret_cast<NiPointer<NiNode>*>(&g_rootB_011d9098))->NiNode_GetAt(3)->NiAVObject_Update(du2);
            }
            if (g_fBlackJackAnimTime >= endTime)
            {
                if (counts[0] == 1)
                {
                    counts[0]++;
                    playerAnim->StopSequence_0047b220(playerSeq[previous], 0.0f);
                    playerAnim->ActivateSequence(playerSeq[counts[0]], 0, 0, 1.0f, 0.0f, 0);
                    endTime = dealerSeq[1]->GetEndTime() + half;
                }
                else if (counts[2] == 1)
                {
                    counts[2]++;
                    dealerAnim->StopSequence_0047b220(dealerSeq[previous], 0.0f);
                    dealerAnim->ActivateSequence(dealerSeq[counts[2]], 0, 0, 1.0f, 0.0f, 0);
                    endTime = playerSeq[1]->GetEndTime() + dealerSeq[1]->GetEndTime();
                }
                else if (counts[0] == 2)
                {
                    counts[0]++;
                    playerAnim->StopSequence_0047b220(playerSeq[previous], 0.0f);
                    endTime = dealerSeq[1]->GetEndTime() + half + dealerSeq[2]->GetEndTime();
                }
                else
                {
                    int value = BlackJackMenu_GetHandValue(player);
                    if (value == 21)
                    {
                        playerResult = 5;
                        SetFlag(0x20, true);
                    }
                    if (BlackJackMenu_GetHandValue(dealer) == 21)
                    {
                        SetFlag(0x20, true);
                        if (playerResult == 5)
                            playerResult = 2;
                        else
                            playerResult = 1;
                    }
                    if (!HasFlag(0x20))
                        BlackJackMenu_SetBetTiles(false);
                    if (balance >= bet * 2)
                    {
                        if (value == 11)
                            SetFlag(0x40, true);
                        else
                            BlackJackMenu_CanSplitHand();
                    }
                    else
                    {
                        SetFlag(0x40, false);
                        SetFlag(0x100, false);
                        SetFlag(4, false);
                    }
                    BlackJackMenu_UpdateTileAlpha(10);
                    endTime = 0.0f;
                    counts[2]++;
                    dealerAnim->StopSequence_0047b220(dealerSeq[previous], 0.0f);
                    if (HasFlag(0x20))
                        state = 8;
                    else
                        state = 4;
                }
            }
        }
        break;
    }
    case 2: {
        bool onSplit = HasFlag(0x10);
        if (onSplit)
        {
            if (!splitSeq[counts[1]])
                break;
        }
        else
        {
            if (!playerSeq[counts[0]])
                break;
        }
        if (g_fBlackJackAnimTime > 1.0)
            message->Set_00700320(0xfa3, 0);
        NiUpdateData scene(g_fBlackJackAnimTime, true, false);
        static_cast<NiNode*>(*reinterpret_cast<NiPointer<NiNode>*>(&g_rootB_011d9098))->NiNode_GetAt(0)->NiAVObject_Update(scene);
        if (g_fBlackJackAnimTime == 0.0)
        {
            (BSAudio_QInstance()->*reinterpret_cast<EditorSoundHandleFunction>(&BSAudio::BSAudio_GetSoundHandleByEditorName))(str_GAMEBlackJackCardDeal, 0x121).Play(false);
            BSSimpleList_VATS_COMMAND_View* curr = 0;
            BJCard* last = 0;
            int drawn = 0;
            int handId = 0;
            if (onSplit)
            {
                handId = 1;
                splitAnim->ActivateSequence(splitSeq[counts[1]], 0, 0, 1.0f, 0.0f, 0);
                curr = split;
                while (curr && *curr->GetItem_Class_006815c0() && drawn != counts[1])
                {
                    last = *curr->GetItem_Class_006815c0();
                    curr = curr->BSstrcat_00726070();
                    drawn++;
                }
            }
            else
            {
                playerAnim->ActivateSequence(playerSeq[counts[0]], 0, 0, 1.0f, 0.0f, 0);
                curr = player;
                while (curr && *curr->GetItem_Class_006815c0() && drawn != counts[0])
                {
                    last = *curr->GetItem_Class_006815c0();
                    curr = curr->BSstrcat_00726070();
                    drawn++;
                }
            }
            while (curr && *curr->GetItem_Class_006815c0() && drawn)
            {
                last = *curr->GetItem_Class_006815c0();
                curr = curr->BSstrcat_00726070();
                drawn++;
            }
            BlackJackMenu_SwapCardTextures(handId, drawn, last);
        }
        NiUpdateData hu(g_fBlackJackAnimTime, true, false);
        if (onSplit)
            static_cast<NiNode*>(*reinterpret_cast<NiPointer<NiNode>*>(&g_rootB_011d9098))->NiNode_GetAt(2)->NiAVObject_Update(hu);
        else
            static_cast<NiNode*>(*reinterpret_cast<NiPointer<NiNode>*>(&g_rootB_011d9098))->NiNode_GetAt(1)->NiAVObject_Update(hu);
        if ((onSplit && g_fBlackJackAnimTime >= splitSeq[counts[1]]->GetEndTime()) ||
            (!onSplit && g_fBlackJackAnimTime >= playerSeq[counts[0]]->GetEndTime()))
        {
            if (onSplit)
            {
                splitAnim->StopSequence_0047b220(splitSeq[counts[1]], 0.0f);
                counts[1]++;
            }
            else
            {
                playerAnim->StopSequence_0047b220(playerSeq[counts[0]], 0.0f);
                counts[0]++;
            }
            if (HasFlag(0x4000))
                state = 3;
            else if (HasFlag(0x1000))
                state = 8;
            else if (HasFlag(8) && HasFlag(0x400) && HasFlag(0x800))
                state = 8;
            else if (!HasFlag(8) && HasFlag(0x400))
                state = 8;
            else
                state = 4;
        }
        break;
    }
    case 3:
        if (!splitSeq[1] || !splitSeq[2] || !playerSeq[2])
            break;
        if (counts[1] == 1)
        {
            SetFlag(0x4000, true);
            BlackJackMenu_SetSideHandVisibility(true);
            playerAnim->ActivateSequence(playerSeq[2], 0, 0, 1.0f, 0.0f, 0);
            NiUpdateData pu(0.0f, true, false);
            NiUpdateData du(0.0f, true, false);
            static_cast<NiNode*>(*reinterpret_cast<NiPointer<NiNode>*>(&g_rootB_011d9098))->NiNode_GetAt(3)->NiAVObject_Update(du);
            static_cast<NiNode*>(*reinterpret_cast<NiPointer<NiNode>*>(&g_rootB_011d9098))->NiNode_GetAt(1)->NiAVObject_Update(pu);
            SetFlag(0x10, true);
            counts[0]--;
            state = 2;
        }
        else if (counts[0] == 2)
        {
            SetFlag(0x10, false);
            state = 2;
        }
        else if (counts[1] == 2)
        {
            SetFlag(0x10, true);
            state = 2;
        }
        else
        {
            SetFlag(0x4000, false);
            SetFlag(0x10, false);
            if (playerResult == 5 && splitResult == 5)
                state = 12;
            else
                state = 4;
        }
        break;
    case 7:
        if (playerSeq[0] && splitSeq[0] && dealerSeq[0])
        {
            if (g_fBlackJackAnimTime > 1.0)
                message->Set_00700320(0xfa3, 0);
            if (g_fBlackJackAnimTime == 0.0 && !sounded)
            {
                (BSAudio_QInstance()->*reinterpret_cast<EditorSoundHandleFunction>(&BSAudio::BSAudio_GetSoundHandleByEditorName))(str_GAMEBlackJackCardCollect, 0x121).Play(false);
                NiUpdateData reset(0.0f, true, false);
                static_cast<NiNode*>(*reinterpret_cast<NiPointer<NiNode>*>(&g_rootB_011d9098))->NiAVObject_Update(reset);
                tableAnim->ActivateSequence(tableStart, 0, 0, 1.0f, 0.0f, 0);
                playerAnim->ActivateSequence(playerSeq[0], 0, 0, 1.0f, 0.0f, 0);
                splitAnim->ActivateSequence(splitSeq[0], 0, 0, 1.0f, 0.0f, 0);
                UpdateCulledNodes();
            }
            if (!sounded && g_fBlackJackAnimTime < playerSeq[0]->GetEndTime())
            {
                NiUpdateData tableUpdate(g_fBlackJackAnimTime, true, false);
                NiUpdateData playerUpdate(g_fBlackJackAnimTime, true, false);
                NiUpdateData splitUpdate(g_fBlackJackAnimTime, true, false);
                static_cast<NiNode*>(*reinterpret_cast<NiPointer<NiNode>*>(&g_rootB_011d9098))->NiNode_GetAt(0)->NiAVObject_Update(tableUpdate);
                static_cast<NiNode*>(*reinterpret_cast<NiPointer<NiNode>*>(&g_rootB_011d9098))->NiNode_GetAt(1)->NiAVObject_Update(playerUpdate);
                static_cast<NiNode*>(*reinterpret_cast<NiPointer<NiNode>*>(&g_rootB_011d9098))->NiNode_GetAt(2)->NiAVObject_Update(splitUpdate);
            }
            else if (sounded && g_fBlackJackAnimTime - soundTime < dealerSeq[0]->GetEndTime())
            {
                NiUpdateData tableUpdate2(g_fBlackJackAnimTime - soundTime, true, false);
                NiUpdateData dealerUpdate(g_fBlackJackAnimTime - soundTime, true, false);
                static_cast<NiNode*>(*reinterpret_cast<NiPointer<NiNode>*>(&g_rootB_011d9098))->NiNode_GetAt(0)->NiAVObject_Update(tableUpdate2);
                static_cast<NiNode*>(*reinterpret_cast<NiPointer<NiNode>*>(&g_rootB_011d9098))->NiNode_GetAt(3)->NiAVObject_Update(dealerUpdate);
            }
            if (g_fBlackJackAnimTime >= playerSeq[0]->GetEndTime() && !sounded)
            {
                tableAnim->StopSequence_0047b220(tableStart, 0.0f);
                tableAnim->ActivateSequence(tableEnd, 0, 0, 1.0f, 0.0f, 0);
                dealerAnim->ActivateSequence(dealerSeq[0], 0, 0, 1.0f, 0.0f, 0);
                (BSAudio_QInstance()->*reinterpret_cast<EditorSoundHandleFunction>(&BSAudio::BSAudio_GetSoundHandleByEditorName))(str_GAMEBlackJackCardCollectDealer, 0x121).Play(false);
                sounded = true;
                soundTime = g_fBlackJackAnimTime;
                NiUpdateData tableUpdate2(0.0f, true, false);
                NiUpdateData dealerUpdate(0.0f, true, false);
                static_cast<NiNode*>(*reinterpret_cast<NiPointer<NiNode>*>(&g_rootB_011d9098))->NiNode_GetAt(0)->NiAVObject_Update(tableUpdate2);
                static_cast<NiNode*>(*reinterpret_cast<NiPointer<NiNode>*>(&g_rootB_011d9098))->NiNode_GetAt(3)->NiAVObject_Update(dealerUpdate);
            }
            else if (g_fBlackJackAnimTime - soundTime >= dealerSeq[0]->GetEndTime() && sounded)
            {
                tableAnim->StopSequence_0047b220(tableEnd, 0.0f);
                dealerAnim->StopSequence_0047b220(dealerSeq[0], 0.0f);
                tableAnim->DeactivateAll(0.0f);
                dealerAnim->DeactivateAll(0.0f);
                playerAnim->DeactivateAll(0.0f);
                splitAnim->DeactivateAll(0.0f);
                UncullCardObjects();
                ClearField();
                BlackJackMenu_SetSideHandVisibility(false);
                sounded = false;
                BlackJackMenu_SetBetTiles(true);
                int limit = ((CasinoUpdate*)g_pBlackJackCasino)->TESCasino_GetData()->m_iFourthIntegerValue;
                int winnings = g_piBlackJackCasinoEarnings->amount;
                int curTier = g_piBlackJackCasinoEarnings->flags;
                for (int i = 1; i < 5; i++)
                {
                    if (i <= curTier)
                        reward = false;
                    else if (limit * (i * 0.25) <= winnings)
                    {
                        g_piBlackJackCasinoEarnings->flags = (short)i;
                        reward = true;
                    }
                }
                if (!reward)
                    state = 10;
                else
                    BlackJackMenu_Close();
                for (int j = 0; j < 3; j++)
                    counts[j] = 1;
            }
        }
        else
            state = 10;
        break;
    case 8: {
        if (g_fBlackJackAnimTime > 1.0)
            message->Set_00700320(0xfa3, 0);
        if (!revealSeq)
        {
            state = 11;
            break;
        }
        NiUpdateData su(g_fBlackJackAnimTime, true, false);
        static_cast<NiNode*>(*reinterpret_cast<NiPointer<NiNode>*>(&g_rootB_011d9098))->NiNode_GetAt(0)->NiAVObject_Update(su);
        if (g_fBlackJackAnimTime == 0.0)
        {
            SetFlag(0x400, true);
            SetFlag(0x800, true);
            BlackJackMenu_ClearDeckHighlight();
            (BSAudio_QInstance()->*reinterpret_cast<EditorSoundHandleFunction>(&BSAudio::BSAudio_GetSoundHandleByEditorName))(str_GAMEBlackJackCardFlip, 0x121).Play(false);
            dealerAnim->ActivateSequence(revealSeq, 0, 0, 1.0f, 0.0f, 0);
        }
        if (g_fBlackJackAnimTime < revealSeq->GetEndTime())
        {
            NiUpdateData du(g_fBlackJackAnimTime, true, false);
            static_cast<NiNode*>(*reinterpret_cast<NiPointer<NiNode>*>(&g_rootB_011d9098))->NiNode_GetAt(3)->NiAVObject_Update(du);
        }
        if (g_fBlackJackAnimTime >= revealSeq->GetEndTime())
        {
            dealerAnim->StopSequence_0047b220(revealSeq, 0.0f);
            state = 11;
        }
        break;
    }
    case 9: {
        if (g_fBlackJackAnimTime > 1.0)
            message->Set_00700320(0xfa3, 0);
        if (!dealerSeq[counts[2]])
        {
            if (BlackJackMenu_GetHandValue(dealer) > 21 || HasFlag(0x2000))
                state = 12;
            else
                state = 11;
            break;
        }
        NiUpdateData su(g_fBlackJackAnimTime, true, false);
        static_cast<NiNode*>(*reinterpret_cast<NiPointer<NiNode>*>(&g_rootB_011d9098))->NiNode_GetAt(0)->NiAVObject_Update(su);
        if (g_fBlackJackAnimTime == 0.0)
        {
            (BSAudio_QInstance()->*reinterpret_cast<EditorSoundHandleFunction>(&BSAudio::BSAudio_GetSoundHandleByEditorName))(str_GAMEBlackJackCardFlip, 0x121).Play(false);
            BlackJackMenu_ClearDeckHighlight();
            BSSimpleList_VATS_COMMAND_View* curr = dealer;
            BJCard* last = 0;
            int drawn = 0;
            while (curr && *curr->GetItem_Class_006815c0())
            {
                last = *curr->GetItem_Class_006815c0();
                curr = curr->BSstrcat_00726070();
                drawn++;
            }
            if (last)
                BlackJackMenu_SwapCardTextures(2, drawn, last);
            dealerAnim->ActivateSequence(dealerSeq[counts[2]], 0, 0, 1.0f, 0.0f, 0);
        }
        if (g_fBlackJackAnimTime < dealerSeq[counts[2]]->GetEndTime())
        {
            NiUpdateData du(g_fBlackJackAnimTime, true, false);
            static_cast<NiNode*>(*reinterpret_cast<NiPointer<NiNode>*>(&g_rootB_011d9098))->NiNode_GetAt(3)->NiAVObject_Update(du);
        }
        if (g_fBlackJackAnimTime >= dealerSeq[counts[2]]->GetEndTime())
        {
            dealerAnim->StopSequence_0047b220(dealerSeq[counts[2]], 0.0f);
            counts[2]++;
            if (BlackJackMenu_GetHandValue(dealer) > 21 || HasFlag(0x2000))
                state = 12;
            else
                state = 11;
        }
        break;
    }
    case 4:
        if (playerResult)
        {
            if (HasFlag(8))
            {
                if (splitResult)
                    state = 8;
            }
            else
                state = 8;
        }
        if (HasFlag(0x400))
        {
            if (HasFlag(8))
            {
                if (HasFlag(0x800))
                    state = 8;
            }
            else
                state = 8;
        }
        break;
    case 11: {
        SetFlag(0x1000, true);
        if (HasFlag(8))
        {
            if (playerResult == 4 && splitResult == 4)
            {
                SetFlag(0x2000, true);
                state = 12;
                break;
            }
        }
        else if (playerResult == 4 || playerResult == 6)
        {
            SetFlag(0x2000, true);
            state = 12;
            break;
        }
        if (HasFlag(0x20))
        {
            state = 12;
            break;
        }
        int dealerTotal = BlackJackMenu_GetHandValue(dealer);
        int chosen = 0;
        int count = 0;
        BSSimpleList_VATS_COMMAND_View* node = dealer;
        bool soft = false;
        while (node && *node->GetItem_Class_006815c0())
        {
            count++;
            if ((*node->GetItem_Class_006815c0())->rank == 12)
                soft = true;
            node = node->BSstrcat_00726070();
        }
        if ((dealerTotal < 17 || (dealerTotal == 17 && soft && !standSoft17)) && count < 7)
        {
            chosen = DrawCard(dealer, true, true);
            dealer->AddTail_00905820(&cards[chosen]);
            state = 9;
        }
        else
            state = 12;
        break;
    }
    case 12: {
        IncrementMiscStat_004d5c60(41);
        int playerValue = BlackJackMenu_GetHandValue(player);
        int dealerValue = BlackJackMenu_GetHandValue(dealer);
        int payout = 0;
        char buf[260];
        if (!playerResult)
        {
            if ((playerValue > dealerValue && playerValue < 22) || (playerValue < 22 && dealerValue > 21))
                playerResult = 3;
            else if ((playerValue < dealerValue && dealerValue < 22) || playerValue > 21)
                playerResult = 1;
            else
                playerResult = 2;
        }
        if (HasFlag(8))
        {
            playerValue = BlackJackMenu_GetHandValue(split);
            if (!splitResult)
            {
                if ((playerValue > dealerValue && playerValue < 22) || (playerValue < 22 && dealerValue > 21))
                    splitResult = 3;
                else if ((playerValue < dealerValue && dealerValue < 22) || playerValue > 21)
                    splitResult = 1;
                else
                    splitResult = 2;
            }
        }
        switch (playerResult)
        {
        case 1:
        case 4:
            payout += -bet;
            break;
        case 3:
            payout += bet;
            break;
        case 5:
            payout += (int)(bet * payoutMultiplier + kDouble_0p51);
            break;
        case 6:
            payout += -(int)(bet / 2.0 + kDouble_0p51);
            break;
        }
        switch (splitResult)
        {
        case 1:
        case 4:
            payout += -splitBet;
            break;
        case 3:
            payout += splitBet;
            break;
        case 5:
            payout += (int)(splitBet * payoutMultiplier + 0.5);
            break;
        }
        balance += payout;
        ((BlackjackUpdate*)g_d9050_011d9050)->tile38->SetTraitFloat((int)g_iBlackJackXTrait, 1.0f);
        ((BlackjackUpdate*)g_d9050_011d9050)->tile38->Set_00700320((int)g_iBlackJackXTrait, balance);
        g_piBlackJackCasinoEarnings->amount += payout;
        BlackJackMenu_UpdateEarningsString();
        if (payout > 0)
        {
            if (luckyWin)
                BSsprintf(buf, 260, kBlackJackPayoutFormat, sLuckyWinText.String_00403df0(), payout, sCasinoChipText.String_00403df0(),
                             sPlural.String_00403df0());
            else
                BSsprintf(buf, 260, kBlackJackPayoutFormat, sYouWin.String_00403df0(), payout, sCasinoChipText.String_00403df0(),
                             sPlural.String_00403df0());
            (BSAudio_QInstance()->*reinterpret_cast<EditorSoundHandleFunction>(&BSAudio::BSAudio_GetSoundHandleByEditorName))(str_GAMEBlackJackWin, 0x121).Play(false);
            ((BlackjackUpdate*)g_d9050_011d9050)->message->SetTraitFloat(0xfc4, 1.0f);
            ((BlackjackUpdate*)g_d9050_011d9050)->message->Set_00a01350(0xfc4, buf, true);
            ((BlackjackUpdate*)g_d9050_011d9050)->message->Set_00700320(0xfa3, 1);
        }
        else if (payout < 0)
        {
            if (luckyLose)
                BSsprintf(buf, 260, kBlackJackPayoutFormat, sUnluckyLoseText.String_00403df0(), -payout, sCasinoChipText.String_00403df0(),
                             sPlural.String_00403df0());
            else
                BSsprintf(buf, 260, kBlackJackPayoutFormat, sYouLose.String_00403df0(), -payout, sCasinoChipText.String_00403df0(),
                             sPlural.String_00403df0());
            (BSAudio_QInstance()->*reinterpret_cast<EditorSoundHandleFunction>(&BSAudio::BSAudio_GetSoundHandleByEditorName))(str_GAMEBlackJackLose, 0x121).Play(false);
            ((BlackjackUpdate*)g_d9050_011d9050)->message->SetTraitFloat(0xfc4, 1.0f);
            ((BlackjackUpdate*)g_d9050_011d9050)->message->Set_00a01350(0xfc4, buf, true);
            ((BlackjackUpdate*)g_d9050_011d9050)->message->Set_00700320(0xfa3, 1);
        }
        else
        {
            BSsprintf(buf, 260, ammoStringFormat, sYouBreakEvenText.String_00403df0());
            ((BlackjackUpdate*)g_d9050_011d9050)->message->SetTraitFloat(0xfc4, 1.0f);
            ((BlackjackUpdate*)g_d9050_011d9050)->message->Set_00a01350(0xfc4, buf, true);
            ((BlackjackUpdate*)g_d9050_011d9050)->message->Set_00700320(0xfa3, 1);
        }
        player->BSSimpleList_VATS_COMMAND_RemoveAll();
        dealer->BSSimpleList_VATS_COMMAND_RemoveAll();
        if (HasFlag(8))
        {
            split->BSSimpleList_VATS_COMMAND_RemoveAll();
            ((BlackjackUpdate*)g_d9050_011d9050)->tile34->SetTraitFloat((int)g_iBlackJackXTrait, 1.0f);
            ((BlackjackUpdate*)g_d9050_011d9050)->tile34->Set_00700320((int)g_iBlackJackXTrait, bet);
            splitBet = 0;
        }
        if (HasFlag(0x80))
        {
            bet /= 2;
            ((BlackjackUpdate*)g_d9050_011d9050)->tile34->SetTraitFloat((int)g_iBlackJackXTrait, 1.0f);
            ((BlackjackUpdate*)g_d9050_011d9050)->tile34->Set_00700320((int)g_iBlackJackXTrait, bet);
        }
        if (balance < bet)
        {
            bet = balance;
            ((BlackjackUpdate*)g_d9050_011d9050)->tile34->SetTraitFloat((int)g_iBlackJackXTrait, 1.0f);
            ((BlackjackUpdate*)g_d9050_011d9050)->tile34->Set_00700320((int)g_iBlackJackXTrait, bet);
        }
        state = 7;
        break;
    }
    case 10:
        if (remaining < decks * 52 * shuffleThreshold)
            BlackJackMenu_Shuffle();
        if (g_fBlackJackAnimTime > 1.0)
            message->Set_00700320(0xfa3, 0);
        if (balance < bet)
        {
            bet = balance;
            ((BlackjackUpdate*)g_d9050_011d9050)->tile34->SetTraitFloat((int)g_iBlackJackXTrait, 1.0f);
            ((BlackjackUpdate*)g_d9050_011d9050)->tile34->Set_00700320((int)g_iBlackJackXTrait, bet);
        }
        if (balance < g_iBlackJackMinBet)
        {
            char warning[260];
            BSsprintf(warning, 260, sGamblingBrokeText_011d2424.String_00403df0());
            DispatchMessageToSink(warning, 0, str_InterfaceIconsMessageIconsGlow_01049638, 0, kFloat_2_010162c0, 0);
            (BSAudio_QInstance()->*reinterpret_cast<EditorSoundHandleFunction>(&BSAudio::BSAudio_GetSoundHandleByEditorName))(str_UIPopUpMessageGeneral, 0x121).Play(false);
            BlackJackMenu_Close();
        }
        break;
    }
}
