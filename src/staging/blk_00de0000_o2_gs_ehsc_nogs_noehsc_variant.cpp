#include "../../include/hkAabbUint32.h"
// staging/blk_00de0000_o2_gs_ehsc_nogs_noehsc_variant.cpp: hkVector4_S, ShapeRayCastOutput, hkVector4, hkTransform and more (8 functions)
#include <windows.h>
#include "../../include/hkJobType.h"

// src/staging/blk_00de0000_o2_gs_ehsc_nogs_noehsc_variant.cpp - flag-variant unit created 2026-10-29 by flag_proofs.py: contributor code for these functions matched byte for
// byte only under /MT /O2 /GS- /EHs-c- /Gy (unit src/staging/blk_00de0000_o2.cpp lists /MT /O2 /GS /EHsc /Gy). Declarations copied from that unit's skeleton; move the functions
// to their real unit once identified.

// src/staging/blk_00de0000_o2.cpp - STAGING unit created 2026-10-16 by stage_units.py for functions with no attributed unit
// (128 KB address window, o2 code style). Not a real source path: move functions to their real units once identified.
#include "../../include/layout_support.h"
#include "../../include/hkMonitorStream.h"
#include "../../include/hkVector4.h"
#include "../../include/hkMonitorStream.h"
#include "../../include/hkMonitorStream.h"
#include "../../include/hkStackMemory.h"
#include "../../include/Vec4.h"
#include "../../include/hkAabb.h"
#include "../../include/hkArray.h"
#include "../../include/hkBool.h"
#include "../../include/hkMatrix3.h"
#include "../../include/hkMemoryAllocator.h"
#include "../../include/hkThreadLocalData.h"
#include "../../include/hkTransform.h"
#include "../../include/hkVector4.h"
#include "../../include/hkVector4_S.h"
#include "../../include/hkpCollidable.h"
#include "../../include/hkpFixedBufferRayHitCollector.h"
#include "../../include/hkpShape.h"
#include "../../include/hkRotation.h"
#include "../../include/hkMemoryAllocator.h"
#include "../../include/hkMemoryRouter.h"
#include "../../include/hkMonitorStream.h"
#include "../../include/hkMemoryRouter.h"
#include "../../include/hkBaseObject.h"
#include "../../include/hkReferencedObject.h"
#include "../../include/hkpCdBody.h"
#include "../../include/hkpRayHitCollector.h"
void __cdecl finishLoadedObjecthkpCollidableBoundingVolumeData(void* p, int b);
struct release_Class {
    void __thiscall release_00cb0c00();
};
void CleanupMemoryResourceObject(release_Class* self);
void cleanupLoadedObjecthkaSkeletonLocalFrameOnBone(hkReferencedObject** p);
extern int hkpAction_vtable;
extern int hkpVehicleInstance_vtable;
struct finishLoadedObjecthkpVehicleInstance_Class {
    void __thiscall ReturnSelf(int a);
};
void finishLoadedObjecthkpVehicleInstance(void* p, int a);
extern void* hkpSerializedAgentNnEntry_vtable;
struct hkpSimpleContactConstraintAtom_hkpSimpleContactConstraintAtom_Class {
    void __thiscall hkpSimpleContactConstraintAtom_hkpSimpleContactConstraintAtom(void*);
};
void __cdecl finishLoadedObjecthkpSerializedAgentNnEntry(void** p, void* a2);
extern "C" void* hkpShape_vtable;
extern "C" void* hkpMultiRayShape_vtable;
void finishLoadedObjecthkpMultiRayShape(void* a, int b);
struct ReturnSelf_Class_00cb0a70_4 {
    void __thiscall ReturnSelf(int);
};
void __cdecl FinishOffsetMemberIfObjectPresent(void* arg1, void* arg2);
struct ReturnSelf_Class_00cb0a70 {
    void __thiscall ReturnSelf(char*);
};
void FinishObjectAndMemberAt4(char* b, char* a);
extern int getVtablehkTraceStream;
void finishLoadedObjecthkTraceStream(void* p);
extern int hkpAction_vtable;
extern int hkpSpringAction_vtable;
struct ReturnSelf_Class_00cb0a70_3 {
    int m_iWordAt00;
    int m_iWordAt04;
    int m_8;
    int m_iThirdValue;
    int m_10;
    int m_14;
    void __thiscall ReturnSelf(int a);
};
void finishLoadedObjecthkpSpringAction(int* p, int a);
extern int hkpAction_vtable;
extern int hkpReorientAction_vtable;
struct finishLoadedObjecthkpReorientAction_Class {
    int m;
    void ReturnSelf(int);
};
void finishLoadedObjecthkpReorientAction(finishLoadedObjecthkpReorientAction_Class* p, int a);
extern int hkpPhysicsSystem_vtable;
extern int hkpPhysicsSystemWithContacts_vtable;
struct ReturnSelf_Class {
    void __thiscall ReturnSelf(int);
};
void __cdecl finishLoadedObjecthkpPhysicsSystemWithContacts(int* p, int finishing);
struct finishLoadedObjecthkpMotorAction_Class {
    void* m_p;
    void ReturnSelf(void* arg);
};
extern int hkpAction_vtable;
extern int hkpMotorAction_vtable;
void __cdecl finishLoadedObjecthkpMotorAction(void* p, void* arg);
void CopyFields(void* a, void* b);
void ReleaseSubObjectAt4(release_Class* self);
extern int hkpVehicleDefaultSuspension_vtable;
void __cdecl finishLoadedObjecthkpVehicleDefaultSuspension(int* p);
extern int hkpVehicleDefaultBrake_vtable;
void finishLoadedObjecthkpVehicleDefaultBrake(int* p);
extern int VehicleData_vtable;
void __cdecl finishLoadedObjecthkpVehicleData(int* p);
typedef void (__thiscall *VTable0)(void*, int);
void __cdecl cleanupLoadedObjecthkpTyremarksWheel(void** p);
void __cdecl cleanupLoadedObjecthkpTyremarksInfo(void** p);
extern int getVtablehkpTyremarksWheel;
void __cdecl finishLoadedObjecthkpTyremarksWheel(int* p);
extern int getVtablehkpTyremarksInfo;
void finishLoadedObjecthkpTyremarksInfo(int* p);
void __cdecl cleanupLoadedObjecthkpSerializedAgentNnEntry(void** p);
extern int hkpSerializedDisplayRbTransforms_vtable;
void __cdecl finishLoadedObjecthkpSerializedDisplayRbTransforms(int* p);
void __cdecl cleanupLoadedObjecthkpPoweredChainMapper(void* p);
extern int getVtablehkpPoweredChainMapper;
void __cdecl finishLoadedObjecthkpPoweredChainMapper(int* a);
extern int getVtablehkpMoppCode;
void __cdecl finishLoadedObjecthkpMoppCode(int* p);
extern int getVtablehkpWheelConstraintData;
void __cdecl finishLoadedObjecthkpWheelConstraintData(int* p);
void __cdecl cleanupLoadedObjecthkpStiffSpringConstraintData(void* p);
extern int hkpStiffSpringConstraintData_vtable;
void finishLoadedObjecthkpStiffSpringConstraintData(int* p);
extern int getVtablehkpRotationalConstraintData;
void __cdecl finishLoadedObjecthkpRotationalConstraintData(int* p);
extern int hkpPulleyConstraintData_vtable;
void __cdecl finishLoadedObjecthkpPulleyConstraintData(int* p);
void __cdecl cleanupLoadedObjecthkpPrismaticConstraintData(void** p);
extern int getVtablehkpPrismaticConstraintData;
void finishLoadedObjecthkpPrismaticConstraintData(int* p);
extern void* hkpPointToPlaneConstraintData_vtable;
void __cdecl finishLoadedObjecthkpPointToPlaneConstraintData(void** p);
extern int hkpLimitedHingeConstraintData_vtable;
void __cdecl finishLoadedObjecthkpLimitedHingeConstraintData(int* p);
extern int hkpHingeLimitsData_vtable;
void __cdecl finishLoadedObjecthkpHingeLimitsData(int* p);
typedef int (__thiscall *VFunc0)(void*, int);
int __cdecl cleanupLoadedObjecthkpHingeConstraintData(void* self);
extern int getVtablehkpHingeConstraintData;
void __cdecl finishLoadedObjecthkpHingeConstraintData(int* p);
extern int hkpBallAndSocketConstraintData_vtable;
void __cdecl finishLoadedObjecthkpBallAndSocketConstraintData(int* a);
struct cleanupLoadedObjecthkxNode_vt {
    virtual void v0(int);
    virtual void v1(int);
};
void __cdecl cleanupLoadedObjecthkxNode(cleanupLoadedObjecthkxNode_vt* p);
void __cdecl ReleaseMemberAtOffset4(void* arg);
struct cleanupLoadedObjecthkxMaterial_vt {
    virtual void __thiscall cleanupLoadedObjecthkxMaterial(int);
};
void __cdecl cleanupLoadedObjecthkxMaterial(cleanupLoadedObjecthkxMaterial_vt* p);
void __cdecl ReleaseSecondWordMember(void* p);
extern int hkxSparselyAnimatedEnum_vtable;
void __cdecl finishLoadedObjecthkxSparselyAnimatedEnum(int* p);
extern "C" void* hkxEnum_vtable;
void __cdecl finishLoadedObjecthkxEnum(void** p);
void __cdecl ReleaseMemberAtOffset8(int a, int b);
extern int hkMonitorStreamColorTable_vtable;
void __cdecl finishLoadedObjecthkMonitorStreamColorTable(int* p);
extern int hkaInterleavedUncompressedAnimation_vtable;
void __cdecl finishLoadedObjecthkaInterleavedUncompressedAnimation(void* p);
struct cleanupLoadedObjecthkaFootstepAnalysisInfo_Class {
    virtual int __thiscall ReturnSelf(int a);
};
int __cdecl cleanupLoadedObjecthkaFootstepAnalysisInfo(cleanupLoadedObjecthkaFootstepAnalysisInfo_Class* p);
extern int hkaFootstepAnalysisInfoContainer_vtable;
void __cdecl finishLoadedObjecthkaFootstepAnalysisInfoContainer(int* p);
extern int getVtablehkaDefaultAnimatedReferenceFrame;
void __cdecl finishLoadedObjecthkaDefaultAnimatedReferenceFrame(int* p);
struct cleanupLoadedObjecthkaAnimationPreviewColorContainer_vt {
    virtual void m_iWordAt00(int);
};
void __cdecl cleanupLoadedObjecthkaAnimationPreviewColorContainer(cleanupLoadedObjecthkaAnimationPreviewColorContainer_vt* p);
extern int hkaAnimationPreviewColorContainer_vtable;
void __cdecl finishLoadedObjecthkaAnimationPreviewColorContainer(int** p);
extern int hkaAnimationContainer_vtable;
void finishLoadedObjecthkaAnimationContainer(int* p);
void __cdecl cleanupLoadedObjecthkpVehicleRayCastWheelCollide(void** p);
extern int getVtablehkpVehicleRayCastBatchingManager;
void __cdecl finishLoadedObjecthkpVehicleRayCastBatchingManager(int* p);
extern int hkpVehicleManager_vtable;
void __cdecl finishLoadedObjecthkpVehicleManager(int* p);
extern int hkpVehicleLinearCastBatchingManager_vtable;
void __cdecl finishLoadedObjecthkpVehicleLinearCastBatchingManager(int* p);
extern int hkpVehicleDriverInputAnalogStatus_vtable;
void __cdecl finishLoadedObjecthkpVehicleDriverInputAnalogStatus(int* p);
extern int hkpVehicleDefaultAnalogDriverInput_vtable;
void __cdecl finishLoadedObjecthkpVehicleDefaultAnalogDriverInput(int** p);
void __cdecl cleanupLoadedObjecthkpVehicleDefaultVelocityDamper(int* p);
extern int hkpVehicleDefaultVelocityDamper_vtable;
void __cdecl finishLoadedObjecthkpVehicleDefaultVelocityDamper(int* p);
extern int hkpVehicleDefaultTransmission_vtable;
void finishLoadedObjecthkpVehicleDefaultTransmission(int* p);
extern int getVtablehkpVehicleDefaultSteering;
void __cdecl finishLoadedObjecthkpVehicleDefaultSteering(int* p);
extern int getVtablehkpVehicleDefaultEngine;
void __cdecl finishLoadedObjecthkpVehicleDefaultEngine(int* p);
extern int getVtablehkpVehicleDefaultAerodynamics;
void __cdecl finishLoadedObjecthkpVehicleDefaultAerodynamics(int* p);
extern int hkpSerializedDisplayMarkerList_vtable;
void __cdecl finishLoadedObjecthkpSerializedDisplayMarkerList(int* p);
extern int hkpSerializedDisplayMarker_vtable;
void __cdecl finishLoadedObjecthkpSerializedDisplayMarker(int* p);
extern int hkpAction_vtable;
extern int hkpMouseSpringAction_vtable;
struct ReturnSelf_m_helper {
    void __thiscall m(int);
};
void __cdecl finishLoadedObjecthkpMouseSpringAction(void* p, void* finishing);
typedef void (__thiscall *VTableFn)(void*, int);
void __cdecl cleanupLoadedObjecthkpGroupCollisionFilter(void* p);
extern int getVtablehkpDisplayBindingDataRigidBody;
void finishLoadedObjecthkpDisplayBindingDataRigidBody(int* p);
extern int getVtablehkpDisplayBindingDataPhysicsSystem;
void __cdecl finishLoadedObjecthkpDisplayBindingDataPhysicsSystem(int* p);
extern int hkpDisplayBindingData_vtable;
void __cdecl finishLoadedObjecthkpDisplayBindingData(int** p);
void __cdecl cleanupLoadedObjecthkpDashpotAction(void** p);
typedef int (__thiscall *Vfn)(void*, int);
int __cdecl cleanupLoadedObjecthkpConstrainedSystemFilter(void* obj);
extern int getVtablehkpConvexPieceStreamData;
void __cdecl finishLoadedObjecthkpConvexPieceStreamData(int* p);
extern int getVtablehkpVelocityConstraintMotor;
void __cdecl finishLoadedObjecthkpVelocityConstraintMotor(int* p);
struct cleanupLoadedObjecthkpThinBoxMotion_vt {
    virtual void m0(int);
};
void __cdecl cleanupLoadedObjecthkpThinBoxMotion(cleanupLoadedObjecthkpThinBoxMotion_vt* p);
extern int getVtablehkpSpringDamperConstraintMotor;
void __cdecl finishLoadedObjecthkpSpringDamperConstraintMotor(int* p);
extern int getVtablehkpPositionConstraintMotor;
void finishLoadedObjecthkpPositionConstraintMotor(int* p);
struct cleanupLoadedObjecthkpMalleableConstraintData_vt {
    virtual int __thiscall v0(int);
};
int __cdecl cleanupLoadedObjecthkpMalleableConstraintData(cleanupLoadedObjecthkpMalleableConstraintData_vt* p);
struct cleanupLoadedObjecthkpLinearParametricCurve_VT {
    virtual void m0(int);
};
void __cdecl cleanupLoadedObjecthkpLinearParametricCurve(cleanupLoadedObjecthkpLinearParametricCurve_VT* p);
extern void* getVtablehkpLinearParametricCurve;
void __cdecl finishLoadedObjecthkpLinearParametricCurve(void** p);
struct SwapFields_Class {
    float m_iWordAt00;
    float m_iWordAt04;
    float m_8;
    float m_iThirdValue;
    float m_10;
    float m_14;
    float m_18;
    float m_1c;
    float m_20;
    float m_24;
    float m_28;
    float m_2c;
    float m_30;
    float m_34;
    float m_38;
    void SwapFields();
};
void __cdecl ConstructSimpleContactAtomIfPresent(void* self, void* arg);
struct hkpBridgeConstraintAtom_init_Class {
    void __thiscall hkpBridgeConstraintAtom_init(void*);
};
struct InitBridgeAtomIfBothSet_Class {
    int m_iWordAt00;
    int m_iWordAt04;
    void* m_8;
};
void __cdecl InitBridgeAtomIfBothSet(InitBridgeAtomIfBothSet_Class* a, int b);
struct CopyTransposedMatrix_Class {
    void CopyTransposedMatrix(float* src);
};
int __cdecl _nlz(int arg);
typedef void (__thiscall *Vfn0)(void*, int);
void __cdecl cleanupLoadedObjecthkpWorld(void** p);
typedef int (__thiscall *cleanupLoadedObjecthkpMoppBvTreeShape)(void*, int);
int __cdecl cleanupLoadedObjecthkpMoppBvTreeShape_00dfb270(void* p);
void __cdecl CallMethodOnBothHelpers(ReturnSelf_m_helper* a, int v);
typedef void (__thiscall *cleanupLoadedObjecthkMemoryResourceHandle)(void*, int);
void __cdecl cleanupLoadedObjecthkMemoryResourceHandle_00dfb3f0(void** p);
struct cleanupLoadedObjecthkMemoryResourceContainer_vt {
    virtual void m0(int);
};
void __cdecl cleanupLoadedObjecthkMemoryResourceContainer(cleanupLoadedObjecthkMemoryResourceContainer_vt* p);
struct cleanupLoadedObjecthkaSplineCompressedAnimation_vt {
    virtual void v0(int);
};
void __cdecl cleanupLoadedObjecthkaSplineCompressedAnimation(cleanupLoadedObjecthkaSplineCompressedAnimation_vt* p);
extern int hkaSkeleton_vtable;
void finishLoadedObjecthkaSkeleton(int* a, int b);
typedef void (__thiscall *cleanupLoadedObjecthkaMeshBinding)(void*, int);
void __cdecl cleanupLoadedObjecthkaMeshBinding_00dfba70(void* p);
typedef void (__thiscall *VFn0)(void*, int);
void __cdecl cleanupLoadedObjecthkaDeltaCompressedAnimation(void* p);
void __cdecl FinishObjectIfPresentWithFlag(void* p, int a);
struct detectFormat_Lock { ~detectFormat_Lock(); };
void __cdecl Object_DestroyFields(detectFormat_Lock* self);
void __cdecl FinishSubObjectAt4IfPresent(void* a, void* b);
void __cdecl DispatchToHelper(void* a, int b);
struct hkaAnimation_Elem {
    ~hkaAnimation_Elem();
};
void __cdecl DestroyAnimationElement(hkaAnimation_Elem* p);
typedef void (__thiscall *VTable0)(void*, int);
void __cdecl cleanupLoadedObjecthkpVehicleLinearCastWheelCollide(void* p);
typedef void (__thiscall *VFunc1)(void*, int);
void __cdecl cleanupLoadedObjecthkpVehicleInstance(void* p);
struct cleanupLoadedObjecthkpVehicleDefaultBrake_vt {
    virtual void __thiscall cleanupLoadedObjecthkpVehicleDefaultBrake(int);
};
void __cdecl cleanupLoadedObjecthkpVehicleDefaultBrake(cleanupLoadedObjecthkpVehicleDefaultBrake_vt* p);
typedef void (__thiscall *cleanupLoadedObjecthkpStiffSpringChainData)(void*, int);
void __cdecl cleanupLoadedObjecthkpStiffSpringChainData_00dfc790(void** p);
void __cdecl cleanupLoadedObjecthkpSimpleShapePhantom(int* p);
void __cdecl cleanupLoadedObjecthkpRotationalConstraintData(void** p);
typedef void (__thiscall *cleanupLoadedObjecthkpPoweredChainData)(void*, int);
void __cdecl cleanupLoadedObjecthkpPoweredChainData_00dfcb60(void* p);
struct cleanupLoadedObjecthkpLimitedHingeConstraintData_vt {
    virtual void v0(int);
};
void __cdecl cleanupLoadedObjecthkpLimitedHingeConstraintData(cleanupLoadedObjecthkpLimitedHingeConstraintData_vt* p);
struct hkpGenericConstraintDataScheme {
    hkpGenericConstraintDataScheme* __thiscall hkpGenericConstraintDataScheme_hkpGenericConstraintDataScheme(int);
};
void __cdecl FinishGenericConstraintDataScheme(hkpGenericConstraintDataScheme* self, int a);
struct cleanupLoadedObjecthkpBallSocketChainData_vt {
    virtual void __thiscall v0(int);
};
void __cdecl cleanupLoadedObjecthkpBallSocketChainData(cleanupLoadedObjecthkpBallSocketChainData_vt* p);
struct cleanupLoadedObjecthkpSimpleMeshShape_vt {
    virtual void m_iWordAt00(int);
};
void __cdecl Object_M_iWordAt00_Thunk(cleanupLoadedObjecthkpSimpleMeshShape_vt* p);
struct cleanupLoadedObjecthkpConvexVerticesShape_vt {
    virtual void __thiscall cleanupLoadedObjecthkpConvexVerticesShape(int);
};
void __cdecl cleanupLoadedObjecthkpConvexVerticesShape(cleanupLoadedObjecthkpConvexVerticesShape_vt* p);
typedef void (__thiscall *cleanupLoadedObjecthkxVertexBuffer)(void*, int);
void __cdecl cleanupLoadedObjecthkxVertexBuffer_00dfd620(void* p);
struct DFD680MeshData {
    void DestroyArrays();
};
void __cdecl CallReleaseMeshArrays(DFD680MeshData* p);
extern int hkxNode_vtable;
void finishLoadedObjecthkxNode(int* p, int a);
void __cdecl cleanupLoadedObjecthkxEnvironment(void* p);
void FinishSecondIntMemberIfPresent(int* a, int b);
void __cdecl cleanupLoadedObjecthkxEnum(void* p);
struct cleanupLoadedObjecthkxSparselyAnimatedEnum_vt {
    virtual void v0(int);
};
void __cdecl cleanupLoadedObjecthkxSparselyAnimatedEnum(cleanupLoadedObjecthkxSparselyAnimatedEnum_vt* p);
void __cdecl CallHelperMethod(ReturnSelf_m_helper* a, int b);
struct hkxAttributeHolder_Elem {
    ~hkxAttributeHolder_Elem();
};
void __cdecl DestroyAttributeHolderElement(hkxAttributeHolder_Elem* p);
struct ConstructAndReturnSelf_Class {
    int ConstructAndReturnSelf(int);
};
void __cdecl ForwardFlagIfObjectPresent(ConstructAndReturnSelf_Class* p, int a);
void CallHelperWithInt(ReturnSelf_m_helper* p, int a);
struct ArrayPair {
    ~ArrayPair();
};
void __cdecl DestroyArrayPair(ArrayPair* p);
typedef void (__thiscall *cleanupLoadedObjecthkaRagdollInstance)(void*, int);
void __cdecl cleanupLoadedObjecthkaRagdollInstance_00dfe270(void* p);
void __cdecl cleanupLoadedObjecthkaSkeletonMapper(void* p);
extern int hkaSkeletonMapper_vtable;
struct ReturnArgumentValue_Class {
    int m_iWordAt00;
    int m_iWordAt04;
    int m_8;
    int m_iThirdValue;
    int m_10;
    int ReturnArgumentValue(int a);
};
void __cdecl finishLoadedObjecthkaSkeletonMapper(ReturnArgumentValue_Class* a, int b);
struct cleanupLoadedObjecthkaInterleavedUncompressedAnimation_vt {
    virtual void m_iWordAt00(int);
};
void __cdecl cleanupLoadedObjecthkaInterleavedUncompressedAnimation(cleanupLoadedObjecthkaInterleavedUncompressedAnimation_vt* p);
extern int hkaFootstepAnalysisInfoContainer_vtable;
int* getVtablehkaFootstepAnalysisInfoContainer();
struct cleanupLoadedObjecthkaDefaultAnimatedReferenceFrame_vt {
    virtual void m0(int);
};
void __cdecl cleanupLoadedObjecthkaDefaultAnimatedReferenceFrame(cleanupLoadedObjecthkaDefaultAnimatedReferenceFrame_vt* p);
void __cdecl cleanupLoadedObjecthkaBoneAttachment(void* p);
extern int hkaBoneAttachment_vtable;
void __cdecl finishLoadedObjecthkaBoneAttachment(void* p, int finishing);
extern int hkaAnimationBinding_vtable;
void __cdecl finishLoadedObjecthkaAnimationBinding(void* a, int b);
void __cdecl cleanupLoadedObjecthkpVehicleRayCastBatchingManager(void* p);
void __cdecl cleanupLoadedObjecthkpVehicleManager(void** p);
typedef void (__thiscall *Vfn0)(void*, int);
void __cdecl cleanupLoadedObjecthkpVehicleLinearCastBatchingManager(void* p);
struct cleanupLoadedObjecthkpVehicleDriverInputAnalogStatus_vt {
    virtual void m0(int);
};
void __cdecl cleanupLoadedObjecthkpVehicleDriverInputAnalogStatus(cleanupLoadedObjecthkpVehicleDriverInputAnalogStatus_vt* p);
struct cleanupLoadedObjecthkpVehicleDefaultTransmission_vt { virtual void v0(int); };
void __cdecl cleanupLoadedObjecthkpVehicleDefaultTransmission(cleanupLoadedObjecthkpVehicleDefaultTransmission_vt* p);
struct cleanupLoadedObjecthkpVehicleDefaultSteering_vt {
    virtual void v0(int);
};
void __cdecl cleanupLoadedObjecthkpVehicleDefaultSteering(cleanupLoadedObjecthkpVehicleDefaultSteering_vt* p);
typedef int (__thiscall *cleanupLoadedObjecthkpVehicleDefaultAerodynamics)(void*, int);
int __cdecl cleanupLoadedObjecthkpVehicleDefaultAerodynamics_00dfeec0(void* p);
struct cleanupLoadedObjecthkpRejectChassisListener_vt { virtual void __thiscall m0(int); };
void __cdecl cleanupLoadedObjecthkpRejectChassisListener(cleanupLoadedObjecthkpRejectChassisListener_vt* p);
struct cleanupLoadedObjecthkpPhysicsSystemWithContacts_vt {
    virtual void m0(int);
};
void __cdecl cleanupLoadedObjecthkpPhysicsSystemWithContacts(cleanupLoadedObjecthkpPhysicsSystemWithContacts_vt* p);
typedef void (__thiscall *VTable0)(void*, int);
void __cdecl cleanupLoadedObjecthkpMountedBallGun(void** p);
struct cleanupLoadedObjecthkpMotorAction_vt {
    virtual void __thiscall cleanupLoadedObjecthkpMotorAction(int);
};
void __cdecl cleanupLoadedObjecthkpMotorAction(cleanupLoadedObjecthkpMotorAction_vt* p);
void __cdecl cleanupLoadedObjecthkpFirstPersonGun(void** p);
typedef void (__thiscall *VTable0)(void*, int);
void __cdecl cleanupLoadedObjecthkpDisplayBindingDataRigidBody(void** p);
typedef void (__thiscall *VTable0)(void*, int);
void __cdecl cleanupLoadedObjecthkpDisplayBindingData(void* p);
extern int hkpAction_vtable;
extern int hkpDashpotAction_vtable;
struct finishLoadedObjecthkpDashpotAction_m : ReturnSelf_Class {
    void __thiscall m(int);
};
void __cdecl finishLoadedObjecthkpDashpotAction(finishLoadedObjecthkpDashpotAction_m* p, int a);
typedef void (__thiscall *VTblFn0)(void*, int);
void __cdecl cleanupLoadedObjecthkpAngularDashpotAction(void* p);
struct cleanupLoadedObjecthkpConvexPieceStreamData_vt {
    virtual void m0(int);
};
void __cdecl cleanupLoadedObjecthkpConvexPieceStreamData(cleanupLoadedObjecthkpConvexPieceStreamData_vt* p);
struct cleanupLoadedObjecthkpVelocityConstraintMotor_vt {
    virtual void __thiscall ReturnSelf(int);
};
void __cdecl cleanupLoadedObjecthkpVelocityConstraintMotor(cleanupLoadedObjecthkpVelocityConstraintMotor_vt* p);
typedef void (__thiscall *VTableFn)(void*, int);
void __cdecl cleanupLoadedObjecthkpSpringDamperConstraintMotor(void* p);
struct cleanupLoadedObjecthkpSphereMotion_vt {
    virtual void m_iWordAt00(int);
};
void __cdecl cleanupLoadedObjecthkpSphereMotion(cleanupLoadedObjecthkpSphereMotion_vt* p);
typedef void (__thiscall *Vfn0)(void*, int);
void __cdecl cleanupLoadedObjecthkpPointToPathConstraintData(void* p);
extern int hkBaseObject_vtable;
hkMemoryRouter* __cdecl hkMemoryRouter_getInstance() throw();
struct ScalarDeletingDestructor_Class {
    int m_vptr;
    unsigned short m_uSize;
    unsigned short m_u06;
    void* m_p08;
    int m_0c;
    int m_10;

