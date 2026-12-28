#pragma once

#include <stddef.h>
#include "NiObjectNET.h"
#include "NiTransform.h"
#include "NiPointer.h"
#include "NiTPointerList.h"

class NiNode;
class NiCollisionObject;
class FourComponentFloatVector;
class NiProperty;
class NiAlphaProperty;
class NiUpdateData;
class NiUpdateDataH;
class NiPropertyState;
class NiDynamicEffectState;
class NiCullingProcess;
class NiRenderer;
class FixedText;
class BSStringTChar;
class AnimTimeSource;
class M3_;
class Mtx;
class DebugPoint;
class NiPoint3Value;
class NiMatrix3Value;
class NiQuaternion;
class NiAVObjectPalette;
class PropertyList;
struct GridRotation;
struct GridEuler;
namespace H { class NiMatrix3; }
namespace PC { class NiMatrix3; }

// pdb: class NiAVObject, size 0xc0 (here 0x9c), bases: NiObjectNET, 7 members
class NiAVObject : public NiObjectNET
{
  public:
    NiAVObject();
    virtual ~NiAVObject();

    virtual const NiRTTI* GetRTTI() const;
    virtual NiObject* MakeClone(CloningProcess& process);
    virtual void LoadBinary(NiStream& stream);
    virtual void LinkObject(NiStream& stream);
    virtual void SaveBinary(NiStream& stream);
    virtual bool IsEqual(NiObject* object) const;
    virtual void GetViewerStrings(NiViewerStringsArray* strings);
    virtual void ProcessClone(CloningProcess& process);
    virtual void SetObjectBound(NiBound* bound);

    virtual void UpdateControllers(NiUpdateData& UpdateData);
    virtual void ApplyTransform(const NiMatrix3& arRotation, const NiPoint3& arPosition, bool abOnLeft);
    virtual void SetMaterialNeedsUpdate(bool abNeedsUpdate);
    virtual void SetDefaultMaterialNeedsUpdateFlag(bool abNeedsUpdate);
    virtual NiAVObject* GetObjectByName(const NiFixedString& arName) const;
    virtual void SetSelectiveUpdateFlags(bool& arSelectiveUpdate, bool abSelectiveUpdateTransforms, bool& arRigid);
    virtual void UpdateDownwardPass(NiUpdateData& UpdateData, unsigned int uFlags);
    virtual void UpdateSelectedDownwardPass(NiUpdateData& UpdateData, unsigned int uFlags);
    virtual void UpdateRigidDownwardPass(NiUpdateData& UpdateData, unsigned int uFlags);
    virtual void UpdatePropertiesDownwardPass(NiPropertyState* apParentState);
    virtual void UpdateEffectsDownward(NiDynamicEffectState* apEffectState);
    virtual void UpdateWorldData(NiUpdateData& UpdateData);
    virtual void UpdateWorldBound();
    virtual void UpdateTransformAndBounds(NiUpdateData& UpdateData);
    virtual void PreAttachUpdate(NiNode* apEventualParent, NiUpdateData& arData);
    virtual void PreAttachUpdateProperties(NiNode* apEventualParent);
    virtual void FinalizeAttachUpdate(NiNode* apEventualParent);
    virtual void CompleteAttachUpdate();
    virtual void OnVisible(NiCullingProcess& arCuller);
    virtual void PurgeRendererData(NiRenderer* apRenderer);


    void IncRefCount();
    void DecRefCount();
    unsigned int GetRefCount() const;
    NiAVObject* Clone();
    NiAVObject* CloneObject(CloningProcess& process);
    int IsVisualObject();
    bool IsKindOfType(const NiRTTI* type);
    void SetName(const NiFixedString& name);
    void SetName(const FixedText& name);
    using NiObjectNET::SetName;
    bool NiObjectNET_InsertExtraData(void* pkExtra);
    bool NiObjectNET_AddExtraData(const NiFixedString& kKey, NiExtraData* pkExtra);
    using NiObjectNET::AddExtraData;
    bool DeleteExtraDataByKey(const NiFixedString& name);
    bool RemoveExtraDataByName(const NiFixedString& name);
    NiExtraData* GetExtraData(const NiFixedString& kKey);
    NiTimeController* GetController(const NiRTTI* rtti);
    NiFixedString& GetName();
    const NiFixedString& GetName() const;
    BSStringTChar& GetTextUnused();
    AnimTimeSource* GetObject3D();

