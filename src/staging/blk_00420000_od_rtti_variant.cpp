
// src/staging/blk_00420000_od_rtti_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

// src/staging/blk_00420000_od.cpp: functions whose original source file is not known yet
#include <windows.h>
#include "../../include/BSString.h"
#include "../../include/NiPointer.h"
#include "../../include/NiTMapBase.h"
#include "../../include/NiTPointerMap.h"
#include "../../include/BSExtraData.h"
#include "../../include/BSSimpleArray.h"
#include "../../include/BSMultiBound.h"
#include "../../include/BaseExtraList.h"
#include "../../include/Bound.h"
#include "../../include/ExtraDataList.h"
#include "../../include/ExtraLock.h"
#include "../../include/GO.h"
#include "../../include/NavMeshPtr.h"
#include "../../include/NiFixedString.h"
#include "../../include/NiInterpController.h"
#include "../../include/NiObjectNET.h"
#include "../../include/NiPoint3.h"
#include "../../include/TESForm.h"
#include "../../include/TESLeveledList.h"
#include "../../include/TESModel.h"
#include "../../include/TESObjectREFR.h"
#include "../../include/TESObjectTREE.h"
#include "../../include/TESSound.h"
#include "../../include/TESSaveLoadGame.h"
struct ExtraDataList_View307 // src: XBOX_DEBUG_PDB 0x824cffd0 (old: FUN_004216d0_shell)
{
    bool ExtraDataList_HasLevCreaCalced();
};
struct FUN_0042ce90_class
{
    bool BGSLoadFormBuffer_GetReconstructedForm() const;
};
extern "C" void* __cdecl g_NiTMap_vftable; // src: EXE 0x010159e8 (old: DAT_010159e8)
struct NiTMap_View11 // src: XBOX_RETAIL_PDB 0x8227c5c8 (old: FUN_0042f4e0_class)
{
    void* m_vtbl;
    void __thiscall NiTMapBase_DFALL_NiTMapItem_TESObjectREFR_bool_TESObjectREFR_bool_NiTMapBase_DFALL_NiTMapItem_TESObjectREFR_bool_TESObjectREFR_bool(void* arg);
    void* __thiscall NiTMap_TESObjectREFR_bool_ctor(void* uiHashSize);
};
struct FUN_0042ff10_cls
{
    void Helper_0042ff30(int);
};
void BSSimpleArray_NavMeshPtr_1024_DefaultEqualFunction_NavMeshPtr(FUN_0042ff10_cls* a, int b);
extern int BSSimpleArray_vftable; // src: EXE 0x01015a08 (old: DAT_01015a08)
struct BSSimpleArray_View // src: XBOX_DEBUG_PDB 0x824e6118 (old: GlobalObject_00869f00)
{
    void Clear(bool);
    void ResetVirtualTableAndClear();
};
extern void* ExtraHeadingTarget_vftable; // src: EXE 0x01015968 (old: DAT_01015968)
struct ExtraHeadingTarget_View3 : public BSExtraData // src: XBOX_RETAIL_PDB 0x8228a7a0 (old: FUN_00435ef0)
{
    void* vtbl;
    int a;
    int b;
    int c;
    int d;
    void ExtraHeadingTarget_Destructor();
};
struct NiPoint3_View // src: XBOX_DEBUG_PDB 0x824c1dd0 (old: FUN_006815c0)
{
    void* __thiscall _ref_006815c0();
};
struct ExtraFollowerSwimBreadcrumbs_View3 // src: XBOX_DEBUG_PDB 0x824f30e0 (old: FUN_00437dd0_Class)
{
    void* ExtraFollowerSwimBreadcrumbs_GetFirstCrumb();
};
extern int NiTMap_vftable_2; // src: EXE 0x01015fbc (old: DAT_01015fbc)
struct NiTMap_View12 // src: XBOX_DEBUG_PDB 0x824f3938 (old: FUN_004383b0_Class)
{
    void* p;
    void NiTMapBase_DFALL_NiTMapItem_WaterZone_int_WaterZone_int_NiTMapBase(void*);
    void* NiTMap_WaterZone_int_NiTMap(void* a);
};
extern "C" void __cdecl BSMapBase_Constructor(void*);
extern char BSMap_vftable; // src: EXE 0x01015fdc (old: DAT_01015fdc)
struct BSMap_View11 // src: XBOX_DEBUG_PDB 0x824f3a20 (confidence: medium) (old: FUN_004383e0_class)
{
    void* p;
    void* __thiscall BSMap_TESFaction_bool_BSMap(void* a);
};
extern int g_BSSimpleArray_vftable; // src: EXE 0x01015ffc (old: DAT_01015ffc)
struct AX
{
    void BSSimpleArray_float_1024_InitialSetup(unsigned int, unsigned int);
    AX* BSSimpleArray_DismemberedLimb_1024_BSSimpleArray();
};
extern int BSSimpleArray_vftable_2; // src: EXE 0x01016010 (old: DAT_01016010)
struct BSSimpleArrayShell
{
    void BSSimpleArray_CombatTimeStamp_1024_InitialSetup(unsigned int, unsigned int);
    BSSimpleArrayShell* FUN_004385c0();
};
void __cdecl Deallocate(void*);
struct FUN_00438940_Class
{
    void __thiscall BSMap_DWORD_bool_DeleteItem(void* p);
};
struct FUN_00438b90_class
{
    char BSSimpleArray_NavMeshInfo_1024_ShouldGrow();
};
struct FUN_00591300_shell
{
    void BSStringT_Thunk();
};
struct FUN_00438bf0_shell : FUN_00591300_shell
{
    void ForwardCall_00438bf0();
};
struct FUN_00438f10_Class
{
    bool EvaluateValue_00438f10();
};
struct FUN_00438f30_Class
{
    unsigned int MapMarkerData_GetMarkerType();
};
struct NiProperty_View2 // src: XBOX_DEBUG_PDB 0x824f7f78 (confidence: medium) (old: FUN_004392c0_shell)
{
    void NiProperty_Destructor();
    void ForwardCall_00439320();
};
struct FUN_00439680_class
{
    void BSMultiBound_SetHalfExtents(const NiPoint3& p);
};
struct FUN_0043b260_Class
{
    unsigned short m_0018;
    bool __thiscall NiZBufferProperty_IsEqualFast(unsigned short* pArg);
};
// pdb: class TaskQueueInterface, size 0x10 (here 0x1), 4 members
struct TaskQueueInterface
{
    void SetTaskFlagDWord(bool, unsigned int);
    void NiAVObject_SetSelectiveUpdateTransformsOverride(bool bOverride);
};
struct hkpWorldObject_View5 // src: XBOX_DEBUG_PDB 0x824fb9f0 (old: FUN_0043b5b0_shell)
{
    void hkpWorldObject_markForRead();
};
struct NiFixedString_View3 // src: XBOX_RETAIL_PDB 0x822915e8 (old: FUN_0043ba10_shell)
{
    NiFixedString_View3* AssignInternedString(NiFixedString_View3*);
};
struct NiControllerSequence_View3 // src: XBOX_DEBUG_PDB 0x824fc128 (old: FUN_0043b9f0_shell)
{
    void NiControllerSequence_SetName(NiFixedString_View3* kName);
};
struct BSAnimGroupSequence_View5 // src: XBOX_DEBUG_PDB 0x824fc258 (old: FUN_0043baa0_class)
{
    void BSAnimGroupSequence_SetAnimGroup(void* apAnimGroup);
};
bool __cdecl MLGetFlag_1(unsigned char);
struct QueuedHelmet_View5 // src: XBOX_DEBUG_PDB 0x82501678 (old: FUN_0043fab0_class)
{
    bool __thiscall QueuedHelmet_GetFinishedQueuing();
};
extern "C" void* __cdecl _NiFreeAlias(void*);
extern int g_NiTMapBase_vftable; // src: EXE 0x01015a1c (old: DAT_01015a1c)
struct NiTMapBase_View96 : NiTPointerMap<int, int> // src: XBOX_DEBUG_PDB 0x824e5e50 (old: FUN_0042fee0_cls)
{
    void NiTMapBase_Destructor_2();
};
extern int ExtraTalkingActor_vftable; // src: EXE 0x01015f24 (old: DAT_01015f24)
struct BE
{
    BE(unsigned char);
};
struct ExtraTalkingActor_View : BE // src: EXE 0x01015f24 (old: FUN_00436ac0)
{
    ExtraTalkingActor_View();
};
void __cdecl Deallocate(void*);
struct NiTMapBase_View97 : public NiTMapBase_View96 // src: XBOX_RETAIL_PDB 0x8227a400 (old: FUN_0042ffd0_cls)
{
    void* __thiscall NiTMapBase_ScalarDeletingDestructor_2(unsigned int flags);
};
struct ExtraHeadingTarget_View2 : public BE // src: EXE 0x01015968 (old: FUN_00435ec0)
{
    void* vtbl;
    int a;
    int b;
    void* p;
    ExtraHeadingTarget_View2(void* a);
};
struct ExtraRefractionProperty_View : public BE // src: EXE 0x01015ec4 (old: FUN_00435f20_class)
{
    const char* m_pName;
    int m_auiShapeKeys;
    int m_pAuxiliaryObject;
    float m_fValue;
    ExtraRefractionProperty_View(float f);
};
void __cdecl Deallocate(void*);
struct FUN_00435f80_shell
{
    void __thiscall FUN_00435f80();
};
struct ExtraRefractionProperty_View2 : FUN_00435f80_shell // src: XBOX_DEBUG_PDB 0x824f0918 (confidence: medium) (old: FUN_00435f50_class)
{
    void* __thiscall ExtraRefractionProperty_ScalarDeletingDestructor(unsigned int flags);
};
extern "C" void* ExtraHasNoRumors_vftable; // src: EXE 0x01015974 (old: DAT_01015974)
struct ExtraHasNoRumors_View2 : public BE // src: EXE 0x01015974 (old: FUN_00436090)
{
    void* vtbl;
    int a;
    int b;
    unsigned char c;
    ExtraHasNoRumors_View2(unsigned char);
};
void __cdecl Deallocate(void*);
struct ExtraSound_View2 // src: XBOX_DEBUG_PDB 0x824f0da0 (old: FUN_00436150_Class)
{
    void __thiscall ExtraSound_Destructor();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
struct ExtraCreatureMovementSound_View // src: XBOX_DEBUG_PDB 0x824f0f90 (old: FUN_00436390_Class)
{
    void __thiscall ExtraCreatureMovementSound_Destructor();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
struct ExtraWeaponIdleSound // src: XBOX_DEBUG_PDB 0x824f1078 (old: FUN_004364b0_Class)
{
    void __thiscall ExtraWeaponIdleSound_Destructor();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
struct ExtraWeaponAttackSound_View // src: XBOX_DEBUG_PDB 0x824f1170 (old: FUN_004365d0_class)
{
    void* __thiscall ExtraWeaponAttackSound_Destructor();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
void ExtraActivateLoopSound_Destructor();
void __cdecl Deallocate(void*);
struct ExtraActivateLoopSound // src: XBOX_DEBUG_PDB 0x824f1268 (old: FUN_004366f0_class)
{
    void __thiscall ExtraActivateLoopSound_Destructor();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
void Deallocate(void*);
void ExtraTalkingActor_Destructor();
struct ExtraTalkingActor_View2 // src: XBOX_DEBUG_PDB 0x824f1718 (old: FUN_00436af0_Class)
{
    void ExtraTalkingActor_Destructor();
    void* ScalarDeletingDestructor(unsigned int flags);
};
void __cdecl NiTMap_Destructor_2(NiTMap_View12*);
struct NiTMap_View13 // src: XBOX_RETAIL_PDB 0x8228e3e0 (old: FUN_00438410_Class)
{
    void* __thiscall NiTMap_Destructor_2();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
struct FUN_004388a0_Class
{
    void* __thiscall FUN_004388a0();
};
struct BSMap_View12 // src: XBOX_RETAIL_PDB 0x8228e460 (old: FUN_00438440_Class)
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
void Deallocate(void*);
void ResetVirtualTableAndClear_004385a0();
struct BSSimpleArray_View58 // src: XBOX_DEBUG_PDB 0x824f42f0 (old: FUN_00438970_class)
{
    void __thiscall BSSimpleArray_DismemberedLimb_1024_dtor();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
struct FUN_004389a0_Class
{
    void* __thiscall FUN_004385f0();
    void* __thiscall FUN_004389a0(unsigned int flags);
};
struct FUN_00438780_Class
{
    void FUN_00438780();
    void* FUN_00438a00(unsigned int flags);
};
struct BSMapBase_View9 // src: XBOX_DEBUG_PDB 0x824f6250 (old: FUN_00438900_class)
{
    void __thiscall BSMapBase_Destructor();
};
struct BSMapBase_View10 // src: XBOX_RETAIL_PDB 0x8228b360 (old: FUN_00438a30_class)
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
struct PointerFlagNode
{
    void BSSimpleList_Remove(const unsigned int&);
};
struct ExtraDataList_View19 // src: XBOX_RETAIL_PDB 0x82278368 (old: FUN_004207e0Class)
{
    PointerFlagNode* ExtraDataList_GetRoomLinkedRefData();
    void ExtraDataList_RemovePortalLinkedRoomRef(unsigned int);
};
struct Flt
{
    operator unsigned int();
};
struct ExtraDataList_View80 // src: XBOX_RETAIL_PDB 0x82278550 (old: Holder00420dd0)
{
    BSExtraData* __thiscall GetExtraData(unsigned char);
    unsigned int __thiscall ExtraDataList_GetPortal();
};
extern int ExtraAmmo_vftable; // src: EXE 0x01015998 (old: DAT_01015998)
struct ExtraAmmo_View : public BE // src: EXE 0x01015998 (old: FUN_0042cba0_class)
{
    void* vtbl;
    int a;
    int b;
    int c;
    int d;
    ExtraAmmo_View();
};
struct ExtraPackageData_View : BE // src: XBOX_DEBUG_PDB 0x824dcd78 (old: FHolder_42cbe0)
{
    void* __thiscall ExtraPackageData_ExtraPackageData();
};
extern int ExtraPackageData_vftable; // src: EXE 0x010151fc (old: DAT_010151fc)
struct FUN_0042cc10_class
{
    int m0;
    int m4;
    float m8;
    FUN_0042cc10_class* __thiscall SayOnceTopicInfos_SayOnceTopicInfos_0();
};
struct ExtraInfoGeneralTopic_View : public BSExtraData // src: EXE 0x01015c00 (old: FUN_00432470)
{
    int x;
    int y;
    int z;
    ExtraInfoGeneralTopic_View(int v);
    ~ExtraInfoGeneralTopic_View();
};
struct ExtraListHelper
{
    BSExtraData* GetExtraData(unsigned char);
    BSExtraData* AddExtra(BSExtraData*);
};
struct ExtraDataList_View357 // src: XBOX_RETAIL_PDB 0x82274db0 (old: FUN_0042dee0_shell)
{
    void __thiscall ExtraDataList_SetInfoGeneralTopic(int apItem);
};
struct ExtraDataList_View73 // src: XBOX_RETAIL_PDB 0x82274db0 (old: FUN_0042df90_shell)
{
    ExtraLock* ExtraDataList_GetInfoGeneralTopic(int apSpeaker);
};
extern int ExtraModelSwap_vftable; // src: EXE 0x01015980 (old: DAT_01015980)
struct ExtraModelSwap_View : public BE // src: EXE 0x01015980 (old: FUN_0042e210_Class)
{
    void* vtbl;
    int a;
    int b;
    int c;
    int d;
    ExtraModelSwap_View(int x, int y);
};
extern void* ExtraModdingItem_vftable; // src: EXE 0x010159bc (old: DAT_010159bc)
struct ExtraModdingItem_View2 : BE // src: EXE 0x010159bc (old: FUN_0042e650_class)
{
    void* vtbl;
    int a;
    int b;
    unsigned char c;
    ExtraModdingItem_View2(unsigned char bMod);
};
struct NiRefObject_View12 // src: XBOX_DEBUG_PDB 0x824b9a20 (old: G00559a40)
{
    void NiRefObject_IncRefCount();
};
struct NiPointer_View35 // src: XBOX_DEBUG_PDB 0x824e4f20 (confidence: medium) (old: FUN_0042fdc0_class)
{
    NiAVObject* m_pObject;
    NiAVObject* __thiscall NiPointer_OperatorAssign(NiAVObject** arg);
};
void* __cdecl NiMalloc(unsigned int);
void* __cdecl memset(void* dest, int c, unsigned int count);
struct NiTMapBase_View95 // src: XBOX_DEBUG_PDB 0x824e5a80 (old: FUN_0042fe10_class)
{
    void* m_pName;
    unsigned int m_uiCount;
    void* m_pData;
    unsigned int m_uiSize;
    void* __thiscall NiTMapBase_DFALL_NiTMapItem_TESObjectREFR_bool_TESObjectREFR_bool_NiTMapBase_DFALL_NiTMapItem_TESObjectREFR_bool_TESObjectREFR_bool(unsigned int count);
};
struct BSSimpleArray_View234 // src: XBOX_DEBUG_PDB 0x824e6118 (old: FUN_0042ff80_s)
{
    void __thiscall ResetVirtualTableAndClear();
};
void __cdecl _Deallocate(void*);
struct BSSimpleArray_View233 : BSSimpleArray_View234 // src: XBOX_RETAIL_PDB 0x8227c818 (old: FUN_0042ff50_host)
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
extern void* _EmptyFS;
void* __cdecl NiGlobalStringTable_GetRealBufferStart(void*);
void __cdecl FinishScriptRunLock(void*);
void NiGlobalStringTable_DecRefCount(void* p);
int __cdecl NiGlobalStringTable_GetRealBufferStart(int* kHandle);
extern int BSSimpleArray_vftable_3; // src: EXE 0x01016024 (old: DAT_01016024)
struct BSSimpleArray_View237 // src: XBOX_DEBUG_PDB 0x824f3b20 (old: FUN_00438660_class)
{
    void* vtable;
    BSSimpleArray_View237* BSSimpleArray_unsigned_int_1024_ctor();
};
extern void* BSMapBase_vftable; // src: EXE 0x01016058 (old: DAT_01016058)
void __cdecl Deallocate(void*);
struct FNStub
{
    const char* GetFullName();
};
void __cdecl TESForm_AddChunkArray(unsigned int, void*, unsigned int);
void __cdecl TESForm_AddChunk_3(unsigned int, unsigned char);
void __cdecl TESForm_AddChunk_4(unsigned int, unsigned int);
void __cdecl TESForm_AddChunk_5(unsigned int, unsigned int);
struct MapMarkerData_View6 : public FNStub // src: XBOX_RETAIL_PDB 0x82290038 (old: FUN_00438c10_Class)
{
    void __thiscall MapMarkerData_Save();
};
extern "C" void TESForm_AddChunkArray_2(unsigned int, unsigned int*, unsigned int);
struct MultiBoundMarkerData // src: XBOX_RETAIL_PDB 0x82290b28 (old: FUN_00438f90_Class)
{
    bool MultiBoundMarkerData_IsDefault();
    void MultiBoundMarkerData_Save();
};
struct MultiBoundMarkerData_View3 // src: XBOX_RETAIL_PDB 0x82290200 (confidence: medium) (old: Unk_00439120)
{
    int m0;
    int m4;
    int m8;
    void MultiBoundMarkerData_Copy(MultiBoundMarkerData_View3* p);
};
struct S_00439150
{
    bool __thiscall _Call_439090(const NiPoint3&);
    bool __thiscall MultiBoundMarkerData_IsDefault();
};
extern int MultiBoundMarkerData_DefHalfExtents; // src: XBOX_RETAIL_PDB 0x82ff9b20 (old: DAT_011c3ae4)
struct NiPoint3_View226 // src: XBOX_DEBUG_PDB 0x824f7cc0 (old: MyPoint439180)
{
    float x;
    float y;
    float z;
    NiPoint3_View226* __thiscall ScaleComponents(float);
};
struct Mat9
{
    int v[9];
};
struct FUN_004396b0_class
{
    char _pad[0x24];
    Mat9 m;
    void __thiscall BSMultiBoundAABB_SetAxis(const Mat9& src);
};
struct NiMatrix3_View9 // src: XBOX_DEBUG_PDB 0x824f8ec0 (old: FUN_00439f50_class)
{
    void NiMatrix3_GetCol(unsigned int uiCol, NiPoint3* col);
};
struct Node
{
    void* p;
};
struct Helper62d0
{
    void* operator=(const void*);
};
struct ScriptPool
{
    Node* NiTPointerListBase_NiTPointerAllocator_unsigned_int_unsigned_int_NewItem();
    void NiTListBase_NiTPointerAllocator_unsigned_int_unsigned_int_AddNodeHead(Node* p);
    void NiTPointerListBase_AddHead(const void* arg);
};
extern TESSaveLoadGame* g_TESSaveLoadGame;
struct DoorTeleportData_View8 // src: XBOX_RETAIL_PDB 0x82291200 (old: FUN_0043a9a0_class)
{
    unsigned int a;
    unsigned int b;
    unsigned int c;
    unsigned int d;
    unsigned int e;
    unsigned int f;
    unsigned int g;
    unsigned int h;
    unsigned int i;
    unsigned int j;
    unsigned int k;
    unsigned int l;
    unsigned int m;
    unsigned int n;
    unsigned int o;
    unsigned int p;
    unsigned int q;
    unsigned int r;
    unsigned int s;
    unsigned int t;
    unsigned int u;
    unsigned int v;
    unsigned int w;
    unsigned int x;
    unsigned int y;
    unsigned int z;
    void __thiscall DoorTeleportData_LoadGame();
};
struct NiMultiTargetTransformController_View // src: XBOX_DEBUG_PDB 0x824fb438 (old: S_0043b320)
{
    char _pad0[0x38];
    TaskQueueInterface** arr;
    void __thiscall NiMultiTargetTransformController_SetInterpolatorTarget(unsigned short a, TaskQueueInterface* pkTarget);
};
struct ExtraPortal_View : public BSExtraData // src: EXE 0x01015e70 (old: FUN_00435820)
{
    ExtraPortal_View();
    ~ExtraPortal_View();
    char m_data[0xc];
};
struct ExtraDataList_View6 : public BaseExtraList // src: XBOX_RETAIL_PDB 0x82278598 (old: FUN_00420e00_cls)
{
    BSExtraData* GetExtraData(unsigned char);
    BSExtraData* AddExtra(BSExtraData*);
    void RemoveExtra(unsigned char);
    void ExtraDataList_SetPortal(void* apPortal);
};
struct ExtraDataList_View20 // src: XBOX_RETAIL_PDB 0x82273b68 (old: FUN_00421600_Class)
{
    BSExtraData* GetExtraData(unsigned char);
    BSExtraData* AddExtra(BSExtraData*);
    void ExtraDataList_SetNoRumors(unsigned char abVal);
};
extern int ExtraActivateRefChildren_vftable; // src: EXE 0x01015cd8 (old: DAT_01015cd8)
struct ListX
{
    void* m_pInventoryEntryData;
    void* m_pNext;
    void* m_pListObject;
    ~ListX();
};
struct ExtraActivateRefChildren_View : public BSExtraData // src: EXE 0x01015cd8 (old: FUN_00433830)
{
    void* m_pData;
    int m_iFlags;
    ListX m_kEntryList;
    ~ExtraActivateRefChildren_View();
};
void __cdecl FreeActivateList(ListX*);
extern "C" void _fnv_zlib_memset(void* p, int c, unsigned int n);
struct BSMapBase_View8 // src: XBOX_DEBUG_PDB 0x824f5df0 (old: FUN_00438820_Class)
{
    void* vtbl;
    int count;
    void* data;
    int pad;
    BSMapBase_View8(int c);
};
struct BaseExtraList2
{
    BSExtraData* GetExtraData(unsigned char type);
    BSExtraData* AddExtra(BSExtraData* extra);
};
struct ExtraDataList_View368 // src: XBOX_RETAIL_PDB 0x822750e8 (old: FUN_0042e5a0_class)
{
    void ExtraDataList_SetIsModding(unsigned char bModding);
};
extern int NiTMapBase_vftable_2; // src: EXE 0x01016038 (old: DAT_01016038)
void* __cdecl NiMalloc(unsigned int);
void* __cdecl memset(void* dest, int c, unsigned int count);
struct FUN_004386b0_Class
{
    void* p;
    void* __thiscall NiTMapBase_DFALL_NiTMapItem_WaterZone_int_WaterZone_int_NiTMapBase(void* a);
};
struct NiPoint3Set
{
    void Set(float x, float y, float z);
};
struct NiPoint3_View189 : public NiPoint3 // src: XBOX_DEBUG_PDB 0x824f8e50 (old: FUN_00439ef0_class)
{
    NiPoint3* SubtractIntoVector(NiPoint3* a, const NiPoint3& b);
};
struct FUN_0043b3b0_class
{
    unsigned short NiMultiTargetTransformController_HasTarget(unsigned int value);
};
struct G2
{
    void AddHead(int* pValue);
};
struct LH
{
    bool IsInList(int& value);
};
struct ExtraDataList_View288 // src: XBOX_RETAIL_PDB 0x82278280 (old: FUN_00420440_Class)
{
    void ExtraDataList_SetRoomLinkedRefData(void* apData);
};
struct RoomLinkedRefData_View // src: XBOX_DEBUG_PDB 0x824c2458 (old: FUN_00416b80)
{
    void* vtbl;
    int a;
    int b;
    int c;
    int d;

