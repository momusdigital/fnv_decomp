// src/staging/blk_004c0000_od_rtm_variant.cpp - RTM variant unit created 2026-11-01 by rtm_route.py: community reworks of src/staging/blk_004c0000_od.cpp that match byte for byte only
// with VC9 RTM (cl 15.00.21022.08, the compiler the game was built with). Declarations copied from that unit's skeleton.


// src/staging/blk_004c0000_od.cpp - STAGING unit created 2026-10-16 by stage_units.py for functions with no attributed unit
// (128 KB address window, od code style). Not a real source path: move functions to their real units once identified.
// Isolate legacy declarations that overlap the shared scene-object types.
#include "../../include/layout_support.h"
#include "../../include/BGSLoadGameBuffer.h"
#include "../../include/BGSMoviePlayer.h"
#include "../../include/BSAudio.h"
#include "../../include/GO.h"
#include "../../include/INISettingCollection.h"
#include "../../include/NiAVObject.h"
#include "../../include/NiControllerSequence.h"
#include "../../include/NiFixedString.h"
#include "../../include/NiObject.h"
#include "../../include/NiRTTI.h"
#include "../../include/NiStream.h"
#include "../../include/NiTMallocInterface.h"
#include "../../include/NiUpdateData.h"
#include "../../include/SETTING_VALUE.h"
#include "../../include/SkyTextureManager.h"
struct InitIdentity_Class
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
struct DestroyIfFlagged_Class
{
    void NiTMap_TESObject_bool();
    void* DestroyIfFlagged(unsigned int flags);
};
void __cdecl ClearGlobalArray();
struct ClearSharedArray_Class
{
    void __thiscall ClearGlobalArray_Thunk();
};
extern void(__stdcall* g_pfnSendMessage)(void*, int, int, int);
struct NiTreeCtrl_DestroyTree_Class
{
    void NiTreeCtrl_DestroyTree();
};
// Exe 0x004dcdf0: local storage view; GetFlags binds the folded DWORD-at-+8 accessor 0x0044ddc0.
struct BlkOffset08View
{
    unsigned int GetFlags();
};
struct NiParticleSystem
{
    unsigned int __thiscall NiParticleSystem_GetModifierCount();
};
struct bhkBinaryAction
{
    void GetResultValue(int);
    void bhkBinaryAction_GetRigidBodyB();
};
struct TESObjectREFR;
struct bhkShape;
bhkShape* __cdecl bhkShape_Getbhk(void*);
void* GetLocalSubValue(TESObjectREFR* p, int a);
struct bhkListShape
{
    void* GetLocalSubValue(int a);
    void* bhkListShape_GetChildShape(int aiAt);
};
struct GetListNext_Class
{
    BSSimpleList<int>* GetListNext();
};
struct GetField3C_Class
{
    unsigned short GetField3C();
};
struct GetEntry_Class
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
extern int _NiTMap_PAVNiAVObject_vtable;
struct NiTMap_NiAVObject_TREEITEM_NiTMap_Class_004d8fa0
{
    int m_p;
    void NiTMapBase_DFALL_NiTMapItem_NiAVObject_TREEITEM_NiAVObject_TREEITEM_NiTMapBase_DFALL_NiTMapItem_NiAVObject_TREEITEM_NiAVObject_TREEITEM(int a);
    NiTMap_NiAVObject_TREEITEM_NiTMap_Class_004d8fa0* NiTMap_NiAVObject_TREEITEM_NiTMap(int a);
};
struct NiTPrimitiveArray_char
{
    void __thiscall NiTArray_char_NiTMallocInterface_char_Destruct();
    void __thiscall NiTPrimitiveArray_char_Destruct();
};
struct D3DDevice
{
    unsigned int m_p288;
    unsigned int NiXenonRenderer_GetD3DDevice();
};
struct HasNonZeroValue_Class
{
    int m_i0;
    int m_i4;
    char HasNonZeroValue();
};
extern char g_acCopiedString;
void __cdecl ___insecure_strcpy(char* dst, const char* src);
void __cdecl CopyStringToGlobal(const char* pcSource);
struct Arr
{
    unsigned int GetSize();
};
struct NiDX9AdapterDesc_GetModeCount_Class
{
    void NiDX9AdapterDesc_GetModeCount();
};
struct GetByteAt140_Class
{
    unsigned char GetByteAt140();
};
struct GetField5C8_Class
{
    unsigned int GetField5C8();
};
void* __stdcall Object_AllocateStorage(unsigned int size);
void __stdcall ClearAndFreePointer(void*);
int __cdecl ClearPointerAndReturnTrue(void* p);
struct SetValue_Class
{
    float m_f0;
    float m_f4;
    SetValue_Class* SetValue(float);
};
struct SetCharAtOffset4_Class
{
    SetCharAtOffset4_Class* __thiscall SetCharAtOffset4(char c);
};
extern unsigned char g_bCustomSplatterFadeByTime;
extern float g_fCustomSplatterFadeStart;
char SetSplatterValueAndFlag(float afValue, char acValue);
struct NiTObjectArray_NiPointer_NiAVObject_GlobalObject
{
    void RemoveAll();
};
struct NiNode_View
{
    void NiNode_RemoveAllChildren();
};
struct SetSlotValue_Class
{
    GO m_p[12];
    void SetSlotValue(int index, void* value);
};
struct MersenneTwister
{
    static MersenneTwister* GetRandomGenerator();
};
struct BSRandom_View
{
    void BSRandom_FloatNeg1To1();
};
void RandomFloatNeg1To1();
void _NiFreeAlias(void*);
struct NiTMapBase_DFALL_NiTMapItem_TESObject_bool_TESObject_bool_View : public NiTPointerMap<int, int>
{
    void NiTMapBase_DFALL_NiTMapItem_TESObject_bool_TESObject_bool_dtor();
};
extern "C" void NiFreeAlias(void*);
extern int NiTMapBase_V_DFALL_V_NiTMapItem_PAVNiAVObject_vtable;
struct DestroyAVObjectMapBase_Class_004d90d0
{
    void* m_p0;
    void* m_p4;
    void* m_p8;
    void DestroyAVObjectMapBase();
};
void Deallocate(void*);
struct Destroy_Class
{
    void __thiscall DestroyAndDeleteAllEntries_Class();
    void* __thiscall Destroy(unsigned int flags);
};
void __cdecl Deallocate(void* p);
struct NiTArray_char_NiTMallocInterface_char : public NiTPrimitiveArray_char
{
    void* ScalarDeletingDestructor(unsigned int flags);
};
extern int _NiTMap_PAVTESObject_vtable;
struct ConstructObjectMapBase_Holder
{
    void __thiscall ConstructObjectMapBase(unsigned int);
};
struct NiTMap_TESObject_bool_View
{
    void* __thiscall NiTMap_TESObject_bool_ctor(unsigned int);
};
extern "C" void* __cdecl NiMalloc(unsigned int size);
extern "C" void* __cdecl memset(void* dest, int value, unsigned int count);
extern int NiTMapBase_V_DFALL_V_NiTMapItem_PAVTESObject_vtable;
struct ConstructObjectMapBase_Class
{
    void* m_pVT;
    unsigned int m_uiSize;
    void* m_pData;
    unsigned int m_uiCount;
    ConstructObjectMapBase_Class(unsigned int size);
};
void __cdecl _Deallocate(void*);
struct ScalarDeletingDestructor_Class_004d4f40
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
struct DeleteOwnedStatObject_Base
{
    virtual int __thiscall FUN_000(int);
};
struct DeleteOwnedStatObject_Class
{
    DeleteOwnedStatObject_Base* m_p0;
    void __thiscall DeleteOwnedStatObject();
};
void __cdecl _Deallocate(void*);
struct DeleteMiscStat_Class
{
    void __thiscall DeleteOwnedStatObject();
    void* __thiscall DeleteMiscStat(unsigned int);
};
extern void* g_apMiscStats[43];
void __cdecl MiscStatManager_Revert(void);
extern void*(__stdcall* g_pfnImageList_LoadImage)(void*, int, int, int, int, int, int);
struct NiTreeCtrl_SetImageList_Class
{
    void* m_p0;
    void* m_p4;
    void* m_p8;
    void* m_pC;
    void* m_p10;
    void* m_p14;
    void __thiscall NiTreeCtrl_SetImageList();
};
extern void(__stdcall* g_pfnDestroyWindow)(void*);
struct NiTreeCtrl_DestroyWindows_Class
{
    char _0[8];
    void* p8;
    void* pC;
    void __thiscall NiTreeCtrl_DestroyWindows();
};
extern int(__cdecl* g_pfnTreeCtrlCallback)(int, int, int, int);
int __cdecl NiTreeCtrl_Callback(int aiArg1, int aiArg2, int aiArg3, int aiArg4);
void* __cdecl bhkEntity_Getbhk(void const*);
struct bhkConstraint
{
    virtual void const* f00();
    virtual void const* f01();
    virtual void const* f02();
    virtual void const* f03();
    virtual void const* f04();
    virtual void const* f05();
    virtual void const* f06();
    virtual void const* f07();
    virtual void const* f08();
    virtual void const* f09();
    virtual void const* f10();
    virtual void const* f11();
    virtual void const* f12();
    virtual void const* f13();
    virtual void const* f14();
    virtual void const* f15();
    virtual void const* f16();
    virtual void const* f17();
    virtual void const* f18();
    virtual void const* f19();
    virtual void const* f20();
    virtual void const* f21();
    virtual void const* f22();
    virtual void const* f23();
    virtual void const* f24();
    virtual void const* f25();
    virtual void const* f26();
    virtual void const* f27();
    virtual void const* f28();
    virtual void const* f29();
    virtual void const* f30();
    virtual void const* f31();
    virtual void const* f32();
    virtual void const* f33();
    virtual void const* f34();
    virtual void const* f35();
    virtual void const* f36();
    virtual void const* f37();
    virtual void const* f38();
    virtual void const* f39();
    virtual void const* f40();
    virtual void const* f41();
    virtual void const* f42();
    virtual void const* f43();
    virtual void const* f44();
    virtual void const* f45();
    virtual void const* f46();
    virtual void const* f47();
    virtual void const* f48();
    virtual void const* f49();
    virtual void const* f50();
    virtual void const* f51();
    virtual void const* f52();
    void* __thiscall bhkConstraint_GetEntityB();
};
struct GetInnerVirtualResult_Class
{
    void* __thiscall GetInnerVirtualResult();
};
void* __cdecl NiMalloc(unsigned int size);
void* __cdecl memset(void* dest, int value, unsigned int count);
struct NiTMap_NiAVObject_TREEITEM_NiTMap_Class
{
    int* m_p0;
    unsigned int m_i4;
    void* m_p8;
    unsigned int m_iC;
    NiTMap_NiAVObject_TREEITEM_NiTMap_Class* NiTMapBase_DFALL_NiTMapItem_NiAVObject_TREEITEM_NiAVObject_TREEITEM_NiTMapBase_DFALL_NiTMapItem_NiAVObject_TREEITEM_NiAVObject_TREEITEM(unsigned int size);
};
void __cdecl _Deallocate(void*);
struct NiTMapBase_DFALL_NiTMapItem_NiAVObject__TREEITEM_NiAVObject__TREEITEM
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
void __cdecl _Deallocate(void*);
struct ScalarDeletingDestructor_Class : public NiTPrimitiveArray_char
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
void Deallocate(void* p);
struct RagDollData_View
{
    char m_p0;
    void* m_p4;
    void __thiscall FreeAndClear();
};
extern unsigned char g_bMipmapByDefault;
void NiTexture_SetMipmapByDefault(unsigned char value);
extern bool g_bUsePreloading;
void NiSourceTexture_SetUsePreloading(bool value);
extern unsigned char g_bUseRefractionShader;
void BSShaderManager_EnableUseRefractionShader(unsigned char value);
extern int _fnv_particle_shader_renderer_level_011f91c0;
extern int g_uiPixelShaderModelOffset;
unsigned int __cdecl BSStringCapacityMaximum(unsigned int a, unsigned int b);
unsigned int __cdecl SpanIndex_0042f5a0(unsigned int a, unsigned int b);
void __cdecl SetBSStringCapacity(unsigned int a);
extern int g_uiAccumulatorCount;
void __cdecl BSShaderManager_SetMaxShadowMaps(int value);
struct TgtOps
{
    void* GetPosition();
};
struct NiXAdapaterDesc_GetDeviceCaps_Class
{
    TgtOps* __thiscall NiDX9AdapterDesc_GetDevice(int a);
    void* __thiscall NiXAdapaterDesc_GetDeviceCaps(int a);
};
struct NiDX9AdapterDesc_GetDevice_Class
{
    unsigned int NiDX9AdapterDesc_GetDevice(int a);
};
struct ConstructRendererIntSetting_GlobalObject
{
    int GetCellStandValue();
};
extern ConstructRendererIntSetting_GlobalObject iAdapter;
int __cdecl TESRenderer_GetAdapterIndex();
struct CellStand
{
    int GetCellStandValue();
};
struct ConstructIntSetting_GlobalObject
{
    CellStand m_cell;
};
extern ConstructIntSetting_GlobalObject iNPatches;
void __cdecl TESRenderer_GetNPatchSegments();
extern float g_fGRGamma;
extern float g_fGamma;
extern char g_bGRGammaDirty;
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
struct NiNode;
extern NiPointer<NiNode> g_spInterfaceSceneGraph;
void InterfaceSceneGraph_Destroy();
extern "C" unsigned char __cdecl TESRenderer_GetFullScreen(void);
struct NavMeshPtr_View
{
    NavMeshPtr_View* SetValue_0045ce80(int);
};
extern NavMeshPtr_View Renderer_iLocationX;
extern NavMeshPtr_View Renderer_iLocationY;
void __cdecl TESRenderer_Reposition(int aiFirst, int aiSecond);
struct NiDX9AdapterDesc_CanDeviceRenderWindowed_Class
{
    GetByteAt140_Class* __thiscall NiDX9AdapterDesc_GetDevice(int p);
    unsigned char __thiscall NiDX9AdapterDesc_CanDeviceRenderWindowed(int p);
};
struct G7d1
{
    bool GetBoolValue();
};
extern G7d1 Renderer_bUseShaders;
void TESRenderer_GetUseShaders();
struct MyArr_GetAt
{
    unsigned int* GetAt(int);
};
struct GetElementOrZero_Class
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
    // Returns the element at index from the array if index is within bounds, otherwise returns 0.
