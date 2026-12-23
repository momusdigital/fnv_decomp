// staging/blk_004c0000_od_ctx_variant.cpp: ObjectTree (2 functions)

#include <windows.h>
// Functions of src/staging/blk_004c0000_od.cpp, kept apart from it (build/units.json gives the flags they build with)
// against, for verified matches whose own declarations clash with the unit's current types.
// src/staging/blk_004c0000_od.cpp: functions whose original source file is not known yet
#include "../../include/INISettingCollection.h"
#include "../../include/NiAVObject.h"
#include "../../include/NiFixedString.h"
#include "../../include/NiControllerSequence.h"
#include "../../include/NiTMallocInterface.h"
#include "../../include/NiNode.h"
#include "../../include/NiObject.h"
#include "../../include/NiObjectNET.h"
#include "../../include/NiRTTI.h"
#include "../../include/NiTimeController.h"
#include "../../include/NiTriBasedGeom.h"
#include "../../include/NiTPointerMap.h"
#include "../../include/NiSkinInstance.h"
#include "../../include/SkyTextureManager.h"

#include "../../include/BGSLoadGameBuffer.h"
#include "../../include/BGSMoviePlayer.h"
#include "../../include/BSAudio.h"
#include "../../include/NiPoint3.h"
#include "../../include/GO.h"
#include "../../include/NiStream.h"
#include "../../include/NiUpdateData.h"

