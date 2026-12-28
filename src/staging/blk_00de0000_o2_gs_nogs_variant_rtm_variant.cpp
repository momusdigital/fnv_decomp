#define FNV64_HKVECTOR4_OWN_DEFAULT
#define FNV64_HKVECTOR4_OWN_ASSIGN
// src/staging/blk_00de0000_o2_gs_nogs_variant_rtm_variant.cpp - RTM variant unit created 2026-11-01 by rtm_route.py: community reworks of src/staging/blk_00de0000_o2_gs_nogs_variant.cpp that match byte for byte only
// with VC9 RTM (cl 15.00.21022.08, the compiler the game was built with). Declarations copied from that unit's skeleton.


// src/staging/blk_00de0000_o2_gs_nogs_variant.cpp - flag-variant unit created 2026-10-28 by flag_proofs.py: contributor code for these functions matched byte for
// byte only under /MT /O2 /GS- /EHsc /Gy (unit src/staging/blk_00de0000_o2.cpp lists /MT /O2 /GS /EHsc /Gy). Declarations copied from that unit's skeleton; move the functions
// to their real unit once identified.
// src/staging/blk_00de0000_o2.cpp - STAGING unit created 2026-10-16 by stage_units.py for functions with no attributed unit
// (128 KB address window, o2 code style). Not a real source path: move functions to their real units once identified.
#include "../../include/layout_support.h"
#include "../../include/hkMemoryAllocator.h"
#include "../../include/hkMemoryRouter.h"
#include "../../include/hkMonitorStream.h"
#include "../../include/hkMonitorStream.h"
#include "../../include/hkReferencedObject.h"
#include "../../include/hkMatrix3.h"
#include "../../include/hkVector4.h"
#include "../../include/Vec4.h"
#include <emmintrin.h>
void __cdecl finishLoadedObjecthkpCollidableBoundingVolumeData(void* p, int b);
struct release_Class
{
    void __thiscall release_00cb0c00();
};
void CleanupMemoryResourceObject(release_Class* self);
void cleanupLoadedObjecthkaSkeletonLocalFrameOnBone(hkReferencedObject** p);
extern int hkpAction_vtable;
extern int hkpVehicleInstance_vtable;
struct finishLoadedObjecthkpVehicleInstance_Class
{
    void __thiscall ReturnSelf(int a);
};
void finishLoadedObjecthkpVehicleInstance(void* p, int a);
extern void* hkpSerializedAgentNnEntry_vtable;
struct hkpSimpleContactConstraintAtom_hkpSimpleContactConstraintAtom_Class
{
    void __thiscall hkpSimpleContactConstraintAtom_hkpSimpleContactConstraintAtom(void*);
};
void __cdecl finishLoadedObjecthkpSerializedAgentNnEntry(void** p, void* a2);
extern "C" void* hkpShape_vtable;
extern "C" void* hkpMultiRayShape_vtable;
void finishLoadedObjecthkpMultiRayShape(void* a, int b);
struct ReturnSelf_Class_00cb0a70_4
{
    void __thiscall ReturnSelf(int);
};
void __cdecl FinishOffsetMemberIfObjectPresent(void* arg1, void* arg2);
struct ReturnSelf_Class_00cb0a70
{
    void __thiscall ReturnSelf(char*);
};
void FinishObjectAndMemberAt4(char* b, char* a);
extern int getVtablehkTraceStream;
void finishLoadedObjecthkTraceStream(void* p);
extern int hkpAction_vtable;
extern int hkpSpringAction_vtable;
struct ReturnSelf_Class_00cb0a70_3
{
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
struct finishLoadedObjecthkpReorientAction_Class
{
    int m;
    void ReturnSelf(int);
};
void finishLoadedObjecthkpReorientAction(finishLoadedObjecthkpReorientAction_Class* p, int a);
extern int hkpPhysicsSystem_vtable;
extern int hkpPhysicsSystemWithContacts_vtable;
struct ReturnSelf_Class
{
    void __thiscall ReturnSelf(int);
};
void __cdecl finishLoadedObjecthkpPhysicsSystemWithContacts(int* p, int finishing);
struct finishLoadedObjecthkpMotorAction_Class
{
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
typedef void(__thiscall* VTable0)(void*, int);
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
typedef int(__thiscall* VFunc0)(void*, int);
int __cdecl cleanupLoadedObjecthkpHingeConstraintData(void* self);
extern int getVtablehkpHingeConstraintData;
void __cdecl finishLoadedObjecthkpHingeConstraintData(int* p);
extern int hkpBallAndSocketConstraintData_vtable;
void __cdecl finishLoadedObjecthkpBallAndSocketConstraintData(int* a);
struct cleanupLoadedObjecthkxNode_vt
{
    virtual void v0(int);
    virtual void v1(int);
};
void __cdecl cleanupLoadedObjecthkxNode(cleanupLoadedObjecthkxNode_vt* p);
void __cdecl ReleaseMemberAtOffset4(void* arg);
struct cleanupLoadedObjecthkxMaterial_vt
{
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
struct cleanupLoadedObjecthkaFootstepAnalysisInfo_Class
{
    virtual int __thiscall ReturnSelf(int a);
};
int __cdecl cleanupLoadedObjecthkaFootstepAnalysisInfo(cleanupLoadedObjecthkaFootstepAnalysisInfo_Class* p);
extern int hkaFootstepAnalysisInfoContainer_vtable;
void __cdecl finishLoadedObjecthkaFootstepAnalysisInfoContainer(int* p);
extern int getVtablehkaDefaultAnimatedReferenceFrame;
void __cdecl finishLoadedObjecthkaDefaultAnimatedReferenceFrame(int* p);
struct cleanupLoadedObjecthkaAnimationPreviewColorContainer_vt
{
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
struct ReturnSelf_m_helper
{
    void __thiscall m(int);
};
void __cdecl finishLoadedObjecthkpMouseSpringAction(void* p, void* finishing);
typedef void(__thiscall* VTableFn)(void*, int);
void __cdecl cleanupLoadedObjecthkpGroupCollisionFilter(void* p);
extern int getVtablehkpDisplayBindingDataRigidBody;
void finishLoadedObjecthkpDisplayBindingDataRigidBody(int* p);
extern int getVtablehkpDisplayBindingDataPhysicsSystem;
void __cdecl finishLoadedObjecthkpDisplayBindingDataPhysicsSystem(int* p);
extern int hkpDisplayBindingData_vtable;
void __cdecl finishLoadedObjecthkpDisplayBindingData(int** p);
void __cdecl cleanupLoadedObjecthkpDashpotAction(void** p);
typedef int(__thiscall* Vfn)(void*, int);
int __cdecl cleanupLoadedObjecthkpConstrainedSystemFilter(void* obj);
extern int getVtablehkpConvexPieceStreamData;
void __cdecl finishLoadedObjecthkpConvexPieceStreamData(int* p);
extern int getVtablehkpVelocityConstraintMotor;
void __cdecl finishLoadedObjecthkpVelocityConstraintMotor(int* p);
struct cleanupLoadedObjecthkpThinBoxMotion_vt
{
    virtual void m0(int);
};
void __cdecl cleanupLoadedObjecthkpThinBoxMotion(cleanupLoadedObjecthkpThinBoxMotion_vt* p);
extern int getVtablehkpSpringDamperConstraintMotor;
void __cdecl finishLoadedObjecthkpSpringDamperConstraintMotor(int* p);
extern int getVtablehkpPositionConstraintMotor;
void finishLoadedObjecthkpPositionConstraintMotor(int* p);
struct cleanupLoadedObjecthkpMalleableConstraintData_vt
{
    virtual int __thiscall v0(int);
};
int __cdecl cleanupLoadedObjecthkpMalleableConstraintData(cleanupLoadedObjecthkpMalleableConstraintData_vt* p);
struct cleanupLoadedObjecthkpLinearParametricCurve_VT
{
    virtual void m0(int);
};
void __cdecl cleanupLoadedObjecthkpLinearParametricCurve(cleanupLoadedObjecthkpLinearParametricCurve_VT* p);
extern void* getVtablehkpLinearParametricCurve;
void __cdecl finishLoadedObjecthkpLinearParametricCurve(void** p);
struct SwapFields_Class
{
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
struct hkpBridgeConstraintAtom_init_Class
{
    void __thiscall hkpBridgeConstraintAtom_init(void*);
};
struct InitBridgeAtomIfBothSet_Class
{
    int m_iWordAt00;
    int m_iWordAt04;
    void* m_8;
};
void __cdecl InitBridgeAtomIfBothSet(InitBridgeAtomIfBothSet_Class* a, int b);
struct CopyTransposedMatrix_Class
{
    void CopyTransposedMatrix(float* src);
};
int __cdecl _nlz(int arg);
typedef void(__thiscall* Vfn0)(void*, int);
void __cdecl cleanupLoadedObjecthkpWorld(void** p);
typedef int(__thiscall* cleanupLoadedObjecthkpMoppBvTreeShape)(void*, int);
int __cdecl cleanupLoadedObjecthkpMoppBvTreeShape_00dfb270(void* p);
void __cdecl CallMethodOnBothHelpers(ReturnSelf_m_helper* a, int v);
typedef void(__thiscall* cleanupLoadedObjecthkMemoryResourceHandle)(void*, int);
void __cdecl cleanupLoadedObjecthkMemoryResourceHandle_00dfb3f0(void** p);
struct cleanupLoadedObjecthkMemoryResourceContainer_vt
{
    virtual void m0(int);
};
void __cdecl cleanupLoadedObjecthkMemoryResourceContainer(cleanupLoadedObjecthkMemoryResourceContainer_vt* p);
struct cleanupLoadedObjecthkaSplineCompressedAnimation_vt
{
    virtual void v0(int);
};
void __cdecl cleanupLoadedObjecthkaSplineCompressedAnimation(cleanupLoadedObjecthkaSplineCompressedAnimation_vt* p);
extern int hkaSkeleton_vtable;
void finishLoadedObjecthkaSkeleton(int* a, int b);
typedef void(__thiscall* cleanupLoadedObjecthkaMeshBinding)(void*, int);
void __cdecl cleanupLoadedObjecthkaMeshBinding_00dfba70(void* p);
typedef void(__thiscall* VFn0)(void*, int);
void __cdecl cleanupLoadedObjecthkaDeltaCompressedAnimation(void* p);
void __cdecl FinishObjectIfPresentWithFlag(void* p, int a);
struct detectFormat_Lock
{
    ~detectFormat_Lock();
};
void __cdecl Object_DestroyFields(detectFormat_Lock* self);
void __cdecl FinishSubObjectAt4IfPresent(void* a, void* b);
void __cdecl DispatchToHelper(void* a, int b);
struct hkaAnimation_Elem
{
    ~hkaAnimation_Elem();
};
void __cdecl DestroyAnimationElement(hkaAnimation_Elem* p);
typedef void(__thiscall* VTable0)(void*, int);
void __cdecl cleanupLoadedObjecthkpVehicleLinearCastWheelCollide(void* p);
typedef void(__thiscall* VFunc1)(void*, int);
void __cdecl cleanupLoadedObjecthkpVehicleInstance(void* p);
struct cleanupLoadedObjecthkpVehicleDefaultBrake_vt
{
    virtual void __thiscall cleanupLoadedObjecthkpVehicleDefaultBrake(int);
};
void __cdecl cleanupLoadedObjecthkpVehicleDefaultBrake(cleanupLoadedObjecthkpVehicleDefaultBrake_vt* p);
typedef void(__thiscall* cleanupLoadedObjecthkpStiffSpringChainData)(void*, int);
void __cdecl cleanupLoadedObjecthkpStiffSpringChainData_00dfc790(void** p);
void __cdecl cleanupLoadedObjecthkpSimpleShapePhantom(int* p);
void __cdecl cleanupLoadedObjecthkpRotationalConstraintData(void** p);
typedef void(__thiscall* cleanupLoadedObjecthkpPoweredChainData)(void*, int);
void __cdecl cleanupLoadedObjecthkpPoweredChainData_00dfcb60(void* p);
struct cleanupLoadedObjecthkpLimitedHingeConstraintData_vt
{
    virtual void v0(int);
};
void __cdecl cleanupLoadedObjecthkpLimitedHingeConstraintData(cleanupLoadedObjecthkpLimitedHingeConstraintData_vt* p);
struct hkpGenericConstraintDataScheme
{
    hkpGenericConstraintDataScheme* __thiscall hkpGenericConstraintDataScheme_hkpGenericConstraintDataScheme(int);
};
void __cdecl FinishGenericConstraintDataScheme(hkpGenericConstraintDataScheme* self, int a);
struct cleanupLoadedObjecthkpBallSocketChainData_vt
{
    virtual void __thiscall v0(int);
};
void __cdecl cleanupLoadedObjecthkpBallSocketChainData(cleanupLoadedObjecthkpBallSocketChainData_vt* p);
struct cleanupLoadedObjecthkpSimpleMeshShape_vt
{
    virtual void m_iWordAt00(int);
};
void __cdecl Object_M_iWordAt00_Thunk(cleanupLoadedObjecthkpSimpleMeshShape_vt* p);
struct cleanupLoadedObjecthkpConvexVerticesShape_vt
{
    virtual void __thiscall cleanupLoadedObjecthkpConvexVerticesShape(int);
};
void __cdecl cleanupLoadedObjecthkpConvexVerticesShape(cleanupLoadedObjecthkpConvexVerticesShape_vt* p);
typedef void(__thiscall* cleanupLoadedObjecthkxVertexBuffer)(void*, int);
void __cdecl cleanupLoadedObjecthkxVertexBuffer_00dfd620(void* p);
struct DFD680MeshData
{
    void DestroyArrays();
};
void __cdecl CallReleaseMeshArrays(DFD680MeshData* p);
extern int hkxNode_vtable;
void finishLoadedObjecthkxNode(int* p, int a);
void __cdecl cleanupLoadedObjecthkxEnvironment(void* p);
void FinishSecondIntMemberIfPresent(int* a, int b);
void __cdecl cleanupLoadedObjecthkxEnum(void* p);
struct cleanupLoadedObjecthkxSparselyAnimatedEnum_vt
{
    virtual void v0(int);
};
void __cdecl cleanupLoadedObjecthkxSparselyAnimatedEnum(cleanupLoadedObjecthkxSparselyAnimatedEnum_vt* p);
void __cdecl CallHelperMethod(ReturnSelf_m_helper* a, int b);
struct hkxAttributeHolder_Elem
{
    ~hkxAttributeHolder_Elem();
};
void __cdecl DestroyAttributeHolderElement(hkxAttributeHolder_Elem* p);
struct ConstructAndReturnSelf_Class
{
    int ConstructAndReturnSelf(int);
};
void __cdecl ForwardFlagIfObjectPresent(ConstructAndReturnSelf_Class* p, int a);
void CallHelperWithInt(ReturnSelf_m_helper* p, int a);
struct ArrayPair
{
    ~ArrayPair();
};
void __cdecl DestroyArrayPair(ArrayPair* p);
typedef void(__thiscall* cleanupLoadedObjecthkaRagdollInstance)(void*, int);
void __cdecl cleanupLoadedObjecthkaRagdollInstance_00dfe270(void* p);
void __cdecl cleanupLoadedObjecthkaSkeletonMapper(void* p);
extern int hkaSkeletonMapper_vtable;
struct ReturnArgumentValue_Class
{
    int m_iWordAt00;
    int m_iWordAt04;
    int m_8;
    int m_iThirdValue;
    int m_10;
    int ReturnArgumentValue(int a);
};
void __cdecl finishLoadedObjecthkaSkeletonMapper(ReturnArgumentValue_Class* a, int b);
struct cleanupLoadedObjecthkaInterleavedUncompressedAnimation_vt
{
    virtual void m_iWordAt00(int);
};
void __cdecl cleanupLoadedObjecthkaInterleavedUncompressedAnimation(cleanupLoadedObjecthkaInterleavedUncompressedAnimation_vt* p);
extern int hkaFootstepAnalysisInfoContainer_vtable;
int* getVtablehkaFootstepAnalysisInfoContainer();
struct cleanupLoadedObjecthkaDefaultAnimatedReferenceFrame_vt
{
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
typedef void(__thiscall* Vfn0)(void*, int);
void __cdecl cleanupLoadedObjecthkpVehicleLinearCastBatchingManager(void* p);
struct cleanupLoadedObjecthkpVehicleDriverInputAnalogStatus_vt
{
    virtual void m0(int);
};
void __cdecl cleanupLoadedObjecthkpVehicleDriverInputAnalogStatus(cleanupLoadedObjecthkpVehicleDriverInputAnalogStatus_vt* p);
struct cleanupLoadedObjecthkpVehicleDefaultTransmission_vt
{
    virtual void v0(int);
};
void __cdecl cleanupLoadedObjecthkpVehicleDefaultTransmission(cleanupLoadedObjecthkpVehicleDefaultTransmission_vt* p);
struct cleanupLoadedObjecthkpVehicleDefaultSteering_vt
{
    virtual void v0(int);
};
void __cdecl cleanupLoadedObjecthkpVehicleDefaultSteering(cleanupLoadedObjecthkpVehicleDefaultSteering_vt* p);
typedef int(__thiscall* cleanupLoadedObjecthkpVehicleDefaultAerodynamics)(void*, int);
int __cdecl cleanupLoadedObjecthkpVehicleDefaultAerodynamics_00dfeec0(void* p);
struct cleanupLoadedObjecthkpRejectChassisListener_vt
{
    virtual void __thiscall m0(int);
};
void __cdecl cleanupLoadedObjecthkpRejectChassisListener(cleanupLoadedObjecthkpRejectChassisListener_vt* p);
struct cleanupLoadedObjecthkpPhysicsSystemWithContacts_vt
{
    virtual void m0(int);
};
void __cdecl cleanupLoadedObjecthkpPhysicsSystemWithContacts(cleanupLoadedObjecthkpPhysicsSystemWithContacts_vt* p);
typedef void(__thiscall* VTable0)(void*, int);
void __cdecl cleanupLoadedObjecthkpMountedBallGun(void** p);
struct cleanupLoadedObjecthkpMotorAction_vt
{
    virtual void __thiscall cleanupLoadedObjecthkpMotorAction(int);
};
void __cdecl cleanupLoadedObjecthkpMotorAction(cleanupLoadedObjecthkpMotorAction_vt* p);
void __cdecl cleanupLoadedObjecthkpFirstPersonGun(void** p);
typedef void(__thiscall* VTable0)(void*, int);
void __cdecl cleanupLoadedObjecthkpDisplayBindingDataRigidBody(void** p);
typedef void(__thiscall* VTable0)(void*, int);
void __cdecl cleanupLoadedObjecthkpDisplayBindingData(void* p);
extern int hkpAction_vtable;
extern int hkpDashpotAction_vtable;
struct finishLoadedObjecthkpDashpotAction_m : ReturnSelf_Class
{
    void __thiscall m(int);
};
void __cdecl finishLoadedObjecthkpDashpotAction(finishLoadedObjecthkpDashpotAction_m* p, int a);
typedef void(__thiscall* VTblFn0)(void*, int);
void __cdecl cleanupLoadedObjecthkpAngularDashpotAction(void* p);
struct cleanupLoadedObjecthkpConvexPieceStreamData_vt
{
    virtual void m0(int);
};
void __cdecl cleanupLoadedObjecthkpConvexPieceStreamData(cleanupLoadedObjecthkpConvexPieceStreamData_vt* p);
struct cleanupLoadedObjecthkpVelocityConstraintMotor_vt
{
    virtual void __thiscall ReturnSelf(int);
};
void __cdecl cleanupLoadedObjecthkpVelocityConstraintMotor(cleanupLoadedObjecthkpVelocityConstraintMotor_vt* p);
typedef void(__thiscall* VTableFn)(void*, int);
void __cdecl cleanupLoadedObjecthkpSpringDamperConstraintMotor(void* p);
struct cleanupLoadedObjecthkpSphereMotion_vt
{
    virtual void m_iWordAt00(int);
};
void __cdecl cleanupLoadedObjecthkpSphereMotion(cleanupLoadedObjecthkpSphereMotion_vt* p);
typedef void(__thiscall* Vfn0)(void*, int);
void __cdecl cleanupLoadedObjecthkpPointToPathConstraintData(void* p);
extern int hkBaseObject_vtable;
hkMemoryRouter* __cdecl hkMemoryRouter_getInstance() throw();
struct ScalarDeletingDestructor_Class
{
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
struct ConstructWithDefaultFloatSetting_Class
{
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
class ClearField0c_Class
{
  public:
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    void ClearField0c();
};
struct Quad16
{
    unsigned int x;
    unsigned int y;
    unsigned int z;
    unsigned int w;
};
class GetQuad16_Class
{
  public:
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
class FNVFloatGetter_cls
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
    float m_90;
    float GetField90();
};
struct GetField94_Class
{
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
struct CpuObject
{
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
struct GetField9c_Class
{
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
struct GetFieldAtOffset90_Class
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