// @fnv 0x004dcdf0
// src: GUESS 0x004dcdf0 (confidence: high)
// pdb: Renderer::Reposition | Renderer.obj | debug, object-file run extension, low
// pdb params: aiX, aiY
    unsigned int __thiscall GetElementOrZero_Class::GetElementOrZero(unsigned int index)
{
    if (index < _4.a.GetSize())
        return *(_4.m.GetAt((int)index));
    return 0;
}
void __stdcall ClearAndFreePointer(void* apPointer);
void __cdecl _Deallocate(void*);
struct SettingCollection_Setting
{
    void __thiscall ForwardToBaseCleanup();
    void* __thiscall ScalarDeletingDestructor(unsigned int);
};
extern NiPointer<NiTexture> g_spDebrisNormalMap_011c7804[];
bool __cdecl SetCustomSplatterTexture(char const* a, unsigned char aucIndex);
struct ConstructSpectrumBuffers_Class
{
    unsigned int m_uiCount;
    int m_iParam;
    float** m_ppfA;
    float** m_ppfB;

    ConstructSpectrumBuffers_Class(unsigned int ItemUpdateArray, int iParam);
};
extern "C" void __cdecl TESFile_FreeDecompressedBuffer(void*);
struct FreeSpectrumBuffers_Class
{
    void* unk00;
    void* unk04;
    void* unk08;
    void* unk0C;

