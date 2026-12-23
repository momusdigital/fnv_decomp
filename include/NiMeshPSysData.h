#pragma once

#include "NiPSysData.h"
#include "NiNode.h"

// pdb: class NiMeshPSysData, size 0x98, bases: NiPSysData, 4 members
class NiMeshPSysData : public NiPSysData
{
public:
    NiMeshPSysData() throw();
    virtual ~NiMeshPSysData();

    virtual const NiRTTI* GetRTTI() const;
    virtual NiObject* MakeClone(CloningProcess&);
    virtual void LoadBinary(NiStream&);
    virtual void LinkObject(NiStream&);
    virtual bool RegisterStreamables(NiStream&);
    virtual void SaveBinary(NiStream&);
    virtual bool IsEqual(NiObject*) const;
    virtual void GetViewerStrings(NiViewerStringsArray*);
    virtual void ProcessClone(CloningProcess&);
    virtual void vf35();
    virtual void vf41(unsigned short);
    virtual void vf43();

    void CopyMemberData(NiMeshPSysData* pkDest, CloningProcess& kCloning);
    void CloneTo(NiMeshPSysData* pkDest, CloningProcess& kCloning);
    void ReleaseSlotRef(unsigned int uiGeneration, NiPointer<NiAVObject> spParticle);
    void ReleaseSlotRef(unsigned int uiGeneration, NiRefObject* pkParticle);
    void ResizeChildren(unsigned int uiNumGenerations);
    void FillPools(bool uiNumGenerations);
    void WriteToStream(NiStream& kStream);

    void __thiscall SetActiveVertexCount(unsigned short usStartIndex);
    void __thiscall ProcessClone_00c30920(CloningProcess& kCloning);
    bool __thiscall NiMeshPSysData_RegisterStreamables(NiStream& kStream);
    char __thiscall NiMeshPSysData_IsEqual(NiMeshPSysData* pkOther);
    void __thiscall NiMeshPSysData_Destructor();
    void __thiscall ResolveAddedParticles_00c30a90();
    void __thiscall NiMeshPSysData_LinkObject(NiStream& kStream);
    void* __thiscall ScalarDeletingDestructor(unsigned int);
    NiMeshPSysData* __thiscall FUN_00c30c00();
    NiObject* __thiscall NiMeshPSysData_CreateClone(CloningProcess& kCloning);
    void __thiscall RemoveParticle(unsigned short usParticle);
    void __thiscall NiMeshPSysData_LoadBinary(NiStream& kStream);

    NiPointer<NiNode> m_spParticleMeshes; // src: XBOX_RETAIL_PDB +0x7c (old: m_pMeshNode)
    bool m_bFillPoolsOnLoad; // src: XBOX_RETAIL_PDB +0x80 (old: m_bUseDefaultPools)
    unsigned char unk81[3];
    unsigned int m_uiDefaultPoolSize; // src: XBOX_RETAIL_PDB +0x84 (old: m_uiDefaultPoolsSize)
    NiTObjectArray<NiTObjectArray<NiPointer<NiAVObject> >*> m_kPools; // src: XBOX_RETAIL_PDB +0x88 (old: m_kPoolArrays)
};
