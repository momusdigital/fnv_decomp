// gamebryo2.2/corelibs/nianimation/niactormanager.cpp: ActorManagerPacket (2 functions)

#include "niactormanager_packet.h"
// Assigns the interned strings "end" and "start" to DAT_011f3ec0 and DAT_011f3ec4, releasing the previous references when they differ.
// @fnv 0x00a421c0
// src: XBOX_RETAIL_PDB 0x00a421c0
// pdb: NiActorManager::_SDMInit | NiActorManager.obj | retail, call graph, high
void ActorManagerPacket::NiActorManager__SDMInit()
{
    char* old = DAT_011f3ec0;
    if (old != "end")
    {
        DAT_011f3ec0 = NiGlobalStringTable::AddString("end");
        if (old != EmptyFS.m_kHandle)
            InterlockedDecrement((long*)(old - 8));
    }
    old = DAT_011f3ec4;
    if (old != "start")
    {
        DAT_011f3ec4 = NiGlobalStringTable::AddString("start");
        if (old != EmptyFS.m_kHandle)
            InterlockedDecrement((long*)(old - 8));
    }
}

struct NodeA2
{
    NodeA2* m_next;
    void NiActorManager_TimelineData_VectorDeletingDestructor(int);
};
extern int DAT_011f3e7c;
extern int DAT_011f3e80;
// Walks the list at DAT_011f3e7c, calls NiActorManager_TimelineData_VectorDeletingDestructor(3) on each node, then zeroes DAT_011f3e80 and DAT_011f3e7c.
// @fnv 0x00a2de40
// src: XBOX_RETAIL_PDB 0x82b8f5e0
void NiTAbstractPoolAllocator__SDMShutdown()
{
    NodeA2* pNode = *(NodeA2**)&DAT_011f3e7c;
    while (pNode)
    {
        NodeA2* next = pNode->m_next;
        pNode->NiActorManager_TimelineData_VectorDeletingDestructor(3);
        pNode = next;
    }
    *(volatile int*)&DAT_011f3e80 = 0;
    *(volatile int*)&DAT_011f3e7c = 0;
}