    ScalarDeletingDestructor_Class* ScalarDeletingDestructor(unsigned char acFlags);
    static void operator delete(void* apMemory) throw();
};
extern float kFloat_0p001_01017d00;
struct ConstructWithDefaultFloatSetting_Class {
    float m_iWordAt00;
    ConstructWithDefaultFloatSetting_Class();
};
extern int hkpConvexRadiusBuilder_vtable;
class ConstructConvexRadiusBuilder_Class
{
public:
    void* m_00;
    unsigned short m_04;
    unsigned short m_06;
    unsigned int m_08;
    unsigned int m_0c;

    ConstructConvexRadiusBuilder_Class(const unsigned int* src);
};
class ClearField0c_Class {
public:
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    void ClearField0c();
};
struct Quad16 { unsigned int x; unsigned int y; unsigned int z; unsigned int w; };
class GetQuad16_Class
{
public:
    unsigned int unk00; unsigned int unk04; unsigned int unk08; unsigned int unk0C; unsigned int unk10; unsigned int unk14; unsigned int unk18; unsigned int unk1C; unsigned int unk20; unsigned int unk24; unsigned int unk28; unsigned int unk2C; unsigned int unk30; unsigned int unk34; unsigned int unk38; unsigned int unk3C; unsigned int unk40; unsigned int unk44; unsigned int unk48; unsigned int unk4C; unsigned int unk50; unsigned int unk54; unsigned int unk58; unsigned int unk5C;
    unsigned int m_60;
    unsigned int m_64;
    unsigned int m_68;
    unsigned int m_6c;
    Quad16 GetQuad16();
};
// CopyStatsTo
// thiscall member of a game object class: copies the 16 bytes of the
// trailing "m_stats" block (this+0x70..0x7c) into the caller's output
// buffer and returns. One stack argument (the output pointer), callee-cleared.
struct StatsBlock
{
    int m_iStat00;
    int m_iStat04;
    int m_iStat08;
    int m_iStat0c;
};
struct GameObject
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
    StatsBlock m_stats;

    void CopyStatsTo(int* __restrict pOut);
};
class FNVFloatGetter_cls {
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
    float m_90;
    float GetField90();
};
struct GetField94_Class {
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
    int m_20;
    int m_24;
    int m_28;
    int m_2c;
    int m_30;
    int m_34;
    int m_38;
    int m_3c;
    int m_40;
    int m_44;
    int m_48;
    int m_4c;
    int m_50;
    int m_54;
    int m_58;
    int m_5c;
    int m_60;
    int m_64;
    int m_68;
    int m_6c;
    int m_70;
    int m_74;
    int m_78;
    int m_7c;
    int m_80;
    int m_84;
    int m_88;
    int m_8c;
    int m_90;
    float m_94;
    float GetField94();
};
struct CpuObject {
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
    float value;
    float GetValue_00de4900();
};
struct GetField9c_Class {
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
    int m_20;
    int m_24;
    int m_28;
    int m_2c;
    int m_30;
    int m_34;
    int m_38;
    int m_3c;
    int m_40;
    int m_44;
    int m_48;
    int m_4c;
    int m_50;
    int m_54;
    int m_58;
    int m_5c;
    int m_60;
    int m_64;
    int m_68;
    int m_6c;
    int m_70;
    int m_74;
    int m_78;
    int m_7c;
    int m_80;
    int m_84;
    int m_88;
    int m_8c;
    int m_90;
    int m_94;
    int m_98;
    int m_9c;
    int GetField9c();
};
// CopyVec4ToBuffer: copies the 16-byte vector stored at this+0x80 into the
// 4-int block pointed to by the stack parameter.

struct CopyVec4ToBuffer_Class
{
    int m_i00;
    int m_i04;
    int m_i08;
    int m_i0C;
    int m_i10;
    int m_i14;
    int m_i18;
    int m_i1C;
    int m_i20;
    int m_i24;
    int m_i28;
    int m_i2C;
    int m_i30;
    int m_i34;
    int m_i38;
    int m_i3C;
    int m_i40;
    int m_i44;
    int m_i48;
    int m_i4C;
    int m_i50;
    int m_i54;
    int m_i58;
    int m_i5C;
    int m_i60;
    int m_i64;
    int m_i68;
    int m_i6C;
    int m_i70;
    int m_i74;
    int m_i78;
    int m_i7C;
    Vec4 m_v80;
    void CopyVec4ToBuffer(int* volatile pOut);
};
struct GetFieldAtOffset90_Class {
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

    char* GetFieldAtOffset90();
};

class GetVec4At70_Class {
public:
    Vec4 GetVec4At70();
};
struct GetField84_Class {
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
    float m_84;
    float GetField84();
};
class GetFieldAtOffset80_Class {
public:
    void* GetFieldAtOffset80();
};
extern void* hkpConstraintAtomClass;
int __cdecl GetConstraintAtomClass();
extern int hkpBridgeConstraintAtomClass; // src: XBOX_RETAIL_PDB 0x01269d18 (old: DAT_01269d18/g_01269d18)
int* __cdecl Runtime_GethkpBridgeConstraintAtomClassAddress();
extern int hkpBridgeAtomsClass; // src: XBOX_RETAIL_PDB 0x01269d48 (old: DAT_01269d48/g_01269d48)
void* Runtime_GethkpBridgeAtomsClassAddress();
extern int hkpSimpleContactConstraintAtomClass; // src: XBOX_RETAIL_PDB 0x01269d78 (old: g_01269d78/g_unk01269d78)
void* __cdecl Runtime_GetUnkhkpSimpleContactConstraintAtomClassAddress();
struct CpuOpaque;
extern CpuOpaque hkpBallSocketConstraintAtomClass; // src: XBOX_RETAIL_PDB 0x01269da8 (old: DAT_01269da8/g_01269da8)
CpuOpaque* __cdecl Runtime_GethkpBallSocketConstraintAtomClassAddress();
extern int hkpStiffSpringConstraintAtomClass; // src: XBOX_RETAIL_PDB 0x01269dd8 (old: DAT_01269dd8/g_01269dd8)
void* __cdecl Runtime_GethkpStiffSpringConstraintAtomClassAddress();
extern int hkpSetLocalTransformsConstraintAtomClass; // src: XBOX_RETAIL_PDB 0x01269e08 (old: g_01269e08/g_unk01269e08)
int* Runtime_GetUnkhkpSetLocalTransformsConstraintAtomClassAddress();
struct GlobalObject {
    int unk00;
};
extern GlobalObject g_global;
GlobalObject* __cdecl Runtime_GetGlobalAddress();
struct CpuOpaque;
extern CpuOpaque hkpSetLocalRotationsConstraintAtomClass; // src: XBOX_RETAIL_PDB 0x01269e68 (old: DAT_01269e68/g_01269e68)
CpuOpaque* __cdecl Runtime_GethkpSetLocalRotationsConstraintAtomClassAddress();
extern int hkpOverwritePivotConstraintAtomClass; // src: XBOX_RETAIL_PDB 0x01269e98 (old: g_01269e98/g_unk01269e98)
void* __cdecl Runtime_GetUnkhkpOverwritePivotConstraintAtomClassAddress();
extern int hkpLinConstraintAtomClass; // src: XBOX_RETAIL_PDB 0x01269ec8 (old: g_01269ec8/g_unk01269ec8)
void* __cdecl Runtime_GetUnkhkpLinConstraintAtomClassAddress();
class hkClass_GlobalObjectO2;
extern hkClass_GlobalObjectO2 hkpLinSoftConstraintAtomClass; // src: XBOX_RETAIL_PDB 0x01269ef8 (old: g_01269ef8)
hkClass_GlobalObjectO2* __cdecl Runtime_GetFieldhkpLinSoftConstraintAtomClassAddress();
extern int hkpLinLimitConstraintAtomClass; // src: XBOX_RETAIL_PDB 0x01269f28 (old: DAT_01269f28/g_01269f28)
void* __cdecl Runtime_GethkpLinLimitConstraintAtomClassAddress();
extern int hkp2dAngConstraintAtomClass; // src: XBOX_RETAIL_PDB 0x01269f58 (old: g_01269f58/g_unkGlobal01269f58)
void* __cdecl Runtime_GetUnkGlobalhkp2dAngConstraintAtomClassAddress();
extern int hkpAngConstraintAtomClass; // src: XBOX_RETAIL_PDB 0x01269f88 (old: DAT_01269f88/g_01269f88)
void* __cdecl Runtime_GethkpAngConstraintAtomClassAddress();
// GetAngLimitAtomClass : a one-line function - getter
extern int hkpAngLimitConstraintAtomClass; // src: XBOX_RETAIL_PDB 0x01269fb8 (old: g_01269fb8/g_target_00de8350)
void* Runtime_GetTargetGetAngLimitAtomClassAddress();
extern int hkpConeLimitConstraintAtomClass; // src: XBOX_RETAIL_PDB 0x0126a018 (old: DAT_0126a018/g_0126a018)
void* __cdecl Runtime_GethkpConeLimitConstraintAtomClassAddress();
extern int hkpAngFrictionConstraintAtomClass; // src: XBOX_RETAIL_PDB 0x0126a048 (old: DAT_0126a048/g_0126a048)
int* Runtime_GethkpAngFrictionConstraintAtomClassAddress();
struct CpuOpaque;
extern CpuOpaque hkpAngMotorConstraintAtomClass; // src: XBOX_RETAIL_PDB 0x0126a078 (old: DAT_0126a078/g_0126a078)
CpuOpaque* __cdecl Runtime_GethkpAngMotorConstraintAtomClassAddress();
extern int hkpRagdollMotorConstraintAtomClass; // src: XBOX_RETAIL_PDB 0x0126a0a8 (old: DAT_0126a0a8/g_0126a0a8)
void* __cdecl Runtime_GethkpRagdollMotorConstraintAtomClassAddress();
extern int hkpLinFrictionConstraintAtomClass; // src: XBOX_RETAIL_PDB 0x0126a0d8 (old: DAT_0126a0d8/g_0126a0d8)
void* __cdecl Runtime_GethkpLinFrictionConstraintAtomClassAddress();
extern int hkpLinMotorConstraintAtomClass; // src: XBOX_RETAIL_PDB 0x0126a108 (old: DAT_0126a108/g_0126a108)
int* __cdecl Runtime_GethkpLinMotorConstraintAtomClassAddress();
extern int hkpPulleyConstraintAtomClass; // src: XBOX_RETAIL_PDB 0x0126a138 (old: DAT_0126a138/g_0126a138)
void* __cdecl Runtime_GethkpPulleyConstraintAtomClassAddress();
extern int hkpModifierConstraintAtomClass;
void* __cdecl Runtime_GethkpModifierConstraintAtomClassAddress();
extern int hkpSoftContactModifierConstraintAtomClass; // src: XBOX_RETAIL_PDB 0x0126a198 (old: DAT_0126a198/g_0126a198)
int* __cdecl Runtime_GethkpSoftContactModifierConstraintAtomClassAddress();
extern int hkpMassChangerModifierConstraintAtomClass; // src: XBOX_RETAIL_PDB 0x0126a1c8 (old: DAT_0126a1c8/g_0126a1c8)
void* __cdecl Runtime_GethkpMassChangerModifierConstraintAtomClassAddress();
extern SwapFields_Class hkpCenterOfMassChangerModifierConstraintAtomClass; // src: XBOX_RETAIL_PDB 0x0126a1f8 (old: DAT_0126a1f8/g_0126a1f8)
SwapFields_Class* __cdecl Runtime_GethkpCenterOfMassChangerModifierConstraintAtomClassAddress();
// GetViscousSurfaceModifierAtomClass : returns the address of a global data object.
// Original: mov eax, offset hkpViscousSurfaceModifierConstraintAtomClass ; ret
extern int hkpViscousSurfaceModifierConstraintAtomClass; // src: XBOX_RETAIL_PDB 0x0126a228 (old: DAT_0126a228/g_0126a228)
int* __cdecl Runtime_GethkpViscousSurfaceModifierConstraintAtomClassAddress();
struct CpuOpaque;
extern CpuOpaque hkpMovingSurfaceModifierConstraintAtomClass; // src: XBOX_RETAIL_PDB 0x0126a258 (old: DAT_0126a258/g_0126a258)
CpuOpaque* __cdecl Runtime_GethkpMovingSurfaceModifierConstraintAtomClassAddress();
extern int hkpIgnoreModifierConstraintAtomClass; // src: XBOX_RETAIL_PDB 0x0126a288 (old: g_0126a288)
int* __cdecl Runtime_GetFieldhkpIgnoreModifierConstraintAtomClassAddress();
struct InitBridgeAtomIfRequested_Class {
    int m_00;
    int m_04;
    int m_08;
    void __thiscall hkpBridgeConstraintAtom_init(int value);
};
void __cdecl InitBridgeAtomIfRequested(InitBridgeAtomIfRequested_Class* pTarget, int nIndex);
extern int hkAabbClass; // src: XBOX_RETAIL_PDB 0x0126a378 (old: DAT_0126a378/g_0126a378)
void* __cdecl Runtime_GethkAabbClassAddress();
extern int hkAabbUint32Class; // src: XBOX_RETAIL_PDB 0x0126a3a8 (old: g_0126a3a8/g_unk126a3a8)
void* __cdecl Runtime_GetUnk126a3a8Address();
class HasNoNaNOrInf_Class
{
public:
    float m_fValues[16];

    unsigned char* HasNoNaNOrInf(unsigned char* pResult);
};
struct JacRow { float x; float y; float z; float w; };
struct JacBlock {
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
    JacRow rows[6];
};
void __cdecl ResetJacobianRows(unsigned char* flags, bool both, JacBlock* a, JacBlock* b);
struct DF25D0State {
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    short unk10;
    unsigned char m_ucFlags;
};
struct DF25D0Owner {
    int unk00; int unk04; int unk08; int unk0C; int unk10; int unk14;
    int unk18; int unk1C; int unk20; int unk24; int unk28; int unk2C;
    DF25D0State* m_pkState;
};
void __cdecl hkpWorldOperationUtil_addConstraintToCriticalLockedIsland(void* pkItem, DF25D0Owner* constraint);
static void SetOwnerStateFlags(void* pkItem, DF25D0Owner* pkOwner, unsigned char m_ucEntryType);
void DF25D0Attach(void* pkItem, DF25D0Owner* pkOwner, unsigned char m_ucEntryType);
class Start_Class {
public:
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
    int unk0B4;
    int unk0B8;
    int unk0BC;
    int unk0C0;
    int unk0C4;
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
    int m_iArrayLength;

    Start_Class();
};
struct CopyPairToIndex_pair {
    unsigned int m_ucLowNibble;
    unsigned int m_ucHighNibble;
};
void __stdcall CopyPairToIndex(CopyPairToIndex_pair* dst, unsigned int idx, CopyPairToIndex_pair* src);
struct Handler_cls
{
    void __thiscall Handle(int value);
};
void __cdecl finishLoadedObjecthkpWorld(Handler_cls* pHandler, int value);
extern int hkpWorldClass; // src: XBOX_RETAIL_PDB 0x0126a430 (old: g_0126a430)
int* __cdecl Runtime_GetFieldhkpWorldClassAddress();
extern int hkpCollidableBoundingVolumeDataClass; // src: XBOX_RETAIL_PDB 0x0126a478 (old: DAT_0126a478/g_0126a478)
void* __cdecl Runtime_GethkpCollidableBoundingVolumeDataClassAddress();
extern "C" int hkpCollidableClass;
// @fnv 0x00df64c0
// src: GUESS 0x00df64c0 (confidence: high)
extern "C" void* __cdecl GetHkpCollidableClass() {
    return &hkpCollidableClass;
}
struct hkpCollisionQueryJob_atomicIncrementAndReleaseSemaphore_Class {
    void* m_ppVirtualMethodTable;
    int unk04;
    int unk08;
    int unk0c;
    void* m_p10;
    int unk14;
    int unk18;
    void* m_p1c;

    void __thiscall hkpCollisionQueryJob_atomicIncrementAndReleaseSemaphore();
};
extern "C" __declspec(dllimport) long __stdcall InterlockedExchangeAdd(
    volatile long* value,
    long increment);
void __cdecl hkSemaphoreBusyWait_release(void* object, int value);
extern float kFloat_1em07;
extern float g_D2E9B0MaxDistance_0104da48;
struct ParserContext { int unk00,unk04,unk08,unk0c,unk10,unk14,unk18,unk1c,unk20,unk24,unk28,unk2c,unk30,unk34,unk38,unk3c,unk40,result44; int __thiscall ClipRangeByPlane(int, void*,float*); };
struct FloatPair { float first,second; int __thiscall TraverseNode(ParserContext*,int,int*,ParserContext**); int __thiscall hkWingedEdge_findVisibilityBoundaryEdges(ParserContext*,int,int*,ParserContext**); };
struct CpuOpaque;
extern CpuOpaque hkpVehicleSuspensionSuspensionWheelParametersClass; // src: XBOX_RETAIL_PDB 0x0126a5f8 (old: DAT_0126a5f8/g_0126a5f8)
CpuOpaque* __cdecl GetHkpVehicleSuspensionWheelParamsClass();
extern int hkpMoppBvTreeShapeClass; // src: XBOX_RETAIL_PDB 0x0126aa18 (old: g_0126aa18/g_unk0126aa18)
int* __cdecl GetHkpMoppBvTreeShapeClass();
struct ConstructMoppBvTreeShapeOnLoad_Class_00dfb2d0 {
    void __thiscall ConstructMoppBvTreeShapeOnLoad_Class(int a);
};
void __cdecl finishLoadedObjecthkpMoppBvTreeShape(ConstructMoppBvTreeShapeOnLoad_Class_00dfb2d0* p, int a);
extern int hkMeshSectionClass; // src: XBOX_RETAIL_PDB 0x0126aac0 (old: DAT_0126aac0/g_0126aac0)
int* __cdecl GetHkMeshSectionClass();
extern int hkMeshSectionCinfoClass; // src: XBOX_RETAIL_PDB 0x0126aaf0 (old: DAT_0126aaf0/g_0126aaf0)
void* __cdecl GetHkMeshSectionCinfoClass();
extern int hkMemoryResourceHandleExternalLinkClass; // src: XBOX_RETAIL_PDB 0x0126abe0 (old: DAT_0126abe0/g_0126abe0)
int* __cdecl GetHkMemoryResourceHandleExternalLinkClass(void);
// Null-guarded forwarder: the first argument is an object pointer; when it
// is non-null the second argument is forwarded to a member function of that
// object (ecx = object, one stack argument).
struct hkMemoryResourceHandle
{
    void __thiscall hkMemoryResourceHandle_ctor(int flag);
};
void __cdecl finishLoadedObjecthkMemoryResourceHandle(hkMemoryResourceHandle *pObject, int a1);
extern unsigned char hkMemoryResourceHandleClass; // src: XBOX_RETAIL_PDB 0x0126ac10 (old: DAT_0126ac10/g_0126ac10)
void* __cdecl GetHkMemoryResourceHandleClass();
struct hkMemoryResourceContainer
{
    void __thiscall hkMemoryResourceContainer_ctor(void* flag);
};
void __cdecl finishLoadedObjecthkMemoryResourceContainer(hkMemoryResourceContainer* pObject, void* pArg);
extern "C" int hkMemoryResourceContainerClass; // src: XBOX_RETAIL_PDB 0x0126ac58 (old: DAT_0126ac58/g_0126ac58)
int* __cdecl GetHkMemoryResourceContainerClass(void);
extern int hkaKeyFrameHierarchyUtilityControlDataClass; // src: XBOX_RETAIL_PDB 0x0126acd0 (old: DAT_0126acd0/g_0126acd0)
int __cdecl GetHkaKeyFrameHierarchyUtilityControlDataClass();
extern int hkaKeyFrameHierarchyUtilityClass; // src: XBOX_RETAIL_PDB 0x0126ad00 (old: DAT_0126ad00/g_0126ad00)
void* __cdecl Runtime_GethkaKeyFrameHierarchyUtilityClassAddress();
extern int hkaWaveletCompressedAnimationCompressionParamsClass; // src: XBOX_RETAIL_PDB 0x0126ad30 (old: DAT_0126ad30/g_0126ad30)
void* __cdecl Runtime_GethkaWaveletCompressedAnimationCompressionParamsClassAddress();
extern void* hkaWaveletCompressedAnimationQuantizationFormatClass; // src: XBOX_RETAIL_PDB 0x0126ad60 (old: DAT_0126ad60/g_0126ad60)
int __cdecl GetHkaWaveletCompressedAnimQuantFormatClass();
class DFB550Object {
public:
    virtual ~DFB550Object();
};
void cleanupLoadedObjecthkaWaveletCompressedAnimation(DFB550Object* pkObject);
extern int hkaWaveletCompressedAnimationClass; // src: XBOX_RETAIL_PDB 0x0126ad90 (old: DAT_0126ad90/g_0126ad90)
int* __cdecl GetHkaWaveletCompressedAnimationClass();
inline void* operator new(unsigned int, void* pvWhere) throw() { return pvWhere; }
struct DFB570FinishFlag {
    int m_bFinishing;
};
class DFB570Object {
public:
    DFB570Object(DFB570FinishFlag flag)
    {
        if (flag.m_bFinishing)
            finishInit();
    }