struct FUN_004dfdd0_StandIn
{
    float m_f0;
    float m_f4;
    float m_f8;
    float m_fC;
    float m_f10;
    float m_f14;
    float m_f18;
    float m_f1C;
    float m_f20;
    void InitIdentity();
};
struct NiTMap_View34 // src: XBOX_RETAIL_PDB 0x82301a40 (old: FUN_004d4e10_StandIn)
{
    void NiTMap_Destructor_8();
    void* DestroyIfFlagged(unsigned int flags);
};
void __cdecl ClearGlobalArray();
struct FUN_004d5d40_Class
{
    void __thiscall ClearGlobalArray_Thunk();
};
extern void(__stdcall* DAT_00fdf28c)(void*, int, int, int);
struct FUN_004d7490_Class
{
    void NiTreeCtrl_DestroyTree();
};
// Exe 0x004dcdf0: local storage view; GetFlags binds the folded DWORD-at-+8 accessor 0x0044ddc0.
struct BlkOffset08View
{
    unsigned int GetFlags();
};
struct NiParticleSystem_View // src: XBOX_DEBUG_PDB 0x828bc648 (old: FUN_004d7d50_StandIn)
{
    unsigned int __thiscall NiParticleSystem_GetModifierCount();
};
struct bhkBinaryAction_View4 // src: XBOX_DEBUG_PDB 0x834c7a00 (old: FUN_004d8510_StandIn)
{
    void GetResultValue(int);
    void bhkBinaryAction_GetRigidBodyB();
};
struct TESObjectREFR;
struct bhkShape;
bhkShape* __cdecl bhkShape_Getbhk(void*);
void* GetLocalSubValue(TESObjectREFR* p, int a);
struct bhkListShape_View2 // src: XBOX_DEBUG_PDB 0x8338d240 (old: FUN_004d85a0_Class)
{
    void* GetLocalSubValue(int a);
    void* bhkListShape_GetChildShape(int aiAt);
};
struct FUN_004d8670_Class
{
    BSSimpleList<int>* GetListNext();
};
struct FUN_004d8a00_Class
{
    unsigned short GetField3C();
};
struct FUN_004d8a20_Class
{
    int m_f0;
    int m_f4;
    int m_f8;
    int m_fC;
    int m_f10;
    int m_f14;
    int m_f18;
    int m_f1C;
    int m_f20;
    int m_f24;
    int m_f28;
    int m_f2C;
    int m_f30;
    int m_f34;
    int* m_p38;
    int GetEntry(unsigned short index);
};
extern int NiTMap_vftable_13; // src: EXE 0x01020fe4 (old: DAT_01020fe4)
struct FUN_004d8fa0_StandIn
{
    int m_p;
    void NiTMapBase_DFALL_NiTMapItem_NiAVObject_TREEITEM_NiAVObject_TREEITEM_NiTMapBase_DFALL_NiTMapItem_NiAVObject_TREEITEM_NiAVObject_TREEITEM(int a);
    FUN_004d8fa0_StandIn* NiTMap_NiAVObject_TREEITEM_NiTMap(int a);
};
struct NiTArray_View20 // src: XBOX_DEBUG_PDB 0x827a33e8 (old: FUN_004d9190_Class)
{
    void __thiscall NiTArray_Destructor_5();
    void __thiscall ForwardCall_004d9190();
};
struct FUN_004dc020_Class
{
    unsigned int m_p288;
    unsigned int NiXenonRenderer_GetD3DDevice();
};
struct FUN_004dc1c0_Class
{
    int m_i0;
    int m_i4;
    char HasNonZeroValue();
};
extern char Renderer_pErrorStringA; // src: XBOX_RETAIL_PDB 0x83067710 (confidence: medium) (old: DAT_011c6fc8)
void __cdecl ___insecure_strcpy(char* dst, const char* src);
void __cdecl CopyStringToGlobal(const char* src);
struct Arr
{
    unsigned int GetSize();
};
struct FUN_004dcce0_Class
{
    void NiDX9AdapterDesc_GetModeCount();
};
struct FUN_004dcd60_Class
{
    unsigned char GetByteAt140();
};
struct FUN_004dd220_Class
{
    unsigned int GetField5C8();
};
void* __stdcall Object_AllocateStorage(unsigned int size);
void __stdcall ClearAndFreePointer(void*);
int __cdecl Object_ProcessAndReturnValue_004dd2a0(void* p);
struct FUN_004de290_StandIn
{
    float m_f0;
    float m_f4;
    FUN_004de290_StandIn* SetValue(float);
};
struct FUN_004de2b0_StandIn
{
    FUN_004de2b0_StandIn* __thiscall SetCharAtOffset4(char c);
};
extern unsigned char ScreenCustomSplatter_bSecondsForFade; // src: XBOX_RETAIL_PDB 0x830678c1 (old: DAT_011c77e9)
extern float ScreenCustomSplatter_fFadeTime; // src: XBOX_RETAIL_PDB 0x830678c4 (old: DAT_011c77ec)
char Object_ComputeValue_004def00(float f, char c);
struct NiTObjectArray_View2 // src: XBOX_DEBUG_PDB 0x825d8ed0 (old: GlobalObject_004aff00)
{
    void RemoveAll();
};
struct NiNode_View32 // src: XBOX_DEBUG_PDB 0x8253bef8 (old: FUN_004def90_Class)
{
    void NiNode_RemoveAllChildren();
};
struct FUN_004dfe80_Class
{
    GO m_p[12];
    void SetSlotValue(int index, void* value);
};
struct MersenneTwister
{
    static MersenneTwister* GetRandomGenerator();
};
struct BSRandom_View4 // src: XBOX_DEBUG_PDB 0x8261d708 (old: FUN_004dfec0_StandIn)
{
    void BSRandom_FloatNeg1To1();
};
void RandomFloatNeg1To1();
void _NiFreeAlias(void*);
struct NiTMapBase_View122 : public NiTPointerMap<int, int> // src: XBOX_DEBUG_PDB 0x82614850 (old: FUN_004d4f10_StandIn)
{
    void NiTMapBase_DFALL_NiTMapItem_TESObject_bool_TESObject_bool_dtor();
};
extern "C" void NiFreeAlias(void*);
extern int NiTMapBase_vftable_17; // src: EXE 0x01021004 (old: DAT_01021004)
struct FUN_004d90d0_Class
{
    void* m_p0;
    void* m_p4;
    void* m_p8;
    void NiTMapBase_Destructor_13();
};
void Deallocate(void*);
struct FUN_004d8fd0_Class
{
    void __thiscall FUN_004d9070();
    void* __thiscall Destroy(unsigned int flags);
};
void __cdecl Deallocate(void* p);
struct NiTPrimitiveArray_View29 : public NiTArray_View20 // src: XBOX_DEBUG_PDB 0x827a4b10 (old: FUN_004d9160_Class)
{
    void* NiTPrimitiveArray_ScalarDeletingDestructor_4(unsigned int flags);
};
extern int NiTMap_vftable_12; // src: EXE 0x01020924 (old: DAT_01020924)
struct NiTMapBase_View121 // src: XBOX_DEBUG_PDB 0x82614430 (old: FUN_004d4e40_Holder)
{
    void __thiscall NiTMapBase_Constructor_2(unsigned int);
};
struct NiTMap_View119 // src: XBOX_DEBUG_PDB 0x82613e98 (old: FUN_004d4de0_Class)
{
    void* __thiscall NiTMap_TESObject_bool_ctor(unsigned int);
};
extern "C" void* __cdecl NiMalloc(unsigned int size);
extern "C" void* __cdecl memset(void* dest, int value, size_t count);
extern int NiTMapBase_vftable_16; // src: EXE 0x01020944 (old: DAT_01020944)
struct NiTMapBase_View120 // src: XBOX_DEBUG_PDB 0x82614430 (old: FUN_004d4e40_Class)
{
    void* m_pVT;
    unsigned int m_uiSize;
    void* m_pData;
    unsigned int m_uiCount;
    NiTMapBase_View120(unsigned int size);
};
void __cdecl _Deallocate(void*);
struct NiTMapBase_View123 // src: XBOX_RETAIL_PDB 0x822fe8c8 (old: FUN_004d4f40_StandIn)
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
struct FUN_004d5c20_Base
{
    virtual int __thiscall FUN_000(int);
};
struct MiscStat_View2 // src: XBOX_DEBUG_PDB 0x82616b00 (old: FUN_004d5c20_StandIn)
{
    FUN_004d5c20_Base* m_p0;
    void __thiscall MiscStat_Destructor();
};
void __cdecl _Deallocate(void*);
struct MiscStat_View // src: XBOX_DEBUG_PDB 0x82616b00 (old: FUN_004d5dd0_Class)
{
    void __thiscall MiscStat_Destructor();
    void* __thiscall ScalarDeletingDestructor(unsigned int);
};
extern void* MiscStatManager_StatList[43]; // src: XBOX_RETAIL_PDB 0x83067448 (old: DAT_011c6d50)
void __cdecl MiscStatManager_Revert(void);
extern void*(__stdcall* DAT_00fdf020)(void*, int, int, int, int, int, int);
struct FUN_004d6490_Class
{
    void* m_p0;
    void* m_p4;
    void* m_p8;
    void* m_pC;
    void* m_p10;
    void* m_p14;
    void __thiscall NiTreeCtrl_SetImageList();
};
extern void(__stdcall* DAT_00fdf290)(void*);
struct FUN_004d7440_Class
{
    char _0[8];
    void* p8;
    void* pC;
    void __thiscall NiTreeCtrl_DestroyWindows();
};
extern int(__cdecl* DAT_011c6f18)(int, int, int, int);
int __cdecl NiTreeCtrl_Callback(int a, int b, int c, int d);
void* __cdecl bhkEntity_Getbhk(void const*);
struct FUN_004d8560_Inner
{
    virtual void f0();
    virtual void* f1();
};
struct FUN_004d8560_Outer
{
    char _0[0x10];
    FUN_004d8560_Inner _10;
};
// 0x004ae750 also binds bhkWorldObject::FUN_004ae750; 0x004d8560 queries its physics-object interface.
struct NullablePhysicsObjectAccess
{
    FUN_004d8560_Outer* GetLocalData();
};
struct FUN_004d8560_StandIn
{
    void* __thiscall GetInnerVirtualResult();
};
void* __cdecl NiMalloc(unsigned int size);
void* __cdecl memset(void* dest, int value, unsigned int count);
struct FUN_004d8fa0_Class
{
    int* m_p0;
    unsigned int m_i4;
    void* m_p8;
    unsigned int m_iC;
    FUN_004d8fa0_Class* NiTMapBase_DFALL_NiTMapItem_NiAVObject_TREEITEM_NiAVObject_TREEITEM_NiTMapBase_DFALL_NiTMapItem_NiAVObject_TREEITEM_NiAVObject_TREEITEM(unsigned int size);
};
void __cdecl _Deallocate(void*);
struct FUN_004d9130_Class
{
    void* __thiscall NiTMapBase_ScalarDeletingDestructor_18(unsigned int flags);
};
void __cdecl _Deallocate(void*);
struct NiTArray_View67 : public NiTArray_View20 // src: XBOX_DEBUG_PDB 0x827a4ac8 (old: FUN_004d91e0_Class)
{
    void* __thiscall NiTArray_ScalarDeletingDestructor_6(unsigned int flags);
};
void Deallocate(void* p);
struct FUN_004d9380_Class
{
    char m_p0;
    void* m_p4;
    void __thiscall FreeAndClear();
};
extern unsigned char DAT_011f4508;
void NiTexture_SetMipmapByDefault(unsigned char value);
extern bool NiSourceTexture_ms_bPreload; // src: XBOX_RETAIL_PDB 0x83043b64 (old: DAT_011a9594)
void NiSourceTexture_SetUsePreloading(bool value);
extern unsigned char DAT_011f9180;
void BSShaderManager_EnableUseRefractionShader(unsigned char value);
extern int BSShaderManager_eShaderLevel; // src: XBOX_RETAIL_PDB 0x83091f80 (old: DAT_011f91c0)
extern int BSShaderManager_iShadowFilter; // src: XBOX_RETAIL_PDB 0x83092244 (confidence: medium) (old: DAT_011f948c)
unsigned int __cdecl BSStringCapacityMaximum(unsigned int a, unsigned int b);
unsigned int __cdecl FUN_0042f5a0(unsigned int a, unsigned int b);
void __cdecl SetBSStringCapacity(unsigned int a);
extern int DAT_011f916c;
void __cdecl BSShaderManager_SetMaxShadowMaps(int value);
struct TgtOps
{
    void* GetPosition();
};
struct FUN_004dc120_StandIn
{
    TgtOps* __thiscall NiDX9AdapterDesc_GetDevice(int a);
    void* __thiscall NiXAdapaterDesc_GetDeviceCaps_004dc120(int a);
};
struct FUN_004dc160_StandIn
{
    unsigned int NiDX9AdapterDesc_GetDevice(int a);
};
struct SettingT_View4 // src: XBOX_RETAIL_PDB 0x822a0400 (old: GlobalObject_004a4a40)
{
    int GetCellStandValue();
};
extern SettingT_View4 Renderer_iAdapter; // src: XBOX_RETAIL_PDB 0x82fff31c (old: g_011c738c)
int __cdecl TESRenderer_GetAdapterIndex();
struct CellStand
{
    int GetCellStandValue();
};
struct GlobalObject_0045cfe0
{
    CellStand m_cell;
};
extern GlobalObject_0045cfe0 Renderer_iNPatchSegments; // src: XBOX_RETAIL_PDB 0x82fff370 (old: g_011c7100)
void __cdecl TESRenderer_GetNPatchSegments();
extern float g_fGRGamma;
extern float DAT_011ad83c;
extern char Renderer_bGammaDirty; // src: XBOX_RETAIL_PDB 0x83067700 (confidence: medium) (old: DAT_011c6fb8)
extern double _gModifierZero;
void __cdecl Renderer_SetGamma(float value);
struct Flt
{
    operator unsigned int();
};
// pdb: class Date, size 0x4 (here 0x1), 2 members
struct Date
{
    ~Date();
};
extern NiPointer<NiNode> g_011dee84;
void InterfaceSceneGraph_Destroy();
extern "C" unsigned char __cdecl TESRenderer_GetFullScreen(void);
struct NavMeshPtr_View // src: XBOX_DEBUG_PDB 0x824e41f8 (old: S0042fa20)
{
    NavMeshPtr_View* ProcessAndReturnValue_0045ce80(int);
};
extern NavMeshPtr_View Renderer_iLocationX; // src: XBOX_RETAIL_PDB 0x82fff358 (old: g_011c75d4)
extern NavMeshPtr_View Renderer_iLocationY; // src: XBOX_RETAIL_PDB 0x82fff364 (old: g_011c7654)
void __cdecl TESRenderer_Reposition(int a, int b);
struct FUN_004dcd30_Class
{
    FUN_004dcd60_Class* __thiscall NiDX9AdapterDesc_GetDevice(int p);
    unsigned char __thiscall NiDX9AdapterDesc_CanDeviceRenderWindowed(int p);
};
struct G7d1
{
    bool GetBoolValue();
};
extern G7d1 Renderer_bUseShaders; // src: XBOX_RETAIL_PDB 0x82fff394 (old: g_011c726c)
void TESRenderer_GetUseShaders();
struct MyArr_GetAt
{
    unsigned int* GetAt(int);
};
struct FUN_004dcdf0_Class
{
    int _0;
    union
    {
        Arr a;
        MyArr_GetAt m;
    } _4;
    unsigned int __thiscall GetElementOrZero(unsigned int index);
};
__pragma(comment(linker, "/alternatename:?GetAt@MyArr_GetAt@@QAEPAIH@Z=?GetAt@Arr@@QAEPAIH@Z"))
// @fnv 0x004dcdf0
// src: GUESS 0x004dcdf0 (confidence: high)
// pdb: Renderer::Reposition | Renderer.obj | debug, object-file run extension, low
// pdb params: aiX, aiY
    unsigned int __thiscall FUN_004dcdf0_Class::GetElementOrZero(unsigned int index)
{
    if (index < _4.a.GetSize())
        return *(_4.m.GetAt((int)index));
    return 0;
}
void __stdcall ClearAndFreePointer(void* p);
void __cdecl _Deallocate(void*);
struct FUN_004de550_StandIn
{
    void __thiscall ForwardCall_0045d240();
    void* __thiscall FUN_004de550(unsigned int);
};
extern NiPointer<NiTexture> ScreenCustomSplatter_spTextures[]; // src: XBOX_RETAIL_PDB 0x830678f0 (old: DAT_011c7804)
bool __cdecl ScreenCustomSplatter_SetCustomSplatterTexture(char const* a, unsigned char b);
struct LipSynchAnim // src: XBOX_RETAIL_PDB 0x8230ce38 (old: FUN_004d4f70)
{
    unsigned int m_uiCount;
    int m_iParam;
    float** m_ppfA;
    float** m_ppfB;

