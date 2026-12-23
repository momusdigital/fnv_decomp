#pragma once

#include <stddef.h>
#include "NiSwitchNode.h"

class Arg99;
class Holder;
class Obj;
class NiLODData;
class NiRangeLODData;

// pdb: class NiLODNode, size 0x100 (here 0xd4), bases: NiSwitchNode, 2 members
class NiLODNode : public NiSwitchNode
{
  public:
    NiLODNode();
    virtual ~NiLODNode() throw();
    virtual const NiRTTI* GetRTTI() const;
    virtual NiObject* MakeClone(CloningProcess& process);
    virtual void LoadBinary(NiStream& stream);
    virtual void LinkObject(NiStream& stream);
    virtual bool RegisterStreamables(NiStream& stream);
    virtual void SaveBinary(NiStream& stream);
    virtual bool IsEqual(NiObject* object) const;
    virtual void GetViewerStrings(NiViewerStringsArray* strings);
    virtual void UpdateWorldData(NiUpdateData& data);
    virtual void OnVisible(NiCullingProcess& culler);

    bool __thiscall NiBSPNode_RegisterStreamables(NiStream* stream);
    bool __thiscall NiLODNode_RegisterStreamables(NiStream* stream);
    void __thiscall NiLODNode_Destructor();
    NiLODNode* __thiscall ScalarDeletingDestructor(unsigned int flags);
    void __thiscall NiLODNode_UpdateWorldData(NiUpdateData& data);
    void __thiscall NiLODNode_SaveBinary(NiStream& stream);
    void __thiscall NiLODNode_CopyMembers(NiSwitchNode* destination, CloningProcess& process);
    bool NiLODNode_IsEqual(Holder* other);
    void __thiscall NiLODNode_LoadBinary(NiStream* stream);
    void NiLODNode_GetViewerStrings(NiViewerStringsArray* strings);

    void __thiscall UpdateChildrenWorldData();
    void UpdateTargetIndex(Arg99* argument);
    void UpdateSwitchChild(Arg99* argument);
    void AssignRefCounted(Obj* object);
    void LoadRefFromStream(NiStream* stream);
    void SetLODData(NiRangeLODData* data);
    NiLODNode* CreateCloneLODNode(CloningProcess& process);

    NiPointer<NiLODData> m_spLODData;  // 0xcc
    bool m_bLODActive;                 // 0xd0; NiLODNode is 0xd4 (operator new(0xd4) at 0x00a99710)
};

typedef char NiLODNode_lod_data_offset_check[(offsetof(NiLODNode, m_spLODData) == 0xCC) ? 1 : -1];
#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 53
typedef char NiLODNode_size_check[(sizeof(NiLODNode) == 0xD4) ? 1 : -1];
#endif
#line 54