    virtual void vfunc00();

    void finishInit();
};
void finishLoadedObjecthkaWaveletCompressedAnimation(void* p, int finishing);
extern int getVtablehkaWaveletCompressedAnimation;
void* __cdecl Runtime_GetgetVtablehkaWaveletCompressedAnimationAddress();
extern int hkaSplineCompressedAnimationTrackCompressionParamsClass; // src: XBOX_RETAIL_PDB 0x0126add8 (old: DAT_0126add8/g_0126add8)
int* __cdecl GetHkaSplineCompressedAnimTrackComprParamsClass();
extern unsigned char hkaSplineCompressedAnimationAnimationCompressionParamsClass; // src: XBOX_RETAIL_PDB 0x0126ae08 (old: g_0126ae08/g_fnvDat0126ae08)
void* GetHkaSplineCompressedAnimAnimationComprParamsClass();
// GetHkaSplineCompressedAnimationClass : a one-line function - getter
extern int hkaSplineCompressedAnimationClass; // src: XBOX_RETAIL_PDB 0x0126ae38 (old: g_0126ae38/g_target_00dfb8a0)
void* GetHkaSplineCompressedAnimationClass();
// ResetVTable -- installs a fixed vtable on an object and, when the second
// argument is set, runs the object's update step afterwards.
extern int getVtablehkaSplineCompressedAnimation;
// vtable that gets installed
struct ResetVTableObj {
    void* m_vptr;                     // virtual table pointer, offset 0
};
struct ResetVTableTarget {
    void __thiscall m_update();
};
void __cdecl ResetVTable(ResetVTableObj* p, int bUpdate);
extern int getVtablehkaSplineCompressedAnimation;
void* Runtime_GetgetVtablehkaSplineCompressedAnimationAddress();
struct CpuOpaque;
extern CpuOpaque hkaSkeletonMapperDataSimpleMappingClass; // src: XBOX_RETAIL_PDB 0x0126ae80 (old: DAT_0126ae80/g_0126ae80)
CpuOpaque* __cdecl GetHkaSkeletonMapperDataSimpleMappingClass();
extern int hkaSkeletonMapperDataChainMappingClass; // src: XBOX_RETAIL_PDB 0x0126aeb0 (old: DAT_0126aeb0/g_0126aeb0)
void* __cdecl GetHkaSkeletonMapperDataChainMappingClass();
class CalleeObj
{
public:
    void ReturnArgumentValue(void *pParam);
};
void __cdecl ForwardArgumentIfObjectPresent(CalleeObj *pFirst, void *pSecond);
extern int hkaSkeletonMapperDataClass; // src: XBOX_RETAIL_PDB 0x0126aee0 (old: DAT_0126aee0/g_0126aee0)
int* __cdecl Runtime_GethkaSkeletonMapperDataClassAddress();
struct ReleaseMapperDataArrays_Class {
    void __thiscall ReleaseMapperDataArrays();
};
void __cdecl CallObjectCleanupMethod(ReleaseMapperDataArrays_Class* p);
extern int hkaSkeletonLocalFrameOnBoneClass; // src: XBOX_RETAIL_PDB 0x0126af10 (old: DAT_0126af10/g_0126af10)
int* __cdecl Runtime_GethkaSkeletonLocalFrameOnBoneClassAddress();
// cleanupLoadedObjecthkaSkeleton : __cdecl, 13 bytes
//   mov ecx, dword ptr [esp + 4]
//   mov eax, dword ptr [ecx]
//   mov edx, dword ptr [eax]
//   push 0
//   call edx
//   ret
// Calls vtable slot 0 of the object passed in, with the argument 0.
struct cleanupLoadedObjecthkaSkeleton_Class
{
    virtual int v00(int a);
};
int __cdecl cleanupLoadedObjecthkaSkeleton(cleanupLoadedObjecthkaSkeleton_Class* pObj);
extern int hkaSkeletonClass; // src: XBOX_RETAIL_PDB 0x0126af40 (old: DAT_0126af40/g_0126af40)
int* __cdecl Runtime_GethkaSkeletonClassAddress(void);
extern int hkaMeshBindingMappingClass; // src: XBOX_RETAIL_PDB 0x0126af88 (old: DAT_0126af88/g_0126af88)
int* GetHkaMeshBindingMappingClass();
// finishLoadedObjecthkaMeshBinding: null-guarded forwarding of a second argument to a
// member function of the first (object) argument.
class finishLoadedObjecthkaMeshBinding_Class
{
public:
    void ConstructMeshBindingOnLoad_Class(int a1);
};
void __cdecl finishLoadedObjecthkaMeshBinding(finishLoadedObjecthkaMeshBinding_Class *pObject, int a1);
extern int hkaMeshBindingClass; // src: XBOX_RETAIL_PDB 0x0126afb8 (old: g_0126afb8/g_unk0126afb8)
void* __cdecl GetHkaMeshBindingClass();
struct CpuOpaque;
extern CpuOpaque hkaDeltaCompressedAnimationQuantizationFormatClass; // src: XBOX_RETAIL_PDB 0x0126b000 (old: DAT_0126b000/g_0126b000)
CpuOpaque* __cdecl GetHkaDeltaCompressedAnimQuantFormatClass();
extern int hkaDeltaCompressedAnimationClass; // src: XBOX_RETAIL_PDB 0x0126b030 (old: DAT_0126b030/g_0126b030)
void* __cdecl GetHkaDeltaCompressedAnimationClass();
// finishLoadedObjecthkaDeltaCompressedAnimation : installs the class vtable into the object and, when the
// second argument is non-zero, tail-calls the routine at handleEndian with
// the object as 'this'.
extern int getVtablehkaDeltaCompressedAnimation;
struct hkaDeltaCompressedAnimation
{
    void* m_vtbl;
    void __thiscall hkaDeltaCompressedAnimation_handleEndian();
};
void __cdecl finishLoadedObjecthkaDeltaCompressedAnimation(hkaDeltaCompressedAnimation* p, int a);
extern int getVtablehkaDeltaCompressedAnimation;
void* __cdecl Runtime_GetgetVtablehkaDeltaCompressedAnimationAddress();
extern "C" int hkaBoneClass; // src: XBOX_RETAIL_PDB 0x0126b078 (old: DAT_0126b078/g_0126b078)
// @fnv 0x00dfbc10
// src: GUESS 0x00dfbc10 (confidence: low)
extern "C" void* __cdecl Runtime_GetGlobal0126B078Address() {
    return &hkaBoneClass;
}
struct CpuOpaque;
extern CpuOpaque hkaAnnotationTrackAnnotationClass; // src: XBOX_RETAIL_PDB 0x0126b0a8 (old: DAT_0126b0a8/g_0126b0a8)
CpuOpaque* __cdecl Runtime_GethkaAnnotationTrackAnnotationClassAddress();
extern int hkaAnnotationTrackClass; // src: XBOX_RETAIL_PDB 0x0126b0d8 (old: DAT_0126b0d8/g_0126b0d8)
int* __cdecl GetHkaAnnotationTrackClass();
extern int hkpVehicleLinearCastWheelCollideClass; // src: XBOX_RETAIL_PDB 0x0126b138 (old: DAT_0126b138/g_0126b138)
void* __cdecl GetHkpVehicleLinearCastWheelCollideClass();
// InitVTable : __cdecl initializer for an object with several vtable slots.
// The first vtable is installed, a flag byte at +9 is cleared when the flag is
// set, then the second vtable is installed along with two secondary vtables
// at +0x24 and +0x1c. Finally the flag byte is set to 2 when the flag is set.
extern int hkpVehicleWheelCollide_vtable;
extern int getVtablehkpVehicleLinearCastWheelCollide;
extern int hkpPhantomOverlapListener_vtable;
extern int hkpRejectChassisListener_vtable_010debf4;
extern int hkpRejectChassisListener_vtable;
struct finishLoadedObjecthkpVehicleLinearCastWheelCollide_Class
{
    void* m_pVTable00;
    int m_iValue04;
    unsigned char m_bValue08;
    unsigned char m_bFlag09;
    unsigned short m_wValue0a;
    int m_iValue0c;
    int m_iValue10;
    int m_iValue14;
    int m_iValue18;
    void* m_pVTable1c;
    int m_iValue20;
    void* m_pVTable24;
};
void __cdecl InitVTable(finishLoadedObjecthkpVehicleLinearCastWheelCollide_Class* self, int flag);
extern int getVtablehkpVehicleLinearCastWheelCollide;
void* __cdecl Runtime_GetgetVtablehkpVehicleLinearCastWheelCollideAddress();
extern int hkpVehicleInstanceWheelInfoClass; // src: XBOX_RETAIL_PDB 0x0126b180 (old: DAT_0126b180/g_0126b180)
void* __cdecl GetHkpVehicleInstanceWheelInfoClass();
extern int hkpVehicleInstanceClass; // src: XBOX_RETAIL_PDB 0x0126b1b0 (old: DAT_0126b1b0/g_0126b1b0)
void* __cdecl GetHkpVehicleInstanceClass();
extern int hkpVehicleFrictionDescriptionAxisDescriptionClass; // src: XBOX_RETAIL_PDB 0x0126b1f8 (old: DAT_0126b1f8/g_0126b1f8)
void* __cdecl Runtime_GethkpVehicleFrictionDescriptionAxisDescriptionClassAddress();
extern unsigned char hkpVehicleFrictionDescriptionClass; // src: XBOX_RETAIL_PDB 0x0126b228 (old: DAT_0126b228/g_0126b228)
void* __cdecl Runtime_GethkpVehicleFrictionDescriptionClassAddress();
extern int hkpVehicleFrictionStatusAxisStatusClass; // src: XBOX_RETAIL_PDB 0x0126b258 (old: DAT_0126b258/g_0126b258)
void* __cdecl Runtime_GethkpVehicleFrictionStatusAxisStatusClassAddress();
struct CpuOpaque;
extern CpuOpaque hkpVehicleFrictionStatusClass; // src: XBOX_RETAIL_PDB 0x0126b288 (old: DAT_0126b288/g_0126b288)
CpuOpaque* __cdecl Runtime_GethkpVehicleFrictionStatusClassAddress();
extern int hkpVehicleDefaultSuspensionWheelSpringSuspensionParametersClass; // src: XBOX_RETAIL_PDB 0x0126b2b8 (old: DAT_0126b2b8/g_0126b2b8)
void* __cdecl GetHkpVehicleDefSuspWheelSpringSuspParamsClass();
struct cleanupLoadedObjecthkpVehicleDefaultSuspension_Class {
    virtual void m0(int);
};
void __cdecl cleanupLoadedObjecthkpVehicleDefaultSuspension(void* p);
extern int hkpVehicleDefaultSuspensionClass; // src: XBOX_RETAIL_PDB 0x0126b2e8 (old: DAT_0126b2e8/g_0126b2e8)
int* __cdecl GetHkpVehicleDefaultSuspensionClass();
int* __cdecl getVtablehkpVehicleDefaultSuspension();
extern int hkpVehicleDefaultBrakeWheelBrakingPropertiesClass; // src: XBOX_RETAIL_PDB 0x0126b330 (old: DAT_0126b330/g_0126b330)
void* __cdecl Runtime_GethkpVehicleDefaultBrakeWheelBrakingPropertiesClassAddress();
// GetHkpVehicleDefaultBrakeClass : a constant getter - MSVC emits mov eax, OFFSET <global> ; ret.
// The global is declared extern so the store becomes a relocation; the checker
// binds it to the original's own immediate.
extern int hkpVehicleDefaultBrakeClass; // src: XBOX_RETAIL_PDB 0x0126b360 (old: g_0126b360/g_target_FUN_00dfc050)
void* __cdecl Runtime_GetTargetGetHkpVehicleDefaultBrakeClassAddress();
// getVtablehkpVehicleDefaultBrake : a one-line function - getter
extern int getVtablehkpVehicleDefaultBrake;
void* Runtime_GetTargetgetVtablehkpVehicleDefaultBrakeAddress();
extern int hkpVehicleDataWheelComponentParamsClass; // src: XBOX_RETAIL_PDB 0x0126b3a8 (old: DAT_0126b3a8/g_0126b3a8)
int* __cdecl GetHkpVehicleDataWheelComponentParamsClass();
struct cleanupLoadedObjecthkpVehicleData_vt {
    virtual void m0(int);
};
void __thiscall cleanupLoadedObjecthkpVehicleData_vt::m0(int) {
}
void __cdecl cleanupLoadedObjecthkpVehicleData(void* p);
extern int hkpVehicleDataClass; // src: XBOX_RETAIL_PDB 0x0126b3d8 (old: g_0126b3d8)
int* __cdecl GetHkpVehicleDataClass();
extern int VehicleData_vtable;
int* __cdecl getVtablehkpVehicleData();
extern unsigned char hkpTyremarkPointClass; // src: XBOX_RETAIL_PDB 0x0126b420 (old: DAT_0126b420/g_0126b420)
void* __cdecl GetHkpTyremarkPointClass();
extern char hkpTyremarksInfoClass; // src: XBOX_RETAIL_PDB 0x0126b498 (old: DAT_0126b498/g_0126b498)
char* __cdecl GetHkpTyremarksInfoClass();
extern int getVtablehkpTyremarksWheel;
void* Runtime_GetgetVtablehkpTyremarksWheelAddress();
extern int getVtablehkpTyremarksInfo;
int* __cdecl Runtime_GetgetVtablehkpTyremarksInfoAddress();
// GetHkpSerializedTrack1nInfoClass: cdecl no-arg getter returning the address of a global.
extern int hkpSerializedTrack1nInfoClass;
int* __cdecl GetHkpSerializedTrack1nInfoClass();
extern int hkpSerializedSubTrack1nInfoClass; // src: XBOX_RETAIL_PDB 0x0126b4e0 (old: g_0126b4e0/g_unk0126b4e0)
void* __cdecl Runtime_GetUnkhkpSerializedSubTrack1nInfoClassAddress();
extern void* hkpSerializedAgentNnEntryClass; // src: XBOX_RETAIL_PDB 0x0126b558 (old: DAT_0126b558/g_0126b558)
void* Runtime_GethkpSerializedAgentNnEntryClassAddress();
struct ReleaseSectorAndSubtrackArrays_Class {
    void __thiscall ReleaseSectorAndSubtrackArrays();
};
void __cdecl CallReleaseSectorAndSubtrackArrays(ReleaseSectorAndSubtrackArrays_Class* p);
struct RunTargetObject_target
{
    void Run();
};
void __cdecl RunTargetObject(RunTargetObject_target* pTarget);
// GetHkpSerialDispRbXformsDisplayXformPairClass : a one-line function - getter
extern int hkpSerializedDisplayRbTransformsDisplayTransformPairClass; // src: XBOX_RETAIL_PDB 0x0126b5d0 (old: g_0126b5d0/g_target_00dfc440)
void* GetHkpSerialDispRbXformsDisplayXformPairClass();
class VirtualDispatchObj {
public:
    virtual void Invoke0(int arg);
};
void __cdecl cleanupLoadedObjecthkpSerializedDisplayRbTransforms(VirtualDispatchObj* p);
extern void* hkpSerializedDisplayRbTransformsClass; // src: XBOX_RETAIL_PDB 0x0126b588 (old: DAT_0126b588/g_0126b588)
int __cdecl GetHkpSerializedDisplayRbTransformsClass();
extern int hkpSerializedDisplayRbTransforms_vtable;
void* __cdecl getVtablehkpSerializedDisplayRbTransforms();
extern int hkpPoweredChainMapperTargetClass; // src: XBOX_RETAIL_PDB 0x0126b678 (old: g_0126b678/g_unk0126b678)
void* __cdecl Runtime_GetUnkhkpPoweredChainMapperTargetClassAddress();
extern int hkpPoweredChainMapperLinkInfoClass; // src: XBOX_RETAIL_PDB 0x0126b648 (old: DAT_0126b648/g_0126b648)
int* __cdecl Runtime_GethkpPoweredChainMapperLinkInfoClassAddress();
extern int hkpPoweredChainMapperClass; // src: XBOX_RETAIL_PDB 0x0126b600 (old: DAT_0126b600/g_0126b600)
int* __cdecl Runtime_GethkpPoweredChainMapperClassAddress();
extern int getVtablehkpPoweredChainMapper;
int* __cdecl Runtime_GetgetVtablehkpPoweredChainMapperAddress();
extern int hkpMassPropertiesClass; // src: XBOX_RETAIL_PDB 0x0126b6a8 (old: DAT_0126b6a8/g_0126b6a8)
int* __cdecl Runtime_GethkpMassPropertiesClassAddress(void);
// GetCharacterProxyCinfoClass : a one-line function - getter
extern int hkpCharacterProxyCinfoClass; // src: XBOX_RETAIL_PDB 0x0126b6d8 (old: g_0126b6d8/g_target_00dfc5b0)
void* Runtime_GetTargetGetCharacterProxyCinfoClassAddress();
extern int hkpMoppCodeReindexedTerminalClass; // src: XBOX_RETAIL_PDB 0x0126b708 (old: DAT_0126b708/g_0126b708)
int* __cdecl Runtime_GethkpMoppCodeReindexedTerminalClassAddress();
extern int hkpMoppCodeCodeInfoClass; // src: XBOX_RETAIL_PDB 0x0126b738 (old: DAT_0126b738/g_0126b738)
void* __cdecl Runtime_GethkpMoppCodeCodeInfoClassAddress();
struct cleanupLoadedObjecthkpMoppCode_vt {
    virtual void __thiscall m0(int);
};
void __cdecl cleanupLoadedObjecthkpMoppCode(cleanupLoadedObjecthkpMoppCode_vt* p);
extern unsigned char hkpMoppCodeClass; // src: XBOX_RETAIL_PDB 0x0126b768 (old: DAT_0126b768/g_0126b768)
void* __cdecl Runtime_GethkpMoppCodeClassAddress();
extern int getVtablehkpMoppCode;
int* __cdecl Runtime_GetgetVtablehkpMoppCodeAddress();
extern int hkpSimpleContactConstraintDataInfoClass; // src: XBOX_RETAIL_PDB 0x0126b7b0 (old: DAT_0126b7b0/g_0126b7b0)
int* __cdecl GetHkpSimpleContactConstraintDataInfoClass();
// GetHkpWheelConstraintDataAtomsClass : a one-line function - getter
extern int hkpWheelConstraintDataAtomsClass; // src: XBOX_RETAIL_PDB 0x0126b7e0 (old: g_0126b7e0/g_target_00dfc680)
void* GetHkpWheelConstraintDataAtomsClass();
struct cleanupLoadedObjecthkpWheelConstraintData_vt {
    virtual void m0(int);
};
void __cdecl cleanupLoadedObjecthkpWheelConstraintData(cleanupLoadedObjecthkpWheelConstraintData_vt* p);
extern int hkpWheelConstraintDataClass; // src: XBOX_RETAIL_PDB 0x0126b810 (old: DAT_0126b810/g_0126b810)
void* __cdecl GetHkpWheelConstraintDataClass();
extern int getVtablehkpWheelConstraintData;
int* __cdecl Runtime_GetgetVtablehkpWheelConstraintDataAddress();
extern char hkpStiffSpringConstraintDataAtomsClass; // src: XBOX_RETAIL_PDB 0x0126b858 (old: DAT_0126b858/g_0126b858)
void* Runtime_GethkpStiffSpringConstraintDataAtomsClassAddress();
class hkClass_GlobalObjectO2;
extern hkClass_GlobalObjectO2 hkpStiffSpringConstraintDataClass; // src: XBOX_RETAIL_PDB 0x0126b888 (old: g_0126b888)
hkClass_GlobalObjectO2* __cdecl Runtime_GetFieldhkpStiffSpringConstraintDataClassAddress();
extern int hkpStiffSpringConstraintData_vtable;
int* __cdecl getVtablehkpStiffSpringConstraintData();
extern int hkpStiffSpringChainDataConstraintInfoClass; // src: XBOX_RETAIL_PDB 0x0126b8d0 (old: g_0126b8d0/g_unk0126b8d0)
int* __cdecl GetHkpStiffSpringChainDataConstraintInfoClass();
extern int hkpStiffSpringChainDataClass; // src: XBOX_RETAIL_PDB 0x0126b900 (old: g_0126b900)
int* __cdecl GetHkpStiffSpringChainDataClass();
extern int hkpSimpleShapePhantomCollisionDetailClass; // src: XBOX_RETAIL_PDB 0x0126b948 (old: DAT_0126b948/g_0126b948)
int* __cdecl GetHkpSimpleShapePhantomCollisionDetailClass();
extern int hkpSimpleShapePhantomClass; // src: XBOX_RETAIL_PDB 0x0126b978 (old: DAT_0126b978/g_0126b978)
void* __cdecl GetHkpSimpleShapePhantomClass();
class DFC810Object {
public:
    void Process(void* pvData);
};
void __cdecl finishLoadedObjecthkpSimpleShapePhantom(DFC810Object* pkObject, void* pvData);
class SpawnedBase {
public:
    virtual ~SpawnedBase();
    virtual void Tick();
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
    int m_20;
    int m_24;
    int m_28;
    int m_2c;
    int m_30;
    int m_34;
    int m_38;
    int m_3c;
    int m_40;
    int m_44;
    int m_48;
    int m_4c;
    int m_50;
    int m_54;
    int m_58;
    int m_5c;
    int m_60;
    int m_64;
    int m_68;
    int m_6c;
    int m_70;
    int m_74;
    int m_78;
    int m_7c;
    int m_80;
    int m_84;
    int m_88;
    SpawnedBase(int a);
};
class SpawnedMid {
public:
    int m_8c;
    int m_90;
    int m_94;
    int m_98;
    int m_9c;
    int m_a0;
    SpawnedMid() {
        *(volatile int*)&m_8c = 0;
        *(volatile int*)&m_90 = 0;
        *(volatile int*)&m_94 = (int)0x80000000;
        *(volatile int*)&m_98 = 0;
        *(volatile int*)&m_9c = 0;
        *(volatile int*)&m_a0 = (int)0x80000000;
    }
};
class hkpSimpleShapePhantom : public SpawnedBase, public SpawnedMid {
public:
    int m_a4;
    int m_a8;
    int m_ac;
    int m_b0;
    int m_b4;
    int m_b8;
    int m_bc;
    int m_c0;
    int m_c4;
    int m_c8;
    int m_cc;
    int m_d0;
    int m_d4;
    int m_d8;
    int m_dc;
    int m_e0;
    int m_e4;
    int m_e8;
    int m_ec;
    int m_f0;
    int m_f4;
    int m_f8;
    int m_fc;
    int m_100;
    int m_104;
    int m_108;
    int m_10c;
    int m_110;
    int m_114;
    int m_118;
    int m_11c;
    int m_120;
    int m_124;
    int m_128;
    int m_12c;
    int m_130;
    int m_134;
    int m_138;
    int m_13c;
    int m_140;
    int m_144;
    int m_148;
    int m_14c;
    int m_150;
    int m_154;
    int m_158;
    int m_15c;
    int m_160;
    int m_164;
    int m_168;
    virtual ~hkpSimpleShapePhantom();
    hkpSimpleShapePhantom(int a1);
};
extern int hkpRotationalConstraintDataAtomsClass; // src: XBOX_RETAIL_PDB 0x0126b9c0 (old: DAT_0126b9c0/g_0126b9c0)
int* __cdecl GetHkpRotationalConstraintDataAtomsClass();
extern int hkpRotationalConstraintDataClass; // src: XBOX_RETAIL_PDB 0x0126b9f0 (old: g_0126b9f0/g_unk0126b9f0)
int* __cdecl GetHkpRotationalConstraintDataClass();
extern int getVtablehkpRotationalConstraintData;
int* __cdecl Runtime_GetgetVtablehkpRotationalConstraintDataAddress();
extern int hkpRagdollLimitsDataAtomsClass; // src: XBOX_RETAIL_PDB 0x0126ba38 (old: g_0126ba38)
int* __cdecl Runtime_GetFieldhkpRagdollLimitsDataAtomsClassAddress();
struct cleanupLoadedObjecthkpRagdollLimitsData_Class {
    virtual void m0(int);
};
void __cdecl cleanupLoadedObjecthkpRagdollLimitsData(cleanupLoadedObjecthkpRagdollLimitsData_Class* p);
extern int hkpRagdollLimitsDataClass; // src: XBOX_RETAIL_PDB 0x0126ba68 (old: DAT_0126ba68/g_0126ba68)
void* __cdecl Runtime_GethkpRagdollLimitsDataClassAddress();
extern int hkpRagdollLimitsData_vtable;
struct finishLoadedObjecthkpRagdollLimitsData_Flag {
    char v;
    finishLoadedObjecthkpRagdollLimitsData_Flag(char c) { v = c; }
    finishLoadedObjecthkpRagdollLimitsData_Flag(const finishLoadedObjecthkpRagdollLimitsData_Flag& o) { v = o.v; }
};
struct finishLoadedObjecthkpRagdollLimitsData_Class {
    void* vptr;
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
    short unk98;
    char unk9a;
    void hkpRagdollLimitsData_setConeLimitStabilization(finishLoadedObjecthkpRagdollLimitsData_Flag f);
};
void __cdecl finishLoadedObjecthkpRagdollLimitsData(finishLoadedObjecthkpRagdollLimitsData_Class* p, int finishing);
extern int hkpRagdollLimitsData_vtable;
int* __cdecl getVtablehkpRagdollLimitsData();
extern int hkpRagdollConstraintDataAtomsClass; // src: XBOX_RETAIL_PDB 0x0126bab0 (old: DAT_0126bab0/g_0126bab0)
int* __cdecl GetHkpRagdollConstraintDataAtomsClass();
class DFC9D0Object {
public:
    virtual ~DFC9D0Object();
};
void cleanupLoadedObjecthkpRagdollConstraintData(DFC9D0Object* pkObject);
extern int hkpRagdollConstraintDataClass; // src: XBOX_RETAIL_PDB 0x0126bae0 (old: DAT_0126bae0/g_0126bae0)
int* __cdecl GetHkpRagdollConstraintDataClass();
extern int getVtablehkpRagdollConstraintData;
void* __cdecl Runtime_GetgetVtablehkpRagdollConstraintDataAddress();
extern int hkpPulleyConstraintDataAtomsClass; // src: XBOX_RETAIL_PDB 0x0126bb28 (old: DAT_0126bb28/g_0126bb28)
void* __cdecl Runtime_GethkpPulleyConstraintDataAtomsClassAddress();
class DFCA60Object {
public:
    virtual ~DFCA60Object();
};
void cleanupLoadedObjecthkpPulleyConstraintData(DFCA60Object* pkObject);
extern char hkpPulleyConstraintDataClass; // src: XBOX_RETAIL_PDB 0x0126bb58 (old: g_0126bb58/g_unk0126bb58)
void* __cdecl Runtime_GetUnkhkpPulleyConstraintDataClassAddress();
extern int hkpPulleyConstraintData_vtable;
int* __cdecl getVtablehkpPulleyConstraintData();
extern int hkpPrismaticConstraintDataAtomsClass; // src: XBOX_RETAIL_PDB 0x0126bba0 (old: DAT_0126bba0/g_0126bba0)
int* __cdecl GetHkpPrismaticConstraintDataAtomsClass();
extern void* hkpPrismaticConstraintDataClass; // src: XBOX_RETAIL_PDB 0x0126bbd0 (old: DAT_0126bbd0/g_0126bbd0)
int __cdecl GetHkpPrismaticConstraintDataClass();
extern int getVtablehkpPrismaticConstraintData;
int* __cdecl Runtime_GetgetVtablehkpPrismaticConstraintDataAddress();
extern int hkpPoweredChainDataConstraintInfoClass; // src: XBOX_RETAIL_PDB 0x0126bc18 (old: DAT_0126bc18/g_0126bc18)
void* __cdecl Runtime_GethkpPoweredChainDataConstraintInfoClassAddress();
extern int g_StaticObjectStorageA;
int* __cdecl Runtime_Getg_StaticObjectStorageAAddress();
extern int hkpPointToPlaneConstraintDataAtomsClass;
int* __cdecl Runtime_GethkpPointToPlaneConstraintDataAtomsClassAddress();
// Stand-in for the object whose virtual slot 0 is invoked with argument 0.
struct cleanupLoadedObjecthkpPointToPlaneConstraintData_vt
{
    virtual void m0(int a);
};
void __cdecl cleanupLoadedObjecthkpPointToPlaneConstraintData(cleanupLoadedObjecthkpPointToPlaneConstraintData_vt* pObject);
extern int g_StaticObjectStorageB;
void* __cdecl Runtime_Getg_StaticObjectStorageBAddress();
extern void* hkpPointToPlaneConstraintData_vtable;
void** __cdecl getVtablehkpPointToPlaneConstraintData();
// GetHkpLimitedHingeConstraintDataAtomsClass : a one-line function - getter
extern int hkpLimitedHingeConstraintDataAtomsClass; // src: XBOX_RETAIL_PDB 0x0126bd08 (old: g_0126bd08/g_target_00dfcc20)
void* GetHkpLimitedHingeConstraintDataAtomsClass();
struct GetHkpLimitedHingeConstraintDataClass_Class { int unk00; };
extern GetHkpLimitedHingeConstraintDataClass_Class hkpLimitedHingeConstraintDataClass; // src: XBOX_RETAIL_PDB 0x0126bd38 (old: DAT_0126bd38/g_0126bd38)
GetHkpLimitedHingeConstraintDataClass_Class* __cdecl GetHkpLimitedHingeConstraintDataClass();
// getVtablehkpLimitedHingeConstraintData : a one-line function - getter
extern int getVtablehkpLimitedHingeConstraintData;
void* Runtime_GetTargetgetVtablehkpLimitedHingeConstraintDataAddress();
extern int hkpHingeLimitsDataAtomsClass; // src: XBOX_RETAIL_PDB 0x0126bd80 (old: DAT_0126bd80/g_0126bd80)
int* __cdecl Runtime_GethkpHingeLimitsDataAtomsClassAddress();
// Forwarder: takes the object pointer, calls its first virtual slot with a
// literal 0 argument (push 0; call through the vtable entry).
struct VtblForwarder
{
    virtual int v0(int);
};
int __cdecl cleanupLoadedObjecthkpHingeLimitsData(VtblForwarder* p);
// GetHingeLimitsDataClass : a one-line function - getter
extern int hkpHingeLimitsDataClass; // src: XBOX_RETAIL_PDB 0x0126bdb0 (old: g_0126bdb0/g_target_00dfccb0)
void* Runtime_GetTargetGetHingeLimitsDataClassAddress();
extern int hkpHingeLimitsData_vtable;
void* __cdecl getVtablehkpHingeLimitsData();
extern int hkpHingeConstraintDataAtomsClass; // src: XBOX_RETAIL_PDB 0x0126bdf8 (old: DAT_0126bdf8/g_0126bdf8)
void* __cdecl GetHkpHingeConstraintDataAtomsClass();
struct CpuOpaque;
extern CpuOpaque hkpHingeConstraintDataClass; // src: XBOX_RETAIL_PDB 0x0126be28 (old: DAT_0126be28/g_0126be28)
CpuOpaque* __cdecl GetHkpHingeConstraintDataClass();
extern int getVtablehkpHingeConstraintData;
int* Runtime_GetgetVtablehkpHingeConstraintDataAddress();
extern int hkpGenericConstraintDataSchemeConstraintInfoClass; // src: XBOX_RETAIL_PDB 0x0126be70 (old: DAT_0126be70/g_0126be70)
int* __cdecl Runtime_GethkpGenericConstraintDataSchemeConstraintInfoClassAddress();
extern int hkpGenericConstraintDataSchemeClass; // src: XBOX_RETAIL_PDB 0x0126bea0 (old: DAT_0126bea0/g_0126bea0)
void* __cdecl GetHkpGenericConstraintDataSchemeClass();
struct hkpGenericConstraintDataScheme_target
{
    void hkpGenericConstraintDataScheme_dtor();
};
void __cdecl CleanupGenericConstraintDataScheme(hkpGenericConstraintDataScheme_target* pTarget);
extern char hkpBallSocketChainDataConstraintInfoClass; // src: XBOX_RETAIL_PDB 0x0126bed0 (old: DAT_0126bed0/g_0126bed0)
void* __cdecl Runtime_GethkpBallSocketChainDataConstraintInfoClassAddress();
struct DFD5E0 { void __thiscall hkpBallSocketChainData(void* f); };
void __cdecl finishLoadedObjecthkpBallSocketChainData(void* a, void* b);
extern int hkpBallSocketChainDataClass; // src: XBOX_RETAIL_PDB 0x0126bf00 (old: DAT_0126bf00/g_0126bf00)
void* __cdecl Runtime_GethkpBallSocketChainDataClassAddress();
extern int hkpBallAndSocketConstraintDataAtomsClass; // src: XBOX_RETAIL_PDB 0x0126bf48 (old: DAT_0126bf48/g_0126bf48)
int* __cdecl Runtime_GethkpBallAndSocketConstraintDataAtomsClassAddress();
extern int hkpBallAndSocketConstraintDataClass; // src: XBOX_RETAIL_PDB 0x0126bf78 (old: DAT_0126bf78/g_0126bf78)
void* __cdecl Runtime_GethkpBallAndSocketConstraintDataClassAddress();
extern int hkpBallAndSocketConstraintData_vtable;
int* __cdecl getVtablehkpBallAndSocketConstraintData();
struct CpuOpaque;
extern CpuOpaque hkpTypedBroadPhaseHandleClass; // src: XBOX_RETAIL_PDB 0x0126bfc0 (old: DAT_0126bfc0/g_0126bfc0)
CpuOpaque* __cdecl GetHkpTypedBroadPhaseHandleClass();
extern int hkpSimpleMeshShapeTriangleClass; // src: XBOX_RETAIL_PDB 0x0126bff0 (old: DAT_0126bff0/g_0126bff0)
void* __cdecl Runtime_GethkpSimpleMeshShapeTriangleClassAddress();
extern int hkpSimpleMeshShapeClass; // src: XBOX_RETAIL_PDB 0x0126c020 (old: DAT_0126c020/g_0126c020)
void* __cdecl Runtime_GethkpSimpleMeshShapeClassAddress();
struct finishLoadedObjecthkpSimpleMeshShape_Class {
    void __thiscall InitializeVtables(int a);
};
void __cdecl finishLoadedObjecthkpSimpleMeshShape(finishLoadedObjecthkpSimpleMeshShape_Class* p, int a);
extern "C" void* hkpShape_vtable;
extern "C" void* hkpShapeContainerD5E0_vtable;
extern "C" void* hkpShapeCollection_vtable_010cc364;
extern "C" void* hkpShapeCollection_vtable;
extern "C" void* hkpSimpleMeshShape_vtable_010e2144;
extern "C" void* hkpSimpleMeshShape_vtable;
struct InitializeVtables_Class
{
    void* m_vptr00;
    int m_04;
    int m_08;
    int m_0c;
    void* m_vptr10;
    char m_14;
    unsigned char m_15;
    unsigned char m_16;
    unsigned char m_17;