    LipSynchAnim(unsigned int ItemUpdateArray, int iParam);
};
extern "C" void __cdecl OperatorDelete(void*);
struct LipSynchAnim_View // src: XBOX_RETAIL_PDB 0x8230cf20 (old: FUN_004d5080_Class)
{
    void* unk00;
    void* unk04;
    void* unk08;
    void* unk0C;

    void __thiscall LipSynchAnim_Destructor();
};
struct SettingT_View2 // src: XBOX_RETAIL_PDB 0x822a0460 (old: GlobalObject_0044f440)
{
    float* Float();
};
extern SettingT_View2 fDialogueHeadPitchExaggeration; // src: XBOX_RETAIL_PDB 0x82fff0c0 (old: g_011c6528)
extern SettingT_View2 fDialogueHeadRollExaggeration; // src: XBOX_RETAIL_PDB 0x82fff0cc (old: g_011c6534)
extern SettingT_View2 fDialogueHeadYawExaggeration; // src: XBOX_RETAIL_PDB 0x82fff0d8 (old: g_011c651c)
struct Buf
{
    unsigned int m0;
    unsigned int m4;
    float** p8;
    float** pC;
    Buf(unsigned int a, unsigned int b);
    ~Buf();
};
void* ReadBufFromMemory(char* a1, unsigned int a2);
extern double DAT_010209a8;
struct LipSynchAnim_View2 // src: XBOX_DEBUG_PDB 0x82616950 (old: FUN_004d5a90_Class)
{
    int m_i0;
    int m_i4;
    float GetNegativeMagnitude();
};
extern "C" int __cdecl sprintf_s(char* destination, unsigned int size, const char* format, ...);
extern const char DAT_01020d58[];
struct SettingT_View21 // src: XBOX_RETAIL_PDB 0x82266880 (old: FUN_0040c150)
{
    int value0;
    int value4;
    int value8;
    SettingT_View21(char* text, int index);
};
struct MiscStatManager_View // src: XBOX_RETAIL_PDB 0x8230de50 (old: FUN_004d5b60)
{
    SettingT_View21* object;
    int value;
    MiscStatManager_View(int index, int number, int extra);
};
extern void* MiscStatManager_StatList[43]; // src: XBOX_RETAIL_PDB 0x83067448 (old: DAT_011c6d50)
extern "C" void* __cdecl memset(void* dest, int value, unsigned int count);
void __cdecl ClearGlobalArray(void);
int __cdecl StatsMenu_GetClassStatic();
extern int DAT_011f36f4;
extern int DAT_011f36f8;
void __cdecl _Deallocate(void* p);
struct FUN_004d9070
{
    ~FUN_004d9070();
};
struct FUN_004d62a0_Class
{
    int m_00;
    int m_04;
    int m_08;
    int m_0C;
    int m_10;
    int m_14;
    FUN_004d9070 m_18;
    int m_1C;
    int m_20;
    int m_24;
    int m_28;
    void* m_p2C;

    void __thiscall NiTreeCtrl_DestroyTree();
    void __thiscall NiTreeCtrl_DestroyImageList();
    void __thiscall NiTreeCtrl_DestroyWindows();
    ~FUN_004d62a0_Class();
};
struct InitCommonControls4d63
{
    unsigned long m_ulSize;
    unsigned long m_ulICC;
};
struct Rect4d63
{
    long left;
    long top;
    long right;
    long bottom;
};
struct WndClass4d63
{
    unsigned int style;
    long(__stdcall* lpfnWndProc)(void*, unsigned int, unsigned int, long);
    int cbClsExtra;
    int cbWndExtra;
    void* hInstance;
    void* hIcon;
    void* hCursor;
    void* hbrBackground;
    const char* lpszMenuName;
    const char* lpszClassName;
};
extern int(__stdcall* DAT_00fdf024)(InitCommonControls4d63*);
extern void*(__stdcall* DAT_00fdf280)(void*, const char*);
extern void*(__stdcall* DAT_00fdf2a0)(void*, const char*);
extern void*(__stdcall* DAT_00fdf03c)(int);
extern unsigned short(__stdcall* DAT_00fdf2b4)(const WndClass4d63*);
extern void*(__stdcall* DAT_00fdf2b8)(unsigned long, const char*, const char*, unsigned long, int, int, int, int, void*,
                                      void*, void*, void*);
