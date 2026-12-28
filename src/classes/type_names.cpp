// Types the executable has a type record for (??_R0), but no class table: typeid makes the compiler emit the record.
#include <typeinfo>
#include "classes.h"

class TESQualityForm {};
class TESUsesForm {};
class hkAabb {};
struct hkAabbUint32 {};
struct hkArrayTypeAttribute {};
class hkBitField {};
class hkClass {};
class hkClassEnum
{
  public:
    class Item {};
};
class hkClassMember {};
class hkColor {};
class hkContactPoint {};
class hkContactPointMaterial {};
class hkCustomAttributes
{
  public:
    struct Attribute {};
};
struct hkDataObjectTypeAttribute {};
struct hkDescriptionAttribute {};
struct hkDocumentationAttribute {};
struct hkGeometry
{
    struct Triangle {};
};
struct hkGizmoAttribute {};
struct hkLinkAttribute {};
struct hkMemoryResourceHandle::ExternalLink {};
struct hkMeshSection {};
struct hkMeshSectionCinfo {};
struct hkModelerNodeTypeAttribute {};
struct hkMonitorStreamColorTable::ColorPair {};
struct hkMonitorStreamFrameInfo {};
struct hkMonitorStreamStringMap
{
    struct StringMap {};
};
class hkMotionState {};
class hkMultiThreadCheck {};
class hkPackfileHeader {};
class hkPackfileSectionHeader {};
struct hkRangeInt32Attribute {};
struct hkRangeRealAttribute {};
class hkRootLevelContainer
{
  public:
    class NamedVariant {};
};
struct hkSemanticsAttribute {};
class hkSphere {};
class hkSweptTransform {};
struct hkTraceStream::Title {};
struct hkUiAttribute {};
class hkaAnnotationTrack
{
  public:
    struct Annotation {};
};
class hkaBone {};
struct hkaDeltaCompressedAnimation::QuantizationFormat {};
class hkaKeyFrameHierarchyUtility
{
  public:
    struct ControlData {};
};
struct hkaMeshBinding::Mapping {};
struct hkaSkeleton::LocalFrameOnBone {};
class hkaSkeletonMapperData
{
  public:
    struct ChainMapping {};
    struct SimpleMapping {};
};
struct hkaSplineCompressedAnimation::TrackCompressionParams {};
struct hkaSplineCompressedAnimation::AnimationCompressionParams {};
struct hkaWaveletCompressedAnimation::CompressionParams {};
struct hkaWaveletCompressedAnimation::QuantizationFormat {};
struct hkp2dAngConstraintAtom {};
struct hkpAgent1nSector {};
struct hkpAngConstraintAtom {};
struct hkpAngFrictionConstraintAtom {};
struct hkpAngLimitConstraintAtom {};
struct hkpAngMotorConstraintAtom {};
struct hkpBallAndSocketConstraintData::Atoms {};
struct hkpBallSocketChainData::ConstraintInfo {};
struct hkpBallSocketConstraintAtom {};
struct hkpBridgeAtoms {};
struct hkpBridgeConstraintAtom {};
class hkpBroadPhaseHandle {};
class hkpCdBody {};
struct hkpCenterOfMassChangerModifierConstraintAtom {};
class hkpCharacterProxyCinfo {};
class hkpCollidable
{
  public:
    struct BoundingVolumeData {};
};
class hkpCompressedMeshShape::Chunk {};
struct hkpCompressedMeshShape::BigTriangle {};
struct hkpCompressedMeshShape::ConvexPiece {};
struct hkpConeLimitConstraintAtom {};
struct hkpConstraintAtom {};
class hkpConstraintInstance::SmallArraySerializeOverrideType {};
struct hkpConvexVerticesShape::FourVectors {};
class hkpEntity::SmallArraySerializeOverrideType {};
struct hkpEntity::SpuCollisionCallback {};
struct hkpEntity::ExtendedListeners {};
struct hkpExtendedMeshShape::Subpart {};
struct hkpExtendedMeshShape::TrianglesSubpart {};
struct hkpExtendedMeshShape::ShapesSubpart {};
class hkpGenericConstraintDataScheme
{
  public:
    struct ConstraintInfo {};
};
struct hkpHingeConstraintData::Atoms {};
struct hkpHingeLimitsData::Atoms {};
struct hkpIgnoreModifierConstraintAtom {};
struct hkpLimitedHingeConstraintData::Atoms {};
struct hkpLinConstraintAtom {};
struct hkpLinFrictionConstraintAtom {};
struct hkpLinLimitConstraintAtom {};
struct hkpLinMotorConstraintAtom {};
struct hkpLinSoftConstraintAtom {};
class hkpLinkedCollidable {};
struct hkpListShape::ChildInfo {};
struct hkpMassChangerModifierConstraintAtom {};
struct hkpMassProperties {};
class hkpMaterial {};
class hkpMeshMaterial {};
struct hkpMeshShape::Subpart {};
struct hkpModifierConstraintAtom {};
struct hkpMoppCode::CodeInfo {};
struct hkpMoppCodeReindexedTerminal {};
struct hkpMovingSurfaceModifierConstraintAtom {};
struct hkpMultiRayShape::Ray {};
class hkpNamedMeshMaterial {};
struct hkpOverwritePivotConstraintAtom {};
struct hkpPointToPlaneConstraintData::Atoms {};
struct hkpPoweredChainData::ConstraintInfo {};
struct hkpPoweredChainMapper::Target {};
struct hkpPoweredChainMapper::LinkInfo {};
struct hkpPrismaticConstraintData::Atoms {};
class hkpProperty {};
struct hkpPropertyValue {};
struct hkpPulleyConstraintAtom {};
struct hkpPulleyConstraintData::Atoms {};
struct hkpRagdollConstraintData::Atoms {};
struct hkpRagdollLimitsData::Atoms {};
struct hkpRagdollMotorConstraintAtom {};
struct hkpRotationalConstraintData::Atoms {};
struct hkpSerializedDisplayRbTransforms::DisplayTransformPair {};
struct hkpSerializedSubTrack1nInfo {};
struct hkpSerializedTrack1nInfo {};
struct hkpSetLocalRotationsConstraintAtom {};
struct hkpSetLocalTransformsConstraintAtom {};
struct hkpSetLocalTranslationsConstraintAtom {};
struct hkpSimpleContactConstraintAtom {};
class hkpSimpleContactConstraintDataInfo {};
struct hkpSimpleMeshShape::Triangle {};
struct hkpSimpleShapePhantom::CollisionDetail {};
struct hkpSoftContactModifierConstraintAtom {};
struct hkpStiffSpringChainData::ConstraintInfo {};
struct hkpStiffSpringConstraintAtom {};
struct hkpStiffSpringConstraintData::Atoms {};
struct hkpStorageExtendedMeshShape::Material {};
struct hkpTwistLimitConstraintAtom {};
class hkpTypedBroadPhaseHandle {};
struct hkpTyremarkPoint {};
struct hkpVehicleData::WheelComponentParams {};
struct hkpVehicleDefaultBrake::WheelBrakingProperties {};
struct hkpVehicleDefaultSuspension::WheelSpringSuspensionParameters {};
struct hkpVehicleFrictionDescription
{
    struct AxisDescription {};
};
struct hkpVehicleFrictionStatus
{
    struct AxisStatus {};
};
struct hkpVehicleInstance::WheelInfo {};
struct hkpVehicleLinearCastWheelCollide::WheelState {};
struct hkpVehicleSuspension::SuspensionWheelParameters {};
struct hkpViscousSurfaceModifierConstraintAtom {};
class hkpWeldingUtility {};
struct hkpWheelConstraintData::Atoms {};
struct hkxAttribute {};
struct hkxAttributeGroup {};
struct hkxEnum::Item {};
struct hkxEnvironment::Variable {};
struct hkxMaterial::TextureStage {};
struct hkxNode::AnnotationData {};
struct hkxVertexBuffer::VertexData {};
class hkxVertexDescription
{
  public:
    struct ElementDecl {};
};