    RoomLinkedRefData_View();
};
struct ExtraDataList_View293 : public ExtraDataList_View19 // src: XBOX_RETAIL_PDB 0x8227b560 (old: FUN_00420c10_Class)
{
    void ExtraDataList_AddRoomLinkedRoomRef(int apRef);
};
void* __cdecl operator new(unsigned int size);
struct ExtraWeaponModFlags_View4 : public BSExtraData // src: EXE 0x010159a4 (old: FUN_0042cca0)
{
    void* vtbl;
    int a;
    int b;
    int c;
    int d;
    virtual ~ExtraWeaponModFlags_View4();
};
struct BSSimpleListTESRaceSize
{
    int GetSize();
};
struct MenuTopic_View3 // src: XBOX_DEBUG_PDB 0x824de830 (old: FUN_0042dff0_shell)
{
    int MenuTopic_GetResponseListEmpty();
};
struct BaseExtraList_View19 // src: XBOX_RETAIL_PDB 0x8226fbc8 (old: FUN_0042e130_Base)
{
    void RemoveExtra(unsigned char);
};
struct ExtraDataList_View360 : BaseExtraList_View19 // src: XBOX_DEBUG_PDB 0x824de9b8 (old: FUN_0042e130_shell)
{
    void ExtraDataList_RemoveTalkingActor();
};
struct ExtraModdingItem_View3 : public BSExtraData // src: EXE 0x010159bc (old: FUN_0042e6d0)
{
    virtual ~ExtraModdingItem_View3();
};
struct NavMeshArr
{
    ~NavMeshArr();
    void* __thiscall BSSimpleArray_ScalarDeletingDestructor(unsigned int flags);
};
NavMeshArr::~NavMeshArr()
{}
struct NiPointer_View2 // src: XBOX_DEBUG_PDB 0x824e2948 (old: AC_0042f730)
{
    void* vtbl;
    void __fastcall ActorCause_DecRefCount();
    void __fastcall NiPointer_ActorCause_dtor();
};
struct BSExtraDataHelper
{
    virtual ~BSExtraDataHelper();
};
struct ExtraRefractionProperty_View3 : public BSExtraDataHelper // src: EXE 0x01015ec4 (old: FUN_00435f80)
{
    virtual ~ExtraRefractionProperty_View3();
};
struct ExtraCreatureAwakeSound // src: EXE 0x01015ee8 (old: FUN_004362a0)
{
    ~ExtraCreatureAwakeSound();
    void* __thiscall ExtraCreatureAwakeSound_ScalarDeletingDestructor(unsigned int flags);
};
struct ExtraTalkingActor_View5 : public BSExtraData // src: EXE 0x01015f24 (old: FUN_00436bb0)
{
    virtual ~ExtraTalkingActor_View5();
};
struct FUN_0043a080_Node
{
    FUN_0043a080_Node* next;
    int field2;
    int field3;
};
extern int DAT_01188f7c;
extern void* NiTAbstractPoolAllocator_ms_pkBlockHeader; // src: XBOX_RETAIL_PDB 0x83066664 (old: DAT_011c5f54)
extern void* NiTAbstractPoolAllocator_ms_pkFreeMem; // src: XBOX_RETAIL_PDB 0x83063518 (old: DAT_011c5f58)
void NiTAbstractPoolAllocator_unsigned_int_CreateFreeMem();
// pdb: class Date, size 0x4 (here 0x1), 2 members
struct Date
{
    ~Date();
};
struct ExtraListShell
{
    void BaseExtraList_RemoveExtra_3(unsigned char acType);
    void ExtraDataList_ClearRumorsExtra();
};
extern "C" void* ExtraActorCause_vftable; // src: EXE 0x0101598c (old: DAT_0101598c)
struct BSExtraData_View10 // src: XBOX_DEBUG_PDB 0x824b8720 (old: FUN_0040ecb0)
{
    virtual ~BSExtraData_View10();
    int unk04;
    int unk08;
};
struct NiPointer_View11 // src: XBOX_DEBUG_PDB 0x824e2948 (old: FUN_0042f780)
{
    int unk00;
    int unk04;
    int unk08;