    void __thiscall FreeSpectrumBuffers();
};
struct ConstructRegisteredFloatSetting_GlobalObject
{
    float* Float();
};
extern ConstructRegisteredFloatSetting_GlobalObject fDialogueHeadPitchExaggeration;
extern ConstructRegisteredFloatSetting_GlobalObject fDialogueHeadRollExaggeration;
extern ConstructRegisteredFloatSetting_GlobalObject fDialogueHeadYawExaggeration;
struct Buf
{
    unsigned int m0;
    unsigned int m4;
    float** p8;
    float** pC;
    Buf(unsigned int a, unsigned int b);
    ~Buf();
};
void* ReadBufFromMemory(char* pData, unsigned int uiSize);
extern double kDouble_0p0333333;
struct GetNegativeMagnitude_Class
{
    int m_i0;
    int m_i4;
    float GetNegativeMagnitude();
};
extern "C" int __cdecl sprintf_s(char* destination, size_t size, const char* format, ...);
extern const char str_SMiscStat[];
struct SettingT_GameSettingCollection
{
    int value0;
    int value4;
    int value8;
    SettingT_GameSettingCollection(char* text, int index);
};
struct MiscStatManager
{
    SettingT_GameSettingCollection* object;
    int value;
    MiscStatManager(int index, int number, int extra);
};
extern void* g_apMiscStats[43];
extern "C" void* __cdecl memset(void* dest, int value, unsigned int count);
void __cdecl ClearGlobalArray(void);
int __cdecl StatsMenu_GetClassStatic();
extern int g_pCurrentTreeCtrl;
extern int g_pPreviousTreeCtrl;
void __cdecl _Deallocate(void* p);
struct DestroyAndDeleteAllEntries_Class
{
    ~DestroyAndDeleteAllEntries_Class();
};
struct DestroyNiTreeCtrl_Class
{
    int m_00;
    int m_04;
    int m_08;
    int m_0C;
    int m_10;
    int m_14;
    DestroyAndDeleteAllEntries_Class m_18;
    int m_1C;
    int m_20;
    int m_24;
    int m_28;
    void* m_p2C;