extern int(__stdcall* DAT_00fdf2bc)(void*, Rect4d63*);
const char* PrepareScriptMessage(const char* pcText, bool bFlag);
extern char DAT_01189338[];
long __stdcall NiTreeCtrl_WindowProcedure(void* hWnd, unsigned int auiMessage, unsigned int wParam, long lParam);
struct TreeCtrl4d63
{
    void* m_hInstance;
    int unk04;
    void* m_hWnd;
    void* m_hTreeWnd;
    int unk10[7];
    const char* m_pcTitle;
    void CreateTreeWindows(int iX, int iY, int iWidth, int iHeight);
};
struct ClearMap64
{
    int unk00;
    void __thiscall FUN_00438af0();
};
const char* __cdecl ConvertFromUni(const char* value, bool format);
typedef int(__stdcall* SendMessageResult64)(void*, int, int, int);
extern void(__stdcall* DAT_00fdf288)(void*, int);
extern void(__stdcall* DAT_00fdf284)(void*);
struct Header64
{
    int primary, secondary, tertiary, unused0c, unused10, unused14;
};
struct Params64
{
    const char* message;
    int unused04;
    int flags;
    int flagsCopy;
    int unused10;
    int number;
    int status18;
    int context1c;
    int callback20;
    int source24;
};
struct Owner64
{
    void* unk00;
    void* unk04;
    void* window;
    void* dialog;
    int result;
    int hwndContext;
    ClearMap64 messageMap;
    int unk1c, unk20, unk24, unk28;
    const char* defaultText;
    void __thiscall NiTreeCtrl_CreateTreeRecursive(int a, int b);
    void __thiscall NiTreeCtrl_CreateTree(int value, const char* text);
};
extern void(__stdcall* DAT_00fdf01c)(void*);
struct FUN_004d7470_StandIn
{
    char _0[20];
    void* p14;
    void __thiscall NiTreeCtrl_DestroyImageList();
};
extern char DAT_011c6e10;
void __cdecl ourMemset(void* destination, int pNodeValue, unsigned int size);
typedef int(__stdcall* SendTreeMessage)(void*, int, int, int);
struct FUN_004d74c0_Item
{
    unsigned int mask;
    int handle;
    int state;
    int stateMask;
    char* text;
    int textCapacity;
    int image;
    int selectedImage;
    int children;
    NiObject* itemData;
    int integral;
    int stateEx;
    void* hwnd;
    int expandedImage;
};
void __cdecl ExpandTreeItemsRecursively(void* tree, int startingItem, int expandFlags);
int BSstrcpy(char* pcDest, unsigned int uiSize, const char* pcSrc);
int FUN_00406d50(char* pcDest, unsigned int uiSize, const char* pcSrc);
int TreeCtrlCallback(NiObject* pkObject, int iType, int iCommand);
extern const NiRTTI NiParticleSystem_ms_RTTI; // src: XBOX_RETAIL_PDB 0x83091b00 (old: DAT_012024e0)
const char* __cdecl PrepareScriptMessage(const char* msg, bool flag);
class BGSAddonNode;
struct NiTPrimitiveArray_View52 : public NiTArray<BGSAddonNode*, NiTMallocInterface<BGSAddonNode*> > // src: XBOX_DEBUG_PDB 0x827a3518 (old: Holder_004d9100)
{
    NiTPrimitiveArray_View52(int a, int b);
};
struct NiTArray_Layout;
void __fastcall NiTArray_char_NiTMallocInterface_char_RemoveAll(NiTArray_Layout*);
class ActorPathingMessageQueue;
struct Name
{
    const char* Modelloader_GetReferencedThis() const;
};
struct ItemClass
{
    virtual void vfn_00();
    virtual void vfn_04();
    virtual Name& GetName();
    virtual void vfn_0c();
    virtual void vfn_10();
    virtual void vfn_14();
    virtual void vfn_18();
    virtual void vfn_1c();
    virtual void vfn_20();
    virtual void vfn_24();
    virtual void vfn_28();
    virtual void vfn_2c();
    virtual void vfn_30();
    virtual void vfn_34();
    virtual void vfn_38();
    virtual void vfn_3c();
    virtual void vfn_40();
    virtual void vfn_44();
    virtual void vfn_48();
    virtual void vfn_4c();
    virtual void vfn_50();
    virtual void vfn_54();
    virtual void vfn_58();
    virtual void vfn_5c();
    virtual void FillHolders(NiTPrimitiveArray_View52* holder);
};
struct MsgStruct
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    const char* unk18;
    int unk1C;
    int unk20;
    int unk24;
    int unk28;
    void* unk2C;
    int unk30;
    int unk34;
    int unk38;
    int unk3C;
};
void __cdecl BSstrncpy(char* apString1, const char* apString2, unsigned int aiLen);
struct ObjClass : public NiParticleSystem_View
{
    ItemClass* __thiscall GetByIndex(unsigned int);
};
typedef int(__stdcall* DAT_00fdf28c_fn)(void*, int, int, void*);
struct HostClass
{
    int unk00;
    int unk04;
    int unk08;
    void* unk0C;
    void __thiscall SendModifierMessages(int a1, NiObject* a2);
};
extern "C" char bhkNiCollisionObject_ms_RTTI; // src: XBOX_RETAIL_PDB 0x830fe610 (old: DAT_01267b70)
extern "C" char DAT_01020ebc;
struct Node7
{
    virtual void v0();
    virtual void v1();
    virtual void* v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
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
    virtual void v24(void*);
    void* bhkNiCollisionObject_GetWorldObject();
};
struct NiTPrimitiveArray_View // src: XBOX_DEBUG_PDB 0x827a3518 (old: FUN_004d9100)
{
    NiTPrimitiveArray_View(int, int);
    virtual ~NiTPrimitiveArray_View();
    char pad[12];
    unsigned GetShortAtOffsetA();
    char** FUN_00877a30(unsigned);
    void NiTArray_char_NiTMallocInterface_char_RemoveAll();
};
Node7* __cdecl NiObject_DynamicCast(void*, Node7*);
const char* __cdecl ConvertFromUni(const char*, bool);
const char* __fastcall Modelloader_GetReferencedThis(void*);
void __cdecl BSstrncpy(char*, const char*, unsigned);
struct Insert7
{
    void* parent;
    unsigned after, mask;
    unsigned item, state, stateMask;
    const char* text;
    int max, image, selected, children;
    Node7* param;
    int extra[4];
};
struct C7
{
    char pad[12];
    void* hwnd;
    void BuildTreeItems(void*, void*);
    void AddChildTreeItem(void* parent, Node7* node);
};
struct FUN_0062e150_Obj
{
    int* GetElementPointer16(int a1);
};
struct FUN_004d8610_cls
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    FUN_0062e150_Obj sub18;
    int GetSubValue(int arg);
};
struct TreeItem4d86
{
    unsigned int mask;
    void* hItem;
    unsigned int state;
    unsigned int stateMask;
    const char* pszText;
    int cchTextMax;
    int iImage;
    int iSelectedImage;
    int cChildren;
    long lParam;
    int iIntegral;
    unsigned int uStateEx;
    void* hwnd;
    int iExpandedImage;
};
struct TreeInsert4d86
{
    void* hParent;
    void* hInsertAfter;
    TreeItem4d86 item;
};
typedef void*(__stdcall* SendMessage4d86)(void*, int, int, int);
const char* PrepareScriptMessage(const char* pcText, bool bFlag);
struct Palette4d86;
struct Object4d86
{
    Palette4d86* GetStringAtOffset();
    unsigned int NiControllerManager_GetSequenceCount();
    // 0x00495d20 binds NiControllerManager::GetSequenceAt; the sequence state getter is 0x008041a0.
    NiControllerSequence* NiControllerManager_GetSequenceAt(unsigned int uiIndex);
};
struct TreeCtrl4d86
{
    void* m_hInstance;
    int unk04;
    void* m_hWnd;
    void* m_hTreeWnd;
    void AddNameItems(void* hParent, Palette4d86* pkPalette);
    void NiTreeCtrl_AddControllerSequence(void* hParent, NiControllerSequence* pkSet);
    void PopulateObjectTree(void* hParent, Object4d86* pkObject);
};
struct TreeItem4d88
{
    unsigned int mask;
    void* hItem;
    unsigned int state;
    unsigned int stateMask;
    const char* pszText;
    int cchTextMax;
    int iImage;
    int iSelectedImage;
    int cChildren;
    long lParam;
    int iIntegral;
    unsigned int uStateEx;
    void* hwnd;
    int iExpandedImage;
};
struct TreeInsert4d88
{
    void* hParent;
    void* hInsertAfter;
    TreeItem4d88 item;
};
typedef void*(__stdcall* SendMessage4d88)(void*, int, int, int);
extern const char DAT_01020f14[];
const char* PrepareScriptMessage(const char* pcText, bool bFlag);
struct Target4d88
{
    const char** FUN_00413f40();
};
struct Interp4d88;
struct BlendInterp4d88
{
    unsigned short GetField3C();
    Target4d88* GetEntry(unsigned short usIndex);
    Interp4d88* GetExtraDataAt(unsigned short usIndex);
};
struct TreeCtrl4d88
{
    void* m_hInstance;
    int unk04;
    void* m_hWnd;
    void* m_hTreeWnd;
    void AddNameItems(void* hParent, Interp4d88* pkInterp);
    void AddBlendInterpTreeItems(void* hParent, BlendInterp4d88* pkBlend);
};
void* __cdecl FUN_0096afc0(unsigned int size);
struct NiTArray_View68 // src: XBOX_DEBUG_PDB 0x827a5278 (old: FUN_004d9210)
{
    virtual ~NiTArray_View68();
    void* m_pBase;
    unsigned short m_usMaxSize;
    unsigned short m_usSize;
    unsigned short m_usESize;
    unsigned short m_usGrowBy;