    NiNode* GetParent();
    NiNode* GetParent() const;
    NiNode* GetParentNode();
    void AssignParent(NiNode* parent);
    void SetEventualParent(NiNode* parent);
    void AssignCollisionObject(NiCollisionObject* pkCollisionObject);
    NiProperty* GetProperty(unsigned int type);
    void AttachProperty(NiObject* pkProperty);
    void AttachProperty(NiAlphaProperty* pkProperty);
    void RemoveProperty(unsigned int iType);
    void PushLocalProperties(NiPropertyState* pkParentState, bool bCopyOnChange, NiPropertyState*& aspPropertyState);
    void CopyMemberData();

    void SetBit(bool value, unsigned int mask);
    void SetBit(unsigned int mask, bool value);
    void SetAppCulled(bool value);
    bool IsCulledFlag();
    unsigned char flagSet(unsigned int bit) const;
    unsigned char SelectedFlag() const;
    unsigned char RigidFlag() const;
    unsigned char TransformFlag() const;
    unsigned char BoundFlag13() const;
    unsigned char BoundFlag19() const;
    bool GetHasPropertyController() const;
    void* SetTaskFlag(bool value);
    void SetByteAtOffset38(unsigned int flags);
    void RemoveGarbageMark();

    const NiBound& GetBound();
    NiBound& GetBoundingVolume();
    const NiBound& GetBoundingVolume() const;
    void EnsureWorldBound();
    const NiMatrix3& GetRotate() const;
    const NiMatrix3& GetLocalRotateStub();
    NiPoint3 GetWorldTranslation();
    const NiTransform& GetWorldTransform() const;
    float GetFloatAt64();
    float GetWorldBoundRadius();
    void SetRotation(const NiMatrix3& rotation);
    void SetLocalRotation(const NiMatrix3& rotation);
    void SetLocalRotation(const H::NiMatrix3& rotation);
    void SetLocalRotation(const PC::NiMatrix3& rotation);
    void SetLocalRotation(const M3_& rotation);
    void SetLocalRotation(const Mtx& rotation);
    void SetLocalRotation(float fAngle, float y, float z, float w);
    void SetPosition(float x, float y, float z);
    void SetScale(float scale);
    void SetEffectColor(const NiPoint3& color);

    void Update(NiUpdateData& UpdateData);
    void Update(const NiUpdateData& data);
    void Update(NiUpdateDataH& data);
    void UpdateSceneObject();
    void UpdateModelBound();
    void UpdateTimeControllers(NiUpdateData& UpdateData, bool bProperties);
    void UpdateWorldLoc();
    void Cull(NiCullingProcess& culler);

