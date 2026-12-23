#pragma once

#include "NiTimeController.h"
#include "NiTPrimitiveSet.h"
#include "NiTPrimitiveArray.h"
#include "NiStream.h"

class GeometrySkinInstancePair;
class NiTriBasedGeom;

// pdb: class NiBoneLODController, size 0x68, bases: NiTimeController, 5 members
class NiBoneLODController : public NiTimeController
{
public:
    typedef NiTPrimitiveSet<NiNode*> BoneSet;
    typedef NiTPrimitiveSet<GeometrySkinInstancePair*> SkinInfoSet;

    NiBoneLODController();
    virtual ~NiBoneLODController();
    virtual const NiRTTI* GetRTTI() const;
    virtual NiObject* MakeClone(CloningProcess& process);
    virtual void LoadBinary(NiStream& stream);
    virtual void LinkObject(NiStream& stream);
    virtual bool RegisterStreamables(NiStream& stream);
    virtual void SaveBinary(NiStream& stream);
    virtual bool IsEqual(NiObject* object) const;
    virtual void GetViewerStrings(NiViewerStringsArray* strings);
    virtual void ProcessClone(CloningProcess& process);
    virtual void PostLinkObject(NiStream& stream);
    virtual void Update(NiUpdateData& update);

    using NiTimeController::Update;

    void UpdateLOD(NiUpdateData& update);
    bool IsTargetOfType() const;
    void ClearEntries();
    void AppendViewerStrings(NiViewerStringsArray* strings);
    void ReadFromStream(NiStream* stream);
    void CloneFrom(CloningProcess* process);

    NiBoneLODController* NiBoneLODController_Constructor();
    void NiTimeController_CopyMembers(NiBoneLODController* clone, CloningProcess* process);
    NiBoneLODController* CreateClone(CloningProcess& process);
    void FUN_00a541f0(int lod);
    void NiBoneLODController_PostLinkObject(NiStream& stream);
    void* ScalarDeletingDestructor(unsigned int flags);
    bool NiBoneLODController_RegisterStreamables(NiStream& stream);
    void NiBoneLODController_LinkObject(NiStream& stream);
    bool NiBoneLODController_IsEqual(NiObject* object);
    void NiBoneLODController_SaveBinary(NiStream& stream);
    void NiTimeController_ProcessClone(CloningProcess* process);
    void NiTimeController_LoadBinary(NiStream* kStream);

    int m_iLOD;
    unsigned int m_uiNumLODs;
    NiTPrimitiveArray<BoneSet*> m_kBoneArray; // src: XBOX_RETAIL_PDB +0x3c (old: m_kBoneSetArray)
    NiTPrimitiveArray<SkinInfoSet*> m_kSkinArray; // src: XBOX_RETAIL_PDB +0x4c (old: m_kSkinInfoSets)
    NiTPrimitiveSet<NiTriBasedGeom*> m_kSkinSet; // src: XBOX_RETAIL_PDB +0x5c (old: m_kShapeGroups)
};