    void Init(int value);
    ~NiPointer_View11();
};
struct ExtraActorCause_View : public BSExtraData_View10 // src: EXE 0x0101598c (old: FUN_0042cb30)
{
    NiPointer_View11 unk0c;

    virtual ~ExtraActorCause_View();
};
class ExtraSecuritronFace_View3 : public BSExtraData // src: EXE 0x010159b0 (old: FUN_0042ccc0)
{
  public:
    ExtraSecuritronFace_View3();
    virtual ~ExtraSecuritronFace_View3();

    BSString m_kFirst;
    BSString m_kSecond;
};
struct ExtraTalkingActor_View4 // src: XBOX_RETAIL_PDB 0x8228aca0 (old: FUN_00436b20)
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0c;
    ExtraTalkingActor_View4(unsigned int apTalkAct, unsigned int apRef);
};
struct ExtraDataList_View8 // src: XBOX_RETAIL_PDB 0x82279db0 (old: FUN_0042e060_class)
{
    void* __thiscall BaseExtraList_GetExtraData(unsigned char type);
    void __thiscall BaseExtraList_RemoveExtra(void* extra, bool remove);
    void __thiscall BaseExtraList_AddExtra(void* extra);
    void __thiscall ExtraDataList_SetTalkingActorExtra(unsigned int apTalkAct, unsigned int apRef);
};
void* __cdecl operator new(unsigned int uiSize, void* pvMem);
void __cdecl operator delete(void* pvObject, void* pvMem);
struct NavMeshPtr_View3 // src: XBOX_DEBUG_PDB 0x824e4810 (old: B42FA60Entry)
{
    int unk00;