    NiTArray_View68(unsigned short capacity, unsigned short growBy);
};
class DepthDevice;
extern DepthDevice* DAT_0126f0d8;
unsigned int __cdecl NiDX9Renderer_GetDirect3D();
unsigned char __cdecl BSShaderManager_GetUseRefractionShader();
extern int DAT_011f94b8;
int __cdecl BSRenderState_GetGPUVendor();
extern char* DAT_01202fa0;
char** BSUtilities_GetPersonalPath();
extern int DAT_011c6fbc;
int __cdecl TESRenderer_GetHWND();
extern unsigned int DAT_0118947c;
unsigned int __cdecl Renderer_GetScreenWidth();
extern int DAT_01189480;
int __cdecl Renderer_GetScreenHeight();
extern unsigned int DAT_01189478;
unsigned int __cdecl TESRenderer_GetFlags();
extern int DAT_011c70d4;
int TESRenderer_GetDeviceType();
extern int DAT_011c70d8;
int __cdecl TESRenderer_GetSwapEffect();
extern int DAT_01189464;
int __cdecl TESRenderer_GetBackBufferCount();
extern int DAT_011c70d0;
int TESRenderer_GetRefreshRate();
extern int DAT_01189470;
int __cdecl TESRenderer_GetFrameBufferFormat();
extern int DAT_01189474;
int __cdecl TESRenderer_GetDepthStencilFormat();
extern int DAT_011c70cc;
int __cdecl TESRenderer_GetFrameBufferMode();
extern int DAT_011c6fb0;
int __cdecl TESRenderer_GetPresentInterval();
extern "C" void* DAT_011c74b8;
void* __cdecl BSShaderManager_kBackgroundColor_Get();
unsigned int __cdecl MapIndexToValue(unsigned int value);
extern int DAT_01189468;
int __cdecl TESRenderer_GetPixelShaderVersion();
extern int DAT_0118946c;
int __cdecl TESRenderer_GetVertexShaderVersion();
extern float DAT_01189490;
float Get_720();
struct DisplayDevice4de1
{
    unsigned long cb;
    char DeviceName[32];
    char DeviceString[128];
    unsigned long StateFlags;
    char DeviceID[128];
    char DeviceKey[128];
};
struct EyefinityInfo4de1
{
    int iSLSActive;
    int iSLSGridWidth;
    int iSLSGridHeight;
    int iSLSWidth;
    int iSLSHeight;
    int iPadding;
};
struct DisplayInfo4de1
{
    int iGridXCoord;
    int iGridYCoord;
    int iRectLeft;
    int iRectTop;
    int iRectRight;
    int iRectBottom;
};
extern int(__stdcall* DAT_00fdf2f0)(const char*, unsigned long, DisplayDevice4de1*, unsigned long);
int __cdecl Display_QueryEyefinityInfo(int iPrimaryDisplay, EyefinityInfo4de1* pkInfo, int* piNumTargets,
                         DisplayInfo4de1** ppkTargets);
int __cdecl FUN_00ec9d4a(const char* pcFormat, ...);
extern bool DAT_01189484;
extern float DAT_01189488;
extern float DAT_0118948c;
extern float DAT_01189490;
extern "C" float DAT_01189494;
extern float DAT_01189498;
extern bool DAT_011c70ed;
extern bool DAT_011c70ee;
extern bool DAT_011c70ef;
extern float DAT_011c70f0;
void InitEyefinityDisplayInfo();
struct SettingT_View28 : FUN_004de2b0_StandIn // src: XBOX_DEBUG_PDB 0x8261b3e0 (old: FUN_004de2d0_StandIn)
{
    FUN_004de2b0_StandIn* __thiscall Setting_SetValueB(char c);
};
extern "C" void __cdecl OperatorDelete(void*);
struct SettingT_View8 // src: XBOX_RETAIL_PDB 0x8230fde0 (old: FUN_004de3f0_Class)
{
    void __thiscall FUN_004de420();
    void* __thiscall ScalarDeletingDestructor(int flags);
};
extern char ScreenCustomSplatter_bEnabled; // src: XBOX_RETAIL_PDB 0x830678c0 (old: DAT_011c77e8)
extern void* ScreenCustomSplatter_spRoot; // src: XBOX_RETAIL_PDB 0x83067900 (old: DAT_011c7810)
extern void* ScreenCustomSplatter_spCamera; // src: XBOX_RETAIL_PDB 0x83067914 (old: DAT_011c781c)
struct BSStringT_View51 // src: XBOX_DEBUG_PDB 0x824a1420 (old: FUN_00559450_Helper)
{
    void* Modelloader_GetReferencedThis();
};
struct FUN_0066b0d0_Helper
{
    void NiNode_RemoveAllChildren();
    void FUN_0066b0d0(int);
};
void ScreenCustomSplatter_Shutdown();
void* __cdecl operator new(unsigned int uiSize);
void __cdecl operator delete(void* pvMem);
class C4DF040Object
{
  public:
    static void* operator new(unsigned int uiSize);
    static void operator delete(void* pvMem, unsigned int);
};
class NiPoint3_View72 // src: XBOX_DEBUG_PDB 0x824c1dd0 (old: C4DF040Point3)
{
  public:
    NiPoint3_View72();
    NiPoint3_View72(float fX, float fY, float fZ);

    NiPoint3_View72 operator+(const NiPoint3_View72& kPt) const;

    float x;
    float y;
    float z;
};
class C4DF040Point2
{
  public:
    C4DF040Point2();
    C4DF040Point2(float fX, float fY);

    C4DF040Point2 operator+(const C4DF040Point2& kPt) const;

    float x;
    float y;
};
class NiPoint3_View71 // src: XBOX_DEBUG_PDB 0x824bfbe0 (old: C4DF040Matrix3)
{
  public:
    NiPoint3_View71();

    void MakeRandomRotation();
    NiPoint3_View72 operator*(const NiPoint3_View72& kPt) const;

    float m_afEntries[3][3];
};
class C4DF040Texture;
class BSStringT_View35 // src: XBOX_DEBUG_PDB 0x824a1420 (old: C4DF040TexturePtr)
{
  public:
    C4DF040Texture* Get();

    C4DF040Texture* m_pPointer;
};
class BSShaderBloodSplatterProperty : public C4DF040Object // src: XBOX_RETAIL_PDB 0x828b2060 (old: C4DF040Property)
{
  public:
    BSShaderBloodSplatterProperty();

    void SetTexture(int iSlot, C4DF040Texture* pkTexture);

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
};
class NiTriShape_View2 : public C4DF040Object // src: XBOX_RETAIL_PDB 0x82c06e38 (old: C4DF040TriShape)
{
  public:
    NiTriShape_View2(unsigned short usVertices, NiPoint3_View72* pkVertex, NiPoint3_View72* pkNormal, void* pkColor,
                    C4DF040Point2* pkTexture, unsigned short usNumTextureSets, unsigned int eNBTMethod,
                    unsigned short usTriangles, unsigned short* pusTriList);

    void AttachProperty(BSShaderBloodSplatterProperty* pkProperty);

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
    int unkA4;
    int unkA8;
    int unkAC;
    int unkB0;
    int unkB4;
    int unkB8;
    int unkBC;
    int unkC0;
};
class NiNode_View27 : public C4DF040Object // src: XBOX_RETAIL_PDB 0x821f1fa8 (old: C4DF040Node)
{
  public:
    NiNode_View27(unsigned int uiMode);