    NiAVObject* NiNode_GetAtChecked(int i);
    NiProperty* NiNode_GetAtChecked(bool i);
    void NiRefObject_DecRefCount();
    PropertyList& GetAngleOnReference_00430830();
    int GetByteAt3_0043c470();
    NiPoint3& NiAVObject_GetTranslate();
    const NiBound& NiAVObject_GetWorldBound() const;
    void NiAVObject_AttachProperty(void* pkProperty);
    void NiPointer_NiGeometryData_Destruct(NiTransform* transform);
    void NiPointer_NiGeometryData_Destruct(const void* rotation);
    void NiPointer_NiGeometryData_Destruct(const NiMatrix3& rotation);
    void NiPointer_NiGeometryData_Destruct(const NiMatrix3Value& rotation);
    void NiPointer_NiGeometryData_Destruct(const GridRotation& rotation);
    void NiAVObject_SetTranslate(const NiPoint3& position);
    void NiAVObject_SetTranslate(NiPoint3* position);
    void NiAVObject_SetTranslate(const DebugPoint& position);
    void NiAVObject_SetTranslate(const NiPoint3Value& position);
    void NiAVObject_SetScale(float scale);
    void SetCompressFlags_004410f0(unsigned int flags);
    void NiAVObject_SetAppCulled(bool culled);
    bool NiAVObject_GetAppCulled();
    const NiPoint3& NiAVObject_GetWorldTranslate();
    const NiPoint3& NiAVObject_GetWorldTranslate() const;
    const NiTransform& NiAVObject_GetWorldRotate() const;
    void Invert_004b4880(NiTransform* transform);
    void SetTranslate_004bc1f0(float x, float y, float z);
    void SetHasMovingSound(bool abSound);
    void NiAVObject_SetWorldTranslate(void* value);
    bool GetSelectiveUpdate();
    void NiNode_SetRotate(const NiQuaternion& rotation);
    void NiLight_SetSpecularColor(const NiPoint3& value);
    bool GetDisplayObject();
    NiObject* NiAVObject_GetCollisionObject();
    NiMatrix3& NiAVObject_GetLocalTransform();
    const char* DialoguePackage_GetActorStartedConversation();
    void NiAVObject_Update(NiUpdateData& data);
    void NiAVObject_Update(const GridEuler& rotation);
    int NiAVObject_GetObjectByName(int value);
    void UpdateProperties();
    void NiAVObject_CloneProperties(NiAVObject* pkDest, void* pkList, CloningProcess& kCloning);
    void CopyMembers_00a5ac90(NiAVObject* object, CloningProcess& process);
    NiExtraData* NiObjectNET_GetExtraData(const NiFixedString& kKey);
    bool SetExtraDataName(NiExtraData* extra);
    void RemoveAllControllers();
    NiAVObjectPalette* NiStream_ResolveLinkID();
    void NiStream_ReadMultipleLinkIDs();
    void NiGeometryData_SetConsistency(unsigned int flags);
    void* GetTriangleStripData_00a75f10();
    void* GetTriangleList_00a7b850();
    void BSXFlags_Init();
    void BSWArray_SetName();
    void NiCollisionObject_Destruct(NiObject* object);
    void bhkRefObject_SethkObject(NiObject* object);

    enum { APP_CULLED = 1 };

    NiNode* m_pkParent;
    NiPointer<NiCollisionObject> m_spCollisionObject;
    FourComponentFloatVector* m_kWorldBound;
    NiTPointerList<NiPointer<NiProperty> > m_kPropertyList;
    unsigned int m_uFlags;
    NiTransform m_kLocal;
    NiTransform m_kWorld;
};

#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 220
typedef char NiAVObject_size_check[(sizeof(NiAVObject) == 156) ? 1 : -1];
#endif
#line 221
typedef char NiAVObject_parent_offset_check[(offsetof(NiAVObject, m_pkParent) == 0x18) ? 1 : -1];
typedef char NiAVObject_collision_offset_check[(offsetof(NiAVObject, m_spCollisionObject) == 0x1c) ? 1 : -1];
typedef char NiAVObject_bound_offset_check[(offsetof(NiAVObject, m_kWorldBound) == 0x20) ? 1 : -1];
typedef char NiAVObject_properties_offset_check[(offsetof(NiAVObject, m_kPropertyList) == 0x24) ? 1 : -1];
typedef char NiAVObject_flags_offset_check[(offsetof(NiAVObject, m_uFlags) == 0x30) ? 1 : -1];
typedef char NiAVObject_local_offset_check[(offsetof(NiAVObject, m_kLocal) == 0x34) ? 1 : -1];
typedef char NiAVObject_world_offset_check[(offsetof(NiAVObject, m_kWorld) == 0x68) ? 1 : -1];