    void __thiscall NiTreeCtrl_DestroyTree();
    void __thiscall NiTreeCtrl_DestroyImageList();
    void __thiscall NiTreeCtrl_DestroyWindows();
    ~DestroyNiTreeCtrl_Class();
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
extern int(__stdcall* g_pfnInitCommonControlsEx)(InitCommonControls4d63*);
extern void*(__stdcall* g_pfnLoadIcon)(void*, const char*);
extern void*(__stdcall* g_pfnLoadCursor)(void*, const char*);
extern void*(__stdcall* g_pfnGetStockObject)(int);
extern unsigned short(__stdcall* g_pfnRegisterClass)(const WndClass4d63*);
extern void*(__stdcall* g_pfnCreateWindowEx)(unsigned long, const char*, const char*, unsigned long, int, int, int, int, void*,
                                      void*, void*, void*);
extern int(__stdcall* g_pfnGetClientRect)(void*, Rect4d63*);
const char* PrepareScriptMessage(const char* pcText, bool bFlag);
extern char g_acTreeWindowClassName[];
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
    void __thiscall RemoveAll_00438af0();
};
const char* __cdecl ConvertFromUni(const char* value, bool format);
typedef int(__stdcall* SendMessageResult64)(void*, int, int, int);
extern void(__stdcall* g_pfnShowWindow)(void*, int);
extern void(__stdcall* g_pfnUpdateWindow)(void*);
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
extern void(__stdcall* g_pfnImageList_Destroy)(void*);
struct NiTreeCtrl_DestroyImageList_Class
{
    char _0[20];
    void* p14;
    void __thiscall NiTreeCtrl_DestroyImageList();
};
extern char g_acTreeItemText;
void __cdecl ourMemset(void* destination, int pNodeValue, unsigned int size);
typedef int(__stdcall* SendTreeMessage)(void*, int, int, int);
struct NiNode_Value
{
    int NiNode_GetChildCount();
};
struct ExpandTreeItemsRecursively_Node
{
    virtual void f00();
    virtual void f04();
    virtual void f08();
    virtual NiNode_Value* getValue();
};
struct ExpandTreeItemsRecursively_Item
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
    ExpandTreeItemsRecursively_Node* itemData;
    int integral;
    int stateEx;
    void* hwnd;
    int expandedImage;
};
void __cdecl ExpandTreeItemsRecursively(void* tree, int startingItem, int expandFlags);
int BSstrcpy(char* pcDest, unsigned int uiSize, const char* pcSrc);
int strcat_s_00406d50(char* pcDest, unsigned int uiSize, const char* pcSrc);
int TreeCtrlCallback(NiObject* pkObject, int iType, int iCommand);
extern const NiRTTI g_SceneNodeTypeRTTI;
NiObject* __cdecl NiObject_DynamicCast(const NiRTTI*, NiObject*);
const char* __cdecl PrepareScriptMessage(const char* msg, bool flag);
class BGSAddonNode;
struct NiTPrimitiveArray_char_Holder : public NiTArray<BGSAddonNode*, NiTMallocInterface<BGSAddonNode*> >
{
    NiTPrimitiveArray_char_Holder(int a, int b);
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
    virtual void FillHolders(NiTPrimitiveArray_char_Holder* holder);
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
struct ObjClass : public NiParticleSystem
{
    ItemClass* __thiscall GetByIndex(unsigned int);
};
typedef int(__stdcall* g_pfnSendMessage_fn)(void*, int, int, void*);
struct HostClass
{
    int unk00;
    int unk04;
    int unk08;
    void* unk0C;
    void __thiscall SendModifierMessages(int a1, NiObject* a2);
};
extern "C" char bhkNiCollisionObject_ms_RTTI;
extern "C" char str_Havok;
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
struct NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map
{
    NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map(int, int);
    virtual ~NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map();
    char pad[12];
    unsigned GetShortAtOffsetA();
    char** NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_GetAt(unsigned);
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
struct GetElementPointer16_Class
{
    int* GetElementPointer16(int a1);
};
struct GetSubValue_Class
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    GetElementPointer16_Class sub18;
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
// 0x00495d20 returns NiControllerManager sequences; 0x004d8b90 also takes NiControllerSequence.
struct Object4d86
{
    Palette4d86* GetStringAtOffset();
    unsigned int NiControllerManager_GetSequenceCount();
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
extern const char str_NiBlendTransformInterps[];
const char* PrepareScriptMessage(const char* pcText, bool bFlag);
struct Target4d88
{
    const char** GetName_Class();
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
void* __cdecl Allocate_0096afc0(unsigned int size);
struct ConstructGrowableArray_Class
{
    virtual ~ConstructGrowableArray_Class();
    void* m_pBase;
    unsigned short m_usMaxSize;
    unsigned short m_usSize;
    unsigned short m_usESize;
    unsigned short m_usGrowBy;