    InitializeVtables_Class* InitializeVtables(int flag);
};
extern int hkpMultiRayShapeRayClass; // src: XBOX_RETAIL_PDB 0x0126c068 (old: DAT_0126c068/g_0126c068)
void* GetHkpMultiRayShapeRayClass();
struct cleanupLoadedObjecthkpMultiRayShape_Class
{
    virtual void Call(int a);
};
void cleanupLoadedObjecthkpMultiRayShape(cleanupLoadedObjecthkpMultiRayShape_Class* pTarget);
extern int hkpMultiRayShapeClass; // src: XBOX_RETAIL_PDB 0x0126c098 (old: DAT_0126c098/g_0126c098)
void* GetHkpMultiRayShapeClass();
extern "C" void* hkpMultiRayShape_vtable;
void* __cdecl getVtablehkpMultiRayShape();
extern unsigned char hkpListShapeChildInfoClass; // src: XBOX_RETAIL_PDB 0x0126c0e0 (old: DAT_0126c0e0/g_0126c0e0)
unsigned char* __cdecl Runtime_GethkpListShapeChildInfoClassAddress();
void __cdecl cleanupLoadedObjecthkpListShape(void* p);
extern int hkpListShapeClass; // src: XBOX_RETAIL_PDB 0x0126c110 (old: DAT_0126c110/g_0126c110)
void* __cdecl Runtime_GethkpListShapeClassAddress();
// finishLoadedObjecthkpListShape: null-guarded forwarding of a second argument to a
// member function of the first (object) argument.
class finishLoadedObjecthkpListShape_Class
{
public:
    void Forward(int a1);
};
void __cdecl finishLoadedObjecthkpListShape(finishLoadedObjecthkpListShape_Class *pObject, int a1);
extern int hkpConvexVerticesShapeFourVectorsClass; // src: XBOX_RETAIL_PDB 0x0126c158 (old: DAT_0126c158/g_0126c158)
int* __cdecl Runtime_GethkpConvexVerticesShapeFourVectorsClassAddress();
// GetConvexVerticesShapeClass : a one-line function - getter
extern int hkpConvexVerticesShapeClass; // src: XBOX_RETAIL_PDB 0x0126c188 (old: g_0126c188/g_target_00dfd250)
void* Runtime_GetTargetGetConvexVerticesShapeClassAddress();
struct finishLoadedObjecthkpConvexVerticesShape_Foo {
    void __thiscall hkpConvexVerticesShape(int arg);
};
void __cdecl finishLoadedObjecthkpConvexVerticesShape(finishLoadedObjecthkpConvexVerticesShape_Foo* self, int arg);
extern int hkpCompressedMeshShapeChunkClass; // src: XBOX_RETAIL_PDB 0x0126c1d0 (old: DAT_0126c1d0/g_0126c1d0)
int* __cdecl GetHkpCompressedMeshShapeChunkClass();
extern int hkpCompressedMeshShapeBigTriangleClass; // src: XBOX_RETAIL_PDB 0x0126c200 (old: DAT_0126c200/g_0126c200)
int* __cdecl GetHkpCompressedMeshShapeBigTriangleClass();
class hkClass_GlobalObjectO2;
extern hkClass_GlobalObjectO2 hkpCompressedMeshShapeConvexPieceClass; // src: XBOX_RETAIL_PDB 0x0126c230 (old: g_0126c230)
hkClass_GlobalObjectO2* __cdecl Runtime_GetFieldhkpCompressedMeshShapeConvexPieceClassAddress();
struct cleanupLoadedObjecthkpCompressedMeshShape_Class {
    virtual void VF00(int value);
};
void __cdecl cleanupLoadedObjecthkpCompressedMeshShape(cleanupLoadedObjecthkpCompressedMeshShape_Class* param_1);
// GetCompressedMeshShapeClass : a one-line function - getter
extern int hkpCompressedMeshShapeClass; // src: XBOX_RETAIL_PDB 0x0126c260 (old: g_0126c260/g_target_00dfd2f0)
void* Runtime_GetTargetGetCompressedMeshShapeClassAddress();
struct ConstructCompressedMeshShape_Class {
    void __thiscall ConstructCompressedMeshShape(int value);
};
void __cdecl finishLoadedObjecthkpCompressedMeshShape(ConstructCompressedMeshShape_Class* object, int value);
struct ReleaseFourArrays_Class {
    void __thiscall ReleaseFourArrays();
};
void __cdecl CallReleaseFourArrays(int* param_1);
struct CallReleaseThreeArrays_FnvCpu_FUN_CpuTarget { void ReleaseThreeArrays(); };
void __cdecl CallReleaseThreeArrays(CallReleaseThreeArrays_FnvCpu_FUN_CpuTarget* target);
// g_target : a one-line function - getter
extern int g_target;
void* g_target_00dfd4e0_2();
extern int hkpBroadPhaseHandleClass;
void* __cdecl GetHkpBroadPhaseHandleClass();
struct CpuOpaque;
extern CpuOpaque hkpAgent1nSectorClass; // src: XBOX_RETAIL_PDB 0x0126c308 (old: DAT_0126c308/g_0126c308)
CpuOpaque* __cdecl GetHkpAgent1nSectorClass();
extern int hkxVertexDescriptionElementDeclClass; // src: XBOX_RETAIL_PDB 0x0126c338 (old: DAT_0126c338/g_0126c338)
int* __cdecl GetHkxVertexDescriptionElementDeclClass();
// FinishObjectIfPresent: null-guarded forwarder. The first argument (an object
// pointer) is loaded and tested; when it is not null the second argument
// is passed on to a non-virtual member function of that object.
class FinishObjectIfPresent_Class
{
public:
    void ReturnSelf(int a1);
};
void __cdecl FinishObjectIfPresent(FinishObjectIfPresent_Class *pObject, int a1);
extern int hkxVertexDescriptionClass; // src: XBOX_RETAIL_PDB 0x0126c368 (old: DAT_0126c368/g_0126c368)
int* __cdecl Runtime_GethkxVertexDescriptionClassAddress();
extern int hkxVertexBufferVertexDataClass; // src: XBOX_RETAIL_PDB 0x0126c398 (old: DAT_0126c398/g_0126c398)
int __cdecl GetHkxVertexBufferVertexDataClass();
class hkxVertexBuffer {
public:
    void Callee(unsigned int f);
};
void __cdecl finishLoadedObjecthkxVertexBuffer(hkxVertexBuffer* target, unsigned int value);
// GetVertexBufferClass : a one-line function - getter
extern int hkxVertexBufferClass; // src: XBOX_RETAIL_PDB 0x0126c3c8 (old: g_0126c3c8/g_target_00dfd650)
void* Runtime_GetTargetGetVertexBufferClassAddress();
extern int hkxNodeAnnotationDataClass; // src: XBOX_RETAIL_PDB 0x0126c410 (old: DAT_0126c410/g_0126c410)
int* __cdecl Runtime_GethkxNodeAnnotationDataClassAddress();
extern int hkxNodeClass; // src: XBOX_RETAIL_PDB 0x0126c440 (old: DAT_0126c440/g_0126c440)
void* __cdecl Runtime_GethkxNodeClassAddress();
extern int hkxMaterialTextureStageClass; // src: XBOX_RETAIL_PDB 0x0126c488 (old: DAT_0126c488/g_0126c488)
void* __cdecl Runtime_GethkxMaterialTextureStageClassAddress();
extern int hkxMaterialClass; // src: XBOX_RETAIL_PDB 0x0126c4b8 (old: DAT_0126c4b8/g_0126c4b8)
int* __cdecl Runtime_GethkxMaterialClassAddress();
extern int hkxMaterial_vtable;
struct finishLoadedObjecthkxMaterial_Class {
    void* vtable;
    int field04;
    int field08;
    int field0c;
    int field10;
    ReturnSelf_Class_00cb0a70_4 field14;
};
void __cdecl finishLoadedObjecthkxMaterial(finishLoadedObjecthkxMaterial_Class* object, int value);
extern int hkxEnvironmentVariableClass; // src: XBOX_RETAIL_PDB 0x0126c500 (old: DAT_0126c500/g_0126c500)
void* GetHkxEnvironmentVariableClass();
struct SetVptr_Foo {
    void __thiscall SetVptr(int);
};
void __cdecl finishLoadedObjecthkxEnvironment(void* p, int a);
extern int hkxEnvironmentClass; // src: XBOX_RETAIL_PDB 0x0126c530 (old: DAT_0126c530/g_0126c530)
int* __cdecl GetHkxEnvironmentClass();
struct AdjacentObjects {
    release_Class first;
    __declspec(align(4)) release_Class second;
};
void __cdecl ReleaseAdjacentObjectPair(AdjacentObjects* objects);
extern int hkxEnumItemClass; // src: XBOX_RETAIL_PDB 0x0126c578 (old: DAT_0126c578/g_0126c578)
void* __cdecl Runtime_GethkxEnumItemClassAddress();
// GetEnumClass : a one-line function - getter
extern int hkxEnumClass; // src: XBOX_RETAIL_PDB 0x0126c5a8 (old: g_0126c5a8/g_target_00dfdb10)
void* Runtime_GetTargetGetEnumClassAddress();
extern int hkxSparselyAnimatedEnumClass; // src: XBOX_RETAIL_PDB 0x0126c5f0 (old: DAT_0126c5f0/g_0126c5f0)
void* __cdecl Runtime_GethkxSparselyAnimatedEnumClassAddress();
extern int hkxSparselyAnimatedEnum_vtable;
int* __cdecl getVtablehkxSparselyAnimatedEnum();
extern "C" void* hkxEnum_vtable;
void* __cdecl getVtablehkxEnum();
extern int hkxAttributeGroupClass; // src: XBOX_RETAIL_PDB 0x0126c638 (old: DAT_0126c638/g_0126c638)
int* GetHkxAttributeGroupClass();
extern int hkxAttributeClass; // src: XBOX_RETAIL_PDB 0x0126c668 (old: DAT_0126c668/g_0126c668)
int __cdecl GetHkxAttributeClass();
extern int hkPackfileSectionHeaderClass; // src: XBOX_RETAIL_PDB 0x0126c698 (old: DAT_0126c698/g_0126c698)
int* __cdecl GetHkPackfileSectionHeaderClass();
extern int hkPackfileHeaderClass; // src: XBOX_RETAIL_PDB 0x0126c6c8 (old: DAT_0126c6c8/g_0126c6c8)
void* GetHkPackfileHeaderClass();
struct CpuOpaque;
extern CpuOpaque hkTraceStreamTitleClass; // src: XBOX_RETAIL_PDB 0x0126c6f8 (old: DAT_0126c6f8/g_0126c6f8)
CpuOpaque* __cdecl GetHkTraceStreamTitleClass();
struct cleanupLoadedObjecthkTraceStream_vtable {
    virtual void __thiscall slot0(int value) {}
};
void __cdecl cleanupLoadedObjecthkTraceStream(void* p);
extern int hkTraceStreamClass; // src: XBOX_RETAIL_PDB 0x0126c728 (old: DAT_0126c728/g_0126c728)
int __cdecl GetHkTraceStreamClass();
extern int getVtablehkTraceStream;
int* __cdecl Runtime_GetgetVtablehkTraceStreamAddress();
extern char hkSweptTransformClass; // src: XBOX_RETAIL_PDB 0x0126c770 (old: DAT_0126c770/g_0126c770)
char* __cdecl Runtime_GethkSweptTransformClassAddress(void);
extern int hkSphereClass; // src: XBOX_RETAIL_PDB 0x0126c7a0 (old: DAT_0126c7a0/g_0126c7a0)
void* __cdecl Runtime_GethkSphereClassAddress();
struct CpuOpaque;
extern CpuOpaque hkMotionStateClass; // src: XBOX_RETAIL_PDB 0x0126c7d0 (old: DAT_0126c7d0/g_0126c7d0)
CpuOpaque* __cdecl Runtime_GethkMotionStateClassAddress();
// FinishMonitorStreamStringMapEntry: null-guarded forwarding of a second argument to a
// member function of the first (object) argument.
class FinishMonitorStreamStringMapEntry_Class
{
public:
    void hkMonitorStreamStringMap_StringMap_StringMap(int a1);
};
void __cdecl FinishMonitorStreamStringMapEntry(FinishMonitorStreamStringMapEntry_Class *pObject, int a1);
extern unsigned char hkMonitorStreamStringMapStringMapClass; // src: XBOX_RETAIL_PDB 0x0126c800 (old: DAT_0126c800/g_0126c800)
void* __cdecl GetHkMonitorStreamStringMapStringMapClass();
// FinishMonitorStreamStringMap: null-guarded forwarding of a second argument to a
// member function of the first (object) argument.
class FinishMonitorStreamStringMap_Class
{
public:
    void GetSelf(int a1);
};
void __cdecl FinishMonitorStreamStringMap(FinishMonitorStreamStringMap_Class *pObject, int a1);
extern int hkMonitorStreamStringMapClass; // src: XBOX_RETAIL_PDB 0x0126c830 (old: DAT_0126c830/g_0126c830/g_unk0126c830)
void* __cdecl Runtime_GetUnkhkMonitorStreamStringMapClassAddress();
extern int hkMonitorStreamFrameInfoClass; // src: XBOX_RETAIL_PDB 0x0126c860 (old: DAT_0126c860/g_0126c860)
int* __cdecl Runtime_GethkMonitorStreamFrameInfoClassAddress();
struct CpuOpaque;
extern CpuOpaque hkMonitorStreamColorTableColorPairClass; // src: XBOX_RETAIL_PDB 0x0126c890 (old: DAT_0126c890/g_0126c890)
CpuOpaque* __cdecl GetHkMonitorStreamColorTableColorPairClass();
class DFDF50Object {
public:
    virtual ~DFDF50Object();
};
void __cdecl cleanupLoadedObjecthkMonitorStreamColorTable(DFDF50Object* pkObject);
extern int hkMonitorStreamColorTableClass; // src: XBOX_RETAIL_PDB 0x0126c8c0 (old: DAT_0126c8c0/g_0126c8c0)
int* __cdecl GetHkMonitorStreamColorTableClass();
extern int hkMonitorStreamColorTable_vtable;
int* __cdecl getVtablehkMonitorStreamColorTable();
struct DestroyMonitorStreamStringMap_Class {
    void __thiscall DestroyMonitorStreamStringMap();
};
void __cdecl CallEntryCleanupOnObject(DestroyMonitorStreamStringMap_Class* self);
extern int hkGeometryTriangleClass; // src: XBOX_RETAIL_PDB 0x0126c908 (old: DAT_0126c908/g_0126c908)
int* __cdecl Runtime_GethkGeometryTriangleClassAddress();
extern int hkGeometryClass; // src: XBOX_RETAIL_PDB 0x0126c938 (old: DAT_0126c938/g_0126c938)
void* __cdecl GetHkGeometryClass();
extern int hkCustomAttributesAttributeClass; // src: XBOX_RETAIL_PDB 0x0126c968 (old: DAT_0126c968/g_0126c968)
void* __cdecl GetHkCustomAttributesAttributeClass();
extern int hkCustomAttributesClass; // src: XBOX_RETAIL_PDB 0x0126c998 (old: DAT_0126c998/g_0126c998)
void* __cdecl GetHkCustomAttributesClass();
// GetHkContactPointMaterialClass : a one-line function - getter
extern int hkContactPointMaterialClass; // src: XBOX_RETAIL_PDB 0x0126c9c8 (old: g_0126c9c8/g_target_00dfe120)
void* GetHkContactPointMaterialClass();
extern int hkContactPointClass; // src: XBOX_RETAIL_PDB 0x0126c9f8 (old: DAT_0126c9f8/g_0126c9f8)
void* __cdecl GetHkContactPointClass();
// GetHkColorClass : a one-line function - getter
extern int hkColorClass; // src: XBOX_RETAIL_PDB 0x0126ca28 (old: g_0126ca28/g_target_00dfe160)
void* GetHkColorClass();
extern int hkClassMemberClass;
int* __cdecl GetHkClassMemberClass();
extern int hkClassEnumItemClass;
int __cdecl GetHkClassEnumItemClass();
extern int g_kClassAE4D;
int* __cdecl GetBuiltinClassDescriptorA();
extern int g_kClassCE4D_0126cae8;
void* __cdecl GetBuiltinClassDescriptorB();
extern int hkBitFieldClass; // src: XBOX_RETAIL_PDB 0x0126cb18 (old: DAT_0126cb18/g_0126cb18)
void* __cdecl Runtime_GethkBitFieldClassAddress();
// finishLoadedObjecthkaRagdollInstance: null-guarded forwarding of a second argument to a
// non-virtual member function of the first (object) argument.
class finishLoadedObjecthkaRagdollInstance_Class
{
public:
    void Forward(int a1);
};
void __cdecl finishLoadedObjecthkaRagdollInstance(finishLoadedObjecthkaRagdollInstance_Class *pObject, int a1);
// GetHkaRagdollInstanceClass: cdecl, returns the address of a global object.
extern char hkaRagdollInstanceClass; // src: XBOX_RETAIL_PDB 0x0126cb48 (old: g_0126cb48/g_unk0126cb48)
void* __cdecl GetHkaRagdollInstanceClass();
extern void* hkaSkeletonMapperClass; // src: XBOX_RETAIL_PDB 0x0126cb90 (old: DAT_0126cb90/g_0126cb90)
int __cdecl GetHkaSkeletonMapperClass();
// GetInterleavedAnimationClass : a one-line function - getter
extern int hkaInterleavedUncompressedAnimationClass; // src: XBOX_RETAIL_PDB 0x0126cbd8 (old: g_0126cbd8/g_target_00dfe330)
void* Runtime_GetTargetGetInterleavedAnimationClassAddress();
extern int hkaInterleavedUncompressedAnimation_vtable;
unsigned int __cdecl getVtablehkaInterleavedUncompressedAnimation();
// Helper object whose virtual-like member performs the work.
struct ReturnSelf_Class_00cb0a70_2 {
    void __thiscall ReturnSelf(int value);
};
void __cdecl finishLoadedObjecthkaFootstepAnalysisInfo(ReturnSelf_Class_00cb0a70_2* pObject, int value);
// GetHkaFootstepAnalysisInfoClass : a one-line function - getter
extern int hkaFootstepAnalysisInfoClass; // src: XBOX_RETAIL_PDB 0x0126cc20 (old: g_0126cc20/g_target_00dfe460)
void* GetHkaFootstepAnalysisInfoClass();
void __cdecl cleanupLoadedObjecthkaFootstepAnalysisInfoContainer(cleanupLoadedObjecthkaFootstepAnalysisInfo_Class* p);
extern int hkaFootstepAnalysisInfoContainerClass; // src: XBOX_RETAIL_PDB 0x0126cc68 (old: DAT_0126cc68/g_0126cc68)
void* __cdecl GetHkaFootstepAnalysisInfoContainerClass();
// GetDefaultAnimatedReferenceFrameClass: cdecl, returns the address of a global object.
extern char hkaDefaultAnimatedReferenceFrameClass; // src: XBOX_RETAIL_PDB 0x0126ccb0 (old: g_0126ccb0/g_unk0126ccb0)
void* __cdecl Runtime_GetUnkhkaDefaultAnimatedReferenceFrameClassAddress();
extern int getVtablehkaDefaultAnimatedReferenceFrame;
int* Runtime_GetgetVtablehkaDefaultAnimatedReferenceFrameAddress();
// GetHkaBoneAttachmentClass: cdecl, returns the address of a global object.
extern char hkaBoneAttachmentClass; // src: XBOX_RETAIL_PDB 0x0126ccf8 (old: g_0126ccf8/g_unk0126ccf8)
void* __cdecl GetHkaBoneAttachmentClass();
struct CpuOpaque;
extern CpuOpaque hkaAnimationPreviewColorContainerClass; // src: XBOX_RETAIL_PDB 0x0126cd40 (old: DAT_0126cd40/g_0126cd40)
CpuOpaque* __cdecl GetHkaAnimationPreviewColorContainerClass();
extern int hkaAnimationPreviewColorContainer_vtable;
int* __cdecl getVtablehkaAnimationPreviewColorContainer();
struct cleanupLoadedObjecthkaAnimationContainer_Class {
    virtual void vf00(int value);
};
void __cdecl cleanupLoadedObjecthkaAnimationContainer(cleanupLoadedObjecthkaAnimationContainer_Class* param_1);
extern unsigned char hkaAnimationContainerClass; // src: XBOX_RETAIL_PDB 0x0126cd88 (old: DAT_0126cd88/g_0126cd88)
void* __cdecl Runtime_GethkaAnimationContainerClassAddress();
extern int hkaAnimationContainer_vtable;
int __cdecl getVtablehkaAnimationContainer();
struct cleanupLoadedObjecthkaAnimationBinding_Class {
    virtual void __thiscall m_iWordAt00(int);
};
void __cdecl cleanupLoadedObjecthkaAnimationBinding(cleanupLoadedObjecthkaAnimationBinding_Class* p);
extern int hkaAnimationBindingClass; // src: XBOX_RETAIL_PDB 0x0126cdd0 (old: g_0126cdd0/g_unk0126cdd0)
void* __cdecl GetHkaAnimationBindingClass();
extern int hkpVehicleRayCastWheelCollideClass; // src: XBOX_RETAIL_PDB 0x0126ce18 (old: DAT_0126ce18/g_0126ce18)
int __cdecl GetHkpVehicleRayCastWheelCollideClass();
extern int hkpVehicleWheelCollide_vtable;
extern int hkpVehicleRayCastWheelCollide_vtable;
extern int hkpPhantomOverlapListener_vtable;
extern int hkpRejectChassisListener_vtable_010debf4;
extern int hkpRejectChassisListener_vtable;
void __cdecl InitObjectVtables(int* p, int b);
extern int hkpVehicleRayCastWheelCollide_vtable;
int* getVtablehkpVehicleRayCastWheelCollide();
extern int hkpVehicleRayCastBatchingManagerClass; // src: XBOX_RETAIL_PDB 0x0126ce60 (old: DAT_0126ce60/g_0126ce60)
int* __cdecl Runtime_GethkpVehicleRayCastBatchingManagerClassAddress();
extern int getVtablehkpVehicleRayCastBatchingManager;
int* __cdecl Runtime_GetgetVtablehkpVehicleRayCastBatchingManagerAddress();
extern int g_StaticObjectStorageC;
int* __cdecl GetStaticDescriptorC();
extern int hkpVehicleManager_vtable;
int* __cdecl getVtablehkpVehicleManager();
extern int hkpVehicleLinearCastBatchingManagerClass; // src: XBOX_RETAIL_PDB 0x0126cef0 (old: DAT_0126cef0/g_0126cef0)
int* __cdecl GetHkpVehicleLinearCastBatchingManagerClass();
extern int hkpVehicleLinearCastBatchingManager_vtable;
int* __cdecl getVtablehkpVehicleLinearCastBatchingManager();
// GetHkpVehicleDriverInputAnalogStatusClass : a constant getter - MSVC emits mov eax, OFFSET <global> ; ret.
// The global is declared extern so the store becomes a relocation; the checker
// binds it to the original's own immediate.
extern int hkpVehicleDriverInputAnalogStatusClass; // src: XBOX_RETAIL_PDB 0x0126cf38 (old: g_0126cf38/g_target_FUN_00dfec40)
void* __cdecl GetHkpVehicleDriverInputAnalogStatusClass();
class DFEC50Object {
public:
    virtual ~DFEC50Object();
};
void __cdecl cleanupLoadedObjecthkpVehicleDefaultAnalogDriverInput(DFEC50Object* pkObject);
// GetHkpVehicleDefaultAnalogDriverInputClass : a one-line function - getter
extern int hkpVehicleDefaultAnalogDriverInputClass; // src: XBOX_RETAIL_PDB 0x0126cf80 (old: g_0126cf80/g_target_00dfec60)
void* GetHkpVehicleDefaultAnalogDriverInputClass();
// getVtablehkpVehicleDriverInputAnalogStatus: cdecl, returns the address of a global data symbol.
extern int hkpVehicleDriverInputAnalogStatus_vtable;
int* __cdecl getVtablehkpVehicleDriverInputAnalogStatus();
extern int hkpVehicleDefaultAnalogDriverInput_vtable;
void* __cdecl getVtablehkpVehicleDefaultAnalogDriverInput();
extern int hkpVehicleDefaultVelocityDamperClass; // src: XBOX_RETAIL_PDB 0x0126cfc8 (old: DAT_0126cfc8/g_0126cfc8)
void* __cdecl GetHkpVehicleDefaultVelocityDamperClass();
extern int hkpVehicleDefaultVelocityDamper_vtable;
int* __cdecl getVtablehkpVehicleDefaultVelocityDamper();
// GetHkpVehicleDefaultTransmissionClass : a one-line function - getter
extern int hkpVehicleDefaultTransmissionClass; // src: XBOX_RETAIL_PDB 0x0126d010 (old: g_0126d010/g_target_00dfed00)
void* GetHkpVehicleDefaultTransmissionClass();
int* getVtablehkpVehicleDefaultTransmission();
extern int hkpVehicleDefaultSteeringClass; // src: XBOX_RETAIL_PDB 0x0126d058 (old: DAT_0126d058/g_0126d058)
int __cdecl GetHkpVehicleDefaultSteeringClass();
extern int getVtablehkpVehicleDefaultSteering;
int* __cdecl Runtime_GetgetVtablehkpVehicleDefaultSteeringAddress();
extern int hkpVehicleDefaultEngineClass; // src: XBOX_RETAIL_PDB 0x0126d0a0 (old: DAT_0126d0a0/g_0126d0a0)
int* __cdecl Runtime_GethkpVehicleDefaultEngineClassAddress();
extern int getVtablehkpVehicleDefaultEngine;
void* __cdecl Runtime_GetgetVtablehkpVehicleDefaultEngineAddress();
extern int hkpVehicleDefaultAerodynamicsClass; // src: XBOX_RETAIL_PDB 0x0126d0e8 (old: DAT_0126d0e8/g_0126d0e8)
int __cdecl GetHkpVehicleDefaultAerodynamicsClass();
extern int getVtablehkpVehicleDefaultAerodynamics;
int* __cdecl Runtime_GetgetVtablehkpVehicleDefaultAerodynamicsAddress();
extern int hkpRejectChassisListenerClass; // src: XBOX_RETAIL_PDB 0x0126d130 (old: DAT_0126d130/g_0126d130)
void* __cdecl Runtime_GethkpRejectChassisListenerClassAddress();
extern int hkpRejectChassisListener_vtable_010debf4;
int __cdecl getVtablehkpRejectChassisListener();
class DFEF80Object {
public:
    virtual ~DFEF80Object();
};
void cleanupLoadedObjecthkpSpringAction(DFEF80Object* pkObject);
// GetHkpSpringActionClass: returns the address of the global object at hkpSpringActionClass.
extern int hkpSpringActionClass; // src: XBOX_RETAIL_PDB 0x0126d190 (old: DAT_0126d190/g_0126d190)
int* GetHkpSpringActionClass();
// cleanupLoadedObjecthkpSerializedDisplayMarkerList : cdecl, 13 bytes
// Calls slot 0 of the object's vtable with the argument 0 and returns the result.
struct cleanupLoadedObjecthkpSerializedDisplayMarkerList_Class
{
    virtual int v00(int a);
};
int __cdecl cleanupLoadedObjecthkpSerializedDisplayMarkerList(cleanupLoadedObjecthkpSerializedDisplayMarkerList_Class* pObj);
extern int hkpSerializedDisplayMarkerListClass; // src: XBOX_RETAIL_PDB 0x0126d1d8 (old: DAT_0126d1d8/g_0126d1d8)
void* __cdecl GetHkpSerializedDisplayMarkerListClass();
extern int hkpSerializedDisplayMarkerList_vtable;
int* __cdecl getVtablehkpSerializedDisplayMarkerList();
struct cleanupLoadedObjecthkpSerializedDisplayMarker_Class {
    virtual void m0(int);
};
void __cdecl cleanupLoadedObjecthkpSerializedDisplayMarker(cleanupLoadedObjecthkpSerializedDisplayMarker_Class* p);
extern int hkpSerializedDisplayMarkerClass; // src: XBOX_RETAIL_PDB 0x0126d220 (old: DAT_0126d220/g_0126d220)
void* __cdecl GetHkpSerializedDisplayMarkerClass();
extern int hkpSerializedDisplayMarker_vtable;
int* __cdecl getVtablehkpSerializedDisplayMarker();
struct cleanupLoadedObjecthkpReorientAction_Class {
    virtual void vf00(int value);
};
void __cdecl cleanupLoadedObjecthkpReorientAction(cleanupLoadedObjecthkpReorientAction_Class* param_1);
// Getter returning the address of a global object.
extern int hkpReorientActionClass; // src: XBOX_RETAIL_PDB 0x0126d268 (old: DAT_0126d268/g_0126d268)
int* __cdecl GetHkpReorientActionClass();
// Null-guarded forwarder: the first argument is an object pointer; when it is
// non-null the second argument is passed to a member function of that object.
struct hkpProjectileGun
{
    void __thiscall hkpProjectileGun_Construct(int flag);
};
void __cdecl finishLoadedObjecthkpProjectileGun(hkpProjectileGun *pObject, int a1);
struct cleanupLoadedObjecthkpProjectileGun_Class {
    virtual void m_v00(int arg);
};
void __cdecl cleanupLoadedObjecthkpProjectileGun(cleanupLoadedObjecthkpProjectileGun_Class* pObject);
extern int hkpProjectileGunClass; // src: XBOX_RETAIL_PDB 0x0126d298 (old: DAT_0126d298/g_0126d298)
int __cdecl GetHkpProjectileGunClass();
extern int hkpPhysicsSystemWithContactsClass; // src: XBOX_RETAIL_PDB 0x0126d2f8 (old: DAT_0126d2f8/g_0126d2f8)
int __cdecl GetHkpPhysicsSystemWithContactsClass();
struct cleanupLoadedObjecthkpMouseSpringAction_Class {
    virtual void m0(int);
};
void __cdecl cleanupLoadedObjecthkpMouseSpringAction(cleanupLoadedObjecthkpMouseSpringAction_Class* p);
extern int hkpMouseSpringActionClass; // src: XBOX_RETAIL_PDB 0x0126d328 (old: DAT_0126d328/g_0126d328)
void* __cdecl GetHkpMouseSpringActionClass();
struct DFF2E0FinishFlag {
    int m_bFinishing;
};
class DFF2E0Object {
public:
    DFF2E0Object(DFF2E0FinishFlag flag);