    NavMeshPtr_View3();
};
class BSSimpleArray_View212 // src: XBOX_DEBUG_PDB 0x824e4768 (old: B42FA60Allocator)
{
  public:
    void BSSimpleArray_NavMeshPtr_1024_ConstructItems(NavMeshPtr_View3* apFirstAddr, unsigned int aiCount);
};
class B42FE80MapBase
{
  public:
    virtual ~B42FE80MapBase();
    int m_uiHashSize;
    void** m_ppkHashTable;
    int m_uiCount;
};
class FUN_0042fe80_Map : public B42FE80MapBase
{
  public:
    virtual ~FUN_0042fe80_Map();
    void RemoveAll();
};
void* __cdecl operator new(unsigned int, void*);
void __cdecl operator delete(void*, void*);
struct FUN_004300a0
{
    void* m_uiFilterValue;
    FUN_004300a0();
};
struct SpawnedSub
{
    ~SpawnedSub();
};
struct SpawnedBase
{
    int unk00;
    int unk04;
    int unk08;
    ~SpawnedBase();
};
struct FUN_00435ce0_cls : public SpawnedBase
{
    SpawnedSub m_0c;
    ~FUN_00435ce0_cls();
};
struct FloatSlot
{
    unsigned int m_bits;
    float CombatTimeStamp_ElapsedTime();
};
struct FloatHolder
{
    float m_f;
    void CombatTimeStamp_Constructor(float v);
};
struct FloatList
{
    int unk00;
    int FUN_0044ddc0();
    unsigned int* BSSimpleArray_NiAVObject_1024_GetAt(int idx);
    void BSSimpleArray_CombatTimeStamp_1024_Add(FloatHolder* p);
};
struct FloatGlobal
{
    int unk00;
    float* Setting_Float_2();
};
extern FloatGlobal DAT_011cd78c;
float CombatTimer_GetTimer();
class ExtraFriendHits_View // src: XBOX_RETAIL_PDB 0x8228fb90 (old: FUN_00435d40_cls)
{
  public:
    int unk00;
    int unk04;
    int unk08;
    FloatList m_0c;

