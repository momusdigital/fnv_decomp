// staging/blk_004c0000_od_ctx_variant.cpp: ObjectTree (2 functions)

#include <windows.h>
// blk_004c0000_od_ctx_variant.cpp: context variant of src/staging/blk_004c0000_od.cpp: its stripped skeleton, as these functions were checked
// against, for verified matches whose own declarations clash with the unit's current types.
// src/staging/blk_004c0000_od.cpp - STAGING unit created 2026-10-16 by stage_units.py for functions with no attributed unit
// (128 KB address window, od code style). Not a real source path: move functions to their real units once identified.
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
void __cdecl CopyStringToGlobal(const char* src);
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
char SetSplatterValueAndFlag(float f, char c);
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
extern "C" void* __cdecl memset(void* dest, int value, size_t count);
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
int __cdecl NiTreeCtrl_Callback(int a, int b, int c, int d);
void* __cdecl bhkEntity_Getbhk(void const*);
struct GetInnerVirtualResult_Inner
{
    virtual void f0();
    virtual void* f1();
};
struct GetInnerVirtualResult_Outer
{
    char _0[0x10];
    GetInnerVirtualResult_Inner _10;
};
// 0x004ae750 also binds bhkWorldObject::Bipedanim_GetReferenceFlagsOrZero; 0x004d8560 queries its physics-object interface.
struct NullablePhysicsObjectAccess
{
    GetInnerVirtualResult_Outer* GetLocalData();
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
extern NiPointer<NiNode> g_spInterfaceSceneGraph;
void InterfaceSceneGraph_Destroy();
extern "C" unsigned char __cdecl TESRenderer_GetFullScreen(void);
struct NavMeshPtr_View
{
    NavMeshPtr_View* SetValue_0045ce80(int);
};
extern NavMeshPtr_View Renderer_iLocationX;
extern NavMeshPtr_View Renderer_iLocationY;
void __cdecl TESRenderer_Reposition(int a, int b);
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
void __stdcall ClearAndFreePointer(void* p);
void __cdecl _Deallocate(void*);
struct SettingCollection_Setting
{
    void __thiscall ForwardToBaseCleanup();
    void* __thiscall ScalarDeletingDestructor(unsigned int);
};
extern NiPointer<NiTexture> g_spDebrisNormalMap_011c7804[];
bool __cdecl SetCustomSplatterTexture(char const* a, unsigned char b);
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
void* ReadBufFromMemory(char* a1, unsigned int a2);
extern double kDouble_0p0333333;
struct GetNegativeMagnitude_Class
{
    int m_i0;
    int m_i4;
    float GetNegativeMagnitude();
};
extern "C" int __cdecl sprintf_s(char* destination, unsigned int size, const char* format, ...);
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
    NiObject* itemData;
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
unsigned int __cdecl MapIndexToValue(unsigned int value);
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
C4DF040Node* __cdecl CreateDebrisNode(unsigned int ItemUpdateArray, float fWidthScale, float fHeightScale);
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

namespace fnv_NiTreeCtrl_CreateTreeRecursive {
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
extern NiRTTI g_CameraNodeChildRTTI;
extern NiRTTI NiLight_ms_RTTI;
extern NiRTTI controllerType_011f36ac;
extern NiRTTI resetControllerRTTI_011f36bc;
extern NiObject* g_pCurrentTreeCtrl;
extern NiObject* g_pPreviousTreeCtrl;
bool NiObject_IsKindOf(const NiRTTI*, NiAVObject*);
NiObject* NiObject_DynamicCast(const NiRTTI*, NiObject*);
const char* PrepareScriptMessage(const char*, bool);
int __cdecl sprintf_s(char*, unsigned int, const char*, ...);
int __cdecl strcat_s_00406d50(char*, unsigned int, const char*);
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
                                  object->GetName().m_kHandle, object->NiAVObject_GetTranslate().x, object->NiAVObject_GetTranslate().y,
                                  object->NiAVObject_GetTranslate().z);
                        if (object->GetFloatAt64() != 1.0)
                        {
                            sprintf_s(scale, 260, " Scale %.1f", object->GetFloatAt64());
                            strcat_s_00406d50(label, 260, scale);
                        }
                        if (object->NiAVObject_GetAppCulled())
                            strcat_s_00406d50(label, 260, " Culled");
                        treeItem.item.text = PrepareScriptMessage(label, false);
                        if (object->IsSceneNode())
                            treeItem.item.image = 3;
                        else if (NiObject_IsKindOf(&g_CameraNodeChildRTTI, object))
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
                        if (!object->GetAngleOnReference_00430830().NiTListBase_DFALL_NiTListItem_BSAnimGroupSequence_const_BSAnimGroupSequence_const_IsEmpty())
                        {
                            void* position = object->GetAngleOnReference_00430830().GetHeadPos();
                            while (position)
                            {
                                NiObjectNET* property = object->GetAngleOnReference_00430830().GetNext(position).Modelloader_GetReferencedThis();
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
                                        typedController = NiObject_DynamicCast(&controllerType_011f36ac, extra);
                                        if (typedController)
                                        {
                                            g_pPreviousTreeCtrl = g_pCurrentTreeCtrl;
                                            g_pCurrentTreeCtrl = typedController;
                                            PopulateObjectTree(treeItem.parent, typedController);
                                        }
                                        else
                                        {
                                            NiObject* otherController = NiObject_DynamicCast(&resetControllerRTTI_011f36bc, extra);
                                            if (otherController)
                                                AddBlendInterpTreeItems(treeItem.parent, otherController);
                                        }
                                        extra = extra->GetNext();
                                    }
                                }
                            }
                            if (hasPropertyControllers)
                            {
                                void* position = object->GetAngleOnReference_00430830().GetHeadPos();
                                while (position)
                                {
                                    NiObjectNET* property = object->GetAngleOnReference_00430830().GetNext(position).Modelloader_GetReferencedThis();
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
                                                typedController = NiObject_DynamicCast(&controllerType_011f36ac, propertyController);
                                                if (typedController)
                                                {
                                                    g_pPreviousTreeCtrl = g_pCurrentTreeCtrl;
                                                    g_pCurrentTreeCtrl = typedController;
                                                    PopulateObjectTree(treeItem.parent, typedController);
                                                }
                                                else
                                                {
                                                    NiObject* otherController =
                                                        NiObject_DynamicCast(&resetControllerRTTI_011f36bc, propertyController);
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
                        if (!object->GetAngleOnReference_00430830().NiTListBase_DFALL_NiTListItem_BSAnimGroupSequence_const_BSAnimGroupSequence_const_IsEmpty())
                        {
                            treeItem.item.text = PrepareScriptMessage("Properties", false);
                            treeItem.item.image = 5;
                            treeItem.item.selectedImage = treeItem.item.image;
                            treeItem.parent = parent;
                            void* propertiesItem = (void*)SendMessageA(tree, 0x1100, 0, (LPARAM)&treeItem);
                            void* position = object->GetAngleOnReference_00430830().GetHeadPos();
                            while (position)
                            {
                                NiObjectNET* property = object->GetAngleOnReference_00430830().GetNext(position).Modelloader_GetReferencedThis();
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
                            for (unsigned int j = 0; j < node->GetArrayCount(); j++)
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
}  // namespace fnv_NiTreeCtrl_CreateTreeRecursive
