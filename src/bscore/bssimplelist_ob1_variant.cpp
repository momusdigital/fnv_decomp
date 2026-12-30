
// src/bscore/bssimplelist_ob1_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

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
    void ProcessEntries_00ae83e0();
// @fnv 0x00ae83e0
// pdb: BSSimpleList<BSContentPackage *>::~BSSimpleList<BSContentPackage *> | BSDLCSystemUtility_Xenon.obj | debug, call graph, low
    inline ~Node185()
    {
        ProcessEntries_00ae83e0();
    }
    static inline void operator delete(void* pointer)
    {
        g_memoryManager.MemoryManager_Deallocate(pointer);
    }
};
// src: GUESS 0x00ae83e0 (confidence: low)
void Node185::ProcessEntries_00ae83e0()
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

struct Mem_00a0cbe0
{
    void Deallocate(void* apMem);
};
extern Mem_00a0cbe0 DAT_011f6238;

template <class T> struct List_00a0cbe0
{
    T m_item;
    List_00a0cbe0<T>* m_pkNext;

    ~List_00a0cbe0()
    {
        int u1, u2, u3;
        RemoveAll();
    }
    static void operator delete(void* p)
    {
        DAT_011f6238.Deallocate(p);
    }
    bool IsEmpty()
    {
        return m_pkNext == 0 && m_item == 0;
    }
    void RemoveAll();
    void ProcessEntries_00a0cbe0(const T& item);
};

// @fnv 0x00a0cbe0
// src: GUESS 0x00a0cbe0 (confidence: low)
template <class T> void List_00a0cbe0<T>::ProcessEntries_00a0cbe0(const T& item)
{
    if (!item || IsEmpty())
        return;

    List_00a0cbe0<T>* pkCur = this;
    List_00a0cbe0<T>* pkPrev = this;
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

template struct List_00a0cbe0<InventoryStackRecord*>;