    void Reset();
    void ExtraFriendHits_AddHit();
};
struct CombatTimeStamp_View3 // src: XBOX_DEBUG_PDB 0x824f0710 (old: FUN_00435e40_key)
{
    unsigned int m_v;
    double Eval();
};
struct ItemChange_View5 // src: XBOX_DEBUG_PDB 0x824b0950 (old: FUN_00435e40_arr)
{
    unsigned int Count();
    unsigned int* GetAt(unsigned int i);
    void RemoveAt(unsigned int i, unsigned int n);
};
struct Setting_View17 // src: XBOX_DEBUG_PDB 0x824a60f0 (old: FUN_00435e40_flt)
{
    float* Get();
};
extern "C" char fFriendHitTimer; // src: XBOX_RETAIL_PDB 0x83015374 (old: DAT_011cd580)
struct ExtraFriendHits_View2 // src: XBOX_RETAIL_PDB 0x8228dd48 (old: FUN_00435e40_cls)
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    ItemChange_View5 m_0c;
    void ExtraFriendHits_RemoveOldHits();
};
struct Vec3Sub
{
    unsigned int x;
    unsigned int y;
    unsigned int z;
    Vec3Sub();
};
struct SlottedSource
{
    virtual void v000();
    virtual void v001();
    virtual void v002();
    virtual void v003();
    virtual void v004();
    virtual void v005();
    virtual void v006();
    virtual void v007();
    virtual void v008();
    virtual void v009();
    virtual void v010();
    virtual void v011();
    virtual void v012();
    virtual void v013();
    virtual void v014();
    virtual void v015();
    virtual void v016();
    virtual void v017();
    virtual void v018();
    virtual void v019();
    virtual void v020();
    virtual void v021();
    virtual void v022();
    virtual void v023();
    virtual void v024();
    virtual void v025();
    virtual void v026();
    virtual void v027();
    virtual void v028();
    virtual void v029();
    virtual void v030();
    virtual void v031();
    virtual void v032();
    virtual void v033();
    virtual void v034();
    virtual void v035();
    virtual void v036();
    virtual void v037();
    virtual void v038();
    virtual void v039();
    virtual void v040();
    virtual void v041();
    virtual void v042();
    virtual void v043();
    virtual void v044();
    virtual void v045();
    virtual void v046();
    virtual void v047();
    virtual void v048();
    virtual void v049();
    virtual void v050();
    virtual void v051();
    virtual void v052();
    virtual void v053();
    virtual void v054();
    virtual void v055();
    virtual void v056();
    virtual void v057();
    virtual void v058();
    virtual void v059();
    virtual void v060();
    virtual void v061();
    virtual void v062();
    virtual void v063();
    virtual void v064();
    virtual void v065();
    virtual void v066();
    virtual void v067();
    virtual void v068();
    virtual void v069();
    virtual void v070();
    virtual void v071();
    virtual void v072();
    virtual void v073();
    virtual void v074();
    virtual void v075();
    virtual void v076();
    virtual void v077();
    virtual void v078();
    virtual void v079();
    virtual void v080();
    virtual void v081();
    virtual void v082();
    virtual void v083();
    virtual void v084();
    virtual void v085();
    virtual void v086();
    virtual void v087();
    virtual void v088();
    virtual void v089();
    virtual void v090();
    virtual void v091();
    virtual void v092();
    virtual void v093();
    virtual void v094();
    virtual void v095();
    virtual void v096();
    virtual void v097();
    virtual void v098();
    virtual void v099();
    virtual void v100();
    virtual void v101();
    virtual void v102();
    virtual void v103();
    virtual void v104();
    virtual void v105();
    virtual void v106();
    virtual void v107();
    virtual void v108();
    virtual void v109();
    virtual void v110();
    virtual void v111();
    virtual void v112();
    virtual void v113();
    virtual void v114();
    virtual void v115();
    virtual void v116();
    virtual void v117();
    virtual void v118();
    virtual void v119();
    virtual void v120();
    virtual void v121();
    virtual void v122();
    virtual void v123();
    virtual void v124();
    virtual Vec3Sub* GetVariedData();
    Vec3Sub* GetFixedData();
};
struct RootCtorCls
{
    virtual void v0();
    RootCtorCls(unsigned int sizeInit);
    ~RootCtorCls();
};
struct ExtraEditorRefMoveData_View : RootCtorCls // src: EXE 0x01015ed0 (old: FUN_00435fa0_cls)
{
    virtual void v0();
    int unk04;
    int unk08;
    Vec3Sub m_kPointA;
    Vec3Sub m_kPointB;
    Vec3Sub m_iThirdValue;
    ExtraEditorRefMoveData_View(SlottedSource* pSrc);
};
struct Arg12
{
    int unk00;
    int unk04;
    int unk08;
    ~Arg12();
    void Release();
};
struct EhGuard
{
    ~EhGuard()
    {}
};
struct Base4f
{
    virtual void Tick();
    int unk04;
    int unk08;

    Base4f(int flags);
    ~Base4f();
};
struct Member12
{
    Member12();
    ~Member12();
    void Assign(const Arg12& value);
};
struct ExtraSound_View : public Base4f // src: EXE 0x01015edc (old: FUN_004360c0_cls)
{
    virtual void Update();
    Member12 m_0c;

    ExtraSound_View(Arg12 value);
};
struct BSExtraData_View4 // src: XBOX_DEBUG_PDB 0x824b86a0 (old: Base_004361e0)
{
    virtual void v00();
    int unk04;
    int unk08;

    BSExtraData_View4(int aValue);
    ~BSExtraData_View4();
};
struct TutorialMenu_View7 // src: XBOX_RETAIL_PDB 0x825a58c0 (old: Arg12_004361e0)
{
    int unk00;
    int unk04;
    int unk08;

    ~TutorialMenu_View7();
};
struct BSSoundHandle_View5 // src: XBOX_DEBUG_PDB 0x824c4938 (old: Member_004361e0)
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;

    BSSoundHandle_View5();
    ~BSSoundHandle_View5();
    void Add(TutorialMenu_View7* pArg);
};
struct ExtraCreatureAwakeSound_View : BSExtraData_View4 // src: EXE 0x01015ee8 (old: FUN_004361e0)
{
    BSSoundHandle_View5 m_0C;

    ExtraCreatureAwakeSound_View(TutorialMenu_View7 aArg);
    virtual void v00();
};
struct ParamBlock
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    void Release();
    ~ParamBlock();
};
class ChildMember
{
  public:
    ChildMember();
    ~ChildMember();
    void Attach(ParamBlock* p);
};
class NodeBase
{
  public:
    NodeBase(int kind);
    virtual void v00();
    ~NodeBase();
    unsigned int unk04;
    unsigned int unk08;
};
class ExtraActivateLoopSound_View : public NodeBase // src: EXE 0x01015f18 (old: FUN_00436660)
{
  public:
    ExtraActivateLoopSound_View(ParamBlock p);
    virtual void v00();
    ChildMember m_pChildAtom;
};
struct CloneCell;
struct CloneSound;
struct CloneChildCell
{
    virtual CloneCell* GetPersistentCell();
};
struct CloneCell
{
    bool TESObjectCELL_GetInterior();
};
struct CloneExtraList
{
    void ExtraDataList_SetPersistentCell(CloneCell* pCell);
};
struct CloneSource
{
    char pad00[0x18];
    CloneChildCell kChildCell;