    static void* operator new(unsigned int, void* p) { return p; }
};
void Object_ConstructInPlace(void* p, int finishing);
extern int hkpMountedBallGunClass; // src: XBOX_RETAIL_PDB 0x0126d370 (old: DAT_0126d370/g_0126d370)
int* __cdecl Runtime_GethkpMountedBallGunClassAddress();
extern int hkpMotorActionClass; // src: XBOX_RETAIL_PDB 0x0126d3d0 (old: DAT_0126d3d0/g_0126d3d0)
int __cdecl GetHkpMotorActionClass();
extern int hkpGroupCollisionFilterClass; // src: XBOX_RETAIL_PDB 0x0126d418 (old: DAT_0126d418/g_0126d418)
int* __cdecl Runtime_GethkpGroupCollisionFilterClassAddress();
struct CpuOpaque;
extern CpuOpaque getVtablehkpGroupCollisionFilter;
CpuOpaque* __cdecl Runtime_GetgetVtablehkpGroupCollisionFilterAddress();
struct hkpGravityGun {
    void __thiscall hkpGravityGun_Construct(int);
};
void __cdecl finishLoadedObjecthkpGravityGun(hkpGravityGun* p, int a);
struct DFF4E0Object {
    virtual void Destroy(bool bFree);
};
void Object_Destroy_Thunk(DFF4E0Object* pkObject);
extern unsigned char hkpGravityGunClass; // src: XBOX_RETAIL_PDB 0x0126d448 (old: DAT_0126d448/g_0126d448)
void* __cdecl Runtime_GethkpGravityGunClassAddress();
struct DFF520FinishFlag {
    int m_bFinishing;
};
class DFF520Object {
public:
    DFF520Object(DFF520FinishFlag flag);