void use(const std::type_info &);

void type_names()
{
    use(typeid(TESUsesForm)); // 0x01186b88
    use(typeid(TESQualityForm)); // 0x01186bdc
    use(typeid(hkpEntity::SmallArraySerializeOverrideType)); // 0x011b3a1c
    use(typeid(hkpEntity::SpuCollisionCallback)); // 0x011b3a54
    use(typeid(hkpEntity::ExtendedListeners)); // 0x011b3a84
    use(typeid(hkRootLevelContainer::NamedVariant)); // 0x011b4e34
    use(typeid(hkRootLevelContainer)); // 0x011b4e64
    use(typeid(hkpStorageExtendedMeshShape::Material)); // 0x011b5188
    use(typeid(hkpExtendedMeshShape::Subpart)); // 0x011b5550
    use(typeid(hkpExtendedMeshShape::TrianglesSubpart)); // 0x011b557c
    use(typeid(hkpExtendedMeshShape::ShapesSubpart)); // 0x011b55b0
    use(typeid(hkpMeshShape::Subpart)); // 0x011b5888
    use(typeid(hkpConstraintInstance::SmallArraySerializeOverrideType)); // 0x011b6388
    use(typeid(hkpPropertyValue)); // 0x011b70f8
    use(typeid(hkpProperty)); // 0x011b7118
    use(typeid(hkMultiThreadCheck)); // 0x011b7154
    use(typeid(hkpLinkedCollidable)); // 0x011b7190
    use(typeid(hkpMaterial)); // 0x011b7280
    use(typeid(hkRangeRealAttribute)); // 0x011b7528
    use(typeid(hkRangeInt32Attribute)); // 0x011b754c
    use(typeid(hkUiAttribute)); // 0x011b7570
    use(typeid(hkGizmoAttribute)); // 0x011b758c
    use(typeid(hkModelerNodeTypeAttribute)); // 0x011b75ac
    use(typeid(hkLinkAttribute)); // 0x011b75d8
    use(typeid(hkSemanticsAttribute)); // 0x011b75f8
    use(typeid(hkDescriptionAttribute)); // 0x011b761c
    use(typeid(hkArrayTypeAttribute)); // 0x011b7644
    use(typeid(hkDataObjectTypeAttribute)); // 0x011b7668
    use(typeid(hkDocumentationAttribute)); // 0x011b7690
    use(typeid(hkpNamedMeshMaterial)); // 0x011b7f84
    use(typeid(hkpMeshMaterial)); // 0x011b7fc0
    use(typeid(hkpWeldingUtility)); // 0x011b8004
    use(typeid(hkpConstraintAtom)); // 0x011b8c00
    use(typeid(hkpBridgeConstraintAtom)); // 0x011b8c20
    use(typeid(hkpBridgeAtoms)); // 0x011b8c48
    use(typeid(hkpSimpleContactConstraintAtom)); // 0x011b8c68
    use(typeid(hkpBallSocketConstraintAtom)); // 0x011b8c98
    use(typeid(hkpStiffSpringConstraintAtom)); // 0x011b8cc4
    use(typeid(hkpSetLocalTransformsConstraintAtom)); // 0x011b8cf0
    use(typeid(hkpSetLocalTranslationsConstraintAtom)); // 0x011b8d24
    use(typeid(hkpSetLocalRotationsConstraintAtom)); // 0x011b8d58
    use(typeid(hkpOverwritePivotConstraintAtom)); // 0x011b8d8c
    use(typeid(hkpLinConstraintAtom)); // 0x011b8dbc
    use(typeid(hkpLinSoftConstraintAtom)); // 0x011b8de0
    use(typeid(hkpLinLimitConstraintAtom)); // 0x011b8e08
    use(typeid(hkp2dAngConstraintAtom)); // 0x011b8e30
    use(typeid(hkpAngConstraintAtom)); // 0x011b8e58
    use(typeid(hkpAngLimitConstraintAtom)); // 0x011b8e7c
    use(typeid(hkpTwistLimitConstraintAtom)); // 0x011b8ea4
    use(typeid(hkpConeLimitConstraintAtom)); // 0x011b8ed0
    use(typeid(hkpAngFrictionConstraintAtom)); // 0x011b8efc
    use(typeid(hkpAngMotorConstraintAtom)); // 0x011b8f28
    use(typeid(hkpRagdollMotorConstraintAtom)); // 0x011b8f50
    use(typeid(hkpLinFrictionConstraintAtom)); // 0x011b8f7c
    use(typeid(hkpLinMotorConstraintAtom)); // 0x011b8fa8
    use(typeid(hkpPulleyConstraintAtom)); // 0x011b8fd0
    use(typeid(hkpModifierConstraintAtom)); // 0x011b8ff8
    use(typeid(hkpSoftContactModifierConstraintAtom)); // 0x011b9020
    use(typeid(hkpMassChangerModifierConstraintAtom)); // 0x011b9054
    use(typeid(hkpCenterOfMassChangerModifierConstraintAtom)); // 0x011b9088
    use(typeid(hkpViscousSurfaceModifierConstraintAtom)); // 0x011b90c4
    use(typeid(hkpMovingSurfaceModifierConstraintAtom)); // 0x011b90fc
    use(typeid(hkpIgnoreModifierConstraintAtom)); // 0x011b9134
    use(typeid(hkAabb)); // 0x011b91f0
    use(typeid(hkAabbUint32)); // 0x011b9208
    use(typeid(hkpCollidable::BoundingVolumeData)); // 0x011b9514
    use(typeid(hkpCollidable)); // 0x011b9544
    use(typeid(hkpVehicleSuspension::SuspensionWheelParameters)); // 0x011b98f4
    use(typeid(hkMeshSection)); // 0x011b9b48
    use(typeid(hkMeshSectionCinfo)); // 0x011b9b64
    use(typeid(hkMemoryResourceHandle::ExternalLink)); // 0x011b9ba4
    use(typeid(hkaKeyFrameHierarchyUtility::ControlData)); // 0x011b9d1c
    use(typeid(hkaKeyFrameHierarchyUtility)); // 0x011b9d54
    use(typeid(hkaWaveletCompressedAnimation::CompressionParams)); // 0x011b9df8
    use(typeid(hkaWaveletCompressedAnimation::QuantizationFormat)); // 0x011b9e38
    use(typeid(hkaSplineCompressedAnimation::TrackCompressionParams)); // 0x011ba000
    use(typeid(hkaSplineCompressedAnimation::AnimationCompressionParams)); // 0x011ba048
    use(typeid(hkaSkeletonMapperData::SimpleMapping)); // 0x011ba1a0
    use(typeid(hkaSkeletonMapperData::ChainMapping)); // 0x011ba1d4
    use(typeid(hkaSkeletonMapperData)); // 0x011ba208
    use(typeid(hkaSkeleton::LocalFrameOnBone)); // 0x011ba244
    use(typeid(hkaMeshBinding::Mapping)); // 0x011ba288
    use(typeid(hkaDeltaCompressedAnimation::QuantizationFormat)); // 0x011ba314
    use(typeid(hkaBone)); // 0x011ba36c
    use(typeid(hkaAnnotationTrack::Annotation)); // 0x011ba3b4
    use(typeid(hkaAnnotationTrack)); // 0x011ba3e0
    use(typeid(hkpVehicleLinearCastWheelCollide::WheelState)); // 0x011ba49c
    use(typeid(hkpVehicleInstance::WheelInfo)); // 0x011ba514
    use(typeid(hkpVehicleFrictionDescription::AxisDescription)); // 0x011ba5a0
    use(typeid(hkpVehicleFrictionDescription)); // 0x011ba5dc
    use(typeid(hkpVehicleFrictionStatus::AxisStatus)); // 0x011ba608
    use(typeid(hkpVehicleFrictionStatus)); // 0x011ba63c
    use(typeid(hkpVehicleDefaultSuspension::WheelSpringSuspensionParameters)); // 0x011ba6d0
    use(typeid(hkpVehicleDefaultBrake::WheelBrakingProperties)); // 0x011ba77c
    use(typeid(hkpVehicleData::WheelComponentParams)); // 0x011ba7f0
    use(typeid(hkpTyremarkPoint)); // 0x011ba87c
    use(typeid(hkpSerializedTrack1nInfo)); // 0x011baa28
    use(typeid(hkpSerializedSubTrack1nInfo)); // 0x011baa50
    use(typeid(hkpSerializedDisplayRbTransforms::DisplayTransformPair)); // 0x011baac8
    use(typeid(hkpPoweredChainMapper::Target)); // 0x011bab64
    use(typeid(hkpPoweredChainMapper::LinkInfo)); // 0x011bab90
    use(typeid(hkpMassProperties)); // 0x011babdc
    use(typeid(hkpCharacterProxyCinfo)); // 0x011bac18
    use(typeid(hkpMoppCodeReindexedTerminal)); // 0x011bacc0
    use(typeid(hkpMoppCode::CodeInfo)); // 0x011bacec
    use(typeid(hkpSimpleContactConstraintDataInfo)); // 0x011bad28
    use(typeid(hkpWheelConstraintData::Atoms)); // 0x011bad78
    use(typeid(hkpStiffSpringConstraintData::Atoms)); // 0x011badbc
    use(typeid(hkpStiffSpringChainData::ConstraintInfo)); // 0x011bae08
    use(typeid(hkpSimpleShapePhantom::CollisionDetail)); // 0x011bae80
    use(typeid(hkpRotationalConstraintData::Atoms)); // 0x011baef8
    use(typeid(hkpRagdollLimitsData::Atoms)); // 0x011baf44
    use(typeid(hkpRagdollConstraintData::Atoms)); // 0x011baf90
    use(typeid(hkpPulleyConstraintData::Atoms)); // 0x011bafd8
    use(typeid(hkpPrismaticConstraintData::Atoms)); // 0x011bb020
    use(typeid(hkpPoweredChainData::ConstraintInfo)); // 0x011bb068
    use(typeid(hkpPointToPlaneConstraintData::Atoms)); // 0x011bb0d8
    use(typeid(hkpLimitedHingeConstraintData::Atoms)); // 0x011bb128
    use(typeid(hkpHingeLimitsData::Atoms)); // 0x011bb178
    use(typeid(hkpHingeConstraintData::Atoms)); // 0x011bb1bc
    use(typeid(hkpGenericConstraintDataScheme::ConstraintInfo)); // 0x011bb218
    use(typeid(hkpGenericConstraintDataScheme)); // 0x011bb254
    use(typeid(hkpBallSocketChainData::ConstraintInfo)); // 0x011bb29c
    use(typeid(hkpBallAndSocketConstraintData::Atoms)); // 0x011bb2e8
    use(typeid(hkpTypedBroadPhaseHandle)); // 0x011bb334
    use(typeid(hkpSimpleMeshShape::Triangle)); // 0x011bb410
    use(typeid(hkpMultiRayShape::Ray)); // 0x011bb474
    use(typeid(hkpListShape::ChildInfo)); // 0x011bb4b4
    use(typeid(hkpConvexVerticesShape::FourVectors)); // 0x011bb4f4
    use(typeid(hkpCompressedMeshShape::Chunk)); // 0x011bb770
    use(typeid(hkpCompressedMeshShape::BigTriangle)); // 0x011bb79c
    use(typeid(hkpCompressedMeshShape::ConvexPiece)); // 0x011bb7d0
    use(typeid(hkpCdBody)); // 0x011bb844
    use(typeid(hkpBroadPhaseHandle)); // 0x011bb874
    use(typeid(hkpAgent1nSector)); // 0x011bb8b0
    use(typeid(hkxVertexDescription::ElementDecl)); // 0x011bb968
    use(typeid(hkxVertexDescription)); // 0x011bb998
    use(typeid(hkxVertexBuffer::VertexData)); // 0x011bb9d4
    use(typeid(hkxNode::AnnotationData)); // 0x011bba74
    use(typeid(hkxMaterial::TextureStage)); // 0x011bbb24
    use(typeid(hkxEnvironment::Variable)); // 0x011bbb64
    use(typeid(hkxEnum::Item)); // 0x011bbc2c
    use(typeid(hkxAttributeGroup)); // 0x011bbc60
    use(typeid(hkxAttribute)); // 0x011bbc9c
    use(typeid(hkPackfileSectionHeader)); // 0x011bbcd0
    use(typeid(hkPackfileHeader)); // 0x011bbd10
    use(typeid(hkTraceStream::Title)); // 0x011bbd48
    use(typeid(hkSweptTransform)); // 0x011bbd84
    use(typeid(hkSphere)); // 0x011bbdbc
    use(typeid(hkMotionState)); // 0x011bbdec
    use(typeid(hkMonitorStreamStringMap::StringMap)); // 0x011bbfa0
    use(typeid(hkMonitorStreamStringMap)); // 0x011bbfd4
    use(typeid(hkMonitorStreamFrameInfo)); // 0x011bbffc
    use(typeid(hkMonitorStreamColorTable::ColorPair)); // 0x011bc024
    use(typeid(hkGeometry::Triangle)); // 0x011bc088
    use(typeid(hkGeometry)); // 0x011bc0ac
    use(typeid(hkCustomAttributes::Attribute)); // 0x011bc0f8
    use(typeid(hkCustomAttributes)); // 0x011bc124
    use(typeid(hkContactPointMaterial)); // 0x011bc164
    use(typeid(hkContactPoint)); // 0x011bc1a4
    use(typeid(hkColor)); // 0x011bc1e0
    use(typeid(hkClassMember)); // 0x011bc2f8
    use(typeid(hkClassEnum::Item)); // 0x011bc3b0
    use(typeid(hkClassEnum)); // 0x011bc3d0
    use(typeid(hkClass)); // 0x011bc500
    use(typeid(hkBitField)); // 0x011bc530
}