    bool TESObjectREFR_GetRefPersists_2();
    NiPoint3* ExtraTalkingActor_Constructor();
    const NiPoint3& TESObjectREFR_GetAngleOnReference();
    CloneCell* FUN_008d6f30();
};
struct CloneProcess
{
    int FUN_0045cd60();
};
struct CloneRef
{
    virtual void vfunc000();
    virtual void vfunc004();
    virtual void vfunc008();
    virtual void vfunc00C();
    virtual void vfunc010();
    virtual void vfunc014();
    virtual void vfunc018();
    virtual void vfunc01C();
    virtual void vfunc020();
    virtual void vfunc024();
    virtual void vfunc028();
    virtual void vfunc02C();
    virtual void vfunc030();
    virtual void vfunc034();
    virtual void vfunc038();
    virtual void vfunc03C();
    virtual void vfunc040();
    virtual void vfunc044();
    virtual void vfunc048();
    virtual void vfunc04C();
    virtual void vfunc050();
    virtual void vfunc054();
    virtual void vfunc058();
    virtual void vfunc05C();
    virtual void vfunc060();
    virtual void vfunc064();
    virtual void vfunc068();
    virtual void vfunc06C();
    virtual void vfunc070();
    virtual void vfunc074();
    virtual void vfunc078();
    virtual void vfunc07C();
    virtual void vfunc080();
    virtual void vfunc084();
    virtual void vfunc088();
    virtual void vfunc08C();
    virtual void vfunc090();
    virtual void vfunc094();
    virtual void vfunc098();
    virtual void vfunc09C();
    virtual void vfunc0A0();
    virtual void vfunc0A4();
    virtual void vfunc0A8();
    virtual void vfunc0AC();
    virtual void vfunc0B0();
    virtual void vfunc0B4();
    virtual void vfunc0B8();
    virtual void vfunc0BC();
    virtual void vfunc0C0();
    virtual void vfunc0C4();
    virtual void vfunc0C8();
    virtual void vfunc0CC();
    virtual void vfunc0D0();
    virtual void vfunc0D4();
    virtual void vfunc0D8();
    virtual void vfunc0DC();
    virtual void vfunc0E0();
    virtual void vfunc0E4();
    virtual void vfunc0E8();
    virtual void vfunc0EC();
    virtual void vfunc0F0();
    virtual void vfunc0F4();
    virtual void vfunc0F8();
    virtual void vfunc0FC();
    virtual void vfunc100();
    virtual void vfunc104();
    virtual void vfunc108();
    virtual void vfunc10C();
    virtual void vfunc110();
    virtual void vfunc114();
    virtual void vfunc118();
    virtual void vfunc11C();
    virtual void vfunc120();
    virtual void vfunc124();
    virtual void vfunc128();
    virtual void vfunc12C();
    virtual void vfunc130();
    virtual void vfunc134();
    virtual void vfunc138();
    virtual void vfunc13C();
    virtual void vfunc140();
    virtual void vfunc144();
    virtual void vfunc148();
    virtual void vfunc14C();
    virtual void vfunc150();
    virtual void vfunc154();
    virtual void vfunc158();
    virtual void vfunc15C();
    virtual void vfunc160();
    virtual void vfunc164();
    virtual void vfunc168();
    virtual void vfunc16C();
    virtual void vfunc170();
    virtual void vfunc174();
    virtual void vfunc178();
    virtual void vfunc17C();
    virtual void vfunc180();
    virtual void vfunc184();
    virtual void vfunc188();
    virtual void vfunc18C();
    virtual void vfunc190();
    virtual void vfunc194();
    virtual void vfunc198();
    virtual void vfunc19C();
    virtual void vfunc1A0();
    virtual void vfunc1A4();
    virtual void vfunc1A8();
    virtual void vfunc1AC();
    virtual void vfunc1B0();
    virtual void vfunc1B4();
    virtual void vfunc1B8();
    virtual void vfunc1BC();
    virtual void vfunc1C0();
    virtual void vfunc1C4();
    virtual void vfunc1C8();
    virtual void vfunc1CC();
    virtual void vfunc1D0();
    virtual void vfunc1D4();
    virtual void vfunc1D8();
    virtual void vfunc1DC();
    virtual void vfunc1E0();
    virtual void vfunc1E4();
    virtual void vfunc1E8();
    virtual void vfunc1EC();
    virtual void vfunc1F0();
    virtual void vfunc1F4();
    virtual void vfunc1F8();
    virtual void vfunc1FC();
    virtual void vfunc200();
    virtual void vfunc204();
    virtual void vfunc208();
    virtual void vfunc20C();
    virtual void vfunc210();
    virtual void vfunc214();
    virtual void vfunc218();
    virtual void vfunc21C();
    virtual void vfunc220();
    virtual void vfunc224();
    virtual void SetParentCell(CloneCell* pCell);

    int unk004;
    int unk008;
    int unk00C;
    int unk010;
    int unk014;
    int unk018;
    int unk01C;
    int unk020;
    int unk024;
    int unk028;
    int unk02C;
    int unk030;
    int unk034;
    int unk038;
    int unk03C;
    int unk040;
    int unk044;
    int unk048;
    int unk04C;
    int unk050;
    int unk054;
    int unk058;
    int unk05C;
    int unk060;
    int unk064;
    int unk068;
    int unk06C;
    int unk070;
    int unk074;
    int unk078;
    int unk07C;
    int unk080;
    int unk084;