    virtual void VFunc000();
    virtual void VFunc004();
    virtual void VFunc008();
    virtual void VFunc00C();
    virtual void VFunc010();
    virtual void VFunc014();
    virtual void VFunc018();
    virtual void VFunc01C();
    virtual void VFunc020();
    virtual void VFunc024();
    virtual void VFunc028();
    virtual void VFunc02C();
    virtual void VFunc030();
    virtual void VFunc034();
    virtual void VFunc038();
    virtual void VFunc03C();
    virtual void VFunc040();
    virtual void VFunc044();
    virtual void VFunc048();
    virtual void VFunc04C();
    virtual void VFunc050();
    virtual void VFunc054();
    virtual void VFunc058();
    virtual void VFunc05C();
    virtual void VFunc060();
    virtual void VFunc064();
    virtual void VFunc068();
    virtual void VFunc06C();
    virtual void VFunc070();
    virtual void VFunc074();
    virtual void VFunc078();
    virtual void VFunc07C();
    virtual void VFunc080();
    virtual void VFunc084();
    virtual void VFunc088();
    virtual void VFunc08C();
    virtual void VFunc090();
    virtual void VFunc094();
    virtual void VFunc098();
    virtual void VFunc09C();
    virtual void VFunc0A0();
    virtual void VFunc0A4();
    virtual void VFunc0A8();
    virtual void VFunc0AC();
    virtual void VFunc0B0();
    virtual void VFunc0B4();
    virtual void VFunc0B8();
    virtual void VFunc0BC();
    virtual void VFunc0C0();
    virtual void VFunc0C4();
    virtual void VFunc0C8();
    virtual void VFunc0CC();
    virtual void VFunc0D0();
    virtual void VFunc0D4();
    virtual void VFunc0D8();
    virtual void AttachChildInAvailableSlot(NiTriShape_View2* pkChild, bool abFirstAvailableSlot);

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
    int unkA4;
    int unkA8;
};
class Setting_View7 // src: XBOX_DEBUG_PDB 0x824a60f0 (old: C4DF040FloatSetting)
{
  public:
    float* Float();
};
extern Setting_View7 g_kDebrisMinWidth;
extern Setting_View7 g_kDebrisMaxWidth;
extern Setting_View7 g_kDebrisMinHeight;
extern Setting_View7 g_kDebrisMaxHeight;
extern Setting_View7 g_kDebrisMinAltHeight;
extern Setting_View7 g_kDebrisMaxAltHeight;
extern Setting_View7 g_kDebrisAltHeightChance;
extern Setting_View7 g_kDebrisShadowSize;
extern bool g_bDebrisShadows;
extern float g_fDebrisRangeX;
extern float g_fDebrisRangeY;
extern BSStringT_View35 g_spDebrisTexture;
extern BSStringT_View35 g_spDebrisNormalMap;
extern BSStringT_View35 g_spDebrisShadowTexture;
float __cdecl C4DF040Random();
float __cdecl C4DF040RandomFloat(float afMin, float afMax);
bool __cdecl C4DF040RandomChance(float afPercentTrue);
void __cdecl C4DF040UpdateProperties(NiTriShape_View2* apObject, int abFaceGenModel, int abSkipPreCache);
NiNode_View27* __cdecl CreateDebrisNode(unsigned int ItemUpdateArray, float fWidthScale, float fHeightScale);
extern double DAT_010229b8;
extern double DAT_01012070;
struct BSRandom // src: XBOX_RETAIL_PDB 0x8286b230 (old: FUN_004dfec0_Class)
{
    unsigned int BSRandom_UnsignedInt();
    float BSRandom_FloatNeg1To1();
};
class NiTMapBase_View24 // src: XBOX_DEBUG_PDB 0x82614850 (old: FUN_004d4f10)
{
  public:
    virtual ~NiTMapBase_View24();

    void FUN_00438af0();
};
class NiTMap_View120 : public NiTMapBase_View24 // src: XBOX_DEBUG_PDB 0x82614810 (old: FUN_004d4eb0)
{
  public:
    virtual ~NiTMap_View120();
};
struct SavedSettingValue
{
    unsigned int unk00;
    unsigned int value;
};
void __cdecl MiscStatManager_LoadGame(BGSLoadGameBuffer* apLoadGameBuffer);
class ListT
{
  public:
    unsigned int FUN_0044ddc0();
    void* Modelloader_GetReferencedThis();
    ListT* NiTPointerListBase_NiTPointerAllocator_unsigned_int_Tile_GetNext(void**);
};
class Owner
{
  public:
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
    int unk78;
    int unk7c;
    int unk80;
    int unk84;
    int unk88;
    int unk8c;
    int unk90;
    int unk94;
    int unk98;
    int unk9c;
    int unka0;
    int unka4;
    int unka8;
    int unkac;
    int unkb0;
    int unkb4;
    int unkb8;
    int unkbc;
    int unkc0;
    int unkc4;
    ListT kList;
    void* GetByIndex(unsigned int idx);
};
struct NiTArray_View66 // src: XBOX_DEBUG_PDB 0x827a33e8 (old: FUN_004d91b0_Class)
{
    virtual void v00();
    void* pData;
    ~NiTArray_View66();
};
struct DoorTeleportLoadData
{
    unsigned int unk00;
    float positionX, positionY, positionZ;
    float rotationX, rotationY, rotationZ;
    DoorTeleportLoadData();
};
struct TESSaveLoadGame_View28 // src: XBOX_RETAIL_PDB 0x82605c98 (old: FUN_008579e0_shell)
{
    void TESSaveLoadGame_LoadGameDataOLD(void*, unsigned int);
};
extern TESSaveLoadGame_View28* g_TESSaveLoadGame;
struct DoorTeleportArray
{
    unsigned char count;
    DoorTeleportLoadData* entries;
    void RagDollData_LoadGame();
};
extern int DAT_011c70e0;
extern int DAT_011c70e4;
extern bool DAT_011c70eb;
extern int DAT_011c6fbc;
struct OutT
{
    int x;
    int y;
};
extern int(__stdcall* DAT_00fdf2ec)(int, int);
extern int(__stdcall* DAT_00fdf2e8)(unsigned int, int);
extern int(__stdcall* DAT_00fdf310)(OutT*, int, int);
extern int(__stdcall* DAT_00fdf2a4)(unsigned int, int, int);
unsigned int Renderer_GetNIRenderer();
struct NiTexturingProperty_Map_View2 // src: XBOX_DEBUG_PDB 0x8276afe8 (old: FUN_004dc540_shell)
{
    void NiTexturingProperty_Map_SetTexture(NiAVObject*);
};
extern BGSMoviePlayer* pMoviePlayer; // src: XBOX_RETAIL_PDB 0x8308f74c (old: DAT_0126fac4)
extern BSAudio* g_osGlobals;
struct BSShaderAccumulator_View17 // src: XBOX_RETAIL_PDB 0x828a2a50 (old: FUN_00b7b930_Ctx)
{
    void BSShaderAccumulator_ClearAllQueries();
};
BSShaderAccumulator_View17* BSShaderManager_GetAccumulator();
struct GO45
{
    void ProcessAndReturnValue_0045ce80(int);
    int FUN_004503f0();
};
extern SettingT_View4 Renderer_iINIScreenWidth; // src: XBOX_RETAIL_PDB 0x82fff328 (old: g_011c73dc)
extern SettingT_View4 Renderer_iINIScreenHeight; // src: XBOX_RETAIL_PDB 0x82fff334 (old: g_011c718c)
struct S45a
{
    int FUN_004503f0(int, int, int);
};
struct S45b
{
    int FUN_004503f0(int);
};
class NiPointer_View // src: XBOX_DEBUG_PDB 0x828e5360 (confidence: medium) (old: GlobalObject_00633c90)
{
  public:
    NiTexturingProperty_Map_View2* Modelloader_GetReferencedThis();
};
extern NiPointer_View Renderer_spRenderer; // src: XBOX_RETAIL_PDB 0x8306783c (confidence: medium) (old: g_011c73b4)
struct BSSceneGraph_View6 // src: XBOX_DEBUG_PDB 0x830ddf08 (old: FUN_00558310_node)
{
    void BSSceneGraph_UpdateCameraFOV();
};
BSSceneGraph_View6* Main_GetWorldSceneGraph();
class E73shell
{
  public:
    int NiDX9Renderer_Recreate_(int, int);
};
// Exe 0x004d66d0: unit-local Interface view; declarations and layout are preserved.
class BlkInterfaceView
{
  public:
    static void Init(bool);
};
void Interface_Free();
void InterfaceSceneGraph_Destroy();
void Interface3DSceneGraph_Destroy();
void BSTexturePalette_RemoveAll();
void BSShaderManager_Reinitialize();
void TESMain_CreateMenuRootNode();
void CreateMenuRootNode3D();
void FUN_007022c0();
void Interface_CreateMainMenu();
void __cdecl CopyStringToGlobal(const char* src);
void RecreateRenderDevice();
extern bool DAT_011c70ed;
bool __cdecl is_bEyeFinity();
extern float g_0118948c;
float Get_1280();
extern float DAT_01189498;
float __cdecl Get_720_();
struct FUN_004dfe30_Class
{
    float x;
    float y;

