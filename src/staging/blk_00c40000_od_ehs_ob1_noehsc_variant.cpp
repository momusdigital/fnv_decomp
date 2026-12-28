
// src/staging/blk_00c40000_od_ehs_ob1_noehsc_variant.cpp - flag-variant unit created 2026-10-27 by flag_proofs.py: contributor code for these functions matched byte for
// byte only under /MT /Od /Oy- /GS /EHs /Gy /Ob1 (unit src/staging/blk_00c40000_od.cpp lists /MT /Od /Oy- /GS /EHsc /Gy). Declarations copied from that unit's skeleton; move the functions
// to their real unit once identified.

// src/staging/blk_00c40000_od.cpp - STAGING unit created 2026-10-16 by stage_units.py for functions with no attributed unit
// (128 KB address window, od code style). Not a real source path: move functions to their real units once identified.
// NavEntryAllocator_NavAllocator_blk_od_ehs_ob1_noehsc_variant: local type (was include/NavAllocator.h, which had no evidence of one real class); its methods are 0x00aa54a0 ScrapHeap::Allocate
class NavEntryAllocator_NavAllocator_blk_od_ehs_ob1_noehsc_variant {
public:
    int* Alloc(unsigned int size, unsigned int tag);
};
// NavEntryAllocator_NavHolder_blk_od_ehs_ob1_noehsc_variant: local type (was include/NavHolder.h, which had no evidence of one real class); its methods are 0x00aa42e0 MemoryManager::GetThreadScrapHeap
class NavEntryAllocator_NavAllocator_blk_od_ehs_ob1_noehsc_variant;