    CloneRef();
    void TESObjectREFR_SetObjectReference(void* pBase);
    void TESObjectREFR_SetRefPersists(bool b);
    void TESObjectREFR_SetLocationOnReference(const NiPoint3& kPos);
    void TESObjectREFR_SetAngleOnReference(NiPoint3 kAngle);
    void MobileObject_SetTalkingActivatorRef(CloneSource* pSource);
    void FUN_00898280(bool b);
    void MobileObject_UpdateTopicInfoSayOnce();
    CloneExtraList* BSFile_GetDevice();
    CloneProcess* BSShaderNoLightingProperty_GetBaseTexture();
    void FUN_00407800(CloneProcess* pProcess);
};
struct CloneLowProcess : CloneProcess
{
    int unk000;
    int unk004;
    int unk008;
    int unk00C;
    int unk010;
    int unk014;
    int unk018;
    int unk01C;
    int unk020;
    int unk024;
    int unk028;
    int unk02C;
    int unk030;
    int unk034;
    int unk038;
    int unk03C;
    int unk040;
    int unk044;
    int unk048;
    int unk04C;
    int unk050;
    int unk054;
    int unk058;
    int unk05C;
    int unk060;
    int unk064;
    int unk068;
    int unk06C;
    int unk070;
    int unk074;
    int unk078;
    int unk07C;
    int unk080;
    int unk084;
    int unk088;
    int unk08C;
    int unk090;
    int unk094;
    int unk098;
    int unk09C;
    int unk0A0;
    int unk0A4;
    int unk0A8;
    int unk0AC;
    int unk0B0;
    CloneLowProcess();
};
struct CloneMiddleLowProcess : CloneLowProcess
{
    int unk0B4;
    int unk0B8;
    int unk0BC;
    int unk0C0;
    int unk0C4;
    CloneMiddleLowProcess();
};
struct CloneMiddleHighProcess : CloneMiddleLowProcess
{
    int unk0C8;
    int unk0CC;
    int unk0D0;
    int unk0D4;
    int unk0D8;
    int unk0DC;
    int unk0E0;
    int unk0E4;
    int unk0E8;
    int unk0EC;
    int unk0F0;
    int unk0F4;
    int unk0F8;
    int unk0FC;
    int unk100;
    int unk104;
    int unk108;
    int unk10C;
    int unk110;
    int unk114;
    int unk118;
    int unk11C;
    int unk120;
    int unk124;
    int unk128;
    int unk12C;
    int unk130;
    int unk134;
    int unk138;
    int unk13C;
    int unk140;
    int unk144;
    int unk148;
    int unk14C;
    int unk150;
    int unk154;
    int unk158;
    int unk15C;
    int unk160;
    int unk164;
    int unk168;
    int unk16C;
    int unk170;
    int unk174;
    int unk178;
    int unk17C;
    int unk180;
    int unk184;
    int unk188;
    int unk18C;
    int unk190;
    int unk194;
    int unk198;
    int unk19C;
    int unk1A0;
    int unk1A4;
    int unk1A8;
    int unk1AC;
    int unk1B0;
    int unk1B4;
    int unk1B8;
    int unk1BC;
    int unk1C0;
    int unk1C4;
    int unk1C8;
    int unk1CC;
    int unk1D0;
    int unk1D4;
    int unk1D8;
    int unk1DC;
    int unk1E0;
    int unk1E4;
    int unk1E8;
    int unk1EC;
    int unk1F0;
    int unk1F4;
    int unk1F8;
    int unk1FC;
    int unk200;
    int unk204;
    int unk208;
    int unk20C;
    int unk210;
    int unk214;
    int unk218;
    int unk21C;
    int unk220;
    int unk224;
    int unk228;
    int unk22C;
    int unk230;
    int unk234;
    int unk238;
    int unk23C;
    int unk240;
    int unk244;
    int unk248;
    int unk24C;
    int unk250;
    int unk254;
    int unk258;
    CloneMiddleHighProcess();
};
struct CloneHighProcess : CloneMiddleHighProcess
{
    int unk25C;
    int unk260;
    int unk264;
    int unk268;
    int unk26C;
    int unk270;
    int unk274;
    int unk278;
    int unk27C;
    int unk280;
    int unk284;
    int unk288;
    int unk28C;
    int unk290;
    int unk294;
    int unk298;
    int unk29C;
    int unk2A0;
    int unk2A4;
    int unk2A8;
    int unk2AC;
    int unk2B0;
    int unk2B4;
    int unk2B8;
    int unk2BC;
    int unk2C0;
    int unk2C4;
    int unk2C8;
    int unk2CC;
    int unk2D0;
    int unk2D4;
    int unk2D8;
    int unk2DC;
    int unk2E0;
    int unk2E4;
    int unk2E8;
    int unk2EC;
    int unk2F0;
    int unk2F4;
    int unk2F8;
    int unk2FC;
    int unk300;
    int unk304;
    int unk308;
    int unk30C;
    int unk310;
    int unk314;
    int unk318;
    int unk31C;
    int unk320;
    int unk324;
    int unk328;
    int unk32C;
    int unk330;
    int unk334;
    int unk338;
    int unk33C;
    int unk340;
    int unk344;
    int unk348;
    int unk34C;
    int unk350;
    int unk354;
    int unk358;
    int unk35C;
    int unk360;
    int unk364;
    int unk368;
    int unk36C;
    int unk370;
    int unk374;
    int unk378;
    int unk37C;
    int unk380;
    int unk384;
    int unk388;
    int unk38C;
    int unk390;
    int unk394;
    int unk398;
    int unk39C;
    int unk3A0;
    int unk3A4;
    int unk3A8;
    int unk3AC;
    int unk3B0;
    int unk3B4;
    int unk3B8;
    int unk3BC;
    int unk3C0;
    int unk3C4;
    int unk3C8;
    int unk3CC;
    int unk3D0;
    int unk3D4;
    int unk3D8;
    int unk3DC;
    int unk3E0;
    int unk3E4;
    int unk3E8;
    int unk3EC;
    int unk3F0;
    int unk3F4;
    int unk3F8;
    int unk3FC;
    int unk400;
    int unk404;
    int unk408;
    int unk40C;
    int unk410;
    int unk414;
    int unk418;
    int unk41C;
    int unk420;
    int unk424;
    int unk428;
    int unk42C;
    int unk430;
    int unk434;
    int unk438;
    int unk43C;
    int unk440;
    int unk444;
    int unk448;
    int unk44C;
    int unk450;
    int unk454;
    int unk458;
    int unk45C;
    int unk460;
    int unk464;
    int unk468;
    CloneHighProcess();
};
struct CloneProcessLists
{
    void ProcessLists_AddReference(CloneRef* pRef, int iLevel, bool a, bool b, bool c);
};
extern CloneProcessLists ReferenceProcessLists; // src: XBOX_RETAIL_PDB 0x83079b50 (old: DAT_011e0e80)
extern "C" CloneRef* g_thePlayer;
struct CloneFactory
{
    CloneRef* ExtraTalkingActor_CreateLocalMobileObjectCopy(void* apTalkact, CloneSource* apRef);
};
struct GcItem
{
    unsigned int Remove(unsigned int flag);
};
struct GcNode
{
    GcNode* Next();
    GcItem** GetItem();
    ~GcNode();
};
struct GcBase
{
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    virtual ~GcBase();
};
class ExtraFollowerSwimBreadcrumbs_View2 : public GcBase // src: EXE 0x01015f7c (old: FUN_00437d10)
{
  public:
    GcNode m_pChildAtom;
    virtual ~ExtraFollowerSwimBreadcrumbs_View2();
};
class FUN_00438610_cls
{
  public:
    unsigned int m_unk00;
    unsigned int* m_pData;
    unsigned int GetCount();
    void Reserve(unsigned int* slot, int count);
    int BSSimpleArray_CombatTimeStamp_1024_Add(unsigned int* value);
};
class Base_438720
{
  public:
    virtual ~Base_438720();
    int unk04;
};
class FUN_00438720_cls : public Base_438720
{
  public:
    virtual ~FUN_00438720_cls();
    void FUN_00438af0();
};
struct NiSpawnBase
{
    NiSpawnBase();
    ~NiSpawnBase()
    {}
    virtual void v00();
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0C;
    unsigned int unk10;
    unsigned int unk14;
};
NiSpawnBase::NiSpawnBase()
{}
class NiAlphaProperty_View : public NiSpawnBase // src: EXE 0x010162dc (old: FUN_004391c0)
{
  public:
    NiAlphaProperty_View();
    virtual void v00();
    void Init0(unsigned int a);
    void Init1(unsigned int bAlpha);
    void NiAlphaProperty_SetTestMode(unsigned int eTestFunc);
    void Init3(unsigned int a);
    void Init4(unsigned int a);
    void Init5(unsigned short eSrcBlend);
    void Init6(unsigned int eDestBlend);
    unsigned short m_0018;
};
// NiProperty's constructor: calls the primary base constructor, installs the
// class vtable pointer, then returns `this`.
struct NiPropertyBase
{
    NiPropertyBase();
    virtual void v00();
};
struct NiProperty_View3 : public NiPropertyBase // src: EXE 0x01016374 (old: FUN_00439260)
{
    NiProperty_View3();
};
namespace std {
double __cdecl abs(float);
}
struct Matrix
{
    float m00, m01, m02, m10, m11, m12, m20, m21, m22;
};
struct BSMultiBoundAABB_View : Bound // src: XBOX_RETAIL_PDB 0x8284d680 (old: FUN_00c37ec0)
{
    BSMultiBoundAABB_View();
};
struct FUN_00c36310 : Bound
{
    int unk24, unk28, unk2c, unk30, unk34, unk38, unk3c, unk40, unk44;
    FUN_00c36310();
};
BSMultiBound* __cdecl MultiBoundMarkerData_CreateMultiBoundForRef(TESObjectREFR* apRef);
int __cdecl NiZBufferProperty_GetType();
extern "C" long __stdcall InterlockedCompareExchange(long volatile* Destination, long Exchange, long Comparand);
typedef long(__stdcall* InterlockedCompareExchange_t)(long volatile*, long, long);
extern InterlockedCompareExchange_t DAT_00fdf1bc;
void __cdecl BSAtomicCompareExchange(void* pDest, void* pSrc, unsigned int n);
struct RaceSexMenu_MenuOption_View14 // src: XBOX_DEBUG_PDB 0x82a99810 (old: ObjB4037)
{
    void* __thiscall RaceSexMenu_MenuOption_ScalarDeletingDestructor(bool a);
};
struct NiPoint3_View66 // src: XBOX_DEBUG_PDB 0x824bfbe0 (old: Sub4037)
{
    RaceSexMenu_MenuOption_View14** __thiscall FUN_006815c0();
    void __thiscall FUN_00726c60(int* a);
    void __thiscall FUN_0063f7b0();
};
struct ExtraFollowerSwimBreadcrumbs_View4 // src: XBOX_RETAIL_PDB 0x8228e2c8 (old: Host00437df0)
{
    char m_auiShapeKeys[0x20];
    NiPoint3_View66 m_sub;
    void ExtraFollowerSwimBreadcrumbs_RemoveFirstCrumb();
};
struct AnimPoint3
{
    float x, y, z;
};
struct AnimMatrix3
{
    float m[9];
};
struct AnimMemObject
{
    static void* operator new(unsigned int uiSize);
    static void operator delete(void* pvMem);
};
struct AnimSource
{
    virtual void v000();
    virtual void v004();
    virtual void v008();
    virtual void v00C();
    virtual void v010();
    virtual void v014();
    virtual void v018();
    virtual void v01C();
    virtual void v020();
    virtual void v024();
    virtual void v028();
    virtual void v02C();
    virtual void v030();
    virtual void v034();
    virtual void v038();
    virtual void v03C();
    virtual void v040();
    virtual void v044();
    virtual void v048();
    virtual void v04C();
    virtual void v050();
    virtual void v054();
    virtual void v058();
    virtual void v05C();
    virtual void v060();
    virtual void v064();
    virtual void v068();
    virtual void v06C();
    virtual void v070();
    virtual void v074();
    virtual void v078();
    virtual void v07C();
    virtual void v080();
    virtual void v084();
    virtual void v088();
    virtual void v08C();
    virtual void v090();
    virtual void v094();
    virtual void v098();
    virtual void v09C();
    virtual void v0A0();
    virtual void v0A4();
    virtual void v0A8();
    virtual void v0AC();
    virtual void v0B0();
    virtual void v0B4();
    virtual void v0B8();
    virtual void v0BC();
    virtual void v0C0();
    virtual void v0C4();
    virtual void v0C8();
    virtual void v0CC();
    virtual void v0D0();
    virtual void v0D4();
    virtual void v0D8();
    virtual void v0DC();
    virtual void v0E0();
    virtual void v0E4();
    virtual void v0E8();
    virtual void v0EC();
    virtual void v0F0();
    virtual void v0F4();
    virtual void v0F8();
    virtual void v0FC();
    virtual void v100();
    virtual void v104();
    virtual void v108();
    virtual void v10C();
    virtual void v110();
    virtual void v114();
    virtual void v118();
    virtual void v11C();
    virtual void v120();
    virtual void v124();
    virtual void v128();
    virtual void v12C();
    virtual void v130();
    virtual void v134();
    virtual void v138();
    virtual void v13C();
    virtual void v140();
    virtual void v144();
    virtual void v148();
    virtual void v14C();
    virtual void v150();
    virtual void v154();
    virtual void v158();
    virtual void v15C();
    virtual void v160();
    virtual void v164();
    virtual void v168();
    virtual void v16C();
    virtual void v170();
    virtual void v174();
    virtual void v178();
    virtual void v17C();
    virtual void v180();
    virtual void v184();
    virtual void v188();
    virtual void v18C();
    virtual void v190();
    virtual void v194();
    virtual void v198();
    virtual void v19C();
    virtual void v1A0();
    virtual void v1A4();
    virtual void v1A8();
    virtual void v1AC();
    virtual void v1B0();
    virtual void v1B4();
    virtual void v1B8();
    virtual void v1BC();
    virtual void v1C0();
    virtual void v1C4();
    virtual void v1C8();
    virtual void v1CC();
    virtual void v1D0();
    virtual void v1D4();
    virtual void v1D8();
    virtual void v1DC();
    virtual void v1E0();
    virtual void v1E4();
    virtual void v1E8();
    virtual void v1EC();
    virtual void v1F0();
    virtual void* GetSourceData();
    const AnimPoint3& GetAngleOnReference() const;
    const AnimPoint3& TESObjectREFR_GetMultiBoundHalfExtent();
    AnimMatrix3 TESObjectREFR_GetOrientation();
};
struct AnimInterpolator : AnimMemObject
{
    virtual void v000();
    virtual void v004();
    virtual void v008();
    virtual void v00C();
    virtual void v010();
    virtual void v014();
    virtual void v018();
    virtual void v01C();
    virtual void v020();
    virtual void v024();
    virtual void v028();
    virtual void v02C();
    virtual void v030();
    virtual void v034();
    virtual void v038();
    virtual void v03C();
    virtual void v040();
    virtual void v044();
    virtual void v048();
    virtual void v04C();
    virtual void v050();
    virtual void v054();
    virtual void v058();
    virtual void v05C();
    virtual void v060();
    virtual void v064();
    virtual void v068();
    virtual void v06C();
    virtual void v070();
    virtual void v074();
    virtual void v078();
    virtual void v07C();
    virtual void v080();
    virtual void v084();
    virtual void v088();
    virtual void v08C();
    virtual void v090();
    virtual void v094();
    virtual void v098();
    virtual void v09C();
    virtual void v0A0();
    virtual void v0A4();
    virtual void v0A8();
    virtual void v0AC();
    virtual void v0B0();
    virtual void v0B4();
    virtual void SetSource(void* apData);
    void SetPosition(const AnimPoint3& kPos);
    void SetRotation(const AnimMatrix3& kRot);
};
struct AnimPointInterpolator : AnimInterpolator
{
    int unk04, unk08, unk0C, unk10, unk14, unk18, unk1C, unk20;
    AnimPointInterpolator();
};
struct AnimTransformInterpolator : AnimInterpolator
{
    int unk04, unk08, unk0C, unk10, unk14, unk18, unk1C, unk20;
    int unk24, unk28, unk2C, unk30, unk34, unk38, unk3C, unk40;
    int unk44;
    AnimTransformInterpolator();
};
struct AnimBlendData : AnimMemObject
{
    int unk00, unk04, unk08, unk0C;
    AnimBlendData();
    void SetInterpolator(AnimInterpolator* apInterp);
};
struct AnimController : AnimMemObject
{
    int unk00;
    int unk04, unk08, unk0C, unk10, unk14, unk18, unk1C, unk20;
    int unk24, unk28, unk2C, unk30, unk34, unk38, unk3C, unk40;
    int unk44, unk48, unk4C, unk50, unk54, unk58, unk5C, unk60;
    int unk64, unk68, unk6C, unk70, unk74, unk78, unk7C, unk80;
    int unk84, unk88, unk8C, unk90, unk94, unk98, unk9C, unkA0;
    int unkA4, unkA8, unkAC, unkB0, unkB4, unkB8, unkBC, unkC0;
    int unkC4, unkC8, unkCC, unkD0, unkD4, unkD8, unkDC, unkE0;
    int unkE4, unkE8;
    AnimController();
    void SetData(AnimBlendData* apData);
};
AnimController* __cdecl MultiBoundMarkerData_CreateRoomForRef(AnimSource* apRef);
struct RefCountedObject
{
    void IncRefCount();
    void DecRefCount();
};
struct KFModel_View2 // src: XBOX_RETAIL_PDB 0x82293188 (old: FUN_0043b750)
{
    void* m_pBuffer;
    NiPointer<RefCountedObject> m_pHeadNode;
    NiPointer<RefCountedObject> m_iSecondInteger;
    int m_unk0c;
    int m_unk10;