    static void* operator new(unsigned int, void* p) { return p; }
};
void finishLoadedObjecthkpFirstPersonGun(void* p, int finishing);
extern int g_StaticObjectStorageD;
int __cdecl GetStaticDescriptorD();
struct CpuOpaque;
extern CpuOpaque hkpDisplayBindingDataRigidBodyClass; // src: XBOX_RETAIL_PDB 0x0126d4d8 (old: DAT_0126d4d8/g_0126d4d8)
CpuOpaque* __cdecl Runtime_GethkpDisplayBindingDataRigidBodyClassAddress();
struct CpuOpaque;
extern CpuOpaque hkpDisplayBindingDataPhysicsSystemClass; // src: XBOX_RETAIL_PDB 0x0126d508 (old: DAT_0126d508/g_0126d508)
CpuOpaque* __cdecl Runtime_GethkpDisplayBindingDataPhysicsSystemClassAddress();
extern int hkpDisplayBindingDataClass; // src: XBOX_RETAIL_PDB 0x0126d550 (old: DAT_0126d550/g_0126d550)
void* __cdecl Runtime_GethkpDisplayBindingDataClassAddress();
extern int getVtablehkpDisplayBindingDataRigidBody;
int* __cdecl Runtime_GetgetVtablehkpDisplayBindingDataRigidBodyAddress();
extern int getVtablehkpDisplayBindingDataPhysicsSystem;
int* __cdecl Runtime_GetgetVtablehkpDisplayBindingDataPhysicsSystemAddress();
extern int hkpDisplayBindingData_vtable;
int __cdecl getVtablehkpDisplayBindingData();
// Helper class: the object's first virtual slot takes a single int argument.
class cleanupLoadedObjecthkpDisableEntityCollisionFilter_Class
{
public:
    virtual int v0(int a) = 0;
};
int __cdecl cleanupLoadedObjecthkpDisableEntityCollisionFilter(cleanupLoadedObjecthkpDisableEntityCollisionFilter_Class* p);
extern int hkpDisableEntityCollisionFilterClass; // src: XBOX_RETAIL_PDB 0x0126d5c8 (old: DAT_0126d5c8/g_0126d5c8)
int* __cdecl GetHkpDisableEntityCollisionFilterClass();
// finishLoadedObjecthkpDisableEntityCollisionFilter: forwards a second argument to a method of the first argument
// when that pointer is non-null.
struct finishLoadedObjecthkpDisableEntityCollisionFilter_Class
{
    void __thiscall InitializeRecordPointers(int a);
};
void __cdecl finishLoadedObjecthkpDisableEntityCollisionFilter(finishLoadedObjecthkpDisableEntityCollisionFilter_Class* pObject, int aValue);
extern "C" char hkListenerACBFB_vtable;
extern "C" char hkpShapeCollectionFilter_vtable;
extern "C" char hkpRayShapeCollectionFilter_vtable;
extern "C" char hkpRayCollidableFilter_vtable;
extern "C" char hkpEntityListener_vtable[];
extern "C" char hkpDisableEntityCollisionFilter_vtable_010e7700;
extern "C" char hkpDisableEntityCollisionFilter_vtable_010e76f4;
extern "C" char hkpDisableEntityCollisionFilter_vtable_010e76e0;
extern "C" char hkpDisableEntityCollisionFilter_vtable_010e76d4;
extern "C" char hkpDisableEntityCollisionFilter_vtable_010e76c8;
extern "C" char hkpDisableEntityCollisionFilter_vtable;
struct FNVRecordPointers {
    void* volatile m00;
    void* m04;
    void* volatile m08;
    void* volatile m0c;
    void* volatile m10;
    void* volatile m14;
    int m18;
    int m1c;
    int m20;
    int m24;
    int m28;
    int m2c;
    void* volatile m30;
    FNVRecordPointers* __thiscall InitializeRecordPointers(int unused);
};
extern int hkpDashpotActionClass; // src: XBOX_RETAIL_PDB 0x0126d610 (old: DAT_0126d610/g_0126d610)
void* __cdecl GetDashpotActionClass();
extern int hkpConstrainedSystemFilterClass; // src: XBOX_RETAIL_PDB 0x0126d658 (old: g_0126d658/g_unk0126d658)
void* __cdecl GetConstrainedSystemFilterClass();
// finishLoadedObjecthkpConstrainedSystemFilter: forwards a value to a helper on the passed-in object
// when that object is present.
struct finishLoadedObjecthkpConstrainedSystemFilter_Class
{
    void __thiscall hkpConstrainedSystemFilter(int value);
};
void __cdecl finishLoadedObjecthkpConstrainedSystemFilter(finishLoadedObjecthkpConstrainedSystemFilter_Class* pObject, int value);
struct DFFA90FinishFlag {
    int m_bFinishing;
};

class DFFA90ListenerA {
public:
    DFFA90ListenerA(DFFA90FinishFlag) {}
    virtual ~DFFA90ListenerA();
};
class DFFA90ListenerB {
public:
    DFFA90ListenerB(DFFA90FinishFlag) {}
    virtual ~DFFA90ListenerB();
};
class DFFA90ListenerC {
public:
    DFFA90ListenerC(DFFA90FinishFlag) {}
    virtual ~DFFA90ListenerC();
};
class DFFA90ListenerD {
public:
    DFFA90ListenerD(DFFA90FinishFlag) {}
    virtual ~DFFA90ListenerD();

    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
};
class DFFA90ListenerE {
public:
    DFFA90ListenerE(DFFA90FinishFlag) {}
    virtual ~DFFA90ListenerE();
};
class hkpConstrainedSystemFilter : public hkReferencedObject,
                     public DFFA90ListenerA,
                     public DFFA90ListenerB,
                     public DFFA90ListenerC,
                     public DFFA90ListenerD,
                     public DFFA90ListenerE {
public:
    hkpConstrainedSystemFilter(DFFA90FinishFlag flag);
    virtual ~hkpConstrainedSystemFilter();
};
class cleanupLoadedObjecthkpBallGun_Class {
public:
    virtual void v0(int arg);
};
void __cdecl cleanupLoadedObjecthkpBallGun(cleanupLoadedObjecthkpBallGun_Class* p);
extern int g_StaticObjectStorageE;
int* __cdecl Runtime_Getg_StaticObjectStorageEAddress();
extern int hkpAngularDashpotActionClass; // src: XBOX_RETAIL_PDB 0x0126d6e8 (old: DAT_0126d6e8/g_0126d6e8)
void* __cdecl Runtime_GethkpAngularDashpotActionClassAddress();
struct CpuOpaque;
extern CpuOpaque hkpConvexPieceStreamDataClass; // src: XBOX_RETAIL_PDB 0x0126d718 (old: DAT_0126d718/g_0126d718)
CpuOpaque* __cdecl Runtime_GethkpConvexPieceStreamDataClassAddress();
extern int getVtablehkpConvexPieceStreamData;
int* __cdecl Runtime_GetgetVtablehkpConvexPieceStreamDataAddress();
extern int hkpVelocityConstraintMotorClass; // src: XBOX_RETAIL_PDB 0x0126d760 (old: DAT_0126d760/g_0126d760)
void* Runtime_GethkpVelocityConstraintMotorClassAddress();
extern int getVtablehkpVelocityConstraintMotor;
int* __cdecl Runtime_GetgetVtablehkpVelocityConstraintMotorAddress();
// GetThinBoxMotionClass : a one-line function - getter
extern int hkpThinBoxMotionClass; // src: XBOX_RETAIL_PDB 0x0126d7a8 (old: g_0126d7a8/g_target_00dffdd0)
void* Runtime_GetTargetGetThinBoxMotionClassAddress();
extern int getVtablehkpThinBoxMotion;
void* Runtime_GetgetVtablehkpThinBoxMotionAddress();
extern int hkpSpringDamperConstraintMotorClass; // src: XBOX_RETAIL_PDB 0x0126d7f0 (old: DAT_0126d7f0/g_0126d7f0)
void* __cdecl Runtime_GethkpSpringDamperConstraintMotorClassAddress();
extern int getVtablehkpSpringDamperConstraintMotor;
void* __cdecl Runtime_GetgetVtablehkpSpringDamperConstraintMotorAddress();
extern char hkpSphereMotionClass; // src: XBOX_RETAIL_PDB 0x0126d838 (old: g_0126d838/g_unk0126d838)
void* __cdecl Runtime_GetUnkhkpSphereMotionClassAddress();
extern void* hkpMotion_vtable;
extern void* getVtablehkpSphereMotion;
void __cdecl finishLoadedObjecthkpSphereMotion(void* p, int b);
// Helper class: the object's first virtual slot takes a single int argument.
class cleanupLoadedObjecthkpPositionConstraintMotor_Class
{
public:
    virtual int v0(int a) = 0;
};
int __cdecl cleanupLoadedObjecthkpPositionConstraintMotor(cleanupLoadedObjecthkpPositionConstraintMotor_Class* p);
extern int hkpPositionConstraintMotorClass; // src: XBOX_RETAIL_PDB 0x0126d880 (old: DAT_0126d880/g_0126d880)
void* __cdecl Runtime_GethkpPositionConstraintMotorClassAddress();
extern int getVtablehkpPositionConstraintMotor;
int* __cdecl Runtime_GetgetVtablehkpPositionConstraintMotorAddress();
extern int g_GlobalDescriptorC;
int __cdecl GetGlobalDescriptorC();
extern int getVtablehkpPointToPathConstraintData;
struct SpawnedSub
{
    int unk00;
    int unk04;
    unsigned int unk08;
    void __thiscall Notify(unsigned int value);
};
struct SpawnedObject
{
    int* vptr;
    int unk04;
    int unk08;
    SpawnedSub m_0c;
};
void __cdecl InitSpawnedObject(SpawnedObject* p, int flag);
extern int getVtablehkpPointToPathConstraintData;
int* __cdecl Runtime_GetgetVtablehkpPointToPathConstraintDataAddress();
extern int hkpMalleableConstraintDataClass; // src: XBOX_RETAIL_PDB 0x0126d910 (old: DAT_0126d910/g_0126d910)
int* __cdecl Runtime_GethkpMalleableConstraintDataClassAddress();
struct finishLoadedObjecthkpMalleableConstraintData_Foo {
    void __thiscall hkpMalleableConstraintData(int a);
};
void __cdecl CallFooMethodIfNotNull(finishLoadedObjecthkpMalleableConstraintData_Foo* p, int a);
// GetLinearParametricCurveClass : a one-line function - getter
extern int hkpLinearParametricCurveClass; // src: XBOX_RETAIL_PDB 0x0126d958 (old: g_0126d958/g_target_00dfffd0)
void* Runtime_GetTargetGetLinearParametricCurveClassAddress();
extern void* getVtablehkpLinearParametricCurve;
void** __cdecl Runtime_GetgetVtablehkpLinearParametricCurveAddress();

extern "C" __m128 _mm_setzero_ps(void);



class hkDisplayGeometry_Base : public hkReferencedObject
{
public:
    int m_iUnk08;
    hkMatrix3 m_kRotationMatrix;
    hkVector4 m_kVec40;
    int m_iUnk50;

    hkDisplayGeometry_Base()
    {
        m_iUnk08 = 0;
        m_iUnk50 = 3;
        m_kRotationMatrix.setIdentity();
        m_kVec40.setZero4();
    }
    virtual void v00();
};
class hkDisplayAABB : public hkDisplayGeometry_Base
{
public:
    hkVector4 m_kVec60;
    hkVector4 m_kVec70;

    hkDisplayAABB();
    virtual void v00();
};



class DE1FC0Transform : public hkReferencedObject {
public:
    DE1FC0Transform()
    {
        m_ulUserData = 0;
        m_type = 2;
        m_rotation.setIdentity();
        m_vTranslation.setZero4();
    }

    int m_ulUserData;
    int unk0C;
    hkRotation m_rotation;
    hkVector4 m_vTranslation;
    int m_type;
    int unk54;
    int unk58;
    int unk5C;
};
class hkDisplayBox : public DE1FC0Transform {
public:
    hkDisplayBox();
    virtual void vfunc01();

    hkVector4 m_extra;
};
// Return a copy of the stored 4-float value.

class DE5300Object {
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
    hkVector4 m_kValue;

    hkVector4 GetValue() const;
};



class DE5450Shape : public hkReferencedObject {
public:
    DE5450Shape() : m_ulUserData(0), m_type(4) { m_kMotionTransform.setIdentity(); }

    int m_ulUserData;
    int unk0C;
    hkTransform m_kMotionTransform;
    int m_type;
    int unk54;
    int unk58;
    int unk5C;
};
class hkDisplayCone : public DE5450Shape {
public:
    hkDisplayCone();
    virtual void unk00();

    hkVector4 m_vecA;
    hkVector4 m_vecB;
    int m_uiItemCount;
    float m_valueA;
    float m_valueB;
};

struct Matrix64 { hkVector4 a,b,c,d; };
struct Input {
 int count; float a,b; hkVector4 vector;
 unsigned* values; void* source; Matrix64* matrices; float scale; unsigned flags;
};
struct Header {
 union {float epsilon; unsigned char type;};
 unsigned short count,pad06;
 unsigned flags,unk0c,size;
 float scale,a,b;
};
void BuildAndFactorChainMatrix(int,hkVector4*,Matrix64*,void*,void*,void*,void*,void*,int);
void WriteInputHeader(Input* input,void*,Header** cursor);
extern "C" const __m128 g_vInputHeaderScale;
// @fnv 0x00df2740
// src: GUESS 0x00df2740 (confidence: low)
extern "C" __m128 __cdecl Object_Getg_vInputHeaderScale_00df2740() {
    return g_vInputHeaderScale;
}
// which resets the runtime caches and re-links the embedded collidable to its owner.
struct DF6500FinishFlag {
    int m_bFinishing;
};
struct DF6500Collidable {
    int m_pCollisionShape;
    char m_type;
    signed char m_iOwnerOffset;
    short m_pad06;
    int m_unk08;
    void SetOwnerPointer(void* owner) { m_iOwnerOffset = (signed char)((unsigned int)owner - (unsigned int)this); }
};
struct DF6500Object {
    int m_unk00;
    int m_unk04;
    int m_unk08;
    int m_unk0c;
    int m_unk10;
    DF6500Collidable m_kCollidable;
    int m_unk20;
    int m_unk24;
    int m_unk28;
    int m_unk2c;
    int m_unk30;
    int m_unk34;
    int m_unk38;
    int m_unk3c;
    short m_unk40;
    short m_unk42;
    int m_unk44;
    int m_unk48;

    DF6500Object(DF6500FinishFlag flag)
    {
        if (flag.m_bFinishing)
        {
            m_unk40 = 0;
            m_unk42 = 0;
            m_unk44 = 0;
            m_unk48 = 0;
            m_unk30 = 0;
            m_unk20 = 1;
            m_kCollidable.SetOwnerPointer(this);
        }
    }
};
void finishLoadedObjecthkpCollidable(void* p, int finishing);
struct BDFCA00FinishFlag {
    int m_bFinishing;
};
struct BDFCA00UpdateFlag {
    BDFCA00UpdateFlag(char cValue) : m_cValue(cValue) {}
    BDFCA00UpdateFlag(const BDFCA00UpdateFlag& kOther) : m_cValue(kOther.m_cValue) {}

    char m_cValue;
};
class BDFCA00Object {
public:
    __forceinline BDFCA00Object(BDFCA00FinishFlag kFlag)
    {
        if (kFlag.m_bFinishing && m_bModifierActive) {
            Recalculate(BDFCA00UpdateFlag(1));
        }
    }
    virtual ~BDFCA00Object();

    void Recalculate(BDFCA00UpdateFlag kFlag);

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
    int unk0B4;
    int unk0B8;
    int unk0BC;
    int unk0C0;
    int unk0C4;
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
    short unk114;
    bool m_bModifierActive;
};
void __cdecl finishLoadedObjecthkpRagdollConstraintData(void* p, int finishing);
struct GetFieldAt60_FnvCpu_FUN_CpuObject { char* GetFieldAt60(); };
struct GetFieldAt70_FnvCpu_FUN_CpuObject { char* GetFieldAt70(); };
struct GetQuadAt60_FnvCpu_FUN_CpuObject { char* GetQuadAt60(); };
void* __fastcall GetQuadAt70(char* self, int);
void __cdecl nullsub_124();
void __cdecl nullsub_125();
void __cdecl nullsub_126(void);
void nullsub_127();
void nullsub_129();
void __cdecl nullsub_131();
void nullsub_133();
void __cdecl nullsub_135();
void __cdecl nullsub_137();
void __cdecl nullsub_139();
void __cdecl nullsub_141();
void __cdecl nullsub_143();
void __cdecl nullsub_145();
void __cdecl nullsub_147();
void __cdecl nullsub_149();
void __cdecl nullsub_151();
void __cdecl nullsub_153();
void __cdecl nullsub_155(void);
void __cdecl nullsub_157();
void __cdecl nullsub_159();
void nullsub_161();
void nullsub_163();
void __cdecl nullsub_165();
void nullsub_167();
void nullsub_169();
void __cdecl nullsub_171();
void nullsub_173();
void __cdecl nullsub_175();
void __cdecl nullsub_177();
void nullsub_179();
void nullsub_181();
void nullsub_123();
void nullsub_128();
void nullsub_130();
void nullsub_134();
void nullsub_136();
void __cdecl nullsub_138();
void nullsub_140();
void __cdecl nullsub_142();
void __cdecl nullsub_144(void);
void __cdecl nullsub_146();
void __cdecl nullsub_148();
void __cdecl nullsub_150();
void __cdecl nullsub_152();
void __cdecl nullsub_154();
void __cdecl nullsub_156();
void nullsub_158();
void __cdecl nullsub_160();
void nullsub_162();
void nullsub_164();
void nullsub_166();
void __cdecl nullsub_168();
void nullsub_170();
void __cdecl nullsub_172();
void nullsub_174();
void __cdecl nullsub_176();
void nullsub_178();
void nullsub_180();
void __cdecl nullsub_132();
void __cdecl nullsub_182();
void __cdecl nullsub_183();
struct stub_cls {
    int unk00;
};
static void SetFieldAt0(stub_cls* self, int v);
extern "C" int stub_val(void);
void stub_caller(stub_cls* self);
struct DF30D0Pair { unsigned int m_ucLowNibble; unsigned int m_ucHighNibble; };
static void CopyPairAtIndex(DF30D0Pair* dst, unsigned int idx, const DF30D0Pair* src);
void DF30D0Caller(DF30D0Pair* dst, unsigned int idx, const DF30D0Pair* src);
void hkKdTreeBuilderSparseWriter_flush();
void nullsub_184();
void __cdecl nullsub_185();
struct hkCpuWorldLinearCastCollector_hasHit_Inner {
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int m14;
};
struct hkCpuWorldLinearCastCollector_hasHit_Class {
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    hkCpuWorldLinearCastCollector_hasHit_Inner* m10;
    char* __thiscall hkCpuWorldLinearCastCollector_hasHit(char* out);
};
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern "C" unsigned __int64 __rdtsc(void);
extern "C" void _ReadWriteBarrier(void);
extern unsigned long g_pMonitorStream_0126835c;
extern char str_TtCpuKdTreeFastBuild[];
extern char g_CFFCF0TimerEnd_010c41f8[];
static inline void TimerCommandKdWrite(const char* name)
{
    hkMonitorStream* s = static_cast<hkMonitorStream*>(TlsGetValue(g_pMonitorStream_0126835c));
    if (s->m_end.m_storage < s->m_capacityMinus16.m_storage) {
        hkMonitorStream::TimerCommand* h = reinterpret_cast<hkMonitorStream::TimerCommand*>(s->m_end.m_storage);
        h->m_commandAndMonitor = name;
        _ReadWriteBarrier();
        volatile unsigned int t = (unsigned int)__rdtsc();
        h->m_time0 = t;
        s->m_end.m_storage = (char*)(h + 1);
    }
}
struct KdPair { int m_kPointA; int m_kPointB; };
struct KdJob {
    int unk00, unk04, unk08, unk0c, unk10, unk14, unk18, unk1c;
    int m_20;
    int m_24;
    int m_28;
    int* m_2c;
    int m_30;
    int m_34;
    KdPair m_38;
};
struct KdQueue {
    int FinishJob(const KdJob* oldJob, const KdJob* jobOut, int waitStatus);
};
void __cdecl hkKdTreeBuildingUtils_buildTree(KdPair* buffers, int treeOut, int projEntOut, int treeSize, int numPrims, int _numAvailableEmptyNodes, int* maxDepth);
int __cdecl hkCpuKdTreeBuildJobFast(KdQueue* jobQueue, KdJob* nextJobOut);
struct hkKdTreeCastCollector_FnvCpu_FUN_CpuObject {
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0c;
    float value;
    float ScalarDeletingDestructor();
};
void __cdecl ReturnWithoutActionA();
void ReturnWithoutActionC();
void __cdecl nullsub_186();
void nullsub_187();
void nullsub_188();
void nullsub_189();
void __cdecl nullsub_190();
void __cdecl nullsub_191();
void __cdecl nullsub_192(void);
void __cdecl nullsub_193();
void nullsub_194();
void __cdecl nullsub_195();
void __cdecl nullsub_196();
void __cdecl nullsub_197();
void nullsub_198(void);
void __cdecl nullsub_199();
void __cdecl nullsub_200();
void nullsub_201();
void __cdecl nullsub_202();
void __cdecl nullsub_203();
void __cdecl nullsub_204();
void __cdecl nullsub_205();
void nullsub_206();
void nullsub_207();
void nullsub_209();
void __cdecl nullsub_208();
void __cdecl nullsub_210();
void nullsub_211();
void nullsub_212();
void nullsub_214();
void __cdecl nullsub_213();
void nullsub_215();
void __cdecl nullsub_216();
void __cdecl nullsub_217(void);
void __cdecl nullsub_218();
void __cdecl nullsub_219();
void nullsub_220();
void nullsub_221();
void __cdecl nullsub_222();
void nullsub_223();
void __cdecl nullsub_224();
void nullsub_225();
void __cdecl nullsub_226();
void nullsub_228();
void nullsub_227();
void __cdecl nullsub_230();
void __cdecl nullsub_229(void);
void __cdecl nullsub_231();
void __cdecl nullsub_232();
void __cdecl nullsub_234();
void __cdecl nullsub_233();
void nullsub_236();
void nullsub_235();
void __cdecl nullsub_238();
void nullsub_237();
void __cdecl nullsub_240();
void __cdecl nullsub_239();
void __cdecl nullsub_242();
void nullsub_241();
void __cdecl nullsub_243(void);
void nullsub_245();
void __cdecl nullsub_244();
void __cdecl nullsub_247();
void __cdecl nullsub_246();
void __cdecl nullsub_249();
void nullsub_248();
void __cdecl nullsub_251();
void __cdecl nullsub_250();
void nullsub_252();
void nullsub_253();
void nullsub_255();
void nullsub_254();
void __cdecl nullsub_257();
void nullsub_256();
void __cdecl nullsub_258();
void __cdecl nullsub_259();
void __cdecl nullsub_260();
void __cdecl nullsub_261();
void __cdecl nullsub_263();
void __cdecl nullsub_262();
void nullsub_264();
void __cdecl nullsub_265();
void __cdecl nullsub_267();
void __cdecl nullsub_266();
void __cdecl nullsub_268();
void __cdecl nullsub_269();
void __cdecl nullsub_270();
void __cdecl nullsub_271();
void nullsub_272();
void nullsub_274();
void nullsub_275();
void __cdecl nullsub_276();
void __cdecl nullsub_277();
void __cdecl nullsub_278();
void __cdecl nullsub_279();
void __cdecl nullsub_280();
void __cdecl nullsub_281();
void __cdecl nullsub_282(void);
void nullsub_283();
void nullsub_284();
void nullsub_285();
void nullsub_286();
void nullsub_287();
void nullsub_288();
void nullsub_289();
void __cdecl nullsub_290();
void __cdecl nullsub_291();
struct cleanupLoadedObjecthkpVehicleDefaultEngine_FnvCpu_FUN_CpuInterface {
    virtual void Invoke(int value);
};
void __cdecl cleanupLoadedObjecthkpVehicleDefaultEngine(cleanupLoadedObjecthkpVehicleDefaultEngine_FnvCpu_FUN_CpuInterface* object);
struct DestructibleDFF {
    virtual ~DestructibleDFF();
};
void __cdecl Object_DestructibleDFF_Thunk(DestructibleDFF* pkObject);
struct hkpShapeDisplayBuilder_Element {
    virtual void vf00(int value);
};
struct hkpShapeDisplayBuilder_Arr {
    hkpShapeDisplayBuilder_Element** data;
    int count;
    int cap;
    void __thiscall hkpShapeDisplayBuilder_hkpShapeDisplayBuilderEnvironment_hkpShapeDisplayBuilderEnvironment();
};
struct hkpShapeDisplayBuilder_Obj10 {
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    void __thiscall hkpShapeDisplayBuilder_hkpShapeDisplayBuilder(int* value);
    void __thiscall hkpShapeDisplayBuilder_buildDisplayGeometries(int count, hkpShapeDisplayBuilder_Element*** displayGeometries);
};
struct hkpShapeDisplayBuilder_Local {
    hkpShapeDisplayBuilder_Arr arr;
    hkpShapeDisplayBuilder_Obj10 o;
};
struct hkpShapeDisplayBuilder_C983Obj {
    void __thiscall ForEachCall(int* a, int b, int c, int d, int e);
};
extern void* g_pDebugDisplay;
// src: HAVOK_LIB 0x00ddfb70
__declspec(noinline) void hkpShapeDisplayBuilder_Arr::hkpShapeDisplayBuilder_hkpShapeDisplayBuilderEnvironment_hkpShapeDisplayBuilderEnvironment() {
    count = 0;

}
void __cdecl hkpShapeDisplayBuilder_addObjectToDebugDisplay(int arg1, int arg2, int arg3, int arg4);
class hkClass_GlobalObjectO2;
extern hkClass_GlobalObjectO2 hkpTwistLimitConstraintAtomClass; // src: XBOX_RETAIL_PDB 0x01269fe8 (old: g_01269fe8)
hkClass_GlobalObjectO2* __cdecl Runtime_GetFieldhkpTwistLimitConstraintAtomClassAddress();
struct cls_d530
{
    int unk00;
    float m_04;
};
extern "C" cls_d530* d530_target(void);
static void SetFieldAt04(float value, cls_d530* target);
void d530_caller(cls_d530* self, float f);
struct d540_cls
{
    float unk00;
    float unk04;
};
extern "C" d540_cls* d540_target(void);
static void SetFloatPair(float a, float b, d540_cls* t);
void d540_caller(float fa, float fb);