class NavEntryAllocator_NavHolder_blk_od_ehs_ob1_noehsc_variant
{
public:
    NavEntryAllocator_NavAllocator_blk_od_ehs_ob1_noehsc_variant* GetAllocator();
};
#include "../../include/NiAVObject.h"
#include "../../include/NiBound.h"
#include "../../include/NiFrustum.h"
#include "../../include/NiTransform.h"
#include "../../include/NiPoint3.h"
#include "../../include/Setting.h"
#include "../../include/RegSettingCollection.h"
#include "../../include/NiPSysEmitterCtlr.h"
#include "../../include/BSPSysMultiTargetEmitterCtlr.h"
#include "../../include/BSBound.h"
#include "../../include/BSShaderAccumulator.h"
#include "../../include/NiExtraData.h"
#include "../../include/NiObject.h"
#include "../../include/NiNode.h"
#include "../../include/BSFaceGenMorphData.h"
#include "../../include/MemoryManager.h"
#include "../../include/NiBinaryExtraData.h"
#include "../../include/NiColor.h"
#include "../../include/NiIntegerExtraData.h"
#include "../../include/NiPSysModifier.h"
#include "../../include/NiPSysPositionModifier.h"
#include "../../include/NiPoint3.h"
#include "../../include/NiPointer.h"
#include "../../include/NiRTTI.h"
#include "../../include/NiStream.h"
#include "../../include/NiStringExtraData.h"
#include "../../include/NiTMallocInterface.h"
#include "../../include/NiTPrimitiveArray.h"
#include "../../include/NiUpdateData.h"
#include "../../include/GO.h"
extern int LockFreeMapIterator_LockFreeMap__JV_NiPointer_V_BSTask__J_vtable;
struct DestroyLockFreeMapIterator_Class {
    void __thiscall DestroyLockFreeMapIterator();
};
struct DrainPendingEntries_Class {
    int __thiscall CopyData_00c42b80();
    int a;
    int b;
    void DrainPendingEntries();
};
void __cdecl EnsureArenaAllocated(void*);
struct BSTaskThread_ThreadProc_Class {
    virtual void vfn_0000();
    virtual void vfn_0004();
};
int __stdcall BSTaskThread_ThreadProc(BSTaskThread_ThreadProc_Class* p);
struct BSXFlags_CreateClone_Class
{
    int __thiscall BSXFlags_CreateClone(int);
};
struct NiIntegerExtraData_View {
    void __thiscall NiIntegerExtraData_CopyMembers(int pDest, int kCloning);
    void __thiscall CopyIntegerExtraDataMembers(int a1, int a2);
};
struct BSXFlags_View : public NiIntegerExtraData { void LoadBinary(NiStream&); };
struct NiFloatExtraData {
    void SaveBinary(int a);
    void BSXFlags_SaveBinary(int arStream);
};
bool NiStringExtraData::IsEqual(NiObject* other) const
{
    return 0;
}
extern NiFixedString* g_pkBSXFixedString;
extern "C" void* BSXFlags_ms_RTTI;
struct BSXFlags_GetRTTI_Class {
    void* __thiscall BSXFlags_GetRTTI();
};
struct LinkObject_Class {
    void __thiscall BSValueNode_LinkObject(void* arStream);
};
extern "C" void* BSValueNode_ms_RTTI;
struct BSValueNode_GetRTTI_Class {
    void* __thiscall BSValueNode_GetRTTI();
};
struct OpenSettingStore_Class {
    char pad[0x108];
    int m_pSelf;
    char InitSelfPointer(int a);
};
extern "C" void __cdecl DoThreadShutdown(void*);
struct BSParallelTaskThread_View {
    void __thiscall BSParallelTaskThread_OnShutdown();
};
struct BSParallelTaskManager_View {
    void __thiscall CallStoredCallback();
    void __thiscall BSParallelTaskThread_RunLinearTasks();
};
struct RunTask_Class_00c44cb0 {
    void* m0;
    void* m1;
    void* m2;
    void CallStoredCallback();
};
extern int BSTempNodeManager_vtable;
void __cdecl DestroyDerivedSceneNode(void*);
struct BSTempNodeManager_Class {
    void DestroyDerivedSceneNode();
    ~BSTempNodeManager_Class();
};
struct LinkObject_Class_00c452a0 {
    void __thiscall ReadChildListFromStream(int kStream);
    void __thiscall BSRangeNode_LinkObject(int arStream);
};
struct NiNode_helper {
    unsigned char RegisterChildStreamables(NiStream*);
};
struct RegisterStreamables_Class_00c452c0 {
    unsigned char BSRangeNode_RegisterStreamables(NiStream*);
};
extern char const* const BSBlastNode_ms_RTTI_base;
struct BSRangeNode_GetRTTI_Class
{
    char const* const* __thiscall BSRangeNode_GetRTTI();
};
extern unsigned short g_usGarbageObjectCount;
bool NiObjectGarbage_IsEmpty();
struct RegisterStreamables_Class_00c46810 {
    void __thiscall NiPSysModifier_RegisterStreamables(int);
    void __thiscall BSWindModifier_RegisterStreamables(int);
};
extern "C" void* BSMultiBoundNode_ms_RTTI;
struct BSMultiBoundNode_GetRTTI_Class {
    void* __thiscall BSMultiBoundNode_GetRTTI();
};
struct P03MM { void* Allocate(unsigned int); void* AllocateScaled(unsigned int count); };
extern P03MM g_memoryManager;
struct CopyMembers_Class_00c4aae0 {
    void __thiscall CopyStateTo(int a, int b);
    void __thiscall BSRangeNode_CopyMembers(int pDest, int arCloneData);
};
struct LoadBinary_Class_00c4ab40 {
    void __thiscall BSRangeNode_LoadBinary(int);
    void __thiscall BSBlastNode_LoadBinary(int);
};
struct LinkObject_Class_00c452a0_2 {
    void BSRangeNode_LinkObject(int arStream);
};
// src: XBOX_PDB 0x00c452a0
void LinkObject_Class_00c452a0_2::BSRangeNode_LinkObject(int arStream)
{
}
struct BSBlastNode {
    void BSBlastNode_LinkObject(int arStream);
};
struct SaveBinary_Class_00c4abb0 {
    void BSRangeNode_SaveBinary(int);
    void BSBlastNode_SaveBinary(int arStream);
};
struct IsEqual_Class_00c4abd0 {
    char BSRangeNode_IsEqual(int);
    char BSBlastNode_IsEqual(int apObject);
};
extern "C" void* BSBlastNode_ms_RTTI;
struct BSBlastNode_GetRTTI_Class {
    void* __thiscall BSBlastNode_GetRTTI();
};
struct CopyMembers_Class_00c4ad40 {
    void __thiscall CopyStateTo(int, int);
    void __thiscall BSDebrisNode_CopyMembers(int pDest, int arCloneData);
};
extern "C" void __cdecl BSRangeNode_LoadBinary(int);
struct LoadBinary_Class_00c4ada0 {
    void __thiscall BSDebrisNode_LoadBinary(int arStream);
};
struct RegisterStreamables_Class_00c4ade0 {
    unsigned char BSRangeNode_RegisterStreamables(int);
    unsigned char BSDebrisNode_RegisterStreamables(int);
};
struct SaveBinary_Class_00c4ae10 {
    void BSRangeNode_SaveBinary(int);
    void BSDebrisNode_SaveBinary(int arStream);
};
struct IsEqual_Class_00c4ae30 {
    unsigned char BSRangeNode_IsEqual(unsigned int apObject);
    unsigned char BSDebrisNode_IsEqual(unsigned int apObject);
};
extern int BSDebrisNode_ms_RTTI;
struct BSDebrisNode_GetRTTI_Class {
    int* __thiscall BSDebrisNode_GetRTTI();
};
struct CopyMembers_Class_00c4afa0 {
    void __thiscall CopyStateTo(int a, int b);
    void __thiscall BSDamageStage_CopyMembers(int pDest, int arCloneData);
};
struct LoadBinary_Class_00c4b000 {
    void __thiscall BSRangeNode_LoadBinary(int);
    void __thiscall BSDamageStage_LoadBinary(int arStream);
};
struct LinkObject_Class_00c4b020 {
    void __thiscall BSRangeNode_LinkObject(int);
    void __thiscall BSDamageStage_LinkObject(int arStream);
};
struct SaveBinary_Class_00c452f0 {
    void __thiscall BSRangeNode_SaveBinary(int arStream);
};
// src: XBOX_PDB 0x00c452f0
void __thiscall SaveBinary_Class_00c452f0::BSRangeNode_SaveBinary(int arStream)
{
}
struct SaveBinary_Class_00c4b070 {
    void __thiscall BSDamageStage_SaveBinary(int arStream);
};
struct NiObject_GlobalObject;
extern NiObject_GlobalObject BSDamageStage_ms_RTTI;
struct BSDamageStage_GetRTTI_Class {
    NiObject_GlobalObject* BSDamageStage_GetRTTI();
};
struct CopyMembers_Class : NiNode { void __thiscall Copy(NiNode* a, void* b); };
struct GetViewerStrings_Class_00c51570 {
    void* __thiscall NiNode_GetViewerStrings(void* arg);
    void* __thiscall BSParticleSystemManager_GetViewerStrings(void* pkStrings);
};
struct BaseT {
    ~BaseT();
};
struct DoIt_Class : BaseT {
    void DoIt();
};
extern void* BSParticleSystemManager_ms_RTTI;
struct BSParticleSystemManager_GetRTTI_Class {
    void* __thiscall BSParticleSystemManager_GetRTTI();
};
extern const char* const SceneGraph_ms_RTTI_base;
struct BSSceneGraph_GetRTTI_Class
{
    const char* const* BSSceneGraph_GetRTTI();
};
struct BSBound_CreateClone_Class {
    int __thiscall BSBound_CreateClone(int);
};
struct RegisterStreamables_Class_00a7b290 {
    bool NiExtraData_RegisterStreamables(int);
    int BSBound_RegisterStreamables(int arg);
};
extern "C" void* BSBound_ms_RTTI;
struct BSBound_GetRTTI_Class {
    void* __thiscall BSBound_GetRTTI();
};
struct GetAlwaysRenderArrayCount_Class {
    unsigned int BSPortalGraph_GetAlwaysRenderArrayCount();
};
extern int BSPSysMultiTargetEmitterCtlr_ms_RTTI;
struct BSPSysMultiTargetEmitterCtlr_GetRTTI_Class {
    int* __thiscall BSPSysMultiTargetEmitterCtlr_GetRTTI();
};
extern int BSScissorTriShape_vtable;
struct NiTriShape_View {
    void* vtbl;
    NiTriShape_View();
};
NiTriShape_View::NiTriShape_View()
{
}
struct BSScissorTriShape : public NiTriShape_View {
    BSScissorTriShape();
};
extern "C" void __fastcall DestroyEmptyDerivedObject(void*);
extern int BSScissorTriShape_vtable;
struct BSScissorTriShape_Class_00c5cfb0 {
    virtual void vfn();
    void DestroyEmptyDerivedObject();
    ~BSScissorTriShape_Class_00c5cfb0();
};
struct StrArr;
struct Caller74690 {
    void GetViewerStrings(StrArr*);
    void ForwardTo74690(StrArr* p);
};
extern "C" void* BSScissorTriShape_ms_RTTI;
struct BSScissorTriShape_GetRTTI_Class {
    void* __thiscall BSScissorTriShape_GetRTTI();
};
struct SetShortAtOffsetBA_Class {
    void SetShortAtOffsetBA(short param);
};
extern "C" void* BSMasterParticleSystem_ms_RTTI;
struct GetGlobalPtr_Class
{
    void* __thiscall GetGlobalPtr();
};
struct NiObject_GlobalObject {
    NiObject_GlobalObject* __thiscall GetGlobalInstance();
};
extern NiObject_GlobalObject BSTextureData_ms_RTTI;
extern int BSNiNode_vtable;
struct NiNode_Unk {
    void __thiscall DestroyDerivedSceneNode();
};
struct DestroyDerivedSceneNode_Class {
    void DestroyDerivedSceneNode();
};
extern const char* const BSOrderedNode_ms_RTTI_base;
struct BSNiNode_GetRTTI_Class {
    const char* const* BSNiNode_GetRTTI();
};
extern void* BSPSysStripUpdateModifier_vtable;
struct BSPSysStripUpdateModifier_View : NiPSysPositionModifier {
    BSPSysStripUpdateModifier_View();
};
NiPSysPositionModifier::NiPSysPositionModifier() {}
struct RegisterStreamables_Class_00c5ffb0 {
    void __thiscall NiPSysModifier_RegisterStreamables(int param);
    void __thiscall BSPSysStripUpdateModifier_RegisterStreamables(int kStream);
};
extern int NiTArray_PAVNiParticles_vtable;
void NiFreeAlias(void*);
struct NiTPrimitiveArray_NiParticles {
    int m0;
    int m1;
    void ResetAndFreeAlias();
};
void __cdecl DestroyLockFreeMap_Class();
struct InterfacedClass {
    void __thiscall DestroyLockFreeMap_Class();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
void __cdecl BSXFlags_Destruct(void*);
struct ScalarDeletingDestructor_Class_00c43620 {
    void __thiscall BSXFlags_Destruct();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
    static void __cdecl operator delete(void* p, unsigned int size);
};
struct CopyMembers_Class_00c43850 {
    void __thiscall ForwardToBase(void* dst, unsigned int size);
    void __thiscall BSNiNode_CopyMembers(void* pDest, unsigned int arCloneData);
};
extern "C" char* __cdecl _strchr(const char*, int);
extern "C" int __cdecl _strcpy_s(char*, unsigned int, const char*);
void __cdecl CopyMainNameFromPath(int arSetting, char* apMainKey);
void __cdecl EnsureArenaAllocated(void*);
struct BSParallelTaskThread {
    char pad[0x50];
    int m50;
    int m54;
    int m58;
    void __thiscall BSParallelTaskThread_OnStartup();
};
struct StartThreads_Class {
    void __thiscall BSParallelTaskManager_StartThreads();
    void __thiscall WaitForWorkers();
};
struct RunTask_Class {
    void __thiscall BSParallelTaskManager_RunTask_0(int a1, int a2);
};
struct BSRangeNode_SetCurrent_Class_00c455a0 {
    void __thiscall BSRangeNode_SetCurrent(unsigned char);
};
struct ForwardToBase_Class {
    void __thiscall ForwardToBase(int a, int b);
};
struct CopyStateTo_Class {
    void __thiscall CopyStateTo(int a, int b);
};
extern int g_iGarbageCleanupInterval;
void NiObjectGarbage_Init(int value);
int NiObjectGarbage_GetCount();
extern unsigned short g_usGarbageArrayGrowBy;
void __cdecl NiObjectGarbage_SetIncreaseSize(unsigned short auIncreaseBy);
struct SStream;
struct SObj;
void __cdecl CallAnimCallback(SStream*, SObj*);
struct SaveBinary_Class_00c46830 {
    void __thiscall NiPSysModifier_SaveBinary(NiStream* kStream);
    void __thiscall Load(NiStream* stream);
};
void* __cdecl CopyMemoryBlock(char* dst, const char* src, unsigned int size);
struct CopyFrustumPlaneItems_Class {
    void __thiscall BSSimpleArray_NiFrustumPlanes_1024_CopyItems(char* dst, char* src, unsigned int count);
};
extern "C" void* BSBlastNode_ms_RTTI;
extern "C" void* __cdecl NiViewerStrings_NiGetViewerString_Title(void*);
struct GetViewerStrings_Class {
    void __thiscall BSRangeNode_GetViewerStrings(int);
    void __thiscall BSBlastNode_GetViewerStrings(int apStrings);
};
struct PopCullMode_Class {
    void __thiscall BSCullingProcess_PopCullMode();
};
struct AddEmitterObj_Class_00c5dcd0 {
    void __thiscall BSMasterParticleSystem_AddEmitterObj(void* apEmitterObj);
};
struct GetMasterParticleSystem_Class {
    AddEmitterObj_Class_00c5dcd0* __thiscall GetEntryValue(int a);
};
struct BSParticleSystemManager_AddEmitter_Class {
    void __thiscall BSParticleSystemManager_AddEmitter(int a, void* b);
};
void __cdecl FNV_Warning(const char* fmt, ...);
struct GetMasterParticleSystem_Class_00c50f30 {
    int __thiscall GetEntryValue(int a);
};
extern int BSTaskletData_vtable;
extern int UpdateMasterPsysTaskletData_vtable;
struct UpdateMasterPsysTaskletData {
    const char* s;
    int i;
    unsigned char b;
    int d;
    unsigned char c;
    int p;
    void* __thiscall UpdateMasterPsysTaskletData_UpdateMasterPsysTaskletData();
};
struct SceneGraph_Class {
    void __thiscall BSSceneGraph_Class();
};
void __cdecl operator delete(void* ptr, unsigned int size);
struct ScalarDeletingDestructor_Class_00c52830 {
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
struct NiExtraDataSaveHelper {
    void SaveBinary(NiStream&);
};
struct SaveBinary_Class_00c54ec0 {
    void __thiscall BSBound_SaveBinary(NiStream& arStream);
};
struct NiExtraData_Class_00a7b300_2 { void __thiscall NiExtraData_Destruct_00a7b300(); };
struct ScalarDeletingDestructor_Class_00c55330 {
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
    void operator delete(void* p, unsigned int size);
};
extern int BSPSysMultiTargetEmitterCtlr_vtable;
extern int BSPSysMultiTargetEmitterCtlr_vtable;
void __cdecl NiStreamSaveBinary_unsigned_short(NiStream&, unsigned short*);
struct BSScissorTriShape_View : NiTriShape_View {
    BSScissorTriShape_View(int a, int b, int c, int d);
};
struct SetFourFieldsAtC4_Class {
    void __thiscall SetFourFieldsAtC4(int a, int b, int c, int d);
};
extern "C" void __cdecl BSAttachPoints_InitSDM();
extern "C" void __cdecl BSBound_InitSDM();
extern "C" void __cdecl BSFurnitureMarker_InitSDM();
extern "C" void __cdecl PArrayPoint_InitSDM();
extern "C" void __cdecl BSTextureData_InitSDM();
extern "C" void __cdecl BSWArray_InitSDM();
extern "C" void __cdecl BSXFlags_InitSDM();
extern "C" unsigned char g_bMainStaticDataInitialized;
void __cdecl BSMain_InitSDM();
extern unsigned char g_bMainStaticDataInitialized;
void __cdecl BSAttachPoints_KillSDM();
void __cdecl ReleaseStaticNameString();
void __cdecl DeleteFurnitureMarkerName();
void __cdecl PArrayPoint_KillSDM();
void __cdecl KillSDM();
void __cdecl ReleaseBSWNameString();
void __cdecl DeleteStaticFixedString();
void __cdecl KillMainStaticData();
struct BSMasterParticleSystem_Entry {
    unsigned char mFlag;
};
struct ClearAllParticles_Class {
    int* pData;
    unsigned short mCount;
    void __thiscall BSMasterParticleSystem_ResetSystems();
};
struct CopyMembers_Class_00c5e560 : public NiNode {
    void __thiscall NiNode_CopyMembers(NiNode* pkDest, void* kCloning);
};
struct BSMasterParticleSystem_Class_00c5db90 {
    void __thiscall BSMasterParticleSystem_Class();
};
void __cdecl operator delete(void* p, unsigned int size);
struct ScalarDeletingDestructor_Class_00c5eb20 {
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
void __cdecl operator delete(void* p, unsigned int size);
struct BSTextureData_Class_00c5ed60 {
    void __thiscall BSTextureData_Class();
};
struct ScalarDeletingDestructor_Class_00c5f360 {
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
struct BSSimpleArray_enum_hkpConstraintData_ConstraintType_1024_SetSize_Class {
    void __thiscall BSSimpleArray_enum_hkpConstraintData_ConstraintType_1024_SetSize(int a, int b);
};
struct CopyArrayTo_Class {
    void __thiscall BSSimpleArray_NiAVObject_1024_CopyTo_1024(CopyArrayTo_Class* other);
    int pad;
    int* data;
    unsigned int count;
};
struct ScalarDeletingDestructor_Class_00c5fc20 {
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
    void __cdecl operator delete(void* p, unsigned int size);
    void __thiscall DestroyDerivedSceneNode_Class();
};
struct BaseForCall { bool NiNode_IsEqual(NiObject*); };
struct IsEqual_Class_00c439b0 : BaseForCall {
    char BSValueNode_IsEqual(NiObject* apObject);
};
extern NiObject_GlobalObject BSWindModifier_ms_RTTI;
struct BSWindModifier_GetRTTI_Class {
    NiObject_GlobalObject* BSWindModifier_GetRTTI();
};
struct BSCompoundFrustum_Elem { int p; int a; int b; };
struct BSSimpleArray_BSCompoundFrustum_FunctionOp_1024_Arr {
    int _0;
    BSCompoundFrustum_Elem* m_pData;
    int _8;
    int m_iCapacity;
    void BSSimpleArray_BSCompoundFrustum_FunctionOp_1024_View(int, bool);
};
struct BSCompoundFrustum_View {
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    BSSimpleArray_BSCompoundFrustum_FunctionOp_1024_Arr m_kArray;
    int _24;
    int m_iArrayLength;
    void ShiftElements(int aiShift, bool abFillNoop);
};
struct ReleaseBuffer_Class {
    virtual void vfn_00();
    virtual void vfn_04();
    virtual void vfn_08(void*);
    void* m_p;
    unsigned int m_uiItemCount;
    int m_auiShapeKeys;
    void __thiscall ReleaseBuffer(unsigned char a);
};
void* __cdecl NiMalloc(unsigned int);
struct NiTPrimitiveArray_NiParticles_View {
    int* vtbl;
    void* m0;
    unsigned short m1;
    unsigned short m2;
    unsigned short m3;
    unsigned short m4;
    NiTPrimitiveArray_NiParticles_View(unsigned short a, unsigned short b);
};
extern int BSRangeNode_vtable;
struct BSNiNode_Class_00c5f570 {
    void __thiscall BSNiNode_Class();
};
struct BSRangeNode_View : BSNiNode_Class_00c5f570 {
    int vtbl;
    unsigned char b0;
    unsigned char b1;
    unsigned char b2;
    unsigned char b3;
    unsigned char b4;
    unsigned char b5;
    unsigned char b6;
    unsigned char b7;
    unsigned char b8;
    unsigned char b9;
    unsigned char ba;
    unsigned char bb;
    unsigned char bc;
    unsigned char bd;
    unsigned char be;
    unsigned char bf;
    unsigned char c0;
    unsigned char c1;
    unsigned char c2;
    unsigned char c3;
    unsigned char c4;
    unsigned char c5;
    unsigned char c6;
    unsigned char c7;
    unsigned char c8;
    unsigned char c9;
    unsigned char ca;
    unsigned char cb;
    unsigned char cc;
    unsigned char cd;
    unsigned char ce;
    unsigned char cf;
    unsigned char d0;
    unsigned char d1;
    unsigned char d2;
    unsigned char d3;
    unsigned char d4;
    unsigned char d5;
    unsigned char d6;
    unsigned char d7;
    unsigned char d8;
    unsigned char d9;
    unsigned char da;
    unsigned char db;
    unsigned char dc;
    unsigned char dd;
    unsigned char de;
    unsigned char df;
    unsigned char e0;
    unsigned char e1;
    unsigned char e2;
    unsigned char e3;
    unsigned char e4;
    unsigned char e5;
    unsigned char e6;
    unsigned char e7;
    unsigned char e8;
    unsigned char e9;
    unsigned char ea;
    unsigned char eb;
    unsigned char ec;
    unsigned char ed;
    unsigned char ee;
    unsigned char ef;
    unsigned char f0;
    unsigned char f1;
    unsigned char f2;
    unsigned char f3;
    unsigned char f4;
    unsigned char f5;
    unsigned char f6;
    unsigned char f7;
    unsigned char f8;
    unsigned char f9;
    unsigned char fa;
    unsigned char fb;
    unsigned char fc;
    unsigned char fd;
    unsigned char fe;
    unsigned char ff;
    unsigned char a0;
    unsigned char a1;
    unsigned char a2;
    unsigned char a3;
    unsigned char a4;
    unsigned char a5;
    unsigned char a6;
    unsigned char a7;
    unsigned char a8;
    unsigned char a9;
    unsigned char aa;
    unsigned char ab;
    unsigned char ac;
    unsigned char ad;
    unsigned char ae;
    unsigned char af;
    BSRangeNode_View();
};
struct ConstructWindModifier_Class_00c465a0 {
    void* operator new(unsigned int);
    ConstructWindModifier_Class_00c465a0();
    char pad[0x1c];
};
struct CreateClone_Class_00c46670 {
    void* __thiscall BSWindModifier_CreateClone(CloningProcess& arCloneData);
};
struct ConstructWindModifier_Class {
    char* p;
    int a;
    int b;
    int c;
    int d;
    int e;
    int f;
    ConstructWindModifier_Class();
    ~ConstructWindModifier_Class();
    static void* operator new(unsigned int);
};
ConstructWindModifier_Class* __cdecl BSWindModifier_CreateObject();
struct CountTypeSevenAndEightEntries_Class {
    int m_0000;
    int m_0004;
    int m_0008;
    int m_000c;
    int m_0010;
    int m_0014;
    int m_0018;
    int m_001c;
    int m_0020;
    int m_0024;
    int m_0028;
    int CountTypeSevenAndEightEntries();
};
struct BSSimpleArray_BSCompoundFrustum_FunctionOp_1024_InitialSetup_Class {
    virtual void vfn_0000();
    virtual void* vfn_0004(unsigned int);
    void* m1;
    unsigned int m2;
    unsigned int m3;
    void __thiscall BSSimpleArray_BSCompoundFrustum_FunctionOp_1024_InitialSetup(unsigned int a, unsigned int b);
};
struct NiBinaryExtraData;
struct NiFloatsExtraData;
struct NiExtraData_Shell {
    void CopyMembers_00a7b330(NiBinaryExtraData*, CloningProcess*);
};
struct CopyBoundMembers_Class : NiExtraData_Shell {
    void CopyMembers_00a7b330(NiBinaryExtraData*, CloningProcess*);
    int a;
    int b;
    int c;
    int d;
    int e;
    int f;
    int g;
    int h;
    int i;
};
struct CopyBoundMembers_3i {
    int x;
    int y;
    int z;
};
struct Elem4 { void DeleteObject_008228f0(int); };
struct BSSimpleArray_BGSBodyPart_1024_View { void MoveItems(char*, char*, unsigned int); };
struct RemoveRange_Class {
    char* m0;
    char* m1;
    unsigned int m2;
    void RemoveRange(unsigned int a, unsigned int b);
};
struct NiObject;
void __cdecl NiStreamLoadBinary_unsigned_short(NiStream*, void const*);
char* __cdecl NiViewerStrings_NiGetViewerString_Title(char const*);
char* __cdecl NiGetViewerString_00a7d510(char const*, unsigned int);
struct SettingCollectionList_Setting_View {
    unsigned int SettingCollectionList_Setting_GetViewerStrings(NiTPrimitiveArray<unsigned int>&);
};
int __cdecl Setting_DataType_00c33090(int);
int __cdecl GetStateResult(int* apParams);
struct LoadBinary_Class_00c5e620 {
    void __thiscall BSMasterParticleSystem_LoadBinary(NiStream* kStream);
};
struct NiStream_ReadMultipleLinkIDs_Helper {
    unsigned int __thiscall ReadUnsignedInteger();
};
struct ObjA { void __thiscall BSTask_int64_DecRefCount(); };
struct ReleaseTaskReference_Class {
    ObjA* m_p;
    void __thiscall CallObjA();
};
struct SetArg_Class {
    virtual void vfn_0000();
    virtual void vfn_0004();
    int m4;            // +0x4
    int m8;            // +0x8
    char pad[0xc];
    unsigned char m18; // +0x18
    void __thiscall SetArg(int arg);
};
extern int BSTaskThread_vtable;
void __fastcall DestroyResources(void* thisPtr);
extern int NiIntegerExtraData_vtable;
extern int BSXFlags_vtable;
struct BSXFlags_Class {
    void NiExtraData_Destruct_00a7b300();
    void BSXFlags_Destruct();
};
extern void* BSXFlags_ms_RTTI_01202de0;
void* GetExtraDataChecked(NiAVObject* apObject);
extern int BSValueNode_vtable;
struct BSNiNode_View : BSNiNode_Class_00c5f570 {
    char pad[0xb0];
    int f1;
    int f2;
    BSNiNode_View();
};
void __cdecl ReadBinaryValue(NiStream& stream, unsigned int& value);
void __cdecl NiStreamLoadBinary_unsigned_char(NiStream& stream, unsigned int& value);
struct RegisterStreamables_Class_00c43920 {
    char BSValueNode_RegisterStreamables(NiStream* arStream);
};
struct MyBase {
    void __thiscall NiNode_SaveBinary(NiStream& stream);
};
void __cdecl NiStreamSaveBinary_unsigned_char(NiStream& stream, unsigned char* p);
struct SaveBinary_Class_00c43950 : MyBase {
    void __thiscall BSValueNode_SaveBinary(NiStream& arStream);
};
struct ScalarDeletingDestructor_Class_00c43cb0 {
    void __thiscall DestroyDerivedSceneNode_Class();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
struct ScalarDeletingDestructor_Class_00c457e0 {
    char pad[0xb0];
    void __thiscall DestroyDerivedSceneNode_Class();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
struct StoreAndAddReference_Class {
    void* m0;
    void __thiscall StoreAndAddReference();
};
void __cdecl DestroyPSysModifier();
struct ScalarDeletingDestructor_Class_00c46930 {
    void __thiscall DestroyPSysModifier();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
struct A51BF0Base {
    char pad[0xb4];