    ConstructGrowableArray_Class(unsigned short capacity, unsigned short growBy);
};
class DepthDevice;
extern DepthDevice* g_pkE6EC20Device_0126f0d8;
unsigned int __cdecl NiDX9Renderer_GetDirect3D();
unsigned char __cdecl BSShaderManager_GetUseRefractionShader();
extern int g_iAlphaToCoverageMode;
int __cdecl BSRenderState_GetGPUVendor();
extern char* g_acMessageFileBasePath;
char** BSUtilities_GetPersonalPath();
extern int g_hRenderWindow;
int __cdecl TESRenderer_GetHWND();
extern unsigned int g_uiScreenWidth;
unsigned int __cdecl Renderer_GetScreenWidth();
extern int g_uiScreenHeight;
int __cdecl Renderer_GetScreenHeight();
extern unsigned int g_uiRendererInitFlags;
unsigned int __cdecl TESRenderer_GetFlags();
extern int g_iDeviceType;
int TESRenderer_GetDeviceType();
extern int g_iSwapEffect;
int __cdecl TESRenderer_GetSwapEffect();
extern int g_iBackBufferCount;
int __cdecl TESRenderer_GetBackBufferCount();
extern int g_iRefreshRate;
int TESRenderer_GetRefreshRate();
extern int g_iFrameBufferFormat;
int __cdecl TESRenderer_GetFrameBufferFormat();
extern int g_iDepthStencilFormat;
int __cdecl TESRenderer_GetDepthStencilFormat();
extern int g_iMultiSampleLevel;
int __cdecl TESRenderer_GetFrameBufferMode();
extern int g_iPresentInterval;
int __cdecl TESRenderer_GetPresentInterval();
extern "C" void* g_kBackgroundColor;
void* __cdecl BSShaderManager_kBackgroundColor_Get();
unsigned int __cdecl MapIndexToValue(unsigned int uiIndex);
extern int g_uiPixelShaderVersion;
int __cdecl TESRenderer_GetPixelShaderVersion();
extern int g_uiVertexShaderVersion;
int __cdecl TESRenderer_GetVertexShaderVersion();
extern float g_fDisplayHeight;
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
extern int(__stdcall* g_pfnEnumDisplayDevices)(const char*, unsigned long, DisplayDevice4de1*, unsigned long);
int __cdecl Display_QueryEyefinityInfo(int iPrimaryDisplay, EyefinityInfo4de1* pkInfo, int* piNumTargets,
                         DisplayInfo4de1** ppkTargets);
int __cdecl PrintFormattedMessage(const char* pcFormat, ...);
extern bool g_bAllowEyefinity;
extern float g_fDisplayAspectRatio;
extern float g_fDisplayWidth_0118948c;
extern float g_fDisplayHeight;
extern "C" float g_fCenterDisplayWidth;
extern float g_fCenterDisplayHeight;
extern bool g_bEyefinityActive;
extern bool g_bEyefinitySingleSurface;
extern bool g_bEyefinityTripleWide;
extern float g_fInterfaceDisplayWidth;
void InitEyefinityDisplayInfo();
struct Setting_SetValueB_Class : SetCharAtOffset4_Class
{
    SetCharAtOffset4_Class* __thiscall Setting_SetValueB(char c);
};
extern "C" void __cdecl TESFile_FreeDecompressedBuffer(void*);
struct Setting_View
{
    void __thiscall DestroyINIPrefSetting();
    void* __thiscall ScalarDeletingDestructor(int flags);
};
struct INIPrefSettingCollection : public INISettingCollection
{
    INIPrefSettingCollection();
};
extern char g_bCustomSplatterEnabled;
extern void* g_spSplatterRoot_011c7810;
extern void* g_spCustomSplatterCamera;
struct ImageSpaceManager_Helper
{
    void* Modelloader_GetReferencedThis();
};
struct NiNode_Helper
{
    void NiNode_RemoveAllChildren();
    void Reset_Class_0066b0d0(int);
};
void ClearScreenSplatterResources();
void* __cdecl operator new(unsigned int uiSize);
void __cdecl operator delete(void* pvMem);
class C4DF040Object
{
  public:
    static void* operator new(unsigned int uiSize);
    static void operator delete(void* pvMem, unsigned int);
};
class C4DF040Point3
{
  public:
    C4DF040Point3();
    C4DF040Point3(float fX, float fY, float fZ);

    C4DF040Point3 operator+(const C4DF040Point3& kPt) const;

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
class C4DF040Matrix3
{
  public:
    C4DF040Matrix3();

    void MakeRandomRotation();
    C4DF040Point3 operator*(const C4DF040Point3& kPt) const;

    float m_afEntries[3][3];
};
class C4DF040Texture;
class C4DF040TexturePtr
{
  public:
    C4DF040Texture* Get();

    C4DF040Texture* m_pPointer;
};
class C4DF040Property : public C4DF040Object
{
  public:
    C4DF040Property();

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
class C4DF040TriShape : public C4DF040Object
{
  public:
    C4DF040TriShape(unsigned short usVertices, C4DF040Point3* pkVertex, C4DF040Point3* pkNormal, void* pkColor,
                    C4DF040Point2* pkTexture, unsigned short usNumTextureSets, unsigned int eNBTMethod,
                    unsigned short usTriangles, unsigned short* pusTriList);