extern "C" hkVector4* def550_target(void);
static void SetVec4(float a, float b, float c, float d, hkVector4* t);
void def550_caller(float a, float b, float c, float d);
void EmptyStub_9();
static void StoreIntValue(int* piTarget, int iValue);
void E30A0Store(int* piTarget, int iValue);
struct ProfileEvent {
    const void* volatile label;
    unsigned int cycles;
    unsigned int extra;
};
struct ThreadProfile {
    void* owner;
    ProfileEvent* next;
    unsigned int capacity;
    ProfileEvent* end;
};
struct WorkItem {
    unsigned int unk00, unk04, unk08, unk0c;
    unsigned int unk10, unk14, unk18, unk1c;
    int remaining;
    unsigned int value;
    int processed;
    unsigned int unk2c;
};
struct WorkQueue {
    unsigned int unk00, unk04, unk08, unk0c;
    unsigned int unk10, unk14, unk18, unk1c;
    unsigned int unk20;
    WorkItem* tasks;
    int taskCount;
    int processorCount;
    void* processors[1];
};
struct ExecutionContext {
    void ProcessCallback(WorkQueue* oldJob, WorkQueue* jobOut, int waitStatus);
};
extern unsigned long g_pMonitorStream_0126835c;
extern "C" const char str_TtCpuKdTreeAabb[];
extern "C" const char g_CFFCF0TimerEnd_010c41f8_2[];
int __cdecl queryAabbIterative(void* processor, WorkItem* aabbIn, unsigned int* hitsOut, int maxHits);
void __cdecl hkCpuKdTreeAabbJob(ExecutionContext* jobQueue, WorkQueue* nextJobOut);
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
#ifdef __clang__   // clang: one name, one language linkage; this declaration takes the earlier one's
extern "C++" unsigned long g_pMonitorStream_0126835c;
#else
extern "C" unsigned long g_pMonitorStream_0126835c;
#endif

__forceinline hkMonitorStream* hkMonitorStream::getInstancePtr()
{
    return static_cast<hkMonitorStream*>(TlsGetValue(g_pMonitorStream_0126835c));
}
static inline void TimerMark(const char* name)
{
    hkMonitorStream* s = hkMonitorStream::getInstancePtr();
    if (s->m_end.m_storage < s->m_capacityMinus16.m_storage)
    {
        hkMonitorStream::TimerCommand* h = (hkMonitorStream::TimerCommand*)s->m_end.m_storage;
        h->m_commandAndMonitor = name;
        _ReadWriteBarrier();
        volatile unsigned int t = (unsigned int)__rdtsc();
        h->m_time0 = t;
        s->m_end.m_storage = (char*)(h + 1);
    }
}
// pdb: class Key, size 0x8 (here 0x2), 2 members
struct Key
{
    unsigned char m_type;
    unsigned char m_slot;
};
struct Job
{
    unsigned char m_type;
    unsigned char m_slot;
    unsigned char m_gap[0x16];
    int m_18;
    unsigned char m_gap2[0xc];
    int m_28;
    int m_2c;
};
void __cdecl hkCpuPairGetClosestPointsImplementation(Job* pairGetClosestPointsJob, int collisionInput, int commandsBase, int numCommands);
struct Scheduler
{
    int ProcessCallback(Key* oldJob, int jobOut, int waitStatus);
};
void __cdecl hkCpuPairGetClosestPointsJob(Scheduler* jobQueue, Job* nextJobOut);
struct SignalCounterAndReleaseSemaphore_Class {
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    void* member10;
    int unk14;
    volatile long* member18;
    void SignalCounterAndReleaseSemaphore();
};
extern double kDouble_4p65661em10;
extern "C" unsigned int df9ae0_val(void);
static float rand01(unsigned int state);
extern volatile float df9ae0_sink;
void rand01_00df9ae0(void);
static int g_w1 = 1;
static int g_ws = 3;
static float g_wv = 1.0f;
// src: HAVOK_LIB 0x00df9ae0
static __declspec(noinline) float rand01(void)
{
    g_w1 = (g_w1 * 3) << (g_ws & 31);
    return g_wv;
}
static void WriteFloatToVector(float a, float b, float* out);
void dummy_caller(void);
hkMemoryRouter* __cdecl hkMemoryRouter_getInstance() throw();
struct DestroyAnnotationTrack_Class {
    int unk00;
    char* m_pData;
    int m_iArrayLength;
    unsigned int m_uCap;

    void DestroyAnnotationTrack();
};
template <class T>
inline void DestructElementsDFB5A0(T* p, int n)
{
    for (int i = 0; i < n; ++i) {
        p[i].release_00cb0c00();
    }
}
struct ElemDFB5A0 { int unk00; release_Class m_04;
// src: GUESS 0x00cb0c00 (confidence: low)
 void release_00cb0c00() { m_04.release_00cb0c00(); } };
void __cdecl ResizeAudioStream(hkMemoryAllocator* mem, void* array, int sizeElem);
// Registry entries store a pointer and an integer key; shared Pair stores two integers and has no pointer constructor.
struct FilterRegistryEntry {
    void* m_uiFilterValue;
    int m_key;
    FilterRegistryEntry(void* value, int key) : m_uiFilterValue(value), m_key(key) {}
};
struct Registry_de30 {
    int unk00, unk04;
    hkArray<FilterRegistryEntry> m_pairs;
    void hkpUserConvexRadiusBuilder_registerUserConvexRadiusDisplayBuilder(void* f, int key);
};
void __cdecl EmptyStub_8();
static void SetFieldAt0_00df30b0(stub_cls* target, int value);
void df30b0_caller(stub_cls* target);
static void Runtime_SetVectorArrayElement(__m128* d, int idx, const __m128* s);
void hcaller(__m128* d, int idx, const __m128* s);
struct FNVVec16 {
    unsigned int m_u0;
    unsigned int m_u1;
    unsigned int m_u2;
    unsigned int m_u3;
};
__declspec(align(16)) struct FNVQuad {
    unsigned int m_u0;
    unsigned int m_u1;
    unsigned int m_u2;
    unsigned int m_u3;
};
struct FNVPair8 {
    unsigned int m_uiKey;
    int m_iArrayLength;
};
int CopyQuadRangeAndRecordCount(FNVPair8* out, FNVVec16* src, __m128* dst, unsigned int index, unsigned int n, int count);
extern "C" __m128 _mm_add_ps(__m128, __m128);
extern "C" __m128 _mm_sub_ps(__m128, __m128);
extern "C" __m128 _mm_mul_ps(__m128, __m128);
extern "C" __m128 _mm_shuffle_ps(__m128, __m128, unsigned int);
extern "C" __m128 _mm_unpacklo_ps(__m128, __m128);
extern "C" __m128 _mm_unpackhi_ps(__m128, __m128);
extern "C" __m128 _mm_movelh_ps(__m128, __m128);
extern "C" __m128 _mm_movehl_ps(__m128, __m128);


__forceinline const hkVector4& hkRotation::getColumn(int index) const
{
    return (&m_kColumn0)[index];
}
__forceinline void hkVector4::_setMul3(const hkRotation& m, const hkVector4& v)
{
    const __m128 v0 = _mm_shuffle_ps(v.m_vComponents, v.m_vComponents, 0x00);
    const __m128 v1 = _mm_shuffle_ps(v.m_vComponents, v.m_vComponents, 0x55);
    const __m128 v2 = _mm_shuffle_ps(v.m_vComponents, v.m_vComponents, 0xaa);
    const __m128 r0 = _mm_mul_ps(m.m_kColumn0.m_vComponents, v0);
    const __m128 r1 = _mm_mul_ps(m.m_kColumn1.m_vComponents, v1);
    const __m128 r2 = _mm_mul_ps(m.m_kColumn2.m_vComponents, v2);
    m_vComponents = _mm_add_ps(_mm_add_ps(r0, r1), r2);
}
__forceinline void hkVector4::_setRotatedInverseDir(const hkRotation& m, const hkVector4& v)
{
    __m128 c0 = m.m_kColumn0.m_vComponents;
    __m128 c1 = m.m_kColumn1.m_vComponents;
    __m128 c2 = m.m_kColumn2.m_vComponents;
    __m128 tmp = _mm_unpacklo_ps(c0, c1);
    __m128 ctmp = _mm_unpackhi_ps(c0, c1);
    c0 = _mm_movelh_ps(tmp, c2);
    tmp = _mm_movehl_ps(c0, tmp);
    c1 = _mm_shuffle_ps(tmp, c2, 0xd4);
    c2 = _mm_shuffle_ps(ctmp, c2, 0xe4);
    const __m128 b0 = _mm_shuffle_ps(v.m_vComponents, v.m_vComponents, 0x00);
    const __m128 r0 = _mm_mul_ps(c0, b0);
    const __m128 b1 = _mm_shuffle_ps(v.m_vComponents, v.m_vComponents, 0x55);
    const __m128 r1 = _mm_mul_ps(c1, b1);
    const __m128 b2 = _mm_shuffle_ps(v.m_vComponents, v.m_vComponents, 0xaa);
    const __m128 r2 = _mm_mul_ps(c2, b2);
    m_vComponents = _mm_add_ps(_mm_add_ps(r0, r1), r2);
}
struct OutRef { hkVector4* p; hkVector4* operator->() const { return p; } };
struct Jac {
    hkMatrix3 m0;      // 0x00
    hkVector4 unk30;
    hkMatrix3 unk40;   // 0x40
    hkVector4 unk70;
    hkMatrix3 m1;      // 0x80
    hkVector4 unkB0;
    hkMatrix3 unkC0;   // 0xC0
    hkVector4 unkF0;
    hkRotation rot;    // 0x100
    hkVector4 unk130;
};
void __cdecl ComputeRelativeJacobianValue(const Jac* j, const hkVector4* a, const hkVector4* b, OutRef out);
struct hkpCollisionQueryJobQueueUtils {
    unsigned char m_ucType;
    char unk01;
    char unk02;
    char unk03;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int* m_piRefCount;
    void hkpCollisionQueryJob_atomicIncrementAndReleaseSemaphore();
};
int __cdecl hkpCollisionQueryJobQueueUtils_finishCollisionJob(int iArg0, int iArg1, hkpCollisionQueryJobQueueUtils* pkObj);
struct SDF7_Cmd16 { int a; int b; int c; int d; };
struct SDF7_Cmd32 { SDF7_Cmd16 lo; SDF7_Cmd16 hi; };
struct SDF7_Cmd48 { SDF7_Cmd16 a; SDF7_Cmd16 b; SDF7_Cmd16 c; };
struct SDF7_Cmd64 { SDF7_Cmd32 lo; SDF7_Cmd32 hi; };
struct SDF7_Job {
    unsigned char m_ucSubType;
    unsigned char m_type;
    unsigned short m_iElementCount;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
};
struct SDF7_Job4 : SDF7_Job {
    int m_iCommandCapacity;
    SDF7_Cmd48* m_pCommands;
    int m_iCommandCount;
};
struct SDF7_Job1 : SDF7_Job {
    int unk20;
    int m_iCommandCapacity;
    SDF7_Cmd32* m_pCommands;
    int m_iCommandCount;
};
struct SDF7_Job2 : SDF7_Job {
    int unk20;
    int unk24;
    int unk28;
    int unk2c;
    int m_iCommandCapacity;
    SDF7_Cmd16* m_pCommands;
    int m_iCommandCount;
};
struct SDF7_Job3 : SDF7_Job {
    int unk20;
    int unk24;
    int unk28;
    int unk2c;
    int m_iCommandCapacity;
    SDF7_Cmd64* m_pCommands;
    int m_iCommandCount;
};
struct SDF7_Job0 : SDF7_Job {
    int unk20;
    int unk24;
    int unk28;
    int unk2c;
    int unk30;
    int m_iCommandCapacity;
    SDF7_Cmd48* m_pCommands;
    int m_iCommandCount;
};
struct SDF7_JobQueueEntry : SDF7_Job {
    int m_data[24];
};
__forceinline void SDF7_memCpy16NonEmpty(void* dst, const void* src, int numQuads)
{
    const unsigned int* src32 = (const unsigned int*)src;
    unsigned int* dst32 = (unsigned int*)dst;
    do
    {
        dst32[0] = src32[0];
        dst32[1] = src32[1];
        dst32[2] = src32[2];
        dst32[3] = src32[3];
        src32 += 4;
        dst32 += 4;
    } while (--numQuads > 0);
}
template <class T>
__forceinline int SDF7_split(SDF7_JobQueueEntry& jobIn, SDF7_JobQueueEntry& jobOut)
{
    T& onQueue = static_cast<T&>(static_cast<SDF7_Job&>(jobIn));
    T& out = static_cast<T&>(static_cast<SDF7_Job&>(jobOut));
    if (onQueue.m_iCommandCount > onQueue.m_iCommandCapacity)
    {
        out.m_iCommandCount = onQueue.m_iCommandCapacity;
        onQueue.m_iCommandCount -= onQueue.m_iCommandCapacity;
        onQueue.m_pCommands += onQueue.m_iCommandCapacity;
        return 1;
    }
    return 0;
}
int __cdecl SplitJob(void* queue, void* data, SDF7_JobQueueEntry& jobIn, SDF7_JobQueueEntry& jobOut);
extern char str_TtCpuAutoRayBundleJob[];
struct KdJob2 {
    int unk00, unk04, unk08, unk0c, unk10, unk14, unk18, unk1c;
    int m_20;
    int m_24;
    int m_28;
    int m_2c;
    int m_30;
    int m_34;
    float m_38;
    float m_3c;
    KdPair m_40;
    int m_48;
    int m_4c;
    int m_50;
};
struct KdQueue2 {
    int ProcessCallback(const KdJob2* oldJob, const KdJob2* jobOut, int waitStatus);
};
void __cdecl hkTreeBundleRayCastUtil_autoBundleFromList(int, int, int, int, int, float, float, KdPair, int*, int, int*);
void __cdecl hkTreeBundleRayCastUtil_autoBundleScanAll(int, int, int, int, float, float, KdPair, int*, int, int*);
int __cdecl hkCpuAutoRayBundleJob(KdQueue2* jobQueue, KdJob2* nextJobOut);
struct InDF8800 {
    int unk00; int unk04; int unk08; int unk0c;
    int unk10; int unk14; int unk18; int unk1c;
    int unk20; int unk24; int unk28; int unk2c;
    int unk30; int unk34; int unk38; int unk3c;
    int unk40; int unk44; int unk48; int unk4c;
    void** m_ppGeometries;      // 0x50
    int m_i0x54;
    int m_i0x58;
    int m_iArrayLength;           // 0x5c
};
struct ArrDF8800 {
    ~ArrDF8800()
    {
        hkMemoryAllocator* pkAllocator = reinterpret_cast<hkMemoryAllocator*>(hkMemoryRouter_getInstance()->m_heap);
        int iCapacityAndFlags = m_iCapacityAndFlags;
        m_uiLogicalSize = 0;
        if ((iCapacityAndFlags & 0x80000000) == 0)
            pkAllocator->bufFree(m_ppGeometries, (iCapacityAndFlags & 0x3fffffff) * 4);
        m_ppGeometries = 0;
        m_iCapacityAndFlags = 0x80000000;
    }
    void** m_ppGeometries;      // 0x00
    int m_uiLogicalSize;            // 0x04
    int m_iCapacityAndFlags;// 0x08
};
struct CollDF8800 {
    CollDF8800(ArrDF8800& kArray, int iFlags) throw();
    virtual ~CollDF8800() {}
    ArrDF8800* m_pkArray;   // 0x04
    int m_iFlags;           // 0x08
};
void __cdecl FillAabbArray(CollDF8800* pkCollector, int i0x58, int iCount, int i0x54) throw();
struct WorldDF8800 {
    void* ProcessCallback(InDF8800* oldJob, InDF8800* jobOut, int waitStatus) throw();
};
void* hkCpuKdTreeBuildSetupJob(WorldDF8800* jobQueue, InDF8800* nextJobOut);
struct Param3Struct {
    unsigned char unk00;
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
};
unsigned int __cdecl CopyAndAdvance(unsigned int param_1, unsigned int param_2, char* param_3, int* param_4);
struct DFB0B0_Entry {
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
    float distance;
    int unk44;
    int unk48;
    int unk4c;
};
struct DFB0B0_Owner {
    int unk000;
    int unk004;
    int unk008;
    int unk00c;
    int numEntries;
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
    int unk09c;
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
    int unkdb4;
    int unkdb8;
    int unkdbc;
    int unkdc0;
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
    int unkdf4;
    int unkdf8;
    int unkdfc;
    int unke00;
    int unke04;
    int unke08;
    int unke0c;
    int unke10;
    int unke14;
    int unke18;
    int unke1c;
    int unke20;
    int unke24;
    int unke28;
    int unke2c;
    int unke30;
    int unke34;
    int unke38;
    int unke3c;
    int unke40;
    int unke44;
    int unke48;
    int unke4c;
    int unke50;
    int unke54;
    int unke58;
    int unke5c;
    int unke60;
    int unke64;
    int unke68;
    int unke6c;
    int unke70;
    int unke74;
    int unke78;
    int unke7c;
    int unke80;
    int unke84;
    int unke88;
    int unke8c;
    int unke90;
    int unke94;
    int unke98;
    int unke9c;
    int unkea0;
    int unkea4;
    int unkea8;
    int unkeac;
    int unkeb0;
    int unkeb4;
    int unkeb8;
    int unkebc;
    int unkec0;
    int unkec4;
    int unkec8;
    int unkecc;
    int unked0;
    int unked4;
    int unked8;
    int unkedc;
    int unkee0;
    int unkee4;
    int unkee8;
    int unkeec;
    int unkef0;
    int unkef4;
    int unkef8;
    int unkefc;
    int unkf00;
    int unkf04;
    int unkf08;
    int unkf0c;
    int unkf10;
    int unkf14;
    int unkf18;
    int unkf1c;
    int unkf20;
    int unkf24;
    int unkf28;
    int unkf2c;
    int unkf30;
    int unkf34;
    int unkf38;
    int unkf3c;
    int unkf40;
    int unkf44;
    int unkf48;
    int unkf4c;
    int unkf50;
    int unkf54;
    int unkf58;
    int unkf5c;
    int unkf60;
    int unkf64;
    int unkf68;
    int unkf6c;
    DFB0B0_Entry entries;
    DFB0B0_Entry* GetNearestEntry();
};
// Runtime_ReleaseSubobjectAndClear : releases the owned sub-object at +4, clears the field and
// tail-calls the base destructor of the object itself.
struct SubObject
{
    void __thiscall hkReferencedObject_removeReference();
};
struct Runtime_ReleaseSubobjectAndClear_Class
{
    int unk00;
    SubObject* m_pSub;
    void __thiscall release_00cb0c00();
};
void __cdecl Runtime_ReleaseSubobjectAndClear(Runtime_ReleaseSubobjectAndClear_Class* p);
hkMemoryRouter* __cdecl hkMemoryRouter_getInstance() throw();
struct hkBaseObject_View {
    virtual ~hkBaseObject_View();
    unsigned short m_uSize;
    unsigned short m_u06;

    static void operator delete(void* apMemory) throw()
    {
        hkMemoryRouter* pHolder = hkMemoryRouter_getInstance();
        hkMemoryAllocator* pAllocator = reinterpret_cast<hkMemoryAllocator*>(pHolder->m_heap);
        pAllocator->blockFree(apMemory, ((hkBaseObject_View*)apMemory)->m_uSize);
    }
};
// sub ecx,0x28; jmp target  ==  MSVC adjustor thunk: Derived overrides a virtual that both of its bases
// declare, so the second base's vtable gets a thunk that moves `this` back by the first base's size (0x28).
struct PrimaryBase
{
    virtual void DeleteViaPostSimulationListener();
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    int unk20;
    int unk24;
};
struct SecondaryBase
{
    virtual void DeleteViaPostSimulationListener();
};
struct Derived : PrimaryBase, SecondaryBase
{
    Derived();
// @fnv 0x00de3040
// src: GUESS 0x00de3040 (confidence: low)
    virtual void DeleteViaPostSimulationListener();
};
Derived::Derived()
{
}
// 00dff450: compiler-generated thiscall adjustor thunk (sub ecx,0xc; jmp DestroySelf).
// Reproduce via MI dual-slot override: the override lands in both the primary vftable
// and the secondary vftable (which sits at offset 0xc), so VC9 emits the adjustor thunk.
struct AdjPrim {
    virtual void ScalarDeletingDestructor();
    int p04;
    int p08;
};
struct AdjSec {
    virtual void ScalarDeletingDestructor();
};
struct AdjDerived : AdjPrim, AdjSec {
// @fnv 0x00dff450
// src: EXE 0x00dff450
    virtual void ScalarDeletingDestructor();
};
static AdjDerived g_adjThunk;

extern "C" __m128 _mm_mul_ps(__m128, __m128);
extern "C" __m128 _mm_sub_ps(__m128, __m128);
extern "C" __m128 _mm_add_ss(__m128, __m128);
extern "C" __m128 _mm_mul_ss(__m128, __m128);
extern "C" __m128 _mm_sub_ss(__m128, __m128);
extern "C" __m128 _mm_div_ss(__m128, __m128);
extern "C" __m128 _mm_shuffle_ps(__m128, __m128, unsigned int);
extern "C" void _mm_store_ss(float*, __m128);

__declspec(selectany) extern const float LC_EPS = 1.1920928955078125e-07f;
extern __m128 kFloat_0;

// @fnv 0x00de9410
// src: GUESS 0x00de9410 (confidence: high)
bool __cdecl IntersectSegmentWithPlane(const __m128* start,const __m128* end,const __m128* plane,float* out) {
__m128 a = *start;
__m128 b = *end;
__m128 p = *plane;
__m128 prod = _mm_mul_ps(_mm_sub_ps(b,a),p);
__m128 xy = _mm_add_ss(_mm_shuffle_ps(prod,prod,0x55),prod);
__m128 dot = _mm_add_ss(_mm_shuffle_ps(prod,prod,0xaa),xy);
__m128 sq=_mm_mul_ss(dot,dot);
float tmp; _mm_store_ss(&tmp,sq);
if (tmp > LC_EPS) {
__m128 w=_mm_shuffle_ps(p,p,0xff);
p=_mm_mul_ps(p,a);
__m128 xy2=_mm_add_ss(_mm_shuffle_ps(p,p,0x55),p);
__m128 xyz=_mm_add_ss(_mm_shuffle_ps(p,p,0xaa),xy2);
__m128 dist=_mm_add_ss(xyz,w);
__m128 t=_mm_div_ss(_mm_sub_ss(kFloat_0,dist),dot);
_mm_store_ss(&tmp,t);
*out=tmp; return true; }
return false;
}

extern "C" __m128 _mm_set_ps1(float);