    static void* __cdecl operator new(unsigned int size);
    A51BF0Base();

    void __thiscall BSMultiBoundNode_CopyMembers(A51BF0Base* copy, int arCloneData);
    A51BF0Base* __thiscall BSMultiBoundNode_CreateClone(int arCloneData);
};
struct NiStreamHelper {
    void* __thiscall GetLoadedObject();
};
struct LinkObject_Class_00c46cd0 {
    char pad[0xac];
    GO m_go;

    void __thiscall LoadFromStream(void* arStream);
};
struct NiRefObject_View {
    void __thiscall Destruct();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
struct StartGroupIntersection_Class {
    char pad0[0x18];
    char* m18;             // +0x18
    char pad1[0x4];
    int m20;               // +0x20
    char pad2[0x4];
    int m28;               // +0x28
    void BSCompoundFrustum_StartGroupIntersection();
};
struct StartGroupUnion_Class {
    void BSCompoundFrustum_StartGroupUnion();
};
struct BSSimpleArray_CombatSearchDoor_1024_View
{
    virtual void* v0();
    virtual char* v4(unsigned int);
    virtual void v8(char*);
    virtual char* vc(char*, unsigned int);

    char* m_p;
    unsigned int m_ucUnknownByte;
    unsigned int m_uiFilterValue;

    void __thiscall BSSimpleArray_BSCompoundFrustum_FunctionOp_1024_MoveItems(char*, char*, unsigned int);
    void __thiscall BSSimpleArray_BSCompoundFrustum_FunctionOp_1024_ReallocateBuffer(unsigned int, unsigned int);
};
struct BSSimpleArray_NiFrustumPlanes_1024 {
    void BSSimpleArray_NiFrustumPlanes_1024_Destruct();
    void* ScalarDeletingDestructor(unsigned int flags);
};
struct RegisterStreamables_Class_00c4ab80 {
    unsigned char BSRangeNode_RegisterStreamables(int);
    char BSBlastNode_RegisterStreamables(int arStream);
};
unsigned int __cdecl NiGetViewerString_00a7d330(int a);
struct GetViewerStrings_Class_00c4ad60 : public GetViewerStrings_Class {
    void __thiscall AddFirstEmptyFromGlobal(int apStrings);
};
unsigned int __cdecl NiGetViewerString_00a7d330(void*);
struct GetViewerStrings_Class_00c4afc0 {
    void __thiscall AddValueToArray(NiTPrimitiveArray<unsigned int>* apStrings);
};
struct IsEqual_Class_00c4b090 {
    char BSDamageStage_IsEqual(int apObject);
};
struct SetSize_Class {
    unsigned int reserved;
    unsigned int* data;
    unsigned short capacity;
    unsigned short used;
    unsigned short nonNullCount;

    void __thiscall SetSize_00c4c920(unsigned int count);
};
void* _NiMalloc(unsigned int size);
void NiFree(void* ptr);
struct BSCullingProcess {
    char pad[0x90];
    int m_type;
    char pad2[0x28];
    int m_uiItemCount;
    int m_aiEntries[1];
    void __thiscall BSCullingProcess_PushCullMode(int aeType);
};
struct PopFrontNode_Class {
    int PopFrontNode();
};
struct BSScissorTriShape_view {
    void __thiscall Destruct();
    static void __cdecl operator delete(void* p, unsigned int sz);
};
struct ScalarDeletingDestructor_Class : BSScissorTriShape_view {
    void* __thiscall ScalarDeletingDestructor_method(unsigned int flags);
};
extern double kDouble_15_01015a38;
extern double kDouble_6;
float __cdecl EvaluateQuinticPolynomial(float x);
float BSNoise1D_lerp(float a, float b, float c);
struct NiObjectNET_stub {
    void NiObjectNET_PostLinkObject(int);
};
struct UpdateParticleSystemList_Class_00c5de70 {
    void BSMasterParticleSystem_UpdateParticleSystemList();
};
struct PostLinkObject_Class {
    void BSMasterParticleSystem_PostLinkObject(int kStream);
};
struct RegisterStreamables_Class_00c5e720 {
    unsigned char BSMasterParticleSystem_RegisterStreamables(NiStream* kStream);
};
struct GetEntryAt_Class {
    int __thiscall GetEntryAt(int a);
};
struct BSFadeNode_Node {
    void __thiscall CopyMemberData(BSFadeNode_Node*, void*);
};
struct ForwardToBase_Class_00c5fb60 : public BSFadeNode_Node {
    void __thiscall ForwardToBase(BSFadeNode_Node*, void*);
};
struct ResetEntry_Class {
    void __thiscall ResetEntry(unsigned short);
};
struct Initialize_Class {
    void __thiscall BSPSysStripUpdateModifier_Initialize(void* apData, unsigned short ausNewParticle);
};
struct SaveBinary_Class : NiPSysModifier {
    void Method(NiStream* stream);
};
struct C40B20Timer {
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    unsigned __int64 m_uiElapsedTime;

    void LockFreeMap_int64_NiPointer_BSTask_int64_LockFreeMapIterator_ClearKey();
};
struct BSTask_int64_DecRefCount_Class {
    void __thiscall BSTask_int64_DecRefCount();
};
extern "C" void (__stdcall *g_pfnInterlockedIncrement)(void*);
struct AssignRef_Class {
    BSTask_int64_DecRefCount_Class* m_pIntegerData;

    AssignRef_Class* __thiscall AssignRef(BSTask_int64_DecRefCount_Class** other);
};
struct DrainPendingEntries_Class;
struct SpawnHeap_cls { void __thiscall MemoryManager_Deallocate(void* apMem); };
extern "C" char g_memoryManager_011f6238_2;
typedef void (__stdcall *DestroyEntries_IAT_Fn)(void*);
extern "C" DestroyEntries_IAT_Fn DAT_0fdf050;
struct DestroyEntries_Entry { unsigned int unk00; DrainPendingEntries_Class* m_pObject; };
struct DestroyEntries_Foo {
    unsigned int m_uiItemCount;
    unsigned int m_unk04;
    DestroyEntries_Entry* m_pEntries;
    void __thiscall DestroyEntries();
};
class StepUntilStateIsZero_Class
{
public:
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    int m_20;
    void Step();
    void StepUntilStateIsZero();
};
void* __cdecl Object_DispatchCommandFour(unsigned int size);
extern int g_kEmptyFixedString_011f49e0;
struct SpawnedObject_b9874 {
    char m00[0x10];
    SpawnedObject_b9874();
    void Init(int* arg);
    static void* operator new(unsigned int size) { return Object_DispatchCommandFour(size); }
};
SpawnedObject_b9874* BSXFlags_CreateObject();
struct CreateClone_Class_00c437c0 {
    int unk00, unk04, unk08, unk0c, unk10, unk14, unk18, unk1c, unk20, unk24, unk28, unk2c, unk30, unk34, unk38, unk3c, unk40, unk44, unk48, unk4c, unk50, unk54, unk58, unk5c, unk60, unk64, unk68, unk6c, unk70, unk74, unk78, unk7c, unk80, unk84, unk88, unk8c, unk90, unk94, unk98, unk9c, unka0, unka4, unka8, unkac, unkb0, unkb4;
    static void* operator new(unsigned int);
    CreateClone_Class_00c437c0();
};
struct BSValueNode_View : CopyMembers_Class_00c43850 {
    CreateClone_Class_00c437c0* CreateObject(unsigned int arCloneData);
};
void* __cdecl Object_DispatchCommandFour(unsigned int size);
struct SpawnedObject_b9504 : BSNiNode_View {
    static void* operator new(unsigned int size) throw() { return Object_DispatchCommandFour(size); }
};
BSNiNode_View* __cdecl BSValueNode_CreateObject();
class ParseNameForValue_Class {
public:
    int unk00;
    int unk04;
    char* m_08;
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
    int m_b0;
    bool HasTrailingSuffix();
};
extern "C" int __cdecl _strlen_00ec6130(const char* s);
extern "C" int __cdecl SLStrToLong(const char* s);
// CopyStringBeforeColon
// Copies the leading part of a path (up to the first ':') into a caller buffer.
struct INISettingCollection {
    int unk00;
    int unk04;
    char* m_pStr;
};
extern "C" char* __cdecl FNV_StrChr(const char* s, int c);
extern "C" unsigned int __cdecl FNV_StrLen(const char* s);
extern "C" void __cdecl FNV_CopyPath(char* dest, unsigned int destSize, const char* src, unsigned int count);
void __cdecl CopyStringBeforeColon(INISettingCollection* arSetting, char* apSubKey);
struct RunWorkItems_Item;
struct RunWorkItems_Class {
    void (__cdecl *m_pfnWork)(int, int);
    int* m_pArg;
    unsigned int m_uiCount;
    volatile long m_lIndex;
};
void __cdecl RunWorkItems(RunWorkItems_Class* pParam);
class NiStream;
void NiStreamLoadBinary_unsigned_char(NiStream& kStream, bool& m_bHeaderParsed);
class BSNodeC45 : public NiNode {
public:
    short unkAC;
    bool m_bFlagAE;
    bool m_bFlagAF;
    void SetFlag(bool m_bHeaderParsed);
    void BSRangeNode_LoadBinary(NiStream& arStream);
};
struct IsEqual_Base { bool NiNode_IsEqual(IsEqual_Base*); };
struct IsEqual_Class : IsEqual_Base {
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
    unsigned char unkAC;
    unsigned char unkAD;
    unsigned char unkAE;
    unsigned char unkAF;
    char BSRangeNode_IsEqual(IsEqual_Class* apObject);
};
extern "C" __declspec(dllimport) int __stdcall fnv_Import_TryEnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall fnv_Import_LeaveCriticalSection(void* cs);
class GameLockA {
public:
    bool BSSpinLock_TryLock();
    void BSSpinLock_Lock(int a);
};
class GameLockB {
public:
    void RemoveAll();
};
extern GameLockA g_kGarbageCollectorLock;
extern GameLockB g_kGarbageObjectArray;
extern unsigned int g_uiGarbagePendingCounter;
extern unsigned int g_NiObjectNETExtraDataLock;
void __cdecl TruncateStringToMaxLength();
struct NiObjectGarbage_frame {
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    int unk20;
};
void __cdecl NiObjectGarbage_ClearAll(unsigned char a1);
// AppendElement @ 0x00c45e00 (75 bytes) - __thiscall member, 1 stack parameter (ret 4).
// Add(element) of an NiTArray-style growable array:
//   +0x00 vtable, +0x04 m_pBase, +0x08 m_usMaxSize (u16),
//   +0x0A m_usSize (u16), +0x0C m_usESize (u16), +0x0E m_usGrowBy (u16).
// index = m_usSize; if (index >= m_usMaxSize) grow via SetSize
// (m_usGrowBy + index); store element at index via SetSlot; return index.
struct NiTArray_NiPointer_NiRefObject_NiTNewInterface_NiPointer_NiRefObject
{
    int unk00;                  // +0x00 vtable pointer (not accessed here)
    int unk04;                  // +0x04 element base pointer (not accessed here)
    unsigned short m_usMaxSize; // +0x08 allocated capacity
    unsigned short m_usSize;    // +0x0A live element count
    unsigned short m_usESize;   // +0x0C (not accessed here)
    unsigned short m_usGrowBy;  // +0x0E grow increment

    void __thiscall SetSize(unsigned int uiMaxSize);                        // ensure capacity
    void __thiscall SetSlot(unsigned int uiIndex, unsigned int uiElement);  // store element
    unsigned int __thiscall AppendElement(unsigned int uiElement);
};
extern int Lock_00c46530_vtable;
extern void* __cdecl allocatePointers_00c46170(unsigned int count);
struct ConstructRefPointerArray_Class {
    void* m_vtbl;
    void* m_result;
    unsigned short m_uiItemCount;
    unsigned short m_field_0a;
    unsigned short m_field_0c;
    unsigned short m_field_0e;

    ConstructRefPointerArray_Class* __thiscall ConstructRefPointerArray(unsigned short param1,
                                               unsigned short param2);
};
// @fnv 0x00c46530
// src: GUESS 0x00c46530 (confidence: high)
ConstructRefPointerArray_Class* __thiscall
ConstructRefPointerArray_Class::ConstructRefPointerArray(unsigned short param1, unsigned short param2)
{
    int unk04;
    int unk08;
    int unk0c;
    int unk10;

    this->m_vtbl = &Lock_00c46530_vtable;
    this->m_uiItemCount = param1;
    this->m_field_0e = param2;
    this->m_field_0a = 0;
    this->m_field_0c = 0;

    if (this->m_uiItemCount > 0) {
        this->m_result = allocatePointers_00c46170(this->m_uiItemCount);
    } else {
        this->m_result = 0;
    }

    return this;
}
class NiPSysModifier_View {
public:
    unsigned int m_00;
    unsigned int m_04;
    unsigned int m_08;
    unsigned int m_0c;
    unsigned int m_10;
    unsigned int m_14;
    float m_18;