    void AttachProperty(C4DF040Property* pkProperty);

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
class C4DF040Node : public C4DF040Object
{
  public:
    C4DF040Node(unsigned int uiMode);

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
    virtual void AttachChildInAvailableSlot(C4DF040TriShape* pkChild, bool abFirstAvailableSlot);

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
class C4DF040FloatSetting
{
  public:
    float* Float();
};
extern C4DF040FloatSetting g_kDebrisMinWidth;
extern C4DF040FloatSetting g_kDebrisMaxWidth;
extern C4DF040FloatSetting g_kDebrisMinHeight;
extern C4DF040FloatSetting g_kDebrisMaxHeight;
extern C4DF040FloatSetting g_kDebrisMinAltHeight;
extern C4DF040FloatSetting g_kDebrisMaxAltHeight;
extern C4DF040FloatSetting g_kDebrisAltHeightChance;
extern C4DF040FloatSetting g_kDebrisShadowSize;
extern bool g_bDebrisShadows;
extern float g_fDebrisRangeX;
extern float g_fDebrisRangeY;
extern C4DF040TexturePtr g_spDebrisTexture;
extern C4DF040TexturePtr g_spDebrisNormalMap;
extern C4DF040TexturePtr g_spDebrisShadowTexture;
float __cdecl C4DF040Random();
float __cdecl C4DF040RandomFloat(float afMin, float afMax);
bool __cdecl C4DF040RandomChance(float afPercentTrue);
void __cdecl C4DF040UpdateProperties(C4DF040TriShape* apObject, int abFaceGenModel, int abSkipPreCache);
C4DF040Node* __cdecl CreateDebrisNode(unsigned int uiPieceCount, float fWidthScale, float fHeightScale);
extern double kDouble_4p65661em10;
extern double g_maxLen_01012070;
struct BSRandom
{
    unsigned int BSRandom_UnsignedInt();
    float BSRandom_FloatNeg1To1();
};
class NiTMapBase_DFALL_NiTMapItem_TESObject_bool_TESObject_bool
{
  public:
    virtual ~NiTMapBase_DFALL_NiTMapItem_TESObject_bool_TESObject_bool();

    void RemoveAll_00438af0();
};
class NiTMap_TESObject_bool : public NiTMapBase_DFALL_NiTMapItem_TESObject_bool_TESObject_bool
{
  public:
    virtual ~NiTMap_TESObject_bool();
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
    unsigned int GetFlags_0044ddc0_2();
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
struct NiTArray_char_NiTMallocInterface_char_View
{
    virtual void v00();
    void* pData;
    ~NiTArray_char_NiTMallocInterface_char_View();
};
struct DoorTeleportLoadData
{
    unsigned int unk00;
    float positionX, positionY, positionZ;
    float rotationX, rotationY, rotationZ;
    DoorTeleportLoadData();
};
struct LoadGameDataOLD_Class
{
    void TESSaveLoadGame_LoadGameDataOLD(void*, unsigned int);
};
extern LoadGameDataOLD_Class* g_TESSaveLoadGame;
struct DoorTeleportArray
{
    unsigned char count;
    DoorTeleportLoadData* entries;
    void RagDollData_LoadGame();
};
extern int g_iRequestedScreenWidth;
extern int g_iRequestedScreenHeight;
extern bool g_bStretchDebugTextWidth;
extern int g_hRenderWindow;
struct OutT
{
    int x;
    int y;
};
extern int(__stdcall* g_pfnGetClassLong)(int, int);
extern int(__stdcall* g_pfnGetWindowLong)(unsigned int, int);
extern int(__stdcall* g_pfnAdjustWindowRect)(OutT*, int, int);
extern int(__stdcall* g_pfnSetWindowPos)(unsigned int, int, int);
unsigned int Renderer_GetNIRenderer();
struct NiTexturingProperty_Map
{
    void NiTexturingProperty_Map_SetTexture(NiAVObject*);
};
extern BGSMoviePlayer* reloadRuntime;
extern BSAudio* g_osGlobals;
struct BSShaderAccumulator_Ctx
{
    void BSShaderAccumulator_ClearAllQueries();
};
BSShaderAccumulator_Ctx* BSShaderManager_GetAccumulator();
struct GO45
{
    void SetValue_0045ce80(int);
    int GetCellStandValue();
};
extern ConstructRendererIntSetting_GlobalObject Renderer_iINIScreenWidth;
extern ConstructRendererIntSetting_GlobalObject Renderer_iINIScreenHeight;
struct S45a
{
    int GetCellStandValue(int, int, int);
};
struct S45b
{
    int GetCellStandValue(int);
};
class Init_GlobalObject_00633c90
{
  public:
    NiTexturingProperty_Map* Modelloader_GetReferencedThis();
};
extern Init_GlobalObject_00633c90 g_spGRRenderer_011c73b4;
struct BSSceneGraph_node
{
    void BSSceneGraph_UpdateCameraFOV();
};
BSSceneGraph_node* Main_GetWorldSceneGraph();
class E73shell
{
  public:
    int NiDX9Renderer_Recreate_(int, int);
};
// Exe 0x004d50e0: unit-local Interface view; declarations and layout are preserved.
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
void RefreshInterfaceState_007022c0();
void Interface_CreateMainMenu();
void __cdecl CopyStringToGlobal(const char* src);
void RecreateRenderDevice();
extern bool g_bEyefinityActive;
bool __cdecl is_bEyeFinity();
extern float g_fDisplayWidth;
float Get_1280();
extern float g_fCenterDisplayHeight;
float __cdecl Get_720_();
struct AddPointComponents_Class
{
    float x;
    float y;

