#include "../../include/hkArray.h"

// src/staging/blk_00dc0000_o2_welding.cpp - staging unit created 2026-10-31 for 0x00ddf070 (flag review): in hkpmeshweldingutility.cpp
// the SSE helper methods of NormalVector (used by 0x00ddd620) make VC9 drop the private register convention of static functions
// compiled after them; this function takes name in eax and stringTable in ebx, so it gets a file without them. The declarations
// below are copied from hkpmeshweldingutility.cpp.

struct InsertKey_Heap;
struct InsertKey_Router
{
    int unk0;
    int unk4;
    int unk8;
    int unkC;
    InsertKey_Heap* m_pStreamAllocator;
    InsertKey_Heap& heap()
    {
        return *m_pStreamAllocator;
    }
};
InsertKey_Router* hkMemoryRouter_getInstance();
void __cdecl ResizeAudioStream(void* mem, void* array, int sizeElem) throw();

extern const char kFallbackName[];

struct hkStringPtr_StringPtr
{
    const char* m_pcText;
    hkStringPtr_StringPtr* hkStringPtr_ctor(const char* string) throw();
    hkStringPtr_StringPtr* hkStringPtr_Construct(const hkStringPtr_StringPtr& strRef) throw();
    void release_00cb0c00() throw();
    const char* cString() const
    {
        return (const char*)((unsigned int)m_pcText & ~1u);
    }
};

struct hkMonitorStreamAnalyzer_Node_Node;

struct hkMonitorStreamAnalyzer_Node_Node
{
    float m_uiFilterValue[8];
    unsigned short m_uiItemCount[8];
    hkArrayBase<hkMonitorStreamAnalyzer_Node_Node*> m_children;
    int unk3c;
    double m_dValue;
    int unk48;
    const char* m_name;
    int unk50;
    int unk54;
    hkMonitorStreamAnalyzer_Node_Node* hkMonitorStreamAnalyzer_Node_ctor(hkMonitorStreamAnalyzer_Node_Node* parent, const char* name, int type) throw();
};
struct newNode_Heap
{
    virtual void v00();
    virtual void* AllocateMemoryBlock(int numBytes) throw();
};

int __cdecl hkString_strCmp(const char* a, const char* b) throw();

// Finds or creates a child node by name, appends the name to the string pool if new, and accumulates value, count, and two counters on the node.
// @fnv 0x00ddf070
// src: XBOX_RETAIL_PDB 0x00ddf070
// pdb: _newNode | hkStreamStatisticsCollector.obj | retail, upstream name already matches, high
// pdb params: parent, name, size, allocSize, stringTable
static __declspec(noinline) hkMonitorStreamAnalyzer_Node_Node* _newNode(hkMonitorStreamAnalyzer_Node_Node* parent, const char* name, int value, int allocSize,
                                                         hkArrayBase<hkStringPtr_StringPtr>* stringTable)
{
    if (allocSize == 0)
        allocSize = value;
    if (!name)
        name = kFallbackName;

    hkMonitorStreamAnalyzer_Node_Node* child = 0;
    for (int i = 0; parent && i < parent->m_children.GetLogicalSize(); i++)
    {
        if (hkString_strCmp(parent->m_children[i]->m_name, name) == 0)
        {
            child = parent->m_children[i];
            break;
        }
    }
    if (!child)
    {
        if (stringTable && name)
        {
            {
                hkStringPtr_StringPtr strName;
                strName.hkStringPtr_ctor(name);
                newNode_Heap& heap = *(newNode_Heap*)&hkMemoryRouter_getInstance()->heap();
                if (stringTable->m_iElementCount == (stringTable->m_iCapacityState & 0x3fffffff))
                    ResizeAudioStream(&heap, stringTable, 4);
                hkStringPtr_StringPtr* dest = stringTable->m_data + stringTable->m_iElementCount;
                if (dest)
                    dest->hkStringPtr_Construct(strName);
                stringTable->m_iElementCount++;
                strName.release_00cb0c00();
            }
            name = stringTable->back().cString();
        }
        void* mem = ((newNode_Heap*)&hkMemoryRouter_getInstance()->heap())->AllocateMemoryBlock(0x58);
        child = mem ? ((hkMonitorStreamAnalyzer_Node_Node*)mem)->hkMonitorStreamAnalyzer_Node_ctor(parent, name, 1) : 0;
    }
    child->m_uiFilterValue[0] += (float)value;
    child->m_uiFilterValue[1] += (float)allocSize;
    child->m_uiItemCount[0] += 1;
    child->m_uiItemCount[1] += 1;
    return child;
}

hkArrayBase<hkStringPtr_StringPtr>* volatile newNode_strings;
hkMonitorStreamAnalyzer_Node_Node* volatile newNode_parent;
const char* volatile newNode_name;
volatile int newNode_v;
hkMonitorStreamAnalyzer_Node_Node* volatile newNode_out;
void newNode_Caller()
{
    newNode_out = _newNode(newNode_parent, newNode_name, newNode_v, newNode_v, newNode_strings);
}