    bool unkCheck(NiPSysModifier_View* other);
    bool BSWindModifier_IsEqual(NiPSysModifier_View* apObject);
};
extern double g_d100_01017a40;
struct FNVPad18
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
};
struct FNVPad1C
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
};
struct FNVVec3B
{
    float x;
    float y;
    float z;
    void Init(float fAngle);
};
extern FNVVec3B g_kWindVector;
FNVVec3B* __cdecl CombineVec3B(FNVVec3B* dst, FNVVec3B* a, FNVVec3B* b);
void __cdecl BSWindModifier_SetWind(float afSpeed, float afAngle);
class C46D60Stream {
public:
    virtual void vfunc00();
    virtual void vfunc01();
    virtual void vfunc02();
    virtual void vfunc03();
    virtual void vfunc04();
    virtual void vfunc05();
    virtual void vfunc06();
    virtual void vfunc07();
    virtual void vfunc08();
    virtual void vfunc09();
    virtual void vfunc0A();
    virtual void vfunc0B();
    virtual void SaveLinkID(void* pvObject);
};
class C46D60Base {
public:
    void NiNode_SaveBinary(C46D60Stream& kStream);
};
class C46D60Node : public C46D60Base {
public:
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
    void* m_pkChild;

    void BSMultiBoundNode_SaveBinary(C46D60Stream& arStream);
};
struct IsEqual_Class_00c46da0 : BaseForCall {
    bool __thiscall BSMultiBoundNode_IsEqual(NiObject* apObject);
};
void* __cdecl Object_DispatchCommandFour(unsigned int size);
struct NewObject_b9649 {
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0C;
    unsigned int unk10;
    unsigned int unk14;
    unsigned int unk18;
    unsigned int unk1C;
    unsigned int unk20;
    unsigned int unk24;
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
    unsigned int unk74;
    unsigned int unk78;
    unsigned int unk7C;
    unsigned int unk80;
    unsigned int unk84;
    unsigned int unk88;
    unsigned int unk8C;
    unsigned int unk90;
    unsigned int unk94;
    unsigned int unk98;
    unsigned int unk9C;
    unsigned int unkA0;
    unsigned int unkA4;
    unsigned int unkA8;
    unsigned int unkAC;
    unsigned int unkB0;
    NewObject_b9649();
    static void* operator new(unsigned int size) { return Object_DispatchCommandFour(size); }
};
NewObject_b9649* CreateNewObject();
struct UpdateContext {
 int unk00,unk04,unk08,unk0c,unk10,unk14,unk18,unk1c;
 int unk20,unk24,unk28,unk2c,unk30,unk34,unk38,unk3c;
 int unk40,unk44,unk48,unk4c,unk50,unk54,unk58,unk5c;
 int unk60,unk64,unk68,unk6c,unk70,unk74,unk78,unk7c;
 int unk80,unk84,unk88,unk8c;
 int state;
};
struct BoundBase {
 virtual void v0();
 virtual void v1();
 virtual void v2();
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
 virtual bool Test(void*);
};
struct BoundTester : BoundBase {
 int unk04;
 int state;
};
struct BoundReference { int unk00,unk04,unk08; BoundTester* object; };
struct UpdateChild { void NiAVObject_Cull(UpdateContext*); };
struct UpdateOwner {
 int unk00,unk04,unk08,unk0c,unk10,unk14,unk18,unk1c;
 int unk20,unk24,unk28,unk2c,unk30,unk34,unk38,unk3c;
 int unk40,unk44,unk48,unk4c,unk50,unk54,unk58,unk5c;
 int unk60,unk64,unk68,unk6c,unk70,unk74,unk78,unk7c;
 int unk80,unk84,unk88,unk8c,unk90,unk94,unk98,unk9c;
 UpdateChild** children;
 unsigned short capacity,count,enabled,unkAA;
 BoundReference* reference;
 int replacement;
 void BSMultiBoundNode_OnVisible(UpdateContext*);
};
// Stand-in model of CheckProcStateAndPlane (0x00c47150, 252 bytes) - an /Od member function.
//
// The original is:
//   bool CheckProcStateAndPlane(Vec3 pt, Proc* proc, Plane* plane)
//   {
//       if (proc->unk90 == 3 || proc->unk90 == 1) return true;
//       if (plane) {
//           obj.NiFrustumPlanes_View();                  // 0x0045c620
//           plane->GetFrustumPlanes(pt, &obj);      // 0x00c33870
//           Target* t = this->unkAC->unk0c;
//           if (t->v40(&obj)) {                 // vtable slot 0xA0
//               Target* u = this->unkAC->unk0c;
//               u->unk08 = 2;
//               return false;
//           }
//       }
//       return true;
//   }
//
// The local NAMES below are not arbitrary: under /Od the frame slot of every local is
// decided by the 16-bucket hash of its name, so the names are chosen to put each local on
// the frame slot the original uses (see attempts.txt).  The three dead int locals exist
// only to reserve the four unused 4-byte slots that the original's frame shows.
struct FNV_Vec3 {
    float x;
    float y;
    float z;
};
struct FNV_Proc {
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
};
struct FNV_Local {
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
    void NiFrustumPlanes_View();
};
struct FNV_Target {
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
    virtual bool v40(FNV_Local* pObj);
    int unk04;
    int unk08;
};
struct FNV_Holder {
    int unk00;
    int unk04;
    int unk08;
    FNV_Target* unk0c;
};
struct FNV_Plane {
    void BSOcclusionPlane_UpdateFrustumPlanes(FNV_Vec3 akViewPoint, FNV_Local* akPlanes);
};
struct FNV_Owner {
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
    FNV_Holder* unkAC;
    bool CheckProcStateAndPlane(FNV_Vec3 pt, FNV_Proc* proc, FNV_Plane* plane);
};
struct TargetCls {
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
    virtual void v35(int a);
};
struct OwnerCls {
    int unk00;
    int unk01;
    int unk02;
    int unk03;
    int unk04;
    int unk05;
    int unk06;
    int unk07;
    int unk08;
    int unk09;
    int unk10;
    int unk11;
    int unk12;
    int unk13;
    int unk14;
    int unk15;
    int unk16;
    int unk17;
    int unk18;
    int unk19;
    int unk20;
    int unk21;
    int unk22;
    int unk23;
    int unk24;
    int unk25;
    int unk26;
    int unk27;
    int unk28;
    int unk29;
    int unk30;
    int unk31;
    int unk32;
    int unk33;
    int unk34;
    int unk35;
    int unk36;
    int unk37;
    int unk38;
    int unk39;
    int unk40;
    int unk41;
    int unk42;
    TargetCls* m_pFlagTarget;
    void CallVirtual35(int a);
};
struct Rec64 {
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
};
struct Vec12 { int x; int y; int z; };
struct Elem0C { int a; int b; int c; };
struct ArrRec64 {
    void* vtbl;
    Rec64* m_pData;
    int unk08;
    unsigned int m_uiSize;
    void SetSizeRec(unsigned int aiNewSize, bool abFreeMemory);
};
struct ArrElem0C {
    void* vtbl;
    Elem0C* m_pData;
    int unk08;
    unsigned int m_uiSize;
    void Resize(unsigned int aiNewSize, bool abFreeMemory);
};
struct BSCompoundFrustum {
    unsigned char b00;
    ArrRec64 m_kArr04;
    ArrElem0C m_kArr14;
    int unk24;
    int unk28;
    int unk2C;
    Rec64 m_kRec30;
    Vec12 m_kVec94;
    void CopyTo(BSCompoundFrustum* dst);
};
class NiFrustumPlanes_sub
{
public:
    void SetFromFrustum(void* kFrust, void* kXform);
};
class BSCompoundFrustum_arg
{
public:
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
    int unkC4;
    int unkC8;
    int unkCC;
    int unkD0;
    int unkD4;
    int unkD8;
    int unkDC;
};
class BSCompoundFrustum_vec3
{
public:
    int x;
    int y;
    int z;
};
class SetCamera_Class
{
public:
    void InitFromArg(BSCompoundFrustum_arg* a1);

    unsigned char m_00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    int unk20;
    int m_24;
    int m_28;
    int m_2c;
    NiFrustumPlanes_sub m_30;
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
    BSCompoundFrustum_vec3 m_94;
    unsigned char m_A0;
};
struct BSSimpleArray_BSCompoundFrustum_FunctionOp_1024_Sub
{
    int unk00;
    void BSSimpleArray_BSCompoundFrustum_FunctionOp_1024_View(int, bool);
};
struct EndGroup_Class
{
    unsigned char m_00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    BSSimpleArray_BSCompoundFrustum_FunctionOp_1024_Sub m_14;
    char* m_18;
    int unk1C;
    int m_20;
    int unk24;
    int m_28;
    void BSCompoundFrustum_EndGroup();
};
extern NavEntryAllocator_NavHolder_blk_od_ehs_ob1_noehsc_variant g_navHolder;
extern unsigned int g_navTag;
extern NiPoint3 ZERO_011f426c;
struct SSNode {
 bool __thiscall BSOcclusionPlane_WithinFrustumDistFirst(void*, void*);
 bool __thiscall BSOcclusionPlane_WithinFrustum(void*, int, NiPoint3);
 bool __thiscall BSOcclusionPlane_CompletelyWithinFrustum(void*);
};
struct DecisionNode { int type; int trueIndex; int falseIndex; };
struct VolumeRecord {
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
};
struct DecisionTree {
 int unk00;
 int unk04;
 VolumeRecord* volumes;
 int unk0c;
 int unk10;
 int unk14;
 DecisionNode* nodes;
 int unk1c;
 int unk20;
 int unk24;
 int nodeCount;
 int rootIndex;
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
 bool skipBounds;
 bool __thiscall EvaluateQuery(SSNode* query);
};
extern int _BSSimpleArray_UFunctionOp_BSCompoundFrustum_vtable;
struct BSSimpleArray_BSCompoundFrustum_FunctionOp_1024_Class
{
    int m_vptr;

    BSSimpleArray_BSCompoundFrustum_FunctionOp_1024_Class* BSSimpleArray_BSCompoundFrustum_FunctionOp_1024_Construct();
};
class CachedRef_b5611 {
public:
    virtual void v00();
    virtual void* v01(unsigned int a);
    virtual void v02(void* a);
    virtual void* v03(void* b, unsigned int a);
    void CopyRange_b5611(void* c, void* b, unsigned int a);
    void UpdateCachedRef(unsigned int a1, unsigned int a2);

    void* m_pCachedReference;
    unsigned int unk08;
    unsigned int m_key;
};
struct TestSphereAgainstActivePlanes_Class
{
    int unk00;
    bool ProcessEntries(struct CallerObj_b3918* a1, struct EntrySet_b3918* a2);
};
struct CallerObj_b3918
{
    int ClassifySphereAgainstPlane(void* kPlane);
};
struct EntrySet_b3918
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0C;
    unsigned int unk10;
    unsigned int unk14;
    unsigned int unk18;
    unsigned int unk1C;
    unsigned int unk20;
    unsigned int unk24;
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
    unsigned int m_60;
};
struct BSSimpleArray_BSCompoundFrustum_FunctionOp_1024
{
    virtual void vfn_00();
    virtual void vfn_04();
    virtual ~BSSimpleArray_BSCompoundFrustum_FunctionOp_1024();
};
struct UpdateDownwardPass_Class {
    int unk00; int unk04; int unk08; int unk0C; int unk10; int unk14; int unk18; int unk1C; int unk20; int unk24; int unk28; int unk2C;
    int m_30;
    void NiNode_UpdateDownwardPass(int UpdateData, int uFlags);
    void CallIfNotFlagged(int a1, int a2);
};
struct UpdateSelectedDownwardPass_Base { void NiNode_UpdateSelectedDownwardPass(int UpdateData, int uFlags); };
struct BSDamageStage : UpdateSelectedDownwardPass_Base {
    int unk00, unk04, unk08, unk0c, unk10, unk14, unk18, unk1c, unk20, unk24, unk28, unk2c;
    int unk30;
    void CallBaseIfFlagClear(int a, int b);
};
struct UpdateRigidDownwardPass_Class {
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
    unsigned int flags;
    void NiNode_UpdateRigidDownwardPass(int a, int b);
    void BSDamageStage_UpdateRigidDownwardPass(int UpdateData, int uFlags);
};
class NiObjectNET_owner {
public:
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
    virtual int v35(void** a2);
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual int v39(void** a2);
    unsigned int unk04, unk08, unk0C, unk10, unk14, unk18, unk1C, unk20;
    unsigned int unk24, unk28, unk2C, unk30, unk34, unk38, unk3C, unk40;
    unsigned int unk44, unk48, unk4C, unk50, unk54, unk58, unk5C, unk60;
    unsigned int unk64, unk68, unk6C, unk70, unk74;
    NiObjectNET_owner* unk78;
    NiObjectNET_owner* NiObjectNET_GetController(void* p);
};
extern char controllerType_011f36ac;
int __cdecl GetObjectByName_00c4b470(NiObjectNET_owner* apScene, void** apName, unsigned char bTestScenegraph);
extern double _gModifierZero_01012060;
struct BSSimpleArray_NiPoint3_1024_child
{
    void ReverseElements();
};
struct BSPolygon2D_View
{
    BSSimpleArray_NiPoint3_1024_child* m_pChildObject;
    double BSPolygon2D_Area();
    void BSPolygon2D_StoreConcaveVertices();
    void BSPolygon2D_Initialize();
};
struct BSPolygon2D_RemoveZ_Entry {
    int m_iA;
    int m_iB;
    float m_fC;
};
struct BSPolygon2D_RemoveZ_Data {
    int unk00;
    BSPolygon2D_RemoveZ_Entry* m_pItems;
};
struct BSPolygon2D_RemoveZ_Class {
    BSPolygon2D_RemoveZ_Data* m_pData;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    int unk20;
    int m_iArrayLength;

    void BSPolygon2D_RemoveZ();
};
struct BSSimpleArray_unsigned_short_1024 {
    int GetPointSide(float a, float b, float c, float d, float e, float f, float g, float h, float i);
};
struct BSPolygon2D_Data {
    int unk00;
    unsigned short* m_pValues;
};
struct IsPointInsidePoly_Class {
    int unk00;
    int unk04;
    BSPolygon2D_Data* m_pData;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    int unk20;
    int unk24;
    int m_iArrayLength;

