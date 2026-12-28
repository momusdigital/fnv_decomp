
// src/bscore/bssimplelist_ob1_variant.cpp - flag-variant unit created 2026-10-24 by flag_proofs.py: contributor code for these functions matched byte for
// byte only under /MT /Od /Oy- /GS /EHsc /Gy /Ob1 (unit src/bscore/bssimplelist.cpp lists /MT /Od /Oy- /GS /EHsc /Gy). Declarations copied from that unit's skeleton; move the functions
// to their real unit once identified.

#include "InventoryStackRecord.h"
template class BSSimpleList<InventoryStackRecord*>;

struct Memory185
{
    void MemoryManager_Deallocate(void*);
};
extern Memory185 g_memoryManager;
struct Node185
{
    InventoryStackRecord* item;
    Node185* next;
    void RemoveAll();
// @fnv 0x00ae83e0
// pdb: BSSimpleList<BSContentPackage *>::~BSSimpleList<BSContentPackage *> | BSDLCSystemUtility_Xenon.obj | debug, call graph, low
    inline ~Node185()
    {
        RemoveAll();
    }
    static inline void operator delete(void* pointer)
    {
        g_memoryManager.MemoryManager_Deallocate(pointer);
    }
};
// src: GUESS 0x00ae83e0 (confidence: low)
void Node185::RemoveAll()
{
    while (next)
    {
        Node185* successor = next->next;
        next->next = 0;
        delete next;
        next = successor;
    }
    item = 0;
}

struct MemoryManager_Mem
{
    void Deallocate(void* apMem);
};
extern MemoryManager_Mem g_memoryManager_011f6238_2;

template <class T> struct RemoveListItem_List
{
    T m_item;
    RemoveListItem_List<T>* m_pkNext;

    ~RemoveListItem_List()
    {
        int u1, u2, u3;
        RemoveAll();
    }
    static void operator delete(void* p)
    {
        g_memoryManager_011f6238_2.Deallocate(p);
    }
    bool IsEmpty()
    {
        return m_pkNext == 0 && m_item == 0;
    }
    void RemoveAll();
    void RemoveListItem(const T& item);
};

// @fnv 0x00a0cbe0
// src: GUESS 0x00a0cbe0 (confidence: high)
template <class T> void RemoveListItem_List<T>::RemoveListItem(const T& item)
{
    if (!item || IsEmpty())
        return;

    RemoveListItem_List<T>* pkCur = this;
    RemoveListItem_List<T>* pkPrev = this;
    while (pkCur && pkCur->m_item != item)
    {
        pkPrev = pkCur;
        pkCur = pkCur->m_pkNext;
    }
    if (pkCur)
    {
        if (pkCur == this)
        {
            if (m_pkNext)
            {
                pkPrev = m_pkNext;
                m_pkNext = pkPrev->m_pkNext;
                m_item = pkPrev->m_item;
                pkPrev->m_pkNext = 0;
                delete pkPrev;
            }
            else
            {
                m_item = 0;
            }
        }
        else
        {
            pkPrev->m_pkNext = pkCur->m_pkNext;
            pkCur->m_pkNext = 0;
            delete pkCur;
        }
    }
}

template struct RemoveListItem_List<InventoryStackRecord*>;