    FUN_004dfe30_Class();
    FUN_004dfe30_Class __thiscall AddPointComponents(const FUN_004dfe30_Class& kPt) const;
};
struct FUN_004d8610_StandIn
{
    void* GetSubValue(int);
};

class PropertyValue
{
  public:
    NiObjectNET* Modelloader_GetReferencedThis() const;
};
class PropertyList
{
  public:
    void* GetHeadPos() const;
    bool NiTListBase_DFALL_NiTListItem_BSAnimGroupSequence_const_BSAnimGroupSequence_const_IsEmpty() const;
    PropertyValue& GetNext(void*& position);
};

namespace fnv_004d66d0 {
class ViewerStrings
{
  public:
    virtual ~ViewerStrings();
    const char** strings;
    unsigned short capacity, size, used, growBy;
    ViewerStrings(int initialSize, int growSize);
    unsigned int GetSize();
    const char*& GetAt(unsigned int index);
    void RemoveAll();
};
extern NiRTTI NiCamera_ms_RTTI; // src: XBOX_RETAIL_PDB 0x83106084 (old: DAT_011f4a18)
extern NiRTTI NiLight_ms_RTTI; // src: XBOX_RETAIL_PDB 0x83106094 (old: DAT_011f4a28)
extern NiRTTI NiControllerManager_ms_RTTI; // src: XBOX_RETAIL_PDB 0x83104c3c (old: DAT_011f36ac)
extern NiRTTI NiMultiTargetTransformController_ms_RTTI; // src: XBOX_RETAIL_PDB 0x83104c44 (old: DAT_011f36bc)
extern NiObject* DAT_011f36f4;
extern NiObject* DAT_011f36f8;
bool NiObject_IsKindOf(const NiRTTI*, NiAVObject*);
NiObject* NiObject_DynamicCast(const NiRTTI*, NiObject*);
const char* PrepareScriptMessage(const char*, bool);
int __cdecl sprintf_s(char*, unsigned int, const char*, ...);
int __cdecl FUN_00406d50(char*, unsigned int, const char*);
void BSstrncpy(char*, const char*, unsigned int);
struct TreeItemFields
{
    unsigned int mask;
    void* handle;
    unsigned int state;
    unsigned int stateMask;
    const char* text;
    int textMax;
    int image;
    int selectedImage;
    int children;
    NiAVObject* data;
    int integral;
    unsigned int stateEx;
    HWND window;
    int expandedImage;
};
struct TreeInsert
{
    void* parent;
    void* insertAfter;
    union
    {
        TreeItemFields item;
        TreeItemFields itemex;
    };
};
class ObjectTree
{
  public:
    void* field00;
    void* field04;
    void* field08;
    HWND tree;
    void* field10;
    void* field14;
    NiTPointerMap<unsigned int, unsigned int> entries;
    void NiTreeCtrl_CreateTreeRecursive(void* parent, NiAVObject* object);
    void PopulateObjectTree(void* item, NiObject* controller);
    void AddBlendInterpTreeItems(void* item, NiObject* controller);
    void SendModifierMessages(void* parent, NiAVObject* object);
    void AddChildTreeItem(void* parent, NiObject* extra);
};
// @fnv 0x004d66d0
// src: COMMUNITY 0x004d66d0
void ObjectTree::NiTreeCtrl_CreateTreeRecursive(void* parent, NiAVObject* object)
{
    // The controller chain and extra-data object outlive the tree-building scopes.
    NiObject* insertion;
    unsigned int i;
    NiTimeController* extra;
    {
        char scale[260];
        {
            bool hasPropertyControllers;
            {
                ViewerStrings* strings;
                {
                    char label[260];
                    {
                        TreeInsert treeItem;

                        treeItem.insertAfter = reinterpret_cast<void*>(0xffff0002);
                        treeItem.item.mask = 0x27;
                        treeItem.parent = parent;
                        treeItem.item.data = object;
                        sprintf_s(label, 260, "%s \"%s\" (%.0f,%.0f,%.0f)", object->GetRTTI()->GetName(),
                                  object->GetName().m_kHandle, object->GetTranslate_0043c490().x, object->GetTranslate_0043c490().y,
                                  object->GetTranslate_0043c490().z);
                        if (object->GetFloatAt64() != 1.0)
                        {
                            sprintf_s(scale, 260, " Scale %.1f", object->GetFloatAt64());
                            FUN_00406d50(label, 260, scale);
                        }
                        if (object->NiAVObject_GetAppCulled())
                            FUN_00406d50(label, 260, " Culled");
                        treeItem.item.text = PrepareScriptMessage(label, false);
                        if (object->IsSceneNode())
                            treeItem.item.image = 3;
                        else if (NiObject_IsKindOf(&NiCamera_ms_RTTI, object))
                            treeItem.item.image = 1;
                        else if (NiObject_IsKindOf(&NiLight_ms_RTTI, object))
                            treeItem.item.image = 2;
                        else
                            treeItem.item.image = 4;
                        treeItem.item.selectedImage = treeItem.item.image;
                        treeItem.parent = (void*)SendMessageA(tree, 0x1100, 0, (LPARAM)&treeItem);
                        treeItem.item.data = 0;
                        entries.SetAt((unsigned int)object, (unsigned int)treeItem.parent);
                        treeItem.item.text = PrepareScriptMessage("Attributes", false);
                        treeItem.item.image = 5;
                        treeItem.item.selectedImage = treeItem.item.image;
                        parent = treeItem.parent;
                        treeItem.parent = (void*)SendMessageA(tree, 0x1100, 0, (LPARAM)&treeItem);
                        strings = new ViewerStrings(128, 128);
                        object->GetViewerStrings(reinterpret_cast<NiViewerStringsArray*>(strings));
                        for (i = 0; i < strings->GetSize(); i++)
                        {
                            treeItem.item.text = PrepareScriptMessage(strings->GetAt(i), false);
                            treeItem.item.image = 6;
                            treeItem.item.selectedImage = treeItem.item.image;
                            SendMessageA(tree, 0x1100, 0, (LPARAM)&treeItem);
                        }
                        strings->RemoveAll();
                        hasPropertyControllers = false;
                        if (!object->TESObjectREFR_GetAngleOnReference().NiTListBase_DFALL_NiTListItem_BSAnimGroupSequence_const_BSAnimGroupSequence_const_IsEmpty())
                        {
                            void* position = object->TESObjectREFR_GetAngleOnReference().GetHeadPos();
                            while (position)
                            {
                                NiObjectNET* property = object->TESObjectREFR_GetAngleOnReference().GetNext(position).Modelloader_GetReferencedThis();
                                NiTimeController* propertyController = property->GetControllers();
                                if (propertyController)
                                {
                                    hasPropertyControllers = true;
                                    break;
                                }
                            }
                        }
                        extra = object->GetControllers();
                        if (extra || hasPropertyControllers)
                        {
                            treeItem.item.text = PrepareScriptMessage("Controllers", false);
                            treeItem.item.image = 5;
                            treeItem.item.selectedImage = treeItem.item.image;
                            treeItem.parent = parent;
                            void* controllersItem = (void*)SendMessageA(tree, 0x1100, 0, (LPARAM)&treeItem);
                            while (extra)
                            {
                                unsigned int j;
                                {
                                    NiObject* typedController;
                                    {
                                        char controllerName[64];
                                        BSstrncpy(controllerName, extra->GetRTTI()->GetName(), 63);
                                        controllerName[63] = 0;
                                        treeItem.item.text = PrepareScriptMessage(controllerName, false);
                                        treeItem.item.image = 6;
                                        treeItem.item.selectedImage = treeItem.item.image;
                                        treeItem.parent = controllersItem;
                                        treeItem.parent = (void*)SendMessageA(tree, 0x1100, 0, (LPARAM)&treeItem);
                                        extra->GetViewerStrings(reinterpret_cast<NiViewerStringsArray*>(strings));
                                        for (j = 0; j < strings->GetSize(); j++)
                                        {
                                            treeItem.item.text = PrepareScriptMessage(strings->GetAt(j), false);
                                            treeItem.item.image = 6;
                                            treeItem.item.selectedImage = treeItem.item.image;
                                            SendMessageA(tree, 0x1100, 0, (LPARAM)&treeItem);
                                        }
                                        strings->RemoveAll();
                                        typedController = NiObject_DynamicCast(&NiControllerManager_ms_RTTI, extra);
                                        if (typedController)
                                        {
                                            DAT_011f36f8 = DAT_011f36f4;
                                            DAT_011f36f4 = typedController;
                                            PopulateObjectTree(treeItem.parent, typedController);
                                        }
                                        else
                                        {
                                            NiObject* otherController = NiObject_DynamicCast(&NiMultiTargetTransformController_ms_RTTI, extra);
                                            if (otherController)
                                                AddBlendInterpTreeItems(treeItem.parent, otherController);
                                        }
                                        extra = extra->GetNext();
                                    }
                                }
                            }
                            if (hasPropertyControllers)
                            {
                                void* position = object->TESObjectREFR_GetAngleOnReference().GetHeadPos();
                                while (position)
                                {
                                    NiObjectNET* property = object->TESObjectREFR_GetAngleOnReference().GetNext(position).Modelloader_GetReferencedThis();
                                    NiTimeController* propertyController = property->GetControllers();
                                    while (propertyController)
                                    {
                                        unsigned int j;
                                        {
                                            NiObject* typedController;
                                            {
                                                char controllerName[64];
                                                BSstrncpy(controllerName, propertyController->GetRTTI()->GetName(),
                                                             63);
                                                controllerName[63] = 0;
                                                treeItem.item.text = PrepareScriptMessage(controllerName, false);
                                                treeItem.item.image = 6;
                                                treeItem.item.selectedImage = treeItem.item.image;
                                                treeItem.parent = controllersItem;
                                                treeItem.parent =
                                                    (void*)SendMessageA(tree, 0x1100, 0, (LPARAM)&treeItem);
                                                propertyController->GetViewerStrings(reinterpret_cast<NiViewerStringsArray*>(strings));
                                                for (j = 0; j < strings->GetSize(); j++)
                                                {
                                                    treeItem.item.text = PrepareScriptMessage(strings->GetAt(j), false);
                                                    treeItem.item.image = 6;
                                                    treeItem.item.selectedImage = treeItem.item.image;
                                                    SendMessageA(tree, 0x1100, 0, (LPARAM)&treeItem);
                                                }
                                                strings->RemoveAll();
                                                typedController = NiObject_DynamicCast(&NiControllerManager_ms_RTTI, propertyController);
                                                if (typedController)
                                                {
                                                    DAT_011f36f8 = DAT_011f36f4;
                                                    DAT_011f36f4 = typedController;
                                                    PopulateObjectTree(treeItem.parent, typedController);
                                                }
                                                else
                                                {
                                                    NiObject* otherController =
                                                        NiObject_DynamicCast(&NiMultiTargetTransformController_ms_RTTI, propertyController);
                                                    if (otherController)
                                                        AddBlendInterpTreeItems(treeItem.parent, otherController);
                                                }
                                                propertyController = propertyController->GetNext();
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        SendModifierMessages(parent, object);
                        if (!object->TESObjectREFR_GetAngleOnReference().NiTListBase_DFALL_NiTListItem_BSAnimGroupSequence_const_BSAnimGroupSequence_const_IsEmpty())
                        {
                            treeItem.item.text = PrepareScriptMessage("Properties", false);
                            treeItem.item.image = 5;
                            treeItem.item.selectedImage = treeItem.item.image;
                            treeItem.parent = parent;
                            void* propertiesItem = (void*)SendMessageA(tree, 0x1100, 0, (LPARAM)&treeItem);
                            void* position = object->TESObjectREFR_GetAngleOnReference().GetHeadPos();
                            while (position)
                            {
                                NiObjectNET* property = object->TESObjectREFR_GetAngleOnReference().GetNext(position).Modelloader_GetReferencedThis();
                                {
                                    unsigned int j;
                                    {
                                        char propertyName[64];
                                        BSstrncpy(propertyName, property->GetRTTI()->GetName(), 63);
                                        propertyName[63] = 0;
                                        treeItem.item.text = PrepareScriptMessage(propertyName, false);
                                        treeItem.item.image = 6;
                                        treeItem.item.selectedImage = treeItem.item.image;
                                        treeItem.parent = propertiesItem;
                                        treeItem.parent = (void*)SendMessageA(tree, 0x1100, 0, (LPARAM)&treeItem);
                                        property->GetViewerStrings(reinterpret_cast<NiViewerStringsArray*>(strings));
                                        for (j = 0; j < strings->GetSize(); j++)
                                        {
                                            treeItem.item.text = PrepareScriptMessage(strings->GetAt(j), false);
                                            treeItem.item.image = 6;
                                            treeItem.item.selectedImage = treeItem.item.image;
                                            SendMessageA(tree, 0x1100, 0, (LPARAM)&treeItem);
                                        }
                                        strings->RemoveAll();
                                    }
                                }
                            }
                        }
                        if (object->IsGeometry() && object->IsGeometry()->GetSkinInstance())
                        {
                            treeItem.item.text = PrepareScriptMessage("SkinInstance", false);
                            treeItem.item.image = 5;
                            treeItem.item.selectedImage = treeItem.item.image;
                            treeItem.parent = parent;
                            treeItem.parent = (void*)SendMessageA(tree, 0x1100, 0, (LPARAM)&treeItem);
                            ViewerStrings* skinStrings = new ViewerStrings(128, 128);
                            object->IsGeometry()->GetSkinInstance()->GetViewerStrings(reinterpret_cast<NiViewerStringsArray*>(skinStrings));
                            for (unsigned int j = 0; j < skinStrings->GetSize(); j++)
                            {
                                treeItem.item.text = PrepareScriptMessage(skinStrings->GetAt(j), false);
                                treeItem.item.image = 6;
                                treeItem.item.selectedImage = treeItem.item.image;
                                SendMessageA(tree, 0x1100, 0, (LPARAM)&treeItem);
                            }
                            skinStrings->RemoveAll();
                        }
                        insertion = object->NiAVObject_GetCollisionObject();
                        if (insertion)
                            AddChildTreeItem(parent, insertion);
                        delete strings;
                        if (object->IsSceneNode())
                        {
                            NiNode* node = (NiNode*)object;
                            for (unsigned int j = 0; j < node->NiNode_GetArrayCount(); j++)
                            {
                                NiAVObject* child = node->NiNode_GetAt(j);
                                if (child)
                                    NiTreeCtrl_CreateTreeRecursive(parent, child);
                            }
                        }
                    }
                }
            }
        }
    }
}
}  // namespace fnv_004d66d0