    bool __thiscall BSPolygon2D_IsPointInsideTri(int arg1, int arg2, int arg3,
                               int arg4, int arg5);
    bool __thiscall ContainsMatchingTriple(int arg1, int arg2);
};
struct BSSimpleArray_NiPoint3_1024_Elem {
    int a;
    int b;
    int c;
};
struct BSSimpleArray_NiPoint3_1024_Arr {
    int unk00;
    BSSimpleArray_NiPoint3_1024_Elem* data;
    int count;
    void ReverseElements();
};
extern unsigned char g_bOcclusionQueryActive;
struct Begin_Class {
    virtual void vfn_0000();
    virtual void vfn_0004();
    virtual void vfn_0008();
    virtual void vfn_000c();
    virtual void vfn_0010();
    virtual void vfn_0014();
    virtual void __stdcall vfn_0018(int);
};
struct BSOcclusionQuery_View {
    Begin_Class* m_pObject;
    bool __thiscall BSOcclusionQuery_Begin();
};
void Begin_Class::vfn_0000() {}
void Begin_Class::vfn_0004() {}
void Begin_Class::vfn_0008() {}
void Begin_Class::vfn_000c() {}
void Begin_Class::vfn_0010() {}
void Begin_Class::vfn_0014() {}
void __stdcall Begin_Class::vfn_0018(int) {}
// Candidate v2 for End (zai_04).
// Same guard logic; callee hypothesis: virtual __stdcall member taking one int,
// called as m_p->vfn(1). MSVC passes this as the first __stdcall stack argument
// (push 1 then push m_p), vtable slot 6 (+0x18), no ecx requirement at call.
extern unsigned char g_bOcclusionQueryActive;
struct BSOcclusionQuery_Virt {
    virtual void vfn_0000();
    virtual void vfn_0004();
    virtual void vfn_0008();
    virtual void vfn_000c();
    virtual void vfn_0010();
    virtual void vfn_0014();
    virtual void __stdcall vfn_0018(int one);
};
struct End_Class {
    BSOcclusionQuery_Virt* m_p;
    void BSOcclusionQuery_End();
};
struct BSOcclusionQuery_GetResult_Class {
    virtual void vfn00(); virtual void vfn04(); virtual void vfn08(); virtual void vfn0c();
    virtual void vfn10(); virtual void vfn14(); virtual void vfn18();
    virtual int __stdcall vfn1c(int, int, int);
};
struct BSOcclusionQuery_GetResult_Class_00c4edf0 {
    BSOcclusionQuery_GetResult_Class* unk00;
    bool BSOcclusionQuery_GetResult(int a1, bool a2);
};
struct DispatchObject {
    virtual void __stdcall reserved0();
    virtual void __stdcall reserved1();
    virtual void __stdcall reserved2();
    virtual void __stdcall reserved3();
    virtual void __stdcall FunctionAtSlot4();
    virtual void __stdcall FunctionAtSlot5();
    virtual void __stdcall FunctionAtSlot6();
    virtual int __stdcall Execute(int code, int mode, int flag);
};
struct DispatchOwner {
    DispatchObject* object;
    bool __thiscall BSOcclusionQuery_GetResultNoWait(int pResult, unsigned char bFlush);
};
struct RemoveMasterParticleSystem_Class {
    void* __thiscall GetEntryValue(int);
    void __thiscall RemoveMasterParticleSystem(void*);
    void __thiscall BSParticleSystemManager_RemoveMasterParticleSystem(int);
};
extern "C" char str_DEFAULTTryingToRemoveAMasterParticle;
extern "C" void __cdecl Warning_005b5e40(void*, int);
// DetachChildAt: clears (releases) the pointer held by the second argument's
// smart-pointer holder. The two dword locals reproduce the original /Od frame
// layout (named locals above the hidden 'this' spill at [ebp-0xc]).
struct BSParticleSystemManager_Holder {
    void* __thiscall Reset_Class_0066b0d0(void* value);
};
struct DetachChildAt_Class {
    int unk00;
    void DetachChildAt(int* i, BSParticleSystemManager_Holder* aspAVObject);
};
struct SetAt_Class {
    void Reset_Class_0066b0d0(int a);
};
struct BSParticleSystemManager {
    void SetAt(int i, int pkChild, SetAt_Class* aspAVObject);
};
// Layout up to the item array (+0xa0) and the 16-bit item count (+0xa8).
struct FindChildIndex_Class {
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0c;
    unsigned int unk10;
    unsigned int unk14;
    unsigned int unk18;
    unsigned int unk1c;
    unsigned int unk20;
    unsigned int unk24;
    unsigned int unk28;
    unsigned int unk2c;
    unsigned int unk30;
    unsigned int unk34;
    unsigned int unk38;
    unsigned int unk3c;
    unsigned int unk40;
    unsigned int unk44;
    unsigned int unk48;
    unsigned int unk4c;
    unsigned int unk50;
    unsigned int unk54;
    unsigned int unk58;
    unsigned int unk5c;
    unsigned int unk60;
    unsigned int unk64;
    unsigned int unk68;
    unsigned int unk6c;
    unsigned int unk70;
    unsigned int unk74;
    unsigned int unk78;
    unsigned int unk7c;
    unsigned int unk80;
    unsigned int unk84;
    unsigned int unk88;
    unsigned int unk8c;
    unsigned int unk90;
    unsigned int unk94;
    unsigned int unk98;
    unsigned int unk9c;
    int* m_pItems;
    unsigned int unkA4;
    unsigned short m_usElementCount;

    int FindItemIndex(int apChild);
};
extern const NiRTTI g_SceneNodeTypeRTTI;
extern const NiRTTI BSPSysMultiTargetEmitterCtlr_ms_RTTI_01203340;
void __cdecl FNV_Warning(const char* fmt, ...);
bool __cdecl SetParticleSystemTarget(NiAVObject* pkObject, int iTarget);
void __cdecl _delete_00aa1460(void* apMemory, unsigned int auiSize);
struct ScalarDeletingDestructor_Class_00c51590 {
    int unk00;

    void BaseCleanup();

    ScalarDeletingDestructor_Class_00c51590* ScalarDeletingDestructor(unsigned int acFlags);
};
struct UpdateMasterPsysTaskletData_Virtual {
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
    virtual void v41(void*, int);
};
struct UpdateMasterPsysTaskletData_View {
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    UpdateMasterPsysTaskletData_Virtual* unk18;
    void* unk1C;

    void __thiscall UpdateMasterPsysTaskletData_Process();
};
struct Node_cls
{
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual int v0c();
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0C;
    unsigned int unk10;
    unsigned int unk14;
    unsigned int unk18;
    unsigned int unk1C;
    unsigned int unk20;
    unsigned int unk24;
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
    unsigned int unk74;
    unsigned int unk78;
    unsigned int unk7C;
    unsigned int unk80;
    unsigned int unk84;
    unsigned int unk88;
    unsigned int unk8C;
    unsigned int unk90;
    unsigned int unk94;
    unsigned int unk98;
    unsigned int unk9C;
    Node_cls** m_a0;
    unsigned short unkA4;
    unsigned short m_a6;
};
struct ItemCtx_cls
{
    bool GetAt(Node_cls* a1, unsigned int* out);
    void InsertOrUpdate(Node_cls* a1, unsigned int v);
};
struct NiBSBoneLODController_View
{
    void UpdateMaxValue(Node_cls* a1, ItemCtx_cls* a2, unsigned int* out);
};
// Stand-in model of the destructor at 0x00c53fa0 (an /Od member function of a
// polymorphic class with a non-trivial base).
//
// The original is:
//   push ebp / mov ebp,esp / push -1 / push <eh handler> / mov eax,fs:[0] / push eax
//   sub esp,0x10 / <security cookie> / lea eax,[ebp-0xc] / mov fs:[0],eax
//   mov dword ptr [ebp-0x1c], ecx      ; the 'this' home
//   mov eax,dword ptr [ebp-0x1c]
//   mov dword ptr [eax], 0x10c2a94     ; the class' own vftable
//   mov dword ptr [ebp - 4], 0         ; EH state 0
//   mov ecx,dword ptr [ebp-0x1c] / add ecx,0xc / mov dword ptr [ebp-0x18],ecx
//   mov edx,dword ptr [ebp-0x18] / mov dword ptr [edx], 0x10c2b2c
//   mov eax,dword ptr [ebp-0x18] / mov ecx,dword ptr [eax+4]
//   mov dword ptr [ebp-0x14], ecx
//   mov edx,dword ptr [ebp-0x14] / mov dword ptr [ebp-0x10], edx
//   mov eax,dword ptr [ebp-0x10] / push eax
//   mov ecx, 0x11f6238 / call 0xaa4060   ; g_memoryManager.Deallocate(...)
//   mov dword ptr [ebp - 4], -1        ; EH state -1
//   mov ecx,dword ptr [ebp-0x1c] / call 0xa7b300   ; the base destructor
extern int FNV_vtbl_NiTArrayBase;
struct FNV_Item;
struct FNV_MemoryManager {
    void Deallocate(void* apMem);
};
extern FNV_MemoryManager FNV_g_memoryManager;
struct FNV_SubObject {
    int* m_vtbl;         // +0x00
    FNV_Item* m_pBase;   // +0x04
};
struct FNV_Base {
    int unk00;           // +0x04
    int unk04;           // +0x08
    virtual void vfn();
    ~FNV_Base();
};
struct BSFurnitureMarker : public FNV_Base {
    FNV_SubObject m_sub;    // +0x0c
    ~BSFurnitureMarker();
};
struct SpawnedSubObject
{
    int unk00;
    int unk04;
    int unk08;
    void Attach(int a1);
};
struct LoadBinary_Class_00c54e30
{
    int unk00;
    int unk04;
    int unk08;
    SpawnedSubObject m_0c;
    SpawnedSubObject m_18;
    void BindOwner(int kStream);
    void BindAndAttachSubObjects(int arStream);
};
struct NiExtraData_View {
    int unk00;
    int unk04;
    int unk08;
    bool NiExtraData_IsEqual(int other);
};
struct BSBound_View : NiExtraData_View {
    NiPoint3 m_vec0C;
    NiPoint3 m_vec18;
    bool BSBound_IsEqual(int apObject);
};
struct C55CD0Point3 {
    float x;
    float y;
    float z;
};
void C55CD0DrawBox(const C55CD0Point3& arLeftCorner, const C55CD0Point3& arRightCorner, float afForwardDepth, float afBackwardDepth, float afUpwardHeight, float afDownwardHeight,
                   unsigned int apLeftColor, unsigned int apRightColor);
void CreateBox(const C55CD0Point3& kTargetCenter, float fSize, unsigned int uiColor);
struct BSPortalGraph_Result {
    int unk00;
    int unk04;
    int unk08;
};
struct BSPortalGraph_Inner2 {
    int unk00;
    int unk04;
    int unk08;

    BSPortalGraph_Result* __thiscall NiGeometry_AddProperty();
};
struct BSPortalGraph_Inner1 {
    int unk00;
    int unk04;
    BSPortalGraph_Inner2 m_inner2;

    void __thiscall NiTListBase_NiTPointerAllocator_unsigned_int_BSFaceGenKeyframe_AddNodeTail(BSPortalGraph_Result* result);
};
struct AddOccluder_Class {
    int unk00;
    int unk04;
    BSPortalGraph_Inner1 m_inner1;

    void __thiscall BSPortalGraph_AddOccluder(int apOccluder);
};
struct Remove_Class {
    void __thiscall Remove(int* a1);
};
void __thiscall Remove_Class::Remove(int* a1) {
}
struct RemoveOccluder_Class {
    int unk00;
    int unk04;
    void __thiscall BSPortalGraph_RemoveOccluder(int apOccluder);
};
struct NiTPointerListBase_NiTPointerAllocator_unsigned_int_Tile_Sub {
    void Process(int* p);
};
struct RemovePortal_Class {
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    NiTPointerListBase_NiTPointerAllocator_unsigned_int_Tile_Sub m_14;
    void BSPortalGraph_RemovePortal(int apPortal);
};
extern int BSPSysMultiTargetEmitterCtlr_vtable;
struct GetAt_Class {
    bool GetAt(unsigned int key, void** out);
};
struct BSPSysMultiTargetEmitterCtlr_pad {
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0c;
};
BSPSysMultiTargetEmitterCtlr* __cdecl BSPSysMultiTargetEmitterCtlr_CreateObject();
struct EmitterObjectStub {
    void* m_ppVirtualMethodTable;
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
    int unkc8;
    int unkcc;
    int unkd0;
    EmitterObjectStub();
    static void* operator new(unsigned int size);
    static void operator delete(void* p);
};
struct EmitterOwnerStub {
    void Attach(EmitterObjectStub* pkObject, int iParam);
    EmitterObjectStub* CreateAndAttachEmitterObject(int iParam);
};
struct CopyMembers_Class_00c5d0a0;
struct BSScissorTriShape_Vec4 { int x; int y; int z; int w; };
struct CopyMembers_Class_00c5d0a0 {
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
    BSScissorTriShape_Vec4 m_c4;
    void Helper(CopyMembers_Class_00c5d0a0* other, int b);
    void CopyVec4AndHelper(CopyMembers_Class_00c5d0a0* a1, int a2);
};
int __cdecl Setting_DataType_00c33090(int);
extern "C" int __cdecl strcpy_s(char* dst, size_t size, const char* src);
extern "C" int __cdecl strcpy_s(char* dst, size_t size, const char* src);
int __cdecl GetStateResult(int* apParams);
// ClearAllEmitterObj: thiscall, zero two fields, reset sub-object at +0xac
struct ResetHelper {
    unsigned int unk00, unk04, unk08;
    void __thiscall Reset();
};
class ClearAllEmitterObj_Class {
public:
    unsigned int unk00, unk04, unk08, unk0C, unk10, unk14, unk18, unk1C, unk20, unk24, unk28, unk2C, unk30, unk34, unk38, unk3C, unk40, unk44, unk48, unk4C, unk50, unk54, unk58, unk5C, unk60, unk64, unk68, unk6C, unk70, unk74, unk78, unk7C, unk80, unk84, unk88, unk8C, unk90, unk94, unk98, unk9C, unkA0, unkA4, unkA8;
    ResetHelper m_ac;
    unsigned short m_b8;
    unsigned short unkBA;
    unsigned int unkBC;
    unsigned int m_c0;
    void __thiscall ClearAllEmitterObj();
};
struct BSMasterParticleSystem_sub {
    void NiTArray_char_NiTMallocInterface_char_RemoveAll();
};
struct UpdateParticleSystemList_Class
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
    BSMasterParticleSystem_sub m_cc;
    void WalkTree(UpdateParticleSystemList_Class* a, BSMasterParticleSystem_sub* b);
    void BSMasterParticleSystem_UpdateParticleSystemList();
};
extern int BSPSysMultiTargetEmitterCtlr_ms_RTTI;
struct EmptyNodeVirtual_Node {
    virtual void vf00();
    virtual void vf04();
    virtual int vf08();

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
    EmptyNodeVirtual_Node* next;
};
inline void EmptyNodeVirtual_Node::vf04() {}
inline int EmptyNodeVirtual_Node::vf08() { return 0; }
// src: GUESS 0x00c5e010 (confidence: low)
bool __cdecl EmptyNodeVirtual(int object) {
    EmptyNodeVirtual_Node* initial =
        *reinterpret_cast<EmptyNodeVirtual_Node**>(
            reinterpret_cast<char*>(object) + 0x0C);
    EmptyNodeVirtual_Node* current = initial;

    while (current != 0) {
        bool found;
        if (current == 0)
            found = false;
        else
            found = current->vf08() ==
                reinterpret_cast<int>(&BSPSysMultiTargetEmitterCtlr_ms_RTTI);

        if (found)
            return true;

        EmptyNodeVirtual_Node* next = current->next;
        current = next;
    }

    return false;
}
struct Walk_TreeNode_cls
{
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual Walk_TreeNode_cls* v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v10();
    virtual void v11();
    virtual int v12();
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0C;
    unsigned int unk10;
    unsigned int unk14;
    unsigned int unk18;
    unsigned int unk1C;
    unsigned int unk20, unk24, unk28, unk2C, unk30, unk34, unk38, unk3C;
    unsigned int unk40, unk44, unk48, unk4C, unk50, unk54, unk58, unk5C;
    unsigned int unk60, unk64, unk68, unk6C, unk70, unk74, unk78, unk7C;
    unsigned int unk80, unk84, unk88, unk8C, unk90, unk94, unk98, unk9C;
    Walk_TreeNode_cls** m_a0;
    unsigned short unkA4;
    unsigned short m_a6;
};
struct Walk_Helper_cls
{
    void NiTArray_BSAttachPointPair_NiTMallocInterface_BSAttachPointPair_Add(Walk_TreeNode_cls** p);
};
struct Walk_Walker_cls
{
    void WalkTree(Walk_TreeNode_cls* node, int a2);
};
struct BSMasterParticleSystem {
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
    unsigned short unkb8;
    unsigned short unkba;
    int unkbc;
    int unkc0;
    int unkc4;
    int unkc8;
    int unkcc;
    int unkd0;
    int unkd4;
    int unkd8;
    float unkdc;
    void BSMasterParticleSystem_ClearUnreferencedEmitters();
    bool BSMasterParticleSystem_ChildHasActiveParticles();
    void NiNode_UpdateSelectedDownwardPass(float* UpdateData, int uFlags);
    void BSMasterParticleSystem_UpdateSelectedDownwardPass(float* UpdateData, int uFlags);
};
struct BSMasterParticleSystem_pad { int a, b, c, d; float saved; };
struct UpdateRigidDownwardPass_Class_00c5e450 {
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
    unsigned short m_b8;
    unsigned short unkBA;
    int unkBC;
    int unkC0;
    int unkC4;
    int unkC8;
    int unkCC;
    int unkD0;
    int unkD4;
    int unkD8;
    float m_dc;