    char* GetFieldAtOffset90();
};
class GetVec4At70_Class
{
  public:
    Vec4 GetVec4At70();
};
struct GetField84_Class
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
    float m_84;
    float GetField84();
};
class GetFieldAtOffset80_Class
{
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
struct GlobalObject
{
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
struct InitBridgeAtomIfRequested_Class
{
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
struct JacRow
{
    float x;
    float y;
    float z;
    float w;
};
struct JacBlock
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
    JacRow rows[6];
};
void __cdecl ResetJacobianRows(unsigned char* flags, bool both, JacBlock* a, JacBlock* b);
struct DF25D0State
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    short unk10;
    unsigned char m_ucFlags;
};
struct DF25D0Owner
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
    DF25D0State* m_pkState;
};
void __cdecl hkpWorldOperationUtil_addConstraintToCriticalLockedIsland(void* pkItem, DF25D0Owner* constraint);
static void SetOwnerStateFlags(void* pkItem, DF25D0Owner* pkOwner, unsigned char m_ucEntryType);
void DF25D0Attach(void* pkItem, DF25D0Owner* pkOwner, unsigned char m_ucEntryType);
class Start_Class
{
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
struct CopyPairToIndex_pair
{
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
extern "C" void* __cdecl GetHkpCollidableClass()
{
    return &hkpCollidableClass;
}
struct hkpCollisionQueryJob_atomicIncrementAndReleaseSemaphore_Class
{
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
extern "C" __declspec(dllimport) long __stdcall InterlockedExchangeAdd(volatile long* value, long increment);
void __cdecl hkSemaphoreBusyWait_release(void* object, int value);
extern float kFloat_1em07;
extern float g_D2E9B0MaxDistance_0104da48;
struct ParserContext
{
    int unk00, unk04, unk08, unk0c, unk10, unk14, unk18, unk1c, unk20, unk24, unk28, unk2c, unk30, unk34, unk38, unk3c,
        unk40, result44;
    int __thiscall ClipRangeByPlane(int, void*, float*);
};
struct FloatPair
{
    float first, second;
    int __thiscall TraverseNode(ParserContext*, int, int*, ParserContext**);
    int __thiscall hkWingedEdge_findVisibilityBoundaryEdges(ParserContext*, int, int*, ParserContext**);
};
struct CpuOpaque;
extern CpuOpaque hkpVehicleSuspensionSuspensionWheelParametersClass; // src: XBOX_RETAIL_PDB 0x0126a5f8 (old: DAT_0126a5f8/g_0126a5f8)
CpuOpaque* __cdecl GetHkpVehicleSuspensionWheelParamsClass();
extern int hkpMoppBvTreeShapeClass; // src: XBOX_RETAIL_PDB 0x0126aa18 (old: g_0126aa18/g_unk0126aa18)
int* __cdecl GetHkpMoppBvTreeShapeClass();
struct ConstructMoppBvTreeShapeOnLoad_Class_00dfb2d0
{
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
void __cdecl finishLoadedObjecthkMemoryResourceHandle(hkMemoryResourceHandle* pObject, int a1);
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
class DFB550Object
{
  public:
    virtual ~DFB550Object();
};
void cleanupLoadedObjecthkaWaveletCompressedAnimation(DFB550Object* pkObject);
extern int hkaWaveletCompressedAnimationClass; // src: XBOX_RETAIL_PDB 0x0126ad90 (old: DAT_0126ad90/g_0126ad90)
int* __cdecl GetHkaWaveletCompressedAnimationClass();
inline void* operator new(unsigned int, void* pvWhere) throw()
{
    return pvWhere;
}
struct DFB570FinishFlag
{
    int m_bFinishing;
};
class DFB570Object
{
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
struct ResetVTableObj
{
    void* m_vptr;  // virtual table pointer, offset 0
};
struct ResetVTableTarget
{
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
    void ReturnArgumentValue(void* pParam);
};
void __cdecl ForwardArgumentIfObjectPresent(CalleeObj* pFirst, void* pSecond);
extern int hkaSkeletonMapperDataClass; // src: XBOX_RETAIL_PDB 0x0126aee0 (old: DAT_0126aee0/g_0126aee0)
int* __cdecl Runtime_GethkaSkeletonMapperDataClassAddress();
struct ReleaseMapperDataArrays_Class
{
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
void __cdecl finishLoadedObjecthkaMeshBinding(finishLoadedObjecthkaMeshBinding_Class* pObject, int a1);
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
extern "C" void* __cdecl Runtime_GetGlobal0126B078Address()
{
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
struct cleanupLoadedObjecthkpVehicleDefaultSuspension_Class
{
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
struct cleanupLoadedObjecthkpVehicleData_vt
{
    virtual void m0(int);
};
void __thiscall cleanupLoadedObjecthkpVehicleData_vt::m0(int)
{}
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
struct ReleaseSectorAndSubtrackArrays_Class
{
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
class VirtualDispatchObj
{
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
struct cleanupLoadedObjecthkpMoppCode_vt
{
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
struct cleanupLoadedObjecthkpWheelConstraintData_vt
{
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
class DFC810Object
{
  public:
    void Process(void* pvData);
};
void __cdecl finishLoadedObjecthkpSimpleShapePhantom(DFC810Object* pkObject, void* pvData);
class SpawnedBase
{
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
class SpawnedMid
{
  public:
    int m_8c;
    int m_90;
    int m_94;
    int m_98;
    int m_9c;
    int m_a0;
    SpawnedMid()
    {
        *(volatile int*)&m_8c = 0;
        *(volatile int*)&m_90 = 0;
        *(volatile int*)&m_94 = (int)0x80000000;
        *(volatile int*)&m_98 = 0;
        *(volatile int*)&m_9c = 0;
        *(volatile int*)&m_a0 = (int)0x80000000;
    }
};
class hkpSimpleShapePhantom : public SpawnedBase, public SpawnedMid
{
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
struct cleanupLoadedObjecthkpRagdollLimitsData_Class
{
    virtual void m0(int);
};
void __cdecl cleanupLoadedObjecthkpRagdollLimitsData(cleanupLoadedObjecthkpRagdollLimitsData_Class* p);
extern int hkpRagdollLimitsDataClass; // src: XBOX_RETAIL_PDB 0x0126ba68 (old: DAT_0126ba68/g_0126ba68)
void* __cdecl Runtime_GethkpRagdollLimitsDataClassAddress();
extern int hkpRagdollLimitsData_vtable;
struct finishLoadedObjecthkpRagdollLimitsData_Flag
{
    char v;
    finishLoadedObjecthkpRagdollLimitsData_Flag(char c)
    {
        v = c;
    }
    finishLoadedObjecthkpRagdollLimitsData_Flag(const finishLoadedObjecthkpRagdollLimitsData_Flag& o)
    {
        v = o.v;
    }
};
struct finishLoadedObjecthkpRagdollLimitsData_Class
{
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
class DFC9D0Object
{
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
class DFCA60Object
{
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
struct GetHkpLimitedHingeConstraintDataClass_Class
{
    int unk00;
};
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
struct DFD5E0
{
    void __thiscall hkpBallSocketChainData(void* f);
};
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
struct finishLoadedObjecthkpSimpleMeshShape_Class
{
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
void __cdecl finishLoadedObjecthkpListShape(finishLoadedObjecthkpListShape_Class* pObject, int a1);
extern int hkpConvexVerticesShapeFourVectorsClass; // src: XBOX_RETAIL_PDB 0x0126c158 (old: DAT_0126c158/g_0126c158)
int* __cdecl Runtime_GethkpConvexVerticesShapeFourVectorsClassAddress();
// GetConvexVerticesShapeClass : a one-line function - getter
extern int hkpConvexVerticesShapeClass; // src: XBOX_RETAIL_PDB 0x0126c188 (old: g_0126c188/g_target_00dfd250)
void* Runtime_GetTargetGetConvexVerticesShapeClassAddress();
struct finishLoadedObjecthkpConvexVerticesShape_Foo
{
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
struct cleanupLoadedObjecthkpCompressedMeshShape_Class
{
    virtual void VF00(int value);
};
void __cdecl cleanupLoadedObjecthkpCompressedMeshShape(cleanupLoadedObjecthkpCompressedMeshShape_Class* param_1);
// GetCompressedMeshShapeClass : a one-line function - getter
extern int hkpCompressedMeshShapeClass; // src: XBOX_RETAIL_PDB 0x0126c260 (old: g_0126c260/g_target_00dfd2f0)
void* Runtime_GetTargetGetCompressedMeshShapeClassAddress();
struct ConstructCompressedMeshShape_Class
{
    void __thiscall ConstructCompressedMeshShape(int value);
};
void __cdecl finishLoadedObjecthkpCompressedMeshShape(ConstructCompressedMeshShape_Class* object, int value);
struct ReleaseFourArrays_Class
{
    void __thiscall ReleaseFourArrays();
};
void __cdecl CallReleaseFourArrays(int* param_1);
struct CallReleaseThreeArrays_FnvCpu_FUN_CpuTarget
{
    void ReleaseThreeArrays();
};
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
void __cdecl FinishObjectIfPresent(FinishObjectIfPresent_Class* pObject, int a1);
extern int hkxVertexDescriptionClass; // src: XBOX_RETAIL_PDB 0x0126c368 (old: DAT_0126c368/g_0126c368)
int* __cdecl Runtime_GethkxVertexDescriptionClassAddress();
extern int hkxVertexBufferVertexDataClass; // src: XBOX_RETAIL_PDB 0x0126c398 (old: DAT_0126c398/g_0126c398)
int __cdecl GetHkxVertexBufferVertexDataClass();
class hkxVertexBuffer
{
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
struct finishLoadedObjecthkxMaterial_Class
{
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
struct SetVptr_Foo
{
    void __thiscall SetVptr(int);
};
void __cdecl finishLoadedObjecthkxEnvironment(void* p, int a);
extern int hkxEnvironmentClass; // src: XBOX_RETAIL_PDB 0x0126c530 (old: DAT_0126c530/g_0126c530)
int* __cdecl GetHkxEnvironmentClass();
struct AdjacentObjects
{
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
struct cleanupLoadedObjecthkTraceStream_vtable
{
    virtual void __thiscall slot0(int value)
    {}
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
void __cdecl FinishMonitorStreamStringMapEntry(FinishMonitorStreamStringMapEntry_Class* pObject, int a1);
extern unsigned char hkMonitorStreamStringMapStringMapClass; // src: XBOX_RETAIL_PDB 0x0126c800 (old: DAT_0126c800/g_0126c800)
void* __cdecl GetHkMonitorStreamStringMapStringMapClass();
// FinishMonitorStreamStringMap: null-guarded forwarding of a second argument to a
// member function of the first (object) argument.
class FinishMonitorStreamStringMap_Class
{
  public:
    void GetSelf(int a1);
};
void __cdecl FinishMonitorStreamStringMap(FinishMonitorStreamStringMap_Class* pObject, int a1);
extern int hkMonitorStreamStringMapClass; // src: XBOX_RETAIL_PDB 0x0126c830 (old: DAT_0126c830/g_0126c830/g_unk0126c830)
void* __cdecl Runtime_GetUnkhkMonitorStreamStringMapClassAddress();
extern int hkMonitorStreamFrameInfoClass; // src: XBOX_RETAIL_PDB 0x0126c860 (old: DAT_0126c860/g_0126c860)
int* __cdecl Runtime_GethkMonitorStreamFrameInfoClassAddress();
struct CpuOpaque;
extern CpuOpaque hkMonitorStreamColorTableColorPairClass; // src: XBOX_RETAIL_PDB 0x0126c890 (old: DAT_0126c890/g_0126c890)
CpuOpaque* __cdecl GetHkMonitorStreamColorTableColorPairClass();
class DFDF50Object
{
  public:
    virtual ~DFDF50Object();
};
void __cdecl cleanupLoadedObjecthkMonitorStreamColorTable(DFDF50Object* pkObject);
extern int hkMonitorStreamColorTableClass; // src: XBOX_RETAIL_PDB 0x0126c8c0 (old: DAT_0126c8c0/g_0126c8c0)
int* __cdecl GetHkMonitorStreamColorTableClass();
extern int hkMonitorStreamColorTable_vtable;
int* __cdecl getVtablehkMonitorStreamColorTable();
struct DestroyMonitorStreamStringMap_Class
{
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
void __cdecl finishLoadedObjecthkaRagdollInstance(finishLoadedObjecthkaRagdollInstance_Class* pObject, int a1);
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
struct ReturnSelf_Class_00cb0a70_2
{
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
struct cleanupLoadedObjecthkaAnimationContainer_Class
{
    virtual void vf00(int value);
};
void __cdecl cleanupLoadedObjecthkaAnimationContainer(cleanupLoadedObjecthkaAnimationContainer_Class* param_1);
extern unsigned char hkaAnimationContainerClass; // src: XBOX_RETAIL_PDB 0x0126cd88 (old: DAT_0126cd88/g_0126cd88)
void* __cdecl Runtime_GethkaAnimationContainerClassAddress();
extern int hkaAnimationContainer_vtable;
int __cdecl getVtablehkaAnimationContainer();
struct cleanupLoadedObjecthkaAnimationBinding_Class
{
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
class DFEC50Object
{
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
class DFEF80Object
{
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
struct cleanupLoadedObjecthkpSerializedDisplayMarker_Class
{
    virtual void m0(int);
};
void __cdecl cleanupLoadedObjecthkpSerializedDisplayMarker(cleanupLoadedObjecthkpSerializedDisplayMarker_Class* p);
extern int hkpSerializedDisplayMarkerClass; // src: XBOX_RETAIL_PDB 0x0126d220 (old: DAT_0126d220/g_0126d220)
void* __cdecl GetHkpSerializedDisplayMarkerClass();
extern int hkpSerializedDisplayMarker_vtable;
int* __cdecl getVtablehkpSerializedDisplayMarker();
struct cleanupLoadedObjecthkpReorientAction_Class
{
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
void __cdecl finishLoadedObjecthkpProjectileGun(hkpProjectileGun* pObject, int a1);
struct cleanupLoadedObjecthkpProjectileGun_Class
{
    virtual void m_v00(int arg);
};
void __cdecl cleanupLoadedObjecthkpProjectileGun(cleanupLoadedObjecthkpProjectileGun_Class* pObject);
extern int hkpProjectileGunClass; // src: XBOX_RETAIL_PDB 0x0126d298 (old: DAT_0126d298/g_0126d298)
int __cdecl GetHkpProjectileGunClass();
extern int hkpPhysicsSystemWithContactsClass; // src: XBOX_RETAIL_PDB 0x0126d2f8 (old: DAT_0126d2f8/g_0126d2f8)
int __cdecl GetHkpPhysicsSystemWithContactsClass();
struct cleanupLoadedObjecthkpMouseSpringAction_Class
{
    virtual void m0(int);
};
void __cdecl cleanupLoadedObjecthkpMouseSpringAction(cleanupLoadedObjecthkpMouseSpringAction_Class* p);
extern int hkpMouseSpringActionClass; // src: XBOX_RETAIL_PDB 0x0126d328 (old: DAT_0126d328/g_0126d328)
void* __cdecl GetHkpMouseSpringActionClass();
struct DFF2E0FinishFlag
{
    int m_bFinishing;
};
class DFF2E0Object
{
  public:
    DFF2E0Object(DFF2E0FinishFlag flag);

    static void* operator new(unsigned int, void* p)
    {
        return p;
    }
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
struct hkpGravityGun
{
    void __thiscall hkpGravityGun_Construct(int);
};
void __cdecl finishLoadedObjecthkpGravityGun(hkpGravityGun* p, int a);
struct DFF4E0Object
{
    virtual void Destroy(bool bFree);
};
void Object_Destroy_Thunk(DFF4E0Object* pkObject);
extern unsigned char hkpGravityGunClass; // src: XBOX_RETAIL_PDB 0x0126d448 (old: DAT_0126d448/g_0126d448)
void* __cdecl Runtime_GethkpGravityGunClassAddress();
struct DFF520FinishFlag
{
    int m_bFinishing;
};
class DFF520Object
{
  public:
    DFF520Object(DFF520FinishFlag flag);

    static void* operator new(unsigned int, void* p)
    {
        return p;
    }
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
struct FNVRecordPointers
{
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
struct DFFA90FinishFlag
{
    int m_bFinishing;
};
class DFFA90ListenerA
{
  public:
    DFFA90ListenerA(DFFA90FinishFlag)
    {}
    virtual ~DFFA90ListenerA();
};
class DFFA90ListenerB
{
  public:
    DFFA90ListenerB(DFFA90FinishFlag)
    {}
    virtual ~DFFA90ListenerB();
};
class DFFA90ListenerC
{
  public:
    DFFA90ListenerC(DFFA90FinishFlag)
    {}
    virtual ~DFFA90ListenerC();
};
class DFFA90ListenerD
{
  public:
    DFFA90ListenerD(DFFA90FinishFlag)
    {}
    virtual ~DFFA90ListenerD();

    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
};
class DFFA90ListenerE
{
  public:
    DFFA90ListenerE(DFFA90FinishFlag)
    {}
    virtual ~DFFA90ListenerE();
};
class hkpConstrainedSystemFilter : public hkReferencedObject,
                     public DFFA90ListenerA,
                     public DFFA90ListenerB,
                     public DFFA90ListenerC,
                     public DFFA90ListenerD,
                     public DFFA90ListenerE
{
  public:
    hkpConstrainedSystemFilter(DFFA90FinishFlag flag);
    virtual ~hkpConstrainedSystemFilter();
};
class cleanupLoadedObjecthkpBallGun_Class
{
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
struct finishLoadedObjecthkpMalleableConstraintData_Foo
{
    void __thiscall hkpMalleableConstraintData(int a);
};
void __cdecl CallFooMethodIfNotNull(finishLoadedObjecthkpMalleableConstraintData_Foo* p, int a);
// GetLinearParametricCurveClass : a one-line function - getter
extern int hkpLinearParametricCurveClass; // src: XBOX_RETAIL_PDB 0x0126d958 (old: g_0126d958/g_target_00dfffd0)
void* Runtime_GetTargetGetLinearParametricCurveClassAddress();
extern void* getVtablehkpLinearParametricCurve;
void** __cdecl Runtime_GetgetVtablehkpLinearParametricCurveAddress();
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
        m_kVec40.m_vComponents = _mm_setzero_ps();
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
class DE1FC0Transform : public hkReferencedObject
{
  public:
    DE1FC0Transform()
    {
        m_ulUserData = 0;
        m_type = 2;
        m_rotation.setIdentity();
        m_vTranslation.m_vComponents = _mm_setzero_ps();
    }

    int m_ulUserData;
    int unk0C;
    hkMatrix3 m_rotation;
    hkVector4 m_vTranslation;
    int m_type;
    int unk54;
    int unk58;
    int unk5C;
};
class hkDisplayBox : public DE1FC0Transform
{
  public:
    hkDisplayBox();
    virtual void vfunc01();

    hkVector4 m_extra;
};
// Return a copy of the stored 4-float value.
class DE5300Object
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
    hkVector4 m_kValue;

    hkVector4 GetValue() const;
};
struct DE5450Transform
{
    hkVector4 m_kColumn0;
    hkVector4 m_kColumn1;
    hkVector4 m_kColumn2;
    hkVector4 m_vTranslation;

    void setIdentity()
    {
        m_kColumn0.m_vComponents = _mm_setzero_ps();
        m_kColumn1.m_vComponents = _mm_setzero_ps();
        m_kColumn2.m_vComponents = _mm_setzero_ps();
        m_kColumn0.x = 1.0f;
        m_kColumn1.y = 1.0f;
        m_kColumn2.z = 1.0f;
        m_vTranslation.m_vComponents = _mm_setzero_ps();
    }
};
class DE5450Shape : public hkReferencedObject
{
  public:
    DE5450Shape() : m_ulUserData(0), m_type(4)
    {
        m_kMotionTransform.setIdentity();
    }

    int m_ulUserData;
    int unk0C;
    DE5450Transform m_kMotionTransform;
    int m_type;
    int unk54;
    int unk58;
    int unk5C;
};
class hkDisplayCone : public DE5450Shape
{
  public:
    hkDisplayCone();
    virtual void unk00();

    hkVector4 m_vecA;
    hkVector4 m_vecB;
    int m_uiItemCount;
    float m_valueA;
    float m_valueB;
};
struct Matrix64
{
    hkVector4 a, b, c, d;
};
struct Input
{
    int count;
    float a, b;
    hkVector4 vector;
    unsigned* values;
    void* source;
    Matrix64* matrices;
    float scale;
    unsigned flags;
};
struct Header
{
    union
    {
        float epsilon;
        unsigned char type;
    };
    unsigned short count, pad06;
    unsigned flags, unk0c, size;
    float scale, a, b;
};
void BuildAndFactorChainMatrix(int, hkVector4*, Matrix64*, void*, void*, void*, void*, void*, int);
void WriteInputHeader(Input* input, void*, Header** cursor);
extern "C" const __m128 g_vInputHeaderScale;
// @fnv 0x00df2740
// src: GUESS 0x00df2740 (confidence: low)
extern "C" __m128 __cdecl Object_Getg_vInputHeaderScale_00df2740()
{
    return g_vInputHeaderScale;
}
// which resets the runtime caches and re-links the embedded collidable to its owner.
struct DF6500FinishFlag
{
    int m_bFinishing;
};
struct DF6500Collidable
{
    int m_pCollisionShape;
    char m_type;
    signed char m_iOwnerOffset;
    short m_pad06;
    int m_unk08;
    void SetOwnerPointer(void* owner)
    {
        m_iOwnerOffset = (signed char)((unsigned int)owner - (unsigned int)this);
    }
};
struct DF6500Object
{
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
struct BDFCA00FinishFlag
{
    int m_bFinishing;
};
struct BDFCA00UpdateFlag
{
    BDFCA00UpdateFlag(char cValue) : m_cValue(cValue)
    {}
    BDFCA00UpdateFlag(const BDFCA00UpdateFlag& kOther) : m_cValue(kOther.m_cValue)
    {}

    char m_cValue;
};
class BDFCA00Object
{
  public:
    __forceinline BDFCA00Object(BDFCA00FinishFlag kFlag)
    {
        if (kFlag.m_bFinishing && m_bModifierActive)
        {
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
struct GetFieldAt60_FnvCpu_FUN_CpuObject
{
    char* GetFieldAt60();
};
struct GetFieldAt70_FnvCpu_FUN_CpuObject
{
    char* GetFieldAt70();
};
struct GetQuadAt60_FnvCpu_FUN_CpuObject
{
    char* GetQuadAt60();
};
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
struct stub_cls
{
    int unk00;
};
static void SetFieldAt0(stub_cls* self, int v);
extern "C" int stub_val(void);
void stub_caller(stub_cls* self);
struct DF30D0Pair
{
    unsigned int m_ucLowNibble;
    unsigned int m_ucHighNibble;
};
static void CopyPairAtIndex(DF30D0Pair* dst, unsigned int idx, const DF30D0Pair* src);
void DF30D0Caller(DF30D0Pair* dst, unsigned int idx, const DF30D0Pair* src);
void hkKdTreeBuilderSparseWriter_flush();
void nullsub_184();
void __cdecl nullsub_185();
struct hkCpuWorldLinearCastCollector_hasHit_Inner
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int m14;
};
struct hkCpuWorldLinearCastCollector_hasHit_Class
{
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
struct TimerCommandKd
{
    const char* m_name;
    unsigned int m_uiCommandId;
    int unk08;
};
static inline void TimerCommandKdWrite(const char* name)
{
    hkMonitorStream* s = (hkMonitorStream*)TlsGetValue(g_pMonitorStream_0126835c);
    if (s->m_end.m_storage < s->m_capacityMinus16.m_storage)
    {
        TimerCommandKd* h = (TimerCommandKd*)s->m_end.m_storage;
        h->m_name = name;
        _ReadWriteBarrier();
        volatile unsigned int t = (unsigned int)__rdtsc();
        h->m_uiCommandId = t;
        s->m_end.m_storage = (char*)(h + 1);
    }
}
struct KdPair
{
    int m_kPointA;
    int m_kPointB;
};
struct KdJob
{
    int unk00, unk04, unk08, unk0c, unk10, unk14, unk18, unk1c;
    int m_20;
    int m_24;
    int m_28;
    int* m_2c;
    int m_30;
    int m_34;
    KdPair m_38;
};
struct KdQueue
{
    int FinishJob(const KdJob* oldJob, const KdJob* jobOut, int waitStatus);
};
void __cdecl hkKdTreeBuildingUtils_buildTree(KdPair* buffers, int treeOut, int projEntOut, int treeSize, int numPrims, int _numAvailableEmptyNodes, int* maxDepth);
int __cdecl hkCpuKdTreeBuildJobFast(KdQueue* jobQueue, KdJob* nextJobOut);
struct hkKdTreeCastCollector_FnvCpu_FUN_CpuObject
{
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
struct cleanupLoadedObjecthkpVehicleDefaultEngine_FnvCpu_FUN_CpuInterface
{
    virtual void Invoke(int value);
};
void __cdecl cleanupLoadedObjecthkpVehicleDefaultEngine(cleanupLoadedObjecthkpVehicleDefaultEngine_FnvCpu_FUN_CpuInterface* object);
struct DestructibleDFF
{
    virtual ~DestructibleDFF();
};
void __cdecl Object_DestructibleDFF_Thunk(DestructibleDFF* pkObject);
struct hkpShapeDisplayBuilder_Element
{
    virtual void vf00(int value);
};
struct hkpShapeDisplayBuilder_Arr
{
    hkpShapeDisplayBuilder_Element** data;
    int count;
    int cap;
    void __thiscall hkpShapeDisplayBuilder_hkpShapeDisplayBuilderEnvironment_hkpShapeDisplayBuilderEnvironment();
};
struct hkpShapeDisplayBuilder_Obj10
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    void __thiscall hkpShapeDisplayBuilder_hkpShapeDisplayBuilder(int* value);
    void __thiscall hkpShapeDisplayBuilder_buildDisplayGeometries(int count, hkpShapeDisplayBuilder_Element*** displayGeometries);
};
struct hkpShapeDisplayBuilder_Local
{
    hkpShapeDisplayBuilder_Arr arr;
    hkpShapeDisplayBuilder_Obj10 o;
};
struct hkpShapeDisplayBuilder_C983Obj
{
    void __thiscall ForEachCall(int* a, int b, int c, int d, int e);
};
extern void* g_pDebugDisplay;
// src: HAVOK_LIB 0x00ddfb70
__declspec(noinline) void hkpShapeDisplayBuilder_Arr::hkpShapeDisplayBuilder_hkpShapeDisplayBuilderEnvironment_hkpShapeDisplayBuilderEnvironment()
{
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
struct ProfileEvent
{
    const void* volatile label;
    unsigned int cycles;
    unsigned int extra;
};
struct ThreadProfile
{
    void* owner;
    ProfileEvent* next;
    unsigned int capacity;
    ProfileEvent* end;
};
struct WorkItem
{
    unsigned int unk00, unk04, unk08, unk0c;
    unsigned int unk10, unk14, unk18, unk1c;
    int remaining;
    unsigned int value;
    int processed;
    unsigned int unk2c;
};
struct WorkQueue
{
    unsigned int unk00, unk04, unk08, unk0c;
    unsigned int unk10, unk14, unk18, unk1c;
    unsigned int unk20;
    WorkItem* tasks;
    int taskCount;
    int processorCount;
    void* processors[1];
};
struct ExecutionContext
{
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
inline hkMonitorStream& hkMonitorStream::getInstance()
{
    return *(hkMonitorStream*)TlsGetValue(g_pMonitorStream_0126835c);
}
static inline void TimerMark(const char* name)
{
    hkMonitorStream* s = &hkMonitorStream::getInstance();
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
struct SignalCounterAndReleaseSemaphore_Class
{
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
struct DestroyAnnotationTrack_Class
{
    int unk00;
    char* m_pData;
    int m_iArrayLength;
    unsigned int m_uCap;

    void DestroyAnnotationTrack();
};
template <class T> inline void DestructElementsDFB5A0(T* p, int n)
{
    for (int i = 0; i < n; ++i)
    {
        p[i].release_00cb0c00();
    }
}
struct ElemDFB5A0
{
    int unk00;
    release_Class m_04;
// src: GUESS 0x00cb0c00 (confidence: low)
    void release_00cb0c00()
    {
        m_04.release_00cb0c00();
    }
};
extern "C" void* df3210_target(void);
static void ZeroEightVectors(__m128* p);
void df3210_caller(void);
extern const float kFloat_1e16;
struct Dst
{
    __m128 q;
};
static void CombineShortPairsToFloats(const unsigned short* src, Dst* d);
void CallerStandIn(Dst* d, const unsigned short* src);


class KdSimdReal
{
  public:
    __forceinline KdSimdReal(float x)
    {
        m_vValue = _mm_load_ss(&x);
    }
    __forceinline __m128 broadcast() const
    {
        return _mm_shuffle_ps(m_vValue, m_vValue, 0);
    }
    __m128 m_vValue;
};
class KdVector4
{
  public:
    __forceinline void set(float a, float b, float c, float d)
    {
        m_vComponents = _mm_setr_ps(a, b, c, d);
    }
    __forceinline void setMul4(const KdVector4& a, const KdVector4& b)
    {
        m_vComponents = _mm_mul_ps(a.m_vComponents, b.m_vComponents);
    }
    __forceinline void setMul4(const KdSimdReal& r, const KdVector4& v1)
    {
        m_vComponents = _mm_mul_ps(r.broadcast(), v1.m_vComponents);
    }
    __forceinline void setAdd4(const KdVector4& a, const KdVector4& b)
    {
        m_vComponents = _mm_add_ps(a.m_vComponents, b.m_vComponents);
    }
    __forceinline void mul4(const KdVector4& a)
    {
        m_vComponents = _mm_mul_ps(m_vComponents, a.m_vComponents);
    }
    __forceinline float& operator()(int a)
    {
        return ((float*)&m_vComponents)[a];
    }
    __forceinline const float& operator()(int a) const
    {
        return ((const float*)&m_vComponents)[a];
    }
    __m128 m_vComponents;
};
class KdVector4Comparison
{
  public:
    enum Mask
    {
        MASK_X = 1,
        MASK_Y = 2,
        MASK_Z = 4
    };
    __forceinline int GetLaneMask() const
    {
        return _mm_movemask_ps(m_uiMask);
    }
    __m128 m_uiMask;
};
class KdBool
{
  public:
    __forceinline KdBool(bool b)
    {
        m_cBooleanValue = static_cast<char>(b);
    }
    __forceinline operator bool() const
    {
        return m_cBooleanValue != 0;
    }
    char m_cBooleanValue;
};
struct KdProjectedEntry
{
    __declspec(align(16)) unsigned short m_kMinimumCorner[3];
    unsigned short m_usFirstVectorPadding;
    unsigned short m_kMaximumCorner[3];
    unsigned short m_usSecondVectorPadding;
    __forceinline void operator=(const KdProjectedEntry& other)
    {
        *(__m128*)this = *(const __m128*)&other;
    }
};
struct KdWorkingSet
{
    KdProjectedEntry* m_pProjectedEntryBegin;
    KdProjectedEntry* m_pProjectedEntryEnd;
};
struct KdSplitResults
{
    int m_iFirstSplitValue;
    int m_iSecondSplitValue;
    unsigned short m_eLeftSplitType;
    unsigned short m_eRightSplitType;
};
namespace KdMath {
template <typename T> __forceinline T max2(T x, T y)
{
    return x > y ? x : y;
}
template <typename T> __forceinline T min2(T x, T y)
{
    return x < y ? x : y;
}
}

static __forceinline __m128 KdToF32(__m128i v)
{
    __m128 two16 = _mm_setr_ps(kFloat_1e16, kFloat_1e16, kFloat_1e16, kFloat_1e16);
    __m128i hi = _mm_srli_epi32(v, 16);
    __m128i lo = _mm_srli_epi32(_mm_slli_epi32(v, 16), 16);
    return _mm_add_ps(_mm_mul_ps(_mm_cvtepi32_ps(hi), two16), _mm_cvtepi32_ps(lo));
}
// src: GUESS 0x00df3170 (confidence: low)
static __declspec(noinline) void CombineShortPairsToFloats(const KdProjectedEntry& bounds, KdVector4& extentOut)
{
    __m128i packed = _mm_loadu_si128((const __m128i*)&bounds);
    __m128i zero = _mm_setzero_si128();
    __m128 lo = KdToF32(_mm_unpacklo_epi16(packed, zero));
    __m128 hi = KdToF32(_mm_unpackhi_epi16(packed, zero));
    extentOut.m_vComponents = _mm_sub_ps(hi, lo);
}
// src: GUESS 0x00df3210 (confidence: low)
static __declspec(noinline) void ZeroEightVectors(void* dst)
{
    __m128 zero = _mm_setzero_ps();
    __m128* p = (__m128*)dst;
    p[0] = zero;
    p[1] = zero;
    p[2] = zero;
    p[3] = zero;
    p[4] = zero;
    p[5] = zero;
    p[6] = zero;
    p[7] = zero;
}
// src: HAVOK_LIB 0x00df3250
__declspec(noinline) int __cdecl _nlz(unsigned short x)
{
    int y = x - 0x100;
    int n = (y >> 16) & 8;
    x = (unsigned short)(x << n);
    y = x - 0x1000;
    int m = (y >> 16) & 4;
    n += m;
    x = (unsigned short)(x << m);
    y = x - 0x4000;
    m = (y >> 16) & 2;
    n += m;
    x = (unsigned short)(x << m);
    y = x >> 14;
    m = y & ~(y >> 1);
    return n + 2 - m;
}
int __cdecl Runtime_PartitionBoundsOnLongestAxis(const KdWorkingSet& buffersIn, int startPrimIdx, int endPrimIdx, KdSplitResults& results,
                         KdWorkingSet& buffersOut, const KdProjectedEntry& bounds);

static __forceinline void KdGetDeltaSurfaceArea(const KdVector4& extent, KdVector4& areaOut, KdVector4& deltaOut)
{
    KdVector4 a;
    a.set(extent(1), extent(2), extent(0), 0.0f);
    KdVector4 b;
    b.set(extent(2), extent(0), extent(1), 0.0f);
    areaOut.setMul4(a, b);
    KdVector4 c;
    c.setMul4(0.125f, extent);
    deltaOut.setAdd4(a, b);
    deltaOut.mul4(c);
}

static __forceinline void initializeIterator(const KdProjectedEntry*& it, const KdProjectedEntry* p)
{
    it = p;
}
static __forceinline void reinitializeIterator(const KdProjectedEntry*& it, const KdProjectedEntry* p)
{
    it = p;
}
static __forceinline void initializeIterator(KdProjectedEntry* __restrict& it, KdProjectedEntry* p)
{
    it = p;
}

struct KdTreeBuilder
{
    static int __cdecl SplitKdTreeNode(const KdWorkingSet& buffersIn, int startPrimIdx, int endPrimIdx,
                                    KdSplitResults& results, int& numAvailableEmptyNodes, KdWorkingSet& buffersOut,
                                    const KdProjectedEntry& bounds, const KdVector4Comparison& allowedEmptySplits);
};

// @fnv 0x00df4ec0
// src: GUESS 0x00df4ec0 (confidence: high)
int __cdecl KdTreeBuilder::SplitKdTreeNode(const KdWorkingSet& buffersIn, int startPrimIdx, int endPrimIdx,
                                        KdSplitResults& results, int& numAvailableEmptyNodes, KdWorkingSet& buffersOut,
                                        const KdProjectedEntry& bounds, const KdVector4Comparison& allowedEmptySplits)
{
    const int numPrims = endPrimIdx - startPrimIdx;
    if (numPrims == 2)
    {
        const KdProjectedEntry* readIt;
        initializeIterator(readIt, buffersIn.m_pProjectedEntryBegin + startPrimIdx);
        KdProjectedEntry* __restrict writeIt;
        initializeIterator(writeIt, buffersIn.m_pProjectedEntryEnd + startPrimIdx);
        KdProjectedEntry pe0 = *readIt;
        readIt++;
        KdProjectedEntry pe1 = *readIt;
        unsigned short size[3];
        size[0] = (unsigned short)(bounds.m_kMaximumCorner[0] - bounds.m_kMinimumCorner[0]);
        size[1] = (unsigned short)(bounds.m_kMaximumCorner[1] - bounds.m_kMinimumCorner[1]);
        size[2] = (unsigned short)(bounds.m_kMaximumCorner[2] - bounds.m_kMinimumCorner[2]);
        const int axis = size[0] > size[1] ? (size[0] > size[2] ? 0 : 2) : (size[1] > size[2] ? 1 : 2);
        const int splitIndex = startPrimIdx + 1;
        if (pe0.m_kMinimumCorner[axis] > pe1.m_kMinimumCorner[axis])
        {
            *writeIt = pe1;
            writeIt++;
            *writeIt = pe0;
            writeIt++;
            results.m_eRightSplitType = pe1.m_kMaximumCorner[axis];
            results.m_eLeftSplitType = pe0.m_kMinimumCorner[axis];
        }
        else
        {
            *writeIt = pe0;
            writeIt++;
            *writeIt = pe1;
            writeIt++;
            results.m_eRightSplitType = pe0.m_kMaximumCorner[axis];
            results.m_eLeftSplitType = pe1.m_kMinimumCorner[axis];
        }
        results.m_iFirstSplitValue = axis;
        results.m_iSecondSplitValue = splitIndex;
        buffersOut.m_pProjectedEntryEnd = buffersIn.m_pProjectedEntryBegin;
        buffersOut.m_pProjectedEntryBegin = buffersIn.m_pProjectedEntryEnd;
        return 0;
    }
    if (numPrims < 8)
    {
        return Runtime_PartitionBoundsOnLongestAxis(buffersIn, startPrimIdx, endPrimIdx, results, buffersOut, bounds);
    }

    const KdProjectedEntry* entriesIn = buffersIn.m_pProjectedEntryBegin;
    KdVector4 surfaceArea, surfaceDelta;
    KdVector4 extent;
    CombineShortPairsToFloats(bounds, extent);
    int splitBin = 0;
    int splitAxis = 0;
    KdGetDeltaSurfaceArea(extent, surfaceArea, surfaceDelta);
    __declspec(align(128)) int minBins[8][4];
    __declspec(align(128)) int maxBins[8][4];
    ZeroEightVectors(minBins);
    ZeroEightVectors(maxBins);
    int binShift[4];
    binShift[0] =
        KdMath::max2(13 - _nlz((unsigned short)(bounds.m_kMaximumCorner[0] - bounds.m_kMinimumCorner[0])), 0);
    binShift[1] =
        KdMath::max2(13 - _nlz((unsigned short)(bounds.m_kMaximumCorner[1] - bounds.m_kMinimumCorner[1])), 0);
    binShift[2] =
        KdMath::max2(13 - _nlz((unsigned short)(bounds.m_kMaximumCorner[2] - bounds.m_kMinimumCorner[2])), 0);

    const KdProjectedEntry* readIt;
    initializeIterator(readIt, entriesIn + startPrimIdx);
    int step = 1;
    if (numPrims > 10)
        step = 2;
    if (numPrims > 100)
        step = 3;
    if (numPrims > 1000)
        step = 4;
    if (numPrims > 10000)
        step = 5;

    for (int i = startPrimIdx; i < endPrimIdx; i += step)
    {
        KdProjectedEntry e = *readIt;
        minBins[(e.m_kMinimumCorner[0] - bounds.m_kMinimumCorner[0]) >> binShift[0]][0]++;
        maxBins[(e.m_kMaximumCorner[0] - bounds.m_kMinimumCorner[0]) >> binShift[0]][0]++;
        minBins[(e.m_kMinimumCorner[1] - bounds.m_kMinimumCorner[1]) >> binShift[1]][1]++;
        maxBins[(e.m_kMaximumCorner[1] - bounds.m_kMinimumCorner[1]) >> binShift[1]][1]++;
        minBins[(e.m_kMinimumCorner[2] - bounds.m_kMinimumCorner[2]) >> binShift[2]][2]++;
        maxBins[(e.m_kMaximumCorner[2] - bounds.m_kMinimumCorner[2]) >> binShift[2]][2]++;
        readIt += step;
    }

    const int numSamples = (numPrims + step - 1) / step;
    int bestLeft = numSamples;
    int bestRight = numSamples;
    float bestCost = 3.40282e+38f;
    KdBool allowEmpty = numAvailableEmptyNodes > 1;
    int masks[3] = {KdVector4Comparison::MASK_X, KdVector4Comparison::MASK_Y, KdVector4Comparison::MASK_Z};

    for (int axis = 0; axis < 3; axis++)
    {
        const float delta = surfaceDelta(axis);
        int numLeft = 0;
        int numRight = numSamples;
        float areaLeft = surfaceArea(axis);
        float areaRight = (float)(delta * 8.0 + surfaceArea(axis));
        for (int bin = 0; bin < 7; bin++)
        {
            numLeft += minBins[bin][axis];
            numRight -= maxBins[bin][axis];
            areaLeft += delta;
            areaRight -= delta;
            const float cost = numLeft * areaLeft + numRight * areaRight;
            KdBool valid =
                (allowEmpty && (allowedEmptySplits.GetLaneMask() & masks[axis]) != 0) || (numLeft > 0 && numRight > 0);
            if (cost < bestCost && valid)
            {
                splitAxis = axis;
                bestCost = cost;
                splitBin = bin;
                bestLeft = numLeft;
                bestRight = numRight;
            }
        }
    }

    const int splitValue =
        bounds.m_kMinimumCorner[(short)splitAxis] + (1 << binShift[(short)splitAxis]) * (splitBin + 1);
    unsigned short rightMin = bounds.m_kMaximumCorner[(short)splitAxis];
    unsigned short leftMax = bounds.m_kMinimumCorner[(short)splitAxis];
    KdProjectedEntry* __restrict left;
    initializeIterator(left, buffersIn.m_pProjectedEntryEnd + startPrimIdx);
    KdProjectedEntry* __restrict right;
    initializeIterator(right, buffersIn.m_pProjectedEntryEnd + (endPrimIdx - 1));
    reinitializeIterator(readIt, entriesIn + startPrimIdx);
    const KdProjectedEntry* endIt = entriesIn + endPrimIdx;
    int splitIndex;
    if (bestLeft >= numSamples && bestRight >= numSamples)
    {
        splitIndex = startPrimIdx + (numPrims >> 1);
        int i;
        for (i = startPrimIdx; i < splitIndex; i++)
        {
            const unsigned short maxE = readIt->m_kMaximumCorner[(short)splitAxis];
            *left = *readIt;
            left++;
            leftMax = KdMath::max2(leftMax, maxE);
            readIt++;
        }
        for (; i < endPrimIdx; i++)
        {
            const unsigned short minE = readIt->m_kMinimumCorner[(short)splitAxis];
            *left = *readIt;
            left++;
            rightMin = KdMath::min2(rightMin, minE);
            readIt++;
        }
    }
    else if (bestLeft >= numSamples)
    {
        while (readIt < endIt)
        {
            const unsigned short minE = readIt->m_kMinimumCorner[(short)splitAxis];
            const unsigned short maxE = readIt->m_kMaximumCorner[(short)splitAxis];
            if (maxE >= splitValue)
            {
                *right = *readIt;
                right--;
                rightMin = KdMath::min2(rightMin, minE);
            }
            else
            {
                *left = *readIt;
                left++;
                leftMax = KdMath::max2(leftMax, maxE);
            }
            readIt++;
        }
        splitIndex = (int)(left - buffersIn.m_pProjectedEntryEnd);
    }
    else
    {
        while (readIt < endIt)
        {
            const unsigned short minE = readIt->m_kMinimumCorner[(short)splitAxis];
            const unsigned short maxE = readIt->m_kMaximumCorner[(short)splitAxis];
            if (minE >= splitValue)
            {
                *right = *readIt;
                right--;
                rightMin = KdMath::min2(rightMin, minE);
            }
            else
            {
                *left = *readIt;
                left++;
                leftMax = KdMath::max2(leftMax, maxE);
            }
            readIt++;
        }
        splitIndex = (int)(left - buffersIn.m_pProjectedEntryEnd);
    }

    if (splitIndex == startPrimIdx || splitIndex == endPrimIdx)
    {
        numAvailableEmptyNodes -= 2;
    }
    results.m_eLeftSplitType = rightMin;
    results.m_eRightSplitType = leftMax;
    results.m_iSecondSplitValue = splitIndex;
    results.m_iFirstSplitValue = splitAxis;
    buffersOut.m_pProjectedEntryEnd = buffersIn.m_pProjectedEntryBegin;
    buffersOut.m_pProjectedEntryBegin = buffersIn.m_pProjectedEntryEnd;
    return 0;
}
