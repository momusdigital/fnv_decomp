// gamebryo2.2/corelibs/nianimation/niactormanager.cpp: ActorManagerPacket (2 functions)

#include "niactormanager_packet.h"
// Assigns the interned strings "end" and "start" to g_kEndTextKeyName and g_kStartTextKeyName, releasing the previous references when they differ.
// @fnv 0x00a421c0
// src: XBOX_RETAIL_PDB 0x00a421c0
// pdb: NiActorManager::_SDMInit | NiActorManager.obj | retail, call graph, high
void ActorManagerPacket::NiActorManager__SDMInit()
{
    char* old = g_kEndTextKeyName;
    if (old != "end")
    {
        g_kEndTextKeyName = NiGlobalStringTable::AddString("end");
        if (old != EmptyFS.m_kHandle)
            InterlockedDecrement((long*)(old - 8));
    }
    old = g_kStartTextKeyName;
    if (old != "start")
    {
        g_kStartTextKeyName = NiGlobalStringTable::AddString("start");
        if (old != EmptyFS.m_kHandle)
            InterlockedDecrement((long*)(old - 8));
    }
}

struct NodeA2
{
    NodeA2* m_next;
    void DeleteReferenceStringEntry(int);
};
extern int g_pNodeListHead;
extern int g_pNodeListTail;
// Walks the list at g_pNodeListHead, calls DeleteReferenceStringEntry(3) on each node, then zeroes g_pNodeListTail and g_pNodeListHead.
// @fnv 0x00a2de40
void ClearNodeList()
{
    NodeA2* pNode = *(NodeA2**)&g_pNodeListHead;
    while (pNode)
    {
        NodeA2* next = pNode->m_next;
        pNode->DeleteReferenceStringEntry(3);
        pNode = next;
    }
    *(volatile int*)&g_pNodeListTail = 0;
    *(volatile int*)&g_pNodeListHead = 0;
}