    void BSMasterParticleSystem_ClearUnreferencedEmitters();
    unsigned char BSMasterParticleSystem_ChildHasActiveParticles();
    void NiNode_UpdateRigidDownwardPass(float* f, int b);
    void BSMasterParticleSystem_UpdateRigidDownwardPass(float* UpdateData, int uFlags);
};
class C5E7A0Object;
class C5E7A0Stream {
public:
    virtual void vfunc00(); virtual void vfunc01(); virtual void vfunc02(); virtual void vfunc03();
    virtual void vfunc04(); virtual void vfunc05(); virtual void vfunc06(); virtual void vfunc07();
    virtual void vfunc08(); virtual void vfunc09(); virtual void vfunc0A(); virtual void vfunc0B();
    virtual void SaveLinkID(C5E7A0Object* pkObject);
};
void C5E7A0SaveShort(C5E7A0Stream& kStream, unsigned short* pusValue);
void C5E7A0SaveUInt(C5E7A0Stream& kStream, unsigned int* value);
class C5E7A0Node {
public:
    void SaveBinary(C5E7A0Stream& kStream);
};
class C5E7A0Switch : public C5E7A0Node {
public:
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
    unsigned short unkB8;
    unsigned short m_usFlags;
    int unkBC;
    int unkC0;
    int unkC4;
    int unkC8;
    int unkCC;
    C5E7A0Object** m_ppkChildren;
    unsigned short unkD4;
    unsigned short m_usChildCount;

    void BSMasterParticleSystem_SaveBinary(C5E7A0Stream& kStream);
};
struct SwitchChild {
    virtual void vf00(); virtual void vf04(); virtual void vf08(); virtual void vf0C();
    virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C();
    virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C();
    virtual void vf40(); virtual void vf44(); virtual void vf48(); virtual void vf4C();
    virtual void vf50(); virtual void vf54(); virtual void vf58();
    virtual bool IsEqual(SwitchChild* pOther);
};
// Exe 0x00c5fe30: unit-local ListNode view; declarations and layout are preserved.
struct BlkListNodeView {
    BlkListNodeView* m_pkNext;
    BlkListNodeView* m_pkPrev;
    int m_element;
};
struct BSMasterParticleSystem_ListOwner : BaseForCall {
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
    BlkListNodeView* m_pkHead;
    int unkB0;
    int unkB4;
    unsigned short m_usB8;
    unsigned short m_usBA;
    unsigned short m_usBC;
    unsigned short unkBE;
    int unkC0;
    int m_iC4;
    int unkC8;
    int unkCC;
    SwitchChild** m_ppChildren;
    unsigned short unkD4;
    unsigned short m_usChildCount;

    bool BSMasterParticleSystem_IsEqual(NiObject* pkObject);
};
struct BSSimpleArray_NiAVObject_1024 {
    virtual ~BSSimpleArray_NiAVObject_1024() {}
};
struct NiExtraData_Class_00a7b300 {
    virtual ~NiExtraData_Class_00a7b300() {}
};
struct BSTextureData_Class : NiExtraData_Class_00a7b300 {
    int unk04;
    int unk08;
    BSSimpleArray_NiAVObject_1024 m_00c;
    virtual ~BSTextureData_Class();
};
NiObject* __cdecl CreateShaderAccumulator(void);
struct LoadBinary_Class {
    void __thiscall NiExtraData_LoadBinary(int a);
};
struct NiStream_View {
    void __thiscall ReadLinkID();
};
void __cdecl NiStreamLoadBinary_float(int a, int* out);
class LoadBinary_Class_00c5ef50 {
public:
    void __thiscall BSTextureData_LoadBinary(int kStream);
};
class Equals_Class {
public:
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0C;
    void** m_ppItems;
    unsigned int m_uiCount;

    bool Equals(Equals_Class* other);
};
#include "../../include/NiMemObject.h"
struct CloneNode : NiMemObject {
    virtual void vfn_0000();
    virtual void vfn_0004();
    virtual void vfn_0008();
    virtual void vfn_000c();
    virtual void vfn_0010();
    virtual void vfn_0014();
    virtual void vfn_0018();
    virtual void vfn_001c();
    virtual void vfn_0020();
    virtual void vfn_0024();
    virtual void vfn_0028();
    virtual void vfn_002c();
    virtual void vfn_0030();
    virtual void vfn_0034();
    virtual void vfn_0038();
    virtual void vfn_003c();
    virtual void vfn_0040();
    virtual void vfn_0044();
    virtual void vfn_0048();
    virtual void vfn_004c();
    virtual void vfn_0050();
    virtual void vfn_0054();
    virtual void vfn_0058();
    virtual void vfn_005c();
    virtual void vfn_0060();
    virtual void vfn_0064();
    virtual void vfn_0068();
    virtual void vfn_006c();
    virtual void vfn_0070();
    virtual void vfn_0074();
    virtual void vfn_0078();
    virtual void vfn_007c();
    virtual void vfn_0080();
    virtual void vfn_0084();
    virtual void vfn_0088();
    virtual void vfn_008c();
    virtual void vfn_0090();
    virtual void vfn_0094();
    virtual void vfn_0098();
    virtual void vfn_009c();
    virtual void vfn_00a0();
    virtual void vfn_00a4();
    virtual void vfn_00a8();
    virtual void vfn_00ac();
    virtual void vfn_00b0();
    virtual void vfn_00b4();
    virtual void vfn_00b8();
    virtual void vfn_00bc();
    CloneNode();
    unsigned int referenceCount;
    const char* name;
    void* extraData;
    unsigned short extraDataCount;
    unsigned short extraDataCapacity;
    void* controller;
    CloneNode* parent;
    void* collisionObject;
    unsigned int flags;
    NiTransform localTransform;
    NiTransform worldTransform;
    NiBound worldBound;
    CloneNode** children;
    unsigned int childCapacity;
    unsigned int childCount;
    void* runtimeState;
};
struct CloneOwnerObj : ForwardToBase_Class {
    CloneNode* __thiscall BSNiNode_CreateClone(void* arCloneData);
};
struct BSNiNode_str
{
    char* m_p;
};
struct BSNiNode_rec
{
    int unk00;
    int unk04;
    BSNiNode_str m_08;
};
struct SetNewName_pool
{
    char* __thiscall Alloc(unsigned int size);
};
extern "C" char g_memoryManager_011f6238_2;
unsigned int __cdecl SetNewName_strlen(const char* s);
void __cdecl SetNewName_copyPrefix(char* dst, unsigned int len, const char* src);
char* __cdecl SetNewName_appendTail(char* dst, unsigned int len, const char* src);
char* __cdecl ConcatPrefixAndSuffix(BSNiNode_rec* rec, const char* suffix);
extern void* BSPSysStripUpdateModifier_vtable;
struct BSPSysStripUpdateModifier_Class
{
    void* m_vtbl;
    void DestroyPSysModifier();
    void BSPSysStripUpdateModifier_Destruct();
};
void* __cdecl Object_DispatchCommandFour(unsigned int);
struct PositionModifierInstance {
    BSPSysStripUpdateModifier_View modifier;
    void* name;
    unsigned int order;
    void* target;
    bool active;
    float lastTime;
    void* next;
    static __forceinline void* operator new(unsigned int amount) {
        return Object_DispatchCommandFour(amount);
    }
};
BSPSysStripUpdateModifier_View* __cdecl CreatePositionModifierInstance();
struct MyStream;
void NiStreamLoadBinary_float(MyStream* stream, void* value);
struct ParticlePositionModifier {
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0C;
    unsigned int unk10;
    unsigned int unk14;
    unsigned int unk18;
    void LoadBinary(MyStream* stream);
    void BSPSysStripUpdateModifier_LoadBinary(MyStream* kStream);
};
char* __cdecl NiGetViewerString(const char* pcPrefix, bool bValue);
struct ArrC43220 {
    int f00;
    int f04;
    unsigned short f08;
    unsigned short m_usSize;
    void NiTArray_CombatGroup_NiTMallocInterface_CombatGroup_SetAtGrow(unsigned int index, unsigned int& elem);
    void AddFirstEmpty(unsigned int& elem);
};
struct KwHi {
    int n0;
    char c4;
    char c5;
    char c6;
    bool bDynamic;
    int n8;
    char c12;
    char c13;
    char c14;
    bool bEditorMarker;
    int n16;
    char c20;
    char c21;
    char c22;
    bool bAddon;
    int n24;
    char c28;
    char c29;
    char c30;
    bool bComplex;
    int n32;
    char c36;
    char c37;
    char c38;
    bool bRagDoll;
    int n40;
    short s44;
    bool bHavok;
    bool bAnimated;
};
struct KwLo {
    int n0;
    int n4;
    int n8;
    int n12;
    char c16;
    char c17;
    char c18;
    bool bIKTarget;
    int n20;
    int n24;
    int n28;
    int n32;
    char c36;
    char c37;
    char c38;
    bool bArticulated;
};
struct ThisC43220 {
    int f00;
    int f04;
    int f08;
    unsigned int m_flags;
    void GetViewerStrings(ArrC43220* arr);
    void AppendKeywordFlags(ArrC43220* apStrings);
};
class BC45120CloningProcess;
class BC45120Object {
public:
    static void* operator new(unsigned int uiSize);
    static void operator delete(void* pvMem);

    BC45120Object();
    virtual ~BC45120Object();