class TransformRadiusInput {
public:
    __m128 v00;
    __m128 v10;
    __m128 v20;
    __m128 v30;
    __m128 v40;
    float m50;
    int m54;
    int m58;
    int m5c;
    int m60;
    int m64;
    int m68;
    int m6c;

    void __thiscall SetTransformRadiusInput(int a1, int a2, const __m128* source,
                                float a4, int a5, int a6, int a7, int a8);
};

// @fnv 0x00dfb1e0
// src: GUESS 0x00dfb1e0 (confidence: medium)
void __thiscall TransformRadiusInput::SetTransformRadiusInput(
    int a1, int a2, const __m128* source, float a4,
    int a5, int a6, int a7, int a8)
{
    v00 = source[0];
    v10 = source[1];
    v20 = source[2];
    v30 = source[3];

    m50 = a4 * a4;
    m54 = a1;
    m58 = a2;
    m60 = a5;
    m64 = a6;
    v40 = _mm_set_ps1(a4);
    m5c = 0;
    m68 = a7;
    m6c = a8;
}

typedef float hkReal;
typedef signed char hkInt8;
typedef signed short hkInt16;
typedef signed int hkInt32;
typedef unsigned char hkUchar;
typedef unsigned char hkUint8;
typedef unsigned short hkUint16;
typedef unsigned int hkUint32;
typedef unsigned long __w64 hkUlong;
typedef unsigned __w64 hk_size_t;


extern "C"{







};
typedef __m128 hkQuadReal;

__forceinline void hkVector4_S::operator=(const hkVector4_S&v)
{
m_vComponents=v.m_vComponents;
}
__forceinline void hkVector4_S::setSub4(const hkVector4_S&v0,const hkVector4_S&v1)
{
m_vComponents=_mm_sub_ps(v0.m_vComponents,v1.m_vComponents);
}
__forceinline void hkVector4_S::_setRotatedDir(const hkRotation&quat,const hkVector4_S&direction)
{
const hkMatrix3& a = reinterpret_cast<const hkMatrix3&>(quat);
const hkQuadReal b0=_mm_shuffle_ps(direction.m_vComponents,direction.m_vComponents,(((0)<<6)|((0)<<4)|((0)<<2)|((0))));
const hkQuadReal r0=_mm_mul_ps(a.m_kColumn0.m_vComponents,b0);
const hkQuadReal b1=_mm_shuffle_ps(direction.m_vComponents,direction.m_vComponents,(((1)<<6)|((1)<<4)|((1)<<2)|((1))));
const hkQuadReal r1=_mm_mul_ps(a.m_kColumn1.m_vComponents,b1);
const hkQuadReal b2=_mm_shuffle_ps(direction.m_vComponents,direction.m_vComponents,(((2)<<6)|((2)<<4)|((2)<<2)|((2))));
const hkQuadReal r2=_mm_mul_ps(a.m_kColumn2.m_vComponents,b2);
m_vComponents=_mm_add_ps(_mm_add_ps(r0,r1),r2);
}
__forceinline void hkVector4_S::_setRotatedInverseDir(const hkRotation&r,const hkVector4_S&b)
{
hkQuadReal c0=r.getColumn(0).m_vComponents;
hkQuadReal c1=r.getColumn(1).m_vComponents;
hkQuadReal c2=r.getColumn(2).m_vComponents;
{hkQuadReal _tmp,_ctmp;_tmp=_mm_unpacklo_ps(c0,c1);_ctmp=_mm_shuffle_ps(_mm_unpackhi_ps(c0,c1),c2,(((3)<<6)|((2)<<4)|((1)<<2)|((0))));c0=_mm_movelh_ps(_tmp,c2);c1=_mm_shuffle_ps(_mm_movehl_ps(c0,_tmp),c2,(((3)<<6)|((1)<<4)|((1)<<2)|((0))));c2=_ctmp;};
const hkQuadReal b0=_mm_shuffle_ps(b.m_vComponents,b.m_vComponents,(((0)<<6)|((0)<<4)|((0)<<2)|((0))));
const hkQuadReal r0=_mm_mul_ps(c0,b0);
const hkQuadReal b1=_mm_shuffle_ps(b.m_vComponents,b.m_vComponents,(((1)<<6)|((1)<<4)|((1)<<2)|((1))));
const hkQuadReal r1=_mm_mul_ps(c1,b1);
const hkQuadReal b2=_mm_shuffle_ps(b.m_vComponents,b.m_vComponents,(((2)<<6)|((2)<<4)|((2)<<2)|((2))));
const hkQuadReal r2=_mm_mul_ps(c2,b2);
m_vComponents=_mm_add_ps(_mm_add_ps(r0,r1),r2);}
__forceinline void hkVector4_S::_setTransformedInversePos(const hkTransform&a,const hkVector4_S&b)
{
// This ray-cast path uses the layout-identical hkVector4_S view.
hkVector4_S t0;t0.setSub4(b,reinterpret_cast<const hkVector4_S&>(a.getTranslation()));
_setRotatedInverseDir(a.getRotation(),t0);
}
__forceinline const hkVector4&hkTransform::getTranslation()const
{
return reinterpret_cast<const hkVector4&>(m_row3);
}
__forceinline const hkRotation&hkTransform::getRotation()const
{
return reinterpret_cast<const hkRotation&>(m_row0);
}

__forceinline hkMonitorStream& hkMonitorStream::getInstance()
{
    extern hkThreadLocalData<hkMonitorStream*> g_pMonitorStream;
    return *g_pMonitorStream.getData();
}
__forceinline char* __cdecl hkMonitorStream::getStart() { return m_start.val(); }
__forceinline char* __cdecl hkMonitorStream::getEnd() { return m_end.val(); }
__forceinline char* __cdecl hkMonitorStream::getCapacityMinus16() { return m_capacityMinus16.val(); }
__forceinline hkBool __cdecl hkMonitorStream::memoryAvailable()
{
    return getEnd() < getCapacityMinus16();
}
__forceinline void __cdecl hkMonitorStream::setEnd(char* ptr) { m_end = ptr; }
__forceinline void hkMonitorStream::TimerCommand::setTime()
{
hkUint32 ticks;
__asm{
rdtsc
mov dword ptr[ticks],eax
}
m_time0=ticks;
}

#include "../../include/hkAabbUint32.h"

struct ShapeRayCastQuery;
struct ShapeRayCastOutput;
class hkpRayHitCollector;
class hkpCdBody;
class hkpShapeContainer;
typedef hkUint32 hkpShapeKey;
__forceinline hkBool hkpShape::RayCast(const ShapeRayCastQuery&input,ShapeRayCastOutput&output)const
{
return IntersectRayWithShape(input,output);
}
__forceinline void hkpShape::castRayWithCollector(const ShapeRayCastQuery&input,const hkpCdBody&cdBody,hkpRayHitCollector&collector)const
{
return CastRayWithCollector(input,cdBody,collector);
}
struct RayCastHitResult
{
inline RayCastHitResult();
inline void reset();
hkVector4_S m_vHitNormal;
hkReal m_fHitFraction;
int m_iExtraInfo;
int unkPad0;int unkPad1;};
void RayCastHitResult::reset()
{
m_fHitFraction=1.0f;
m_iExtraInfo=-1;
}
RayCastHitResult::RayCastHitResult()
{
reset();
}
struct ShapeRayCastOutput:public RayCastHitResult
{
public:
enum{MAX_HIERARCHY_DEPTH=8};
public:
__forceinline void*__cdecl operator new(hk_size_t nbytes){;void*obj=hkMemoryRouter::getInstance().heap().blockAlloc(static_cast<int>(nbytes));;return obj;}
__forceinline ShapeRayCastOutput();
__forceinline void reset();
private:
__forceinline void _reset();
public:
hkpShapeKey m_uiShapeKeys[MAX_HIERARCHY_DEPTH];
private:
int m_uiShapeKeyIndex;};
void ShapeRayCastOutput::_reset()
{
m_uiShapeKeyIndex=0;
m_uiShapeKeys[0]=0xffffffff;
}
void ShapeRayCastOutput::reset()
{
RayCastHitResult::reset();
_reset();
}
ShapeRayCastOutput::ShapeRayCastOutput()
{
_reset();
}
__forceinline const hkTransform&hkpCdBody::getTransform()const
{
;
return*static_cast<const hkTransform*>(m_motion);
}
struct GskAgentInput;
__forceinline const hkpShape*hkpCollidable::getShape()const
{
return m_pCollisionShape;
}


class PhysicsSimulationContext
{
public:
__forceinline void*__cdecl operator new(hk_size_t nbytes){;void*obj=hkMemoryRouter::getInstance().heap().blockAlloc(static_cast<int>(nbytes));;return obj;}
public:
CRITICAL_SECTION m_kCriticalSection;};
class BusyWaitingSemaphore
{
public:
__forceinline void*__cdecl operator new(hk_size_t nbytes){;void*obj=hkMemoryRouter::getInstance().heap().blockAlloc(static_cast<int>(nbytes));;return obj;}
protected:
protected:void*m_pCompletionSemaphore;};
typedef BusyWaitingSemaphore hkSemaphoreBusyWait;
template<typename T>
class CapacityGrowingArray
{
public:
__forceinline void*__cdecl operator new(hk_size_t nbytes){;void*obj=hkMemoryRouter::getInstance().heap().AllocateMemoryBlock(static_cast<int>(nbytes));;return obj;}
private:
inline void increaseCapacity();};
typedef hkUint8 hkJobSubType;
struct JobDescriptor
{__declspec(align(16))hkJobSubType m_ucSubType;};
struct JobQueueConstructionInfo
{};
class JobDispatcher
{
public:
__forceinline void*__cdecl operator new(hk_size_t nbytes){;void*obj=hkMemoryRouter::getInstance().heap().blockAlloc(static_cast<int>(nbytes));;return obj;}
enum{JOB_QUEUE_ENTRY_SIZE=128};
struct JobQueueSlot:public JobDescriptor
{
__forceinline void*__cdecl operator new(hk_size_t nbytes){;void*obj=hkMemoryRouter::getInstance().heap().blockAlloc(static_cast<int>(nbytes));;return obj;}__forceinline void __cdecl operator delete(void*p){if(p){;hkMemoryRouter::getInstance().heap().blockFree(p,sizeof(JobQueueSlot));}}__forceinline void*__cdecl operator new(hk_size_t n,void*p){;return p;}__forceinline void*__cdecl operator new[](hk_size_t,void*p){return p;}__forceinline void __cdecl operator delete(void*,void*){}__forceinline void __cdecl operator delete[](void*,void*){}class CommandArgument;
JobQueueSlot(){}
hkUchar m_data[JOB_QUEUE_ENTRY_SIZE-sizeof(JobDescriptor)];
};
struct Queue:public CapacityGrowingArray<JobQueueSlot>
{
__forceinline void*__cdecl operator new(hk_size_t nbytes){;void*obj=hkMemoryRouter::getInstance().heap().blockAlloc(static_cast<int>(nbytes));;return obj;}__forceinline void __cdecl operator delete(void*p){if(p){;hkMemoryRouter::getInstance().heap().blockFree(p,sizeof(Queue));}}__forceinline void*__cdecl operator new(hk_size_t n,void*p){;return p;}__forceinline void*__cdecl operator new[](hk_size_t,void*p){return p;}__forceinline void __cdecl operator delete(void*,void*){}__forceinline void __cdecl operator delete[](void*,void*){}class CommandArgument;
};
enum WaitPolicy
{
WAIT_UNTIL_ALL_WORK_COMPLETE,
WAIT_INDEFINITELY
};
struct JobQueueWaitState
{
__forceinline void*__cdecl operator new(hk_size_t nbytes){;void*obj=hkMemoryRouter::getInstance().heap().blockAlloc(static_cast<int>(nbytes));;return obj;}__forceinline void __cdecl operator delete(void*p){if(p){;hkMemoryRouter::getInstance().heap().blockFree(p,sizeof(JobQueueWaitState));}}__forceinline void*__cdecl operator new(hk_size_t n,void*p){;return p;}__forceinline void*__cdecl operator new[](hk_size_t,void*p){return p;}__forceinline void __cdecl operator delete(void*,void*){}__forceinline void __cdecl operator delete[](void*,void*){}class CommandArgument;
__declspec(align(16))hkInt16 m_sQueueCounts[HK_JOB_TYPE_MAX];
int m_iWaitCount;
WaitPolicy m_eWaitPolicy;
hkBool m_bWaiting;
hkUint16 m_auiThreadIds[2+2+1];
Queue m_kQueues[2+2+1+HK_JOB_TYPE_MAX];
};
enum JobPopFuncResult
{
POP_QUEUE_ENTRY,
DO_NOT_POP_QUEUE_ENTRY
};
enum NextJobWaitMode
{
WAIT_FOR_NEXT_JOB,
DO_NOT_WAIT_FOR_NEXT_JOB
};
enum JobStatus
{
JOB_INVALID=-1,
GOT_NEXT_JOB,
NO_JOBS_AVAILABLE,
ALL_JOBS_FINISHED,
JOBS_AVAILABLE_BUT_NOT_FOR_CURRENT_ELF,
};
public:
JobDispatcher(const JobQueueConstructionInfo&cinfo);
JobStatus GetNextJob(const JobQueueSlot*oldJob,JobQueueSlot&jobOut,NextJobWaitMode waitStatus=WAIT_FOR_NEXT_JOB);
public:
void releaseOneWaitingThread(JobQueueWaitState*data);
public:
__declspec(align(64))PhysicsSimulationContext m_pWorldLock;
public:
int iFirstInteger;};
struct ShapeRayCastQuery
{
hkVector4_S m_vFrom;
hkVector4_S m_vTo;
hkUint32 m_uiFilterInfo;};
struct WorldRayCastOutput;
struct CollisionQueryJobHeader
{
public:
__forceinline void*__cdecl operator new(hk_size_t nbytes){;void*obj=hkMemoryRouter::getInstance().heap().blockAlloc(static_cast<int>(nbytes));;return obj;}};
struct RayCastQueryJobDescriptor:public JobDescriptor
{
public:
__forceinline void*__cdecl operator new(hk_size_t nbytes){;void*obj=hkMemoryRouter::getInstance().heap().blockAlloc(static_cast<int>(nbytes));;return obj;}
enum JobSubType
{
RAYCAST_QUERY_SHAPE_RAYCAST,
RAYCAST_QUERY_WORLD_RAYCAST,
RAYCAST_QUERY_KD_TREE_BUILD_FAST,
RAYCAST_QUERY_KD_TREE_BUILD_FAST_DISTRIBUTED_JOB,
RAYCAST_QUERY_KD_TREE_BUILD_FAST_DISTRIBUTED_SUBJOB,
RAYCAST_QUERY_KD_TREE_BUILD_SETUP_JOB,
RAYCAST_QUERY_KD_TREE_BUILD_COORDINATOR_JOB,
RAYCAST_QUERY_WORLD_RAYCAST_WITH_AUTOBUNDLE,
RAYCAST_QUERY_JOB_END
};
protected:
__forceinline RayCastQueryJobDescriptor(JobSubType subType,hkUint16 size);
public:
hkSemaphoreBusyWait*m_pCompletionSemaphore;};
struct WorldRayCastCommand
{
public:
__forceinline void*__cdecl operator new(hk_size_t nbytes){;void*obj=hkMemoryRouter::getInstance().heap().blockAlloc(static_cast<int>(nbytes));;return obj;}
public:
ShapeRayCastQuery m_kRayCastQuery;
hkUint32 m_uiCollisionFilterInfo;
hkInt32 m_iCommandParameter;
const hkpCollidable**m_kCollidables;
int m_iCollidableCount;
WorldRayCastOutput*m_pResultBuffer;
int m_iResultCount;
int m_iResultCapacity;
hkBool m_bResultFlag;};
struct WorldRayCastJob:public RayCastQueryJobDescriptor
{
public:
friend struct RayCastCommandTaskFriend;
enum{MAXIMUM_NUMBER_OF_COMMANDS_PER_TASK=90};
public:
__forceinline WorldRayCastJob(const GskAgentInput*input,CollisionQueryJobHeader*jobHeader,const WorldRayCastCommand*commandArray,int numCommands,hkSemaphoreBusyWait*semaphore,int numCommandsPerTask=MAXIMUM_NUMBER_OF_COMMANDS_PER_TASK);
public:
__forceinline JobDispatcher::JobPopFuncResult popJobTask(WorldRayCastJob&out);
int m_iCommandCapacity;
const WorldRayCastCommand*m_pCommands;
int m_iCommandCount;};
struct WorldRayCastOutput:public ShapeRayCastOutput
{
inline WorldRayCastOutput();
inline void reset();
const hkpCollidable*m_pRootCollidable;};
typedef WorldRayCastOutput hkpWorldRayCastOutputPpu;
void WorldRayCastOutput::reset()
{
m_pRootCollidable=0;
ShapeRayCastOutput::reset();
}
WorldRayCastOutput::WorldRayCastOutput():
m_pRootCollidable(0)
{
}
class WorldRayCastResultHelper
{
public:
__forceinline static hkpWorldRayCastOutputPpu*getNextFreeResult(WorldRayCastCommand*command,hkpWorldRayCastOutputPpu*resultsArray,hkpWorldRayCastOutputPpu*&nextFreeResult,hkReal hitFraction);
};
template<typename COMMAND,typename OUTPUT>
class RayCastResultAllocator
{
public:
__forceinline static OUTPUT*getNextFreeResult(COMMAND*command,OUTPUT*resultsArray,OUTPUT*&nextFreeResult,hkReal hitFraction,hkReal&maxHitFractionOut);
};
__forceinline hkpWorldRayCastOutputPpu*WorldRayCastResultHelper::getNextFreeResult(WorldRayCastCommand*command,hkpWorldRayCastOutputPpu*resultsArray,hkpWorldRayCastOutputPpu*&nextFreeResult,hkReal hitFraction)
{
hkReal dummy=1.0f;
return RayCastResultAllocator<WorldRayCastCommand,hkpWorldRayCastOutputPpu>::getNextFreeResult(command,resultsArray,nextFreeResult,hitFraction,dummy);}
template<typename COMMAND,typename OUTPUT>
OUTPUT*RayCastResultAllocator<COMMAND,OUTPUT>::getNextFreeResult(COMMAND*command,OUTPUT*resultsArray,OUTPUT*&nextFreeResult,hkReal hitFraction,hkReal&maxHitFractionOut)
{
OUTPUT*resultToReturn=0;
if(command->m_iResultCapacity<command->m_iResultCount)
{
resultToReturn=nextFreeResult;
command->m_iResultCapacity++;
nextFreeResult=nextFreeResult+1;
maxHitFractionOut=1.0f;
}
else
{
OUTPUT*furthestHit=resultsArray;
OUTPUT*currentHitInArray=resultsArray+1;
{
for(int i=1;i<command->m_iResultCapacity;i++)
{
if(currentHitInArray->m_fHitFraction>furthestHit->m_fHitFraction)
{
furthestHit=currentHitInArray;
}
currentHitInArray++;
}
}
if(hitFraction<furthestHit->m_fHitFraction)
{
maxHitFractionOut=furthestHit->m_fHitFraction;
resultToReturn=furthestHit;
}
}
return resultToReturn;}
inline void hkpRayHitCollector::reset()
{
m_earlyOutHitFraction=1.f;
}
inline hkpRayHitCollector::hkpRayHitCollector()
{
reset();
}

typedef void(__cdecl*hkFixedBufferRayHitCollectorAddRayHitCallbackFunc)(const hkpCdBody&cdBody,const RayCastHitResult&hitInfo,class hkpFixedBufferRayHitCollector*collector);
extern hkFixedBufferRayHitCollectorAddRayHitCallbackFunc g_pFixedBufferRayHitCallback;
__forceinline void registerFixedBufferRayHitCollectorAddRayHitCallbackFunction(hkFixedBufferRayHitCollectorAddRayHitCallbackFunc func)
{
g_pFixedBufferRayHitCallback=func;
}
__forceinline hkpFixedBufferRayHitCollector::hkpFixedBufferRayHitCollector(WorldRayCastOutput*buffer,int capacity):hkpRayHitCollector()
{
;
m_rayCastOutputBase=buffer;
m_nextFreeOutput=buffer;
m_capacity=capacity;
m_numOutputs=0;
m_collidableOnPpu=0;
}
__forceinline void __cdecl hkCpuShapeRayCastJobProcessCommand(const WorldRayCastCommand&raycastCommand)
{
WorldRayCastCommand*command=const_cast<WorldRayCastCommand*>(&raycastCommand);
ShapeRayCastQuery input=command->m_kRayCastQuery;
WorldRayCastOutput output;
WorldRayCastOutput*nextFreeResult=command->m_pResultBuffer;
{
hkpFixedBufferRayHitCollector fixedBufferRayHitCollector(command->m_pResultBuffer,command->m_iResultCount);
registerFixedBufferRayHitCollectorAddRayHitCallbackFunction(hkpFixedBufferRayHitCollector::addRayHitImplementation);
for(int i=0;i<command->m_iCollidableCount;i++)
{
const hkpCollidable*collidable=command->m_kCollidables[i];
const hkpShape*shape=collidable->getShape();
if(shape)
{
// The shared collidable stores the hkpCdBody prefix without inheritance.
const hkTransform&transform=reinterpret_cast<const hkpCdBody*>(collidable)->getTransform();
input.m_vTo._setTransformedInversePos(transform,command->m_kRayCastQuery.m_vTo);
input.m_vFrom._setTransformedInversePos(transform,command->m_kRayCastQuery.m_vFrom);
output.reset();
if(!command->m_bResultFlag)
{
hkBool hit=shape->RayCast(input,output);
if(hit)
{
WorldRayCastOutput*aiRecipeIndex=WorldRayCastResultHelper::getNextFreeResult(command,command->m_pResultBuffer,nextFreeResult,output.m_fHitFraction);
if(aiRecipeIndex)
{
output.m_vHitNormal._setRotatedDir(transform.getRotation(),output.m_vHitNormal);
*aiRecipeIndex=output;
aiRecipeIndex->m_pRootCollidable=collidable;
}
}
}
else
{
shape->castRayWithCollector(input,*reinterpret_cast<const hkpCdBody*>(collidable),fixedBufferRayHitCollector);
}
}
}
if(command->m_bResultFlag)
{
command->m_iResultCapacity=fixedBufferRayHitCollector.m_numOutputs;
}
}
}
// @fnv 0x00df94b0
// src: XBOX_RETAIL_PDB 0x00df94b0
// pdb: hkCpuShapeRayCastJob | hkpCpuShapeRaycastJob.obj | retail, string-set bridge, high
// pdb params: jobQueue, nextJobOut
// pdb locals: i
JobDispatcher::JobStatus __cdecl hkCpuShapeRayCastJob(JobDispatcher&jobQueue,JobDispatcher::JobQueueSlot&nextJobOut)
{
{hkMonitorStream&mStream=hkMonitorStream::getInstance();if(mStream.memoryAvailable()){hkMonitorStream::TimerCommand*h=reinterpret_cast<hkMonitorStream::TimerCommand*>(mStream.getEnd());h->m_commandAndMonitor="T" "t" "CollQueryShapeRayCast";h->setTime();mStream.setEnd((char*)(h+1));}};
const WorldRayCastJob&raycastJob=reinterpret_cast<WorldRayCastJob&>(nextJobOut);
for(int i=0;i<raycastJob.m_iCommandCount;i++)
{
hkCpuShapeRayCastJobProcessCommand(raycastJob.m_pCommands[i]);
}
{hkMonitorStream&mStream=hkMonitorStream::getInstance();if(mStream.memoryAvailable()){hkMonitorStream::TimerCommand*h=reinterpret_cast<hkMonitorStream::TimerCommand*>(mStream.getEnd());h->m_commandAndMonitor="E" "t" "";h->setTime();mStream.setEnd((char*)(h+1));}};
return jobQueue.GetNextJob(&nextJobOut,nextJobOut);
}