    AddPointComponents_Class();
    AddPointComponents_Class __thiscall AddPointComponents(const AddPointComponents_Class& kPt) const;
};
struct GetSubValue_Class_004d8610
{
    void* GetSubValue(int);
};
class ConstructINISettingCollection_Class
{
  public:
    int unk[0x45];
    ConstructINISettingCollection_Class();
};
extern INIPrefSettingCollection* g_pINIPrefSettingCollection;
void SettingT_INIPrefSettingCollection_InitCollection();
extern "C" __declspec(dllimport) void* __stdcall LoadLibraryA(const char* pcFileName);
extern "C" __declspec(dllimport) void* __stdcall GetProcAddress(void* pvModule, const char* pcProcName);
extern int(__stdcall* g_pfnE6EC20FreeLibrary)(void* pvModule);
struct EFAdapterText
{
    unsigned int word00, word04, word08, word0c;
    unsigned int word10, word14, word18, word1c;
    unsigned int word20, word24, word28, word2c;
    unsigned int word30, word34, word38, word3c;
    unsigned int word40, word44, word48, word4c;
    unsigned int word50, word54, word58, word5c;
    unsigned int word60, word64, word68, word6c;
    unsigned int word70, word74, word78, word7c;
    unsigned int word80, word84, word88, word8c;
    unsigned int word90, word94, word98, word9c;
    unsigned int worda0, worda4, worda8, wordac;
    unsigned int wordb0, wordb4, wordb8, wordbc;
    unsigned int wordc0, wordc4, wordc8, wordcc;
    unsigned int wordd0, wordd4, wordd8, worddc;
    unsigned int worde0, worde4, worde8, wordec;
    unsigned int wordf0, wordf4, wordf8, wordfc;
};
struct EFAdapterInfo
{
    int iSize;
    int iAdapterIndex;
    EFAdapterText strUDID;
    int iBusNumber;
    int iDeviceNumber;
    int iFunctionNumber;
    int iVendorID;
    EFAdapterText strAdapterName;
    EFAdapterText strDisplayName;
    int iPresent;
    int iExist;
    EFAdapterText strDriverPath;
    EFAdapterText strDriverPathExt;
    EFAdapterText strPNPString;
    int iOSDisplayIndex;
};
struct EFDisplayTarget
{
    int iDisplayLogicalIndex;
    int iDisplayPhysicalIndex;
    int iDisplayLogicalAdapterIndex;
    int iDisplayPhysicalAdapterIndex;
    int iDisplayMapIndex;
    int iDisplayTargetMask;
    int iDisplayTargetValue;
};
struct EFMode
{
    int iAdapterIndex;
    int iDisplayLogicalIndex;
    int iDisplayPhysicalIndex;
    int iDisplayLogicalAdapterIndex;
    int iDisplayPhysicalAdapterIndex;
    int iXPos;
    int iYPos;
    int iXResTmp;
    int iYResData;
    int iColourDepth;
    float fRefreshRate;
    int iOrientation;
    int iModeFlag;
    int iModeMask;
    int iModeValue;
};
struct EFDisplayMap
{
    int iDisplayMapIndex;
    EFMode displayMode;
    int iNumDisplayTarget;
    int iFirstDisplayTargetArrayIndex;
    int iDisplayMapMask;
    int iDisplayMapValue;
};
struct EFSLSTarget
{
    int iAdapterIndex;
    int iSLSMapIndex;
    int iDisplayLogicalIndex;
    int iDisplayPhysicalIndex;
    int iDisplayLogicalAdapterIndex;
    int iDisplayPhysicalAdapterIndex;
    int iDisplayMapIndex;
    int iDisplayTargetMask;
    int iDisplayTargetValue;
    int iGridX;
    int iGridY;
    EFMode viewSize;
    int iSLSTargetMask;
    int iSLSTargetValue;
};
struct EFNativeMode
{
    int iAdapterIndex;
    int iSLSMapIndex;
    int iSLSModeIndex;
    int iModeAdapterIndex;
    int iDisplayLogicalIndex;
    int iDisplayPhysicalIndex;
    int iDisplayLogicalAdapterIndex;
    int iDisplayPhysicalAdapterIndex;
    int iXPos;
    int iYPos;
    int iXResTmp;
    int iYResData;
    int iColourDepth;
    float fRefreshRate;
    int iOrientation;
    int iModeFlag;
    int iModeMask;
    int iModeValue;
    int iSLSNativeModeMask;
    int iSLSNativeModeValue;
};
struct EFBezelMode
{
    int iAdapterIndex;
    int iSLSMapIndex;
    int iBezelModeIndex;
    int iModeAdapterIndex;
    int iDisplayLogicalIndex;
    int iDisplayPhysicalIndex;
    int iDisplayLogicalAdapterIndex;
    int iDisplayPhysicalAdapterIndex;
    int iXPos;
    int iYPos;
    int iXResTmp;
    int iYResData;
    int iColourDepth;
    float fRefreshRate;
    int iOrientation;
    int iModeFlag;
    int iModeMask;
    int iModeValue;
    int iNumBezelOffset;
    int iFirstBezelOffsetArrayIndex;
    int iSLSBezelTransientModeMask;
    int iSLSBezelTransientModeValue;
};
struct EFTransientMode
{
    int iAdapterIndex;
    int iSLSMapIndex;
    int iSLSModeIndex;
    EFMode displayMode;
    int iNumBezelOffset;
    int iFirstBezelOffsetArrayIndex;
    int iSLSBezelTransientModeMask;
    int iSLSBezelTransientModeValue;
};
struct EFSLSOffset
{
    int iAdapterIndex;
    int iSLSMapIndex;
    int iDisplayLogicalIndex;
    int iDisplayPhysicalIndex;
    int iDisplayLogicalAdapterIndex;
    int iDisplayPhysicalAdapterIndex;
    int iBezelModeIndex;
    int iLeft;
    int iTop;
    int iWidth;
    int iHeight;
    int iBezelOffsetMask;
    int iBezelOffsetValue;
};
struct EFSLSGrid
{
    int iAdapterIndex;
    int iSLSGridIndex;
    int iSLSGridRow;
    int iSLSGridColumn;
    int iSLSGridMask;
    int iSLSGridValue;
};
struct EFSLSMap
{
    int iAdapterIndex;
    int iSLSMapIndex;
    EFSLSGrid kGrid;
    int iSurfaceMapIndex;
    int iOrientation;
    int iNumSLSTarget;
    int iFirstSLSTargetArrayIndex;
    int iNumNativeMode;
    int iFirstNativeModeArrayIndex;
    int iNumBezelMode;
    int iFirstBezelModeArrayIndex;
    int iNumBezelOffset;
    int iFirstBezelOffsetArrayIndex;
    int iSLSMapMask;
    int iSLSMapValue;
};
struct EFRect
{
    int iLeft;
    int iTop;
    int iWidth;
    int iHeight;
};
struct EFDisplayInfo
{
    int iGridXCoord;
    int iGridYCoord;
    EFRect kDisplayRect;    // +0x08
    EFRect kVisibleRect;    // +0x18
    int iPreferredDisplay;  // +0x28
};
struct EFEyefinityInfo
{
    int iSLSActive;
    int iSLSGridWidth;
    int iSLSGridHeight;
    int iSLSWidth;
    int iSLSHeight;
    int iBezelCompensatedDisplay;
};
typedef int (*EFMainControlCreate)(void*(__stdcall* pfnAlloc)(unsigned int), int iEnumConnectedAdapters);
typedef int (*EFMainControlDestroy)();
typedef int (*EFNumberOfAdaptersGet)(int* piNumAdapters);
typedef int (*EFAdapterInfoGet)(EFAdapterInfo* pkInfo, int iInputSize);
typedef int (*EFSLSMapIndexGet)(int iAdapterIndex, int iTargetCount, EFDisplayTarget* pkTargets, int* piSLSMapIndex);
typedef int (*EFSLSMapConfigGet)(int iAdapterIndex, int iSLSMapIndex, EFSLSMap* pkMap, int* piNumTarget,
                                 EFSLSTarget** ppkTarget, int* piNumNative, EFNativeMode** ppkNative, int* piNumBezel,
                                 EFBezelMode** ppkBezel, int* piNumTransient, EFTransientMode** ppkTransient,
                                 int* piNumOffset, EFSLSOffset** ppkOffset, int iOption);
typedef int (*EFModesGet)(int iAdapterIndex, int iDisplayIndex, int* piNumModes, EFMode** ppkModes);
typedef int (*EFDisplayMapConfigGet)(int iAdapterIndex, int* piNumMap, EFDisplayMap** ppkMap, int* piNumTarget,
                                     EFDisplayTarget** ppkTarget, int iOptions);
void __stdcall ClearAndFreePointer(void* pointer);
void* _fnv_zlib_memset_00ec61c0(void* pvDst, int iValue, unsigned int uiSize);
int Display_QueryEyefinityInfo(int iDisplayIndex, EFEyefinityInfo* pkEyefinityInfo, int* piNumDisplaysInfo,
                 EFDisplayInfo** ppkDisplaysInfo);

extern float g_afSpectrumBandWeights[16];

struct Spectrum4d50
{
    unsigned int m_uiCount;
    int m_iStart;
    float** m_ppfBands;
    float** m_ppfPeaks;
    float LipSynchAnim_GetPuppetValue(int aiFrame);
};

// @fnv 0x004d50e0
// src: XBOX_RETAIL_PDB 0x004d50e0
// pdb: LipSynchAnim::GetPuppetValue | LipSynchAnim.obj | retail, upstream name already matches, high
// pdb params: aiFrame
float Spectrum4d50::LipSynchAnim_GetPuppetValue(int aiFrame)
{
    int iIndex2 = aiFrame - m_iStart;
    float fResult = 0.0f;
    if (iIndex2 < 0 || (unsigned int)iIndex2 >= m_uiCount)
        return 0.0f;
    int iBest3 = 0;
    float fTotal5 = 0.0f;
    float fScaledValue = m_ppfBands[iIndex2][iBest3] * g_afSpectrumBandWeights[0];
    for (int i2 = 1; i2 < 16; i2++)
    {
        if (m_ppfBands[iIndex2][i2] * g_afSpectrumBandWeights[i2] > fScaledValue)
        {
            iBest3 = i2;
            fScaledValue = m_ppfBands[iIndex2][i2] * g_afSpectrumBandWeights[i2];
        }
    }
    fResult = m_ppfBands[iIndex2][iBest3];
    if (iIndex2 > 1 && (unsigned int)iIndex2 < m_uiCount - 2)
        fResult = (m_ppfBands[iIndex2][iBest3] + m_ppfBands[iIndex2 - 1][iBest3] + m_ppfBands[iIndex2 + 1][iBest3] +
                   m_ppfBands[iIndex2 - 2][iBest3] + m_ppfBands[iIndex2 + 2][iBest3]) /
                  5.0;
    else if (iIndex2 > 0)
        fResult = (m_ppfBands[iIndex2][iBest3] + m_ppfBands[iIndex2 - 1][iBest3]) / 2.0;
    else if ((unsigned int)iIndex2 < m_uiCount - 1)
        fResult = (m_ppfBands[iIndex2][iBest3] + m_ppfBands[iIndex2 + 1][iBest3]) / 2.0;
    else
        fResult = m_ppfBands[iIndex2][iBest3];
    return fResult * g_afSpectrumBandWeights[iBest3];
}