    void CopyMemberData(BC45120Object* pkDest, BC45120CloningProcess& kCloning);
    BC45120Object* Clone(BC45120CloningProcess& arCloneData);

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
};
struct Ref462f0 { void* vtable; volatile long references; };
struct Slot462f0 { Ref462f0* p; Slot462f0& AssignRefCounted(const Slot462f0&); };
extern Ref462f0* g_spNullRefObject;
extern unsigned int g_uiNullRefObjectInitFlags;
void __cdecl DestroyStaticObjectAtExit();
int __cdecl _atexit(void (__cdecl*)());
struct Target462f0 {
 void* vtable;
 Slot462f0* data;
 unsigned short capacity;
 unsigned short size;
 unsigned short count;
 unsigned short grow;
 void __thiscall SetSlot(unsigned int index, const Slot462f0& value);
};
struct Entry { int type; int a; int b; };
struct Target {
 int unk00, unk04, unk08, unk0c, unk10, unk14;
 Entry* data;
 int unk1c, unk20, unk24;
 int count;
 void CompactEntries();
};
struct MeshStatsData {
    unsigned int unk00,unk04;
    unsigned short vertices,unk0a;
    unsigned int unk0c;
    unsigned int unk10;
    unsigned int unk14;
    unsigned int unk18;
    unsigned int unk1c;
    unsigned int unk20;
    unsigned int unk24;
    unsigned int unk28;
    unsigned int unk2c;
    unsigned int unk30;
    unsigned int unk34;
    unsigned int unk38;
    unsigned int unk3c;
    unsigned int unk40;
    unsigned int unk44;
    unsigned int unk48;
    unsigned int unk4c;
    unsigned short triangles;
};
struct MeshStatsEntry {
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0c;
    unsigned int unk10;
    unsigned int unk14;
    unsigned int unk18;
    unsigned int unk1c;
    unsigned int unk20;
    unsigned int unk24;
    unsigned int unk28;
    unsigned int unk2c;
    unsigned int unk30;
    unsigned int unk34;
    unsigned int unk38;
    unsigned int unk3c;
    unsigned int unk40;
    unsigned int unk44;
    unsigned int unk48;
    unsigned int unk4c;
    unsigned int unk50;
    unsigned int unk54;
    unsigned int unk58;
    unsigned int unk5c;
    unsigned int unk60;
    unsigned int unk64;
    unsigned int unk68;
    unsigned int unk6c;
    unsigned int unk70;
    unsigned int unk74;
    unsigned int unk78;
    unsigned int unk7c;
    unsigned int unk80;
    unsigned int unk84;
    unsigned int unk88;
    unsigned int unk8c;
    unsigned int unk90;
    unsigned int unk94;
    unsigned int unk98;
    unsigned int unk9c;
    unsigned int unka0;
    unsigned int unka4;
    unsigned int unka8;
    unsigned int unkac;
    unsigned int unkb0;
    unsigned int unkb4;
    MeshStatsData* data;
    unsigned int unkbc,unkc0,unkc4,unkc8,unkcc;
    unsigned int bytes;
};
struct Statistics { unsigned int meshes,triangles,vertices,materials,other,bytes; };
struct MeshCollection {
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0c;
    unsigned int unk10;
    unsigned int unk14;
    unsigned int unk18;
    unsigned int unk1c;
    unsigned int unk20;
    unsigned int unk24;
    unsigned int unk28;
    unsigned int unk2c;
    unsigned int unk30;
    unsigned int unk34;
    unsigned int unk38;
    unsigned int unk3c;
    unsigned int unk40;
    unsigned int unk44;
    unsigned int unk48;
    unsigned int unk4c;
    unsigned int unk50;
    unsigned int unk54;
    unsigned int unk58;
    unsigned int unk5c;
    unsigned int unk60;
    unsigned int unk64;
    unsigned int unk68;
    unsigned int unk6c;
    unsigned int unk70;
    unsigned int unk74;
    unsigned int unk78;
    unsigned int unk7c;
    unsigned int unk80;
    unsigned int unk84;
    unsigned int unk88;
    unsigned int unk8c;
    unsigned int unk90;
    unsigned int unk94;
    unsigned int unk98;
    unsigned int unk9c;
    unsigned int unka0;
    unsigned int unka4;
    unsigned int unka8;
    unsigned int unkac;
    unsigned int unkb0;
    unsigned int other;
    unsigned short materials,unkba;
    unsigned int unkbc,unkc0,unkc4,unkc8,unkcc;
    MeshStatsEntry** meshes;
    unsigned short capacity,used;
    void AccumulateStatistics(Statistics*);
};
// Refresh every key whose time lags the given time by more than the controller's threshold.
struct FDA0Key {
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
};
class FDA0Data {
public:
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
    unsigned short m_usKeyCount;
    unsigned short unk52;
    int unk54;
    int unk58;
    int unk5C;
    int unk60;
    int unk64;
    int unk68;
    int unk6C;
    FDA0Key* m_pKeyArray;

    float GetKeyTime(unsigned short usIndex);
    void SetKeyTime(unsigned short usIndex, float fTime);
};
class FDA0Controller {
public:
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    float m_fThreshold;

    void UpdateKeyTimes(float afTime, FDA0Data* apData);
};
extern "C" __declspec(dllimport) long __stdcall InterlockedCompareExchange(long volatile* dest, long exchange, long comparand);
struct Inner5b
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
    virtual void Fire();
};
struct Tag5b
{
    unsigned int bits;
    void Init(int flag);
};
struct Scratch5b
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0C;
    unsigned int unk10;
    unsigned int unk14;
    unsigned int unk18;
    unsigned int unk1C;
    unsigned int unk20;
    unsigned int unk24;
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
    unsigned int unk74;
    unsigned int unk78;
    unsigned int unk7C;
    unsigned int unk80;
    unsigned int unk84;
    unsigned int unk88;
    unsigned int unk8C;
    unsigned int unk90;
    unsigned int unk94;
    unsigned int unk98;
    unsigned int unk9C;
};
struct Pad16_5b { unsigned int unk00; unsigned int unk04; unsigned int unk08; unsigned int unk0C; };
struct Lock5b
{
    Inner5b* m00;
    unsigned int* m04;
    unsigned int* m08;
    unsigned int* m0c;
    unsigned int* m10;
    unsigned int m14;
    unsigned int m18;

    bool Check(unsigned int a, unsigned int b, unsigned int c);
    void Step(unsigned int p);
    bool TryAcquireAndFire(unsigned int a, unsigned int b, unsigned int c);
};
struct RefObj {
    int unk00;
    int unk04;
    volatile long m_iObjectReferenceCount;
};
struct NodeKey {
    int a;
    int b;
};
struct NodeFlags {
    unsigned int m_uiValue1;
};
struct Node {
    NodeKey m_key;
    NiPointer<RefObj> m_pReferencedObject;
    NodeFlags m_flags;
};
struct TaggedNodePtr {
    unsigned int m_uiBits;
};
struct Handler {
    virtual void vfn00();
    virtual void vfn04();
    virtual void vfn08();
    virtual void vfn0C();
    virtual void vfn10();
    virtual void vfn14();
    virtual void vfn18();
    virtual void vfn1C();
    virtual void vfn20();
    virtual void vfn24();
    virtual void vfn28();
    virtual void vfn2C();
    virtual void Process(NodeKey key, NodeKey* pKey);
};
struct NodeQueue {
    Handler* m_pHandler;
    int* m_p04;
    int* m_p08;
    int* m_p0C;
    int unk10;
    TaggedNodePtr m_kSecond;
    TaggedNodePtr m_kFirst;

    bool __thiscall LockFreeMapInterface_Find_0(int arg, NodeKey key);
    bool LockFreeMap_int64_NiPointer_BSTask_int64_LockFreeMapInterface_GetNext(int arg, NodeKey* pKey, NiPointer<RefObj>* pOut);
};
struct LockFreeMap_int64_NiPointer_BSTask_int64_LockFreeMapInterface_GetNext_pad {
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
};
struct C45440_Obj : BSRangeNode_View {
    int u64;
    int u68;
    int u6C;
    int u70;
    int u74;
    int u78;
    int u7C;
    int u80;
    int u84;
    int u88;
    int u8C;
    int u90;
    int u94;
    int u98;
    int u9C;
    int uA0;
    int uA4;
    int uA8;
    int uAC;
    static void* __cdecl operator new(unsigned int size);
};
C45440_Obj* __cdecl CreateC45440Obj(void);
struct Animation;
struct C5EDC0_AnimArray {
    unsigned int __thiscall Add(Animation*& apAnim);
};
struct C5EDC0_AnimExtra {
    int unk00;
    int unk04;
    int unk08;
    C5EDC0_AnimArray m_kAnimations;
    unsigned int __thiscall AddAnimation(Animation* apAnim);
};
namespace c30 {
struct BSPSysStripUpdateModifier_View : BSFaceGenMorphData { BSPSysStripUpdateModifier_View(); int m[7]; };
struct Owner30 {
    void BSPSysStripUpdateModifier_CopyMembers(BSPSysStripUpdateModifier_View* pkDest, int kCloning);
    BSPSysStripUpdateModifier_View* CreateMorphData(int kCloning);
};
// @fnv 0x00c5fe30
// src: XBOX_RETAIL_PDB 0x00c5fe30
// pdb: BSPSysStripUpdateModifier::CreateClone | BSPSysStripUpdateModifier.obj | retail, vtable slot, high
// pdb params: kCloning
// pdb locals: pkObject
BSPSysStripUpdateModifier_View* Owner30::CreateMorphData(int kCloning)
{
    BSPSysStripUpdateModifier_View* mod = new BSPSysStripUpdateModifier_View;
    BSPSysStripUpdateModifier_CopyMembers(mod, kCloning);
    return mod;
}
}

extern "C" __declspec(dllimport) unsigned long __stdcall WaitForSingleObject(void* hHandle, unsigned long dwMilliseconds);
struct SemaphoreC44 {
    volatile long m_lCount;
    void* m_pSemaphore;
};
struct WorkerC44 {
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
    SemaphoreC44 m_kCompletionSemaphore;
};
struct BSParallelTaskManager {
    WorkerC44** m_ppkWorkers;
    void WaitForWorkers();
};
struct BSWindModifier_View : ParticlePositionModifier {
    void BSWindModifier_LoadBinary(MyStream* arStream);
};
struct NiPlane_Vec3;
struct BSCompoundFrustum_Transform { float v0; float v1; float v2; float v3; float v4; float v5; };
struct BSCompoundFrustum_Record {

    int m00; int m04; int m08; int m0c; int m10; int m14; int m18; int m1c;

    int m20; int m24; int m28; int m2c; int m30; int m34; int m38; int m3c;

    int m40; int m44; int m48; int m4c; int m50; int m54; int m58; int m5c;

    int m60;

};
struct NiPlane_Vec3 {

    float x; float y; float z;

    void SetPlaneFromThreePoints(NiPlane_Vec3*, NiPlane_Vec3*, BSCompoundFrustum_Transform*);

    float DotProduct(NiPlane_Vec3*);

};
struct BSOcclusionPlane_Arg {

    void BSOcclusionPlane_GetVertices(NiPlane_Vec3*);

    void BSOcclusionPlane_UpdateFrustumPlanes(NiPlane_Vec3, BSCompoundFrustum_Record*);

};
struct BSSimpleArray_NiFrustumPlanes_1024_Array {

    int unk00;

    BSCompoundFrustum_Record* m_pData;

    int unk08;

    int m_iCapacity;

    void BSSimpleArray_NiFrustumPlanes_1024_View(int, bool);

};
struct AddPortal_Elem { int value; int index; int unused; };
struct BSSimpleArray_BSCompoundFrustum_FunctionOp_1024_SmallArray {

    int unk00;

    AddPortal_Elem* m_pData;

    int unk08;

    int m_iCapacity;

    void BSSimpleArray_BSCompoundFrustum_FunctionOp_1024_View(int, bool);

};
struct AddPortal_Class {

    int unk00;

    BSSimpleArray_NiFrustumPlanes_1024_Array first;

    BSSimpleArray_BSCompoundFrustum_FunctionOp_1024_SmallArray second;

    int index;

    int count;

    int unk2c; int unk30; int unk34; int unk38; int unk3c; int unk40; int unk44; int unk48;

    int unk4c; int unk50; int unk54; int unk58; int unk5c; int unk60; int unk64; int unk68;

    int unk6c; int unk70; int unk74; int unk78; int unk7c; int unk80; int unk84; int unk88;

    int unk8c; int unk90;

    NiPlane_Vec3 position;

    void UpdateRecords(BSOcclusionPlane_Arg*, int);

};
extern "C" double __cdecl fabs_00ec6cde(double);
struct IsKeyValid_Key {
    unsigned short unk00;
    unsigned short w16;
};
struct IsKeyValid_Vec2 {
    float x;
    float y;
};
struct IsKeyValid_Elem {
    IsKeyValid_Vec2 v;
    int unk08;
};
struct IsKeyValid_Table {
    int unk00;
    IsKeyValid_Elem* m_pElems;
};
struct IsKeyValid_Words {
    int unk00;
    unsigned short* m_pWords;
    unsigned int m_uiItemCount;

    bool __thiscall Contains(unsigned short* key);
};
struct BSPolygon2D_Owner {
    IsKeyValid_Table* m_pTable;
    IsKeyValid_Words* m_pWords;

    bool __thiscall IsKeyValid(int key, int a, int b);
    bool __thiscall IsPointInsideTri(IsKeyValid_Vec2 p, int a, int key, int b);
};
struct CopyMembers_Class_00c5ee90 : NiExtraData_Shell {
    int unk00;
    int unk04;
    int unk08;
    CopyArrayTo_Class unk0C;
    void BSTextureData_CopyMembers(NiBinaryExtraData* pDest, CloningProcess* kCloning);
};
struct GetLoadedObject_Class {
    unsigned int GetLoadedObject_00a63430();
};
struct LinkObject_Class_00c5efb0 : NiExtraData {
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    unsigned int* unk10;
    unsigned int unk14;
    void BSTextureData_LinkObject(NiStream& kStream);
};
#include "fnv_asm_helpers.h"   // project x87 helpers (fnv_SinCos, fnv_FloatToInt), kept last so earlier code is unchanged
// GetViewerStrings: builds the INISettings list snapshot ("INISettings" name + AddFirstEmpty,
// then count via GetViewerStrings and "Total INISettings" message + AddFirstEmpty).
// SinkSave is a stand-in for the TU's local aggregate frame reservation.
struct SinkSave { unsigned int data[15]; };
struct SettingCollectionList_Setting {
    unsigned int SettingCollectionList_Setting_GetViewerStrings(NiTPrimitiveArray<unsigned int>& apStringsA);
    unsigned int INISettingCollection_GetViewerStrings(NiTPrimitiveArray<unsigned int>& apStringsA);
};
int __cdecl sprintf_s(char*, unsigned int, const char*, ...);
extern "C" __declspec(dllimport) int __stdcall WritePrivateProfileStringA(const char*, const char*, const char*, const char*);
// pdb: class IniFile, size 0x8 (here 0x10c), 2 members
struct IniFile {
    virtual void z0();
    virtual void z1();
    virtual void z2();
    virtual void z3();
    virtual void z4();
    virtual void z5();
    virtual void Open(int);
    virtual void Close();
    char path[0x104];
    int fileHandle;
    bool INISettingCollection_WriteSetting(Setting* setting);
};
struct BSRangeNode_Stream {
    void AddFirstEmpty(char** p);
};
char* __cdecl NiGetViewerString_00a7d410(const char* pcPrefix, unsigned char ucValue);
char* __cdecl NiGetViewerString(const char* pcPrefix, bool bValue);
extern const char str_Min[];
extern const char str_Max[];
extern const char str_Current[];
extern const char str_Enabled[];
struct BSRangeNode_Bool8 {
    unsigned char unk00;
    unsigned char unk01;
    unsigned char unk02;
    unsigned char unk03;
    unsigned char unk04;
    unsigned char unk05;
    unsigned char unk06;
    bool v;
};
struct BSRangeNode_Pad {
    int unkP00;
    int unkP04;
    int unkP08;
};
struct BSRangeNode_Low {
    int unkL00;
    int unkL04;
    int unkL08;
};
struct BSRangeNode_Byte8 {
    unsigned char unk00;
    unsigned char unk01;
    unsigned char unk02;
    unsigned char unk03;
    unsigned char unk04;
    unsigned char unk05;
    unsigned char unk06;
    unsigned char v;
};
struct NiNode_View {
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
    unsigned char unkac;
    unsigned char unkad;
    unsigned char unkae;
    unsigned char unkaf;
    void NiNode_GetViewerStrings(BSRangeNode_Stream* s);
    void BSRangeNode_GetViewerStrings(BSRangeNode_Stream* s);
};
struct P465 {
    float x;
    float y;
    float z;
    void ApplyScaled(P465* result, float s);
    P465& AddTo_0063c8a0(const P465& other);
};
struct R465 {
    P465 point;
    int unk0c;
    int unk10;
    float time;
    int unk18;
};
struct A465 {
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
    unsigned short unk50;
    unsigned short unk52;
    int unk54;
    int unk58;
    int unk5C;
    int unk60;
    int unk64;
    int unk68;
    int unk6C;
    R465* unk70;
};
struct H465 {
    unsigned short n;
    unsigned short scale;
};
struct C465 {
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    float unk18;