    ~KFModel_View2();
};
class NameSource
{
  public:
    const char* FUN_0043b1b0();
};
class NamedObject
{
  public:
    NameSource* FUN_00413f40();
    void NiControllerSequence_SetName(const NiFixedString& kName);
};
class AttachedNode
{
};
class AttachTarget
{
  public:
    void BSAnimGroupSequence_SetAnimGroup(AttachedNode* apAnimGroup);
};
class NamedObjectPtr
{
  public:
    NamedObject* m_pObject;
    NamedObject* Modelloader_GetReferencedThis() const;  // NiPointer<T>::operator T*
};
class AttachedNodePtr
{
  public:
    AttachedNode* m_pObject;
    AttachedNode* Modelloader_GetReferencedThis() const;                   // NiPointer<T>::operator T*
    AttachedNodePtr& FUN_0066b0d0(AttachedNode* pkNode);  // NiPointer<T>::operator=
};
extern int BSAnimGroupSequence_ms_RTTI; // src: XBOX_RETAIL_PDB 0x83067cd8 (old: DAT_011c7d74)
const char* __cdecl FUN_0043b9d0(const char* pcString, int iChar);
char* __cdecl FUN_00401460(char* pcDest, const char* pcSrc, int iCount);
AttachedNode* __cdecl TESAnimGroup_LoadAnimGroup(NamedObject* pkObject, const char* pcName);
bool __cdecl NiObject_IsKindOf(const void* pvKey, NamedObject* pkObject);
class NamedObjectLoader
{
  public:
    int unk00;
    NamedObjectPtr m_pReferencedObject;  // +0x04
    AttachedNodePtr m_spNode;            // +0x08

    AttachTarget* SkyObject_GetNiNode();
    void KFModel_InitSequence(const char* apFilename);
};
class MenuTopic;
class BSExtraData_View6 // src: XBOX_DEBUG_PDB 0x824b86a0 (old: ExtraBase437510)
{
  public:
    virtual ~BSExtraData_View6();
    unsigned char m_ucType;
    void* m_pkNext;
    BSExtraData_View6(unsigned char type);
};
class ExtraSayTopicInfoOnceADay_View : public BSExtraData_View6 // src: EXE 0x01015f3c (old: FUN_00437510)
{
  public:
    BSSimpleList<BSSimpleList<MenuTopic*>*>* m_pTopics;
    ExtraSayTopicInfoOnceADay_View(BSSimpleList<MenuTopic*>* topics);
    ~ExtraSayTopicInfoOnceADay_View();
};

TESForm* __cdecl TESForm_GetFormByNumericID(unsigned int auiFormId);

class DoorTeleportData_View9 // src: XBOX_RETAIL_PDB 0x82291278 (old: FUN_0043a9f0_C)
{
  public:
    TESObjectREFR* m_pkRef;

    void DoorTeleportData_InitLoadGame();
};

// @fnv 0x0043a9f0
// src: XBOX_PDB 0x0043a9f0
// pdb: DoorTeleportData::InitLoadGame | TeleportData.obj | debug, object-file gap fill, medium
// pdb locals: ilinkedDoorID
void DoorTeleportData_View9::DoorTeleportData_InitLoadGame()
{
    unsigned int auiFormId = (unsigned int)m_pkRef;
    if (auiFormId)
        m_pkRef = dynamic_cast<TESObjectREFR*>(TESForm_GetFormByNumericID(auiFormId));
}
