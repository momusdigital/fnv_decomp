
// src/gamebryo2.2/corelibs/nimain/nibillboardnode_o2_nood_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

#include "../../../../include/NiBillboardNode.h"

void* __cdecl Object_DispatchCommandFour(unsigned int);


inline NiBillboardNode::NiBillboardNode() : NiNode(0)
{
    *(float*)&unkB0 = 0.0f;
    *(unsigned short*)&unkAC = 9;
}

inline void* __cdecl operator new(size_t, void* storage) { return storage; }

// @fnv 0x00a7e770
// src: EXE 0x00a7e770
// pdb: NiBillboardNode::CreateObject | NiBillboardNode.obj | retail, upstream name already matches, high
// pdb locals: pkObject
NiBillboardNode* NiBillboardNode_CreateObject()
{
    void* storage = NiNode::operator new(sizeof(NiBillboardNode));
    return storage ? ::new (storage) NiBillboardNode : 0;
}