    void BSWindModifier_Update(float afTime, A465* apData);
};
struct StrArr;
struct E70Target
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
    virtual void v24(StrArr* stream);
};
struct E70LinkRef
{
    int unk00;
    int unk04;
    int unk08;
    E70Target* object;
};
// link is the only live field. The two words above it are the frame holes at -0x14 and -0x10.
struct E70FirstSlot
{
    E70LinkRef* link;
    int unk04;
    int unk08;
};
extern char str_NORMAL[];
extern char str_ALLPASS[];
extern char str_ALLFAIL[];
extern char str_CullMode[];
char* __cdecl NiViewerStrings_NiGetViewerString_Title(char const* name);
unsigned int __cdecl NiGetViewerString_00a7d5e0(const char* pcPrefix, const char* pcValue);
struct E70Owner : UpdateOwner
{
    void NiNode_GetViewerStrings(StrArr* stream);
    void BSMultiBoundNode_GetViewerStrings(StrArr* stream);
};
extern NiBound g_defaultBound;
struct Provider47250 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c();
    virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9c();
    virtual void va0(); virtual void va4(NiBound*);
};
struct Ref47250 { unsigned int m_00,m_04,m_08; Provider47250* m_0c; };
struct Node47250 {
    unsigned int m_00[8]; NiBound* m_20;
    unsigned int m_24[3]; unsigned int m_30;
    unsigned int m_34[27]; Node47250** m_a0;
    unsigned short m_a4,m_a6,m_a8,m_aa; Ref47250* m_ac;
    void CreateBoundIfNone();
    void BSMultiBoundNode_UpdateWorldBound();
};
struct Pad47250 { unsigned int m_00,m_04,m_08; };
struct TargetClass {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
    virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26();
    virtual bool vfn_9c(void*);
    virtual bool vfn_a0(void*);
};
struct QueryParam {
    int unk00;
    int unk04;
    int unk08;
    TargetClass* target;
};
struct DecisionTreeExt : DecisionTree {
    bool EvaluateFrustumOperatorTree(QueryParam* query);
};
struct GraphRecord { int kind, yes, no; };
struct RecordArray {
    int unk00;
    GraphRecord* data;
    int unk08;
    int capacity;
    void BSSimpleArray_BSCompoundFrustum_FunctionOp_1024_View(int, bool);
};
struct GraphHeap {
    void* Allocate(unsigned int, unsigned int);
    void Deallocate(void*);
};
struct GraphMemory { GraphHeap* GetThreadScrapHeap(); };
extern GraphMemory _g_memoryManager;
extern unsigned int g_navTag_010a2720;
extern char str_BSCompoundFrustumPrethreadingAn[];
void __cdecl Warning_005b5e40(const char*);
void* __cdecl fnv_zlib_memset(void*, int, unsigned int);
struct ControlGraph {
    bool ready;
    int unk04, unk08, unk0c, unk10;
    RecordArray records;
    int unk24;
    int count;
    int first;
    void BSCompoundFrustum_PrethreadOpList();
};
extern int BSSimpleArray_VNiFrustumPlanes_vtable;
struct ConstructFrustumPlanesArray_Vt
{
    virtual void v0();
    virtual void* v1(unsigned int n);
};
struct ConstructFrustumPlanesArray_Class
{
    void* vtbl;
    void* data;
    int unk08;
    int unk0C;

    void BSSimpleArray_NiFrustumPlanes_1024_ConstructItems(void* data, int flag);
    ConstructFrustumPlanesArray_Class();
};
struct c4a790_Plane {
    unsigned int normalX;
    unsigned int normalY;
    unsigned int normalZ;
    unsigned int constant;
};
struct c4a790_Obj {
    c4a790_Plane planes[6];
    unsigned int mask;
};
struct c4a790_Side {
    int unusedSide;
    int value;
};
struct c4a790_Owner {
    bool BSCompoundFrustum_TestNotContained(CallerObj_b3918* apBound, c4a790_Obj* object);
};
extern int BSSimpleArray_VNiFrustumPlanes_vtable;
struct VertexDE80 {
    float m_00, m_04, m_08;
};
// 0x00c4de80 indexes the vertex pointer at +4; this 8-byte buffer is not the 16-byte include/Data.h type.
struct TriangleVertexBuffer {
    int m_00;
    VertexDE80* m_04;
};
struct ObjectDE80 {
    TriangleVertexBuffer* m_00;
    bool BSPolygon2D_IsPointInsideTri(float x, float y, int A, int B, int C);
};
class IsValidMasterParticleSystem_Class {
public:
    virtual void v0();
    virtual void v1();
    virtual void* v2();
};
extern char g_sentinel_BSMasterParticleSystem_ms_RTTI;
bool BSParticleSystemManager_CheckEmitterRecurse(IsValidMasterParticleSystem_Class* apObject, IsValidMasterParticleSystem_Class* apMasterSystem);
bool __cdecl BSParticleSystemManager_IsValidMasterParticleSystem(IsValidMasterParticleSystem_Class* apObject);
// 0x00c52020  1072 bytes  /MT /Od /Oy- /GS /EHsc /Gy   -- byte-identical reconstruction
// thiscall (ret 0x10): (float fov, unsigned char flag, C52020Obj* obj, unsigned char arg4)
// called from 0xc51d67 as SetCameraFOV(*pSetting, 1, 0, 0).
//
// Frame 0xcc + push esi.  Named band -0x04..-0x88 (bucket-sorted: descending name-hash
// bucket, ties by reverse declaration order), expression temps -0x8c..-0xcc in code order.
// Slot roles are annotated on the declarations below; aFlag is the 0x18-byte hole at
// -0x6c that nothing ever reads, and the two setting divides use a two-member record
// read because only a "computed" right operand makes MSVC9 /Od emit
// `mov edx,[p] / fld [edx] / fdivr [ebp+8]` instead of the mirrored
// `fld [ebp+8] / mov edx,[p] / fdiv [edx]`.
extern "C" char fNearDistance[];
extern "C" char fDefaultFOV[];
extern "C" float g_bAD6F40DefaultEnabled;
extern "C" double kDouble_0p0174533;
extern "C" double kDouble_0p5_01011588;
struct C52020Dev;
extern "C" C52020Dev* ms_pRenderer_011f4748;
double tan(double);
struct C52020Res {
    char pad0[8];
    unsigned int m_08;
    unsigned int m_0c;
};
struct C52020Obj;
struct C52020Dev {
    virtual void vfn_00();
    virtual void vfn_04();
    virtual void vfn_08();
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
    virtual void vfn_60();
    virtual void vfn_64();
    virtual void vfn_68();
    virtual void vfn_6c();
    virtual void vfn_70();
    virtual void vfn_74();
    virtual void vfn_78();
    virtual void vfn_7c();
    virtual void vfn_80();
    virtual void vfn_84();
    virtual void vfn_88();
    virtual void vfn_8c();
    virtual void vfn_90();
    virtual void vfn_94();
    virtual void vfn_98();
    virtual void vfn_9c();
    virtual void vfn_a0();
    virtual void vfn_a4();
    virtual void vfn_a8();
    virtual void vfn_ac();
    virtual C52020Res* vfn_b0(int);
    virtual void vfn_b4();
    virtual void vfn_b8();
    virtual void vfn_bc();
    virtual void vfn_c0();
    virtual void vfn_c4();
    virtual C52020Dev* vfn_c8();
    virtual C52020Dev* vfn_cc();
    unsigned int GetBackbufferHeight();
    unsigned int GetBackbufferWidth();
};
struct C52020Filler {
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
};
struct C52020Obj {
    virtual void vfn_00();
    virtual void vfn_04();
    virtual void vfn_08();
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
    virtual void vfn_60();
    virtual void vfn_64();
    virtual void vfn_68();
    virtual void vfn_6c();
    virtual void vfn_70();
    virtual void vfn_74();
    virtual void vfn_78();
    virtual void vfn_7c();
    virtual void vfn_80();
    virtual void vfn_84();
    virtual void vfn_88();
    virtual void vfn_8c();
    virtual void vfn_90();
    virtual void vfn_94();
    virtual void vfn_98();
    virtual void vfn_9c();
    virtual void vfn_a0();
    virtual void vfn_a4();
    virtual void vfn_a8();
    virtual void vfn_ac();
    virtual void vfn_b0();
    virtual void vfn_b4();
    virtual void vfn_b8();
    virtual void vfn_bc();
    virtual void vfn_c0();
    virtual void vfn_c4();
    virtual void vfn_c8();
    virtual void vfn_cc();
    virtual void vfn_d0();
    virtual void vfn_d4();
    virtual void vfn_d8();
    virtual void vfn_dc();
    virtual void vfn_e0();
    virtual void vfn_e4();
    virtual void vfn_e8();
    virtual void vfn_ec();
    virtual void vfn_f0();
    virtual void vfn_f4();
    virtual void vfn_f8();
    virtual void vfn_fc();
    virtual float vfn_100();
    char pad0[0xa8];
    C52020Obj* m_ac;
    char pad1[8];
    unsigned char m_b8;
    char pad2[3];
    float m_bc;
    char pad3[0x3c];
    float m_fc;
    float m_100;
    float m_104;
    float m_108;
    float m_10c;
    float m_110;
    void UpdateViewFrustum_00a6faf0(NiFrustum* apFrustum);
    void Update(const NiUpdateData& kData);
    void SceneGraph_SetCameraFOV(float m_fFirstFloat, unsigned char ucFlag, C52020Obj* pObj, unsigned char ucArg4);
};
extern "C" void* BSBound_ms_RTTI;
extern unsigned int str_Center;
extern unsigned int str_Extents;
struct W5Sub {
    int pad;
    unsigned int __thiscall NiPoint3_GetViewerString(void* pPrefix);
};
struct W5Big {
    int u00;
    int u04;
    int u08;
    int u0c;
    int u10;
    int u14;
    int u18;
    int u1c;
    int u20;
    void* p;
};
struct W5Self {
    int f00;
    int f04;
    int f08;
    W5Sub subC;
    int f10;
    int f14;
    W5Sub sub18;
    void __thiscall NiExtraData_GetViewerStrings(ArrC43220* a1);
    void __thiscall BSBound_GetViewerStrings(ArrC43220* a1);
};
struct BSPortalGraph_Node {
    int unk00;
    int unk04;
    void* unk08;
};
struct BSPortalGraph_Allocator {
    BSPortalGraph_Node* __thiscall NiGeometry_AddProperty();
};
struct BSPortalGraph_List {
    int unk00;
    int unk04;
    BSPortalGraph_Allocator unk08;
    void __thiscall NiTListBase_NiTPointerAllocator_unsigned_int_BSFaceGenKeyframe_AddNodeTail(BSPortalGraph_Node* node);
};
struct BSPortalGraph {
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    BSPortalGraph_List unk14;
    void __thiscall BSPortalGraph_AddPortal(void* apPortal);
};
extern void* g_kAlwaysRenderChildLock;
typedef NiTListItem<NiPointer<NiProperty> > SpawnNode;
typedef NiTPointerListBase<NiTPointerAllocator<unsigned int>, NiPointer<NiProperty> > SpawnList;
struct SpawnedObject {
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0C;
    unsigned int unk10;
    unsigned int unk14;
    unsigned int unk18;
    unsigned int unk1C;
    unsigned int unk20;
    unsigned int unk24;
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
    SpawnList m_50;
    SpawnList m_5c;
    void BSPortalGraph_AttachQAlwaysRenderChild(void* pkChild);
    void BSPortalGraph_DetachQAlwaysRenderChild(void* pkChild);
    void BSPortalGraph_ProcessQueue();
};
struct LoopPadA { unsigned int a; unsigned int b; unsigned int c; unsigned int d; };
struct LoopPadB { unsigned int a; unsigned int b; unsigned int c; unsigned int d; unsigned int e; unsigned int f; unsigned int g; };
unsigned int __cdecl NiGetViewerString_00a7d5a0(const char* pcPrefix, int pvValue);
unsigned int __cdecl NiGetViewerString_00a7d490(const char* pcPrefix, unsigned int usValue);
struct BSPSysMultiTargetEmitterCtlr_Scratch {
    int f00;
    int f04;
    int f08;
    int f0C;
    int f10;
    int f14;
    int f18;
    int f1C;
    int f20;
    int f24;
    int f28;
    int f2C;
};
struct BSMasterParticleSystem_Node {
    virtual void vfunc00();
    virtual void DeleteThis();
    volatile long m_uiRefCount; // offset 4
    char pad08[0x28];           // 0x08..0x2f
    unsigned int m_uiValue1;     // 0x30
};
struct BSMasterParticleSystem_MapHelper {
    void RemovePos(BSMasterParticleSystem_Node** ppObj, int* ppCur);
};
struct BSMasterParticleSystem_Limits {
    unsigned short maxCount; // offset 0 -> [ebp - 0x2c]
    unsigned short curCount; // offset 2 -> [ebp - 0x2a]
};

struct BBXHeap
{
    void *__thiscall Game_DoHeapAlloc(unsigned int size);
    void __thiscall MemoryManager_Deallocate(void *p);
};
extern "C" int ms_pcEmptyString_0109b220_2;
int __cdecl NiGlobalStringTable_AddString(const char *s);

struct BBXRef
{
    int m_uiFilterValue;

    static void *operator new(unsigned int size) { return ((BBXHeap *)&g_memoryManager_011f6238_2)->Game_DoHeapAlloc(size); }
    static void operator delete(void *p) { ((BBXHeap *)&g_memoryManager_011f6238_2)->MemoryManager_Deallocate(p); }

    BBXRef(const char *s)
    {
        if (!s)
            m_uiFilterValue = ms_pcEmptyString_0109b220_2;
        else
            m_uiFilterValue = NiGlobalStringTable_AddString(s);
    }
};

extern "C" BBXRef *g_pkString_c55_012031e4;

// @fnv 0x00c55200
// src: XBOX_RETAIL_PDB 0x00c55200
// pdb: BSBound::InitSDM | BSBound.obj | retail, upstream name already matches, high
void __cdecl BSBound_InitSDM()
{
    g_pkString_c55_012031e4 = new BBXRef("BBX");
}
