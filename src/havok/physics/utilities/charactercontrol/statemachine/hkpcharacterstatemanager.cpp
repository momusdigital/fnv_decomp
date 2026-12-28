
// src/havok/physics/utilities/charactercontrol/statemachine/hkpcharacterstatemanager.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/projects/fallout/code/havok/source/physics/utilities/charactercontrol/statemachine/hkpcharacterstatemanager.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

#include "../../../../../../include/hkReferencedObject.h"

// pdb: class hkpCharacterStateManager, size 0x34 (here 0x88), bases: hkReferencedObject, 1 members
struct hkpCharacterStateManager
{
    int m_auiShapeKeys[2];
    hkReferencedObject* m_states[32];
    void registerState(hkReferencedObject* state, int stateType);
};

// @fnv 0x00cbc4e0
// src: XBOX_RETAIL_PDB 0x00cbc4e0
// pdb: hkpCharacterStateManager::registerState | hkpCharacterStateManager.obj | retail, upstream name already matches, high
// pdb params: state, stateType
void hkpCharacterStateManager::registerState(hkReferencedObject* state, int stateType)
{
    state->addReference();
    if (m_states[stateType])
        m_states[stateType]->removeReference();
    m_states[stateType] = state;
}

extern int hkpCharacterStateManager_vtable;
extern int hkBaseObject_vtable;

struct DestroyCharacterStateManager_Class
{
    int* m_ppVirtualMethodTable;
    int m_auiShapeKeys;
    hkReferencedObject* m_states[11];

    ~DestroyCharacterStateManager_Class();
};

// @fnv 0x00cbc4a0
// src: GUESS 0x00cbc4a0 (confidence: high)
// pdb: hkpCharacterStateManager::~hkpCharacterStateManager | hkpCharacterStateManager.obj | retail, object-file run extension, low
DestroyCharacterStateManager_Class::~DestroyCharacterStateManager_Class()
{
    m_ppVirtualMethodTable = reinterpret_cast<int*>(&hkpCharacterStateManager_vtable);

    for (int i = 0; i < 11; ++i)
    {
        hkReferencedObject* state = m_states[i];
        if (state)
        {
            state->removeReference();
            m_states[i] = 0;
        }
    }

    m_ppVirtualMethodTable = reinterpret_cast<int*>(&hkBaseObject_vtable);
}

// 0x00cbc510 is the manager lookup bound by hkpcharactercontext.cpp: a pointer table at +0x08, not a character state.
struct CharacterStateSlotTable
{
    int m_auiShapeKeys[2];
    hkReferencedObject* m_states[32];
    hkReferencedObject* GetReferenceTimeStep(int index);
};

// @fnv 0x00cbc510
// src: GUESS 0x00cbc510 (confidence: low)
hkReferencedObject* CharacterStateSlotTable::GetReferenceTimeStep(int index)
{
    return m_states[index];
}

struct hkBaseObject_FnvCpu_FUN_CpuAllocator
{
    virtual void slot00();
    virtual void slot04();
    virtual void Invoke(void* block, unsigned int size);
};
struct hkBaseObject_FnvCpu_FUN_CpuAllocatorHolder
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0c;
    hkBaseObject_FnvCpu_FUN_CpuAllocator* allocator;
};
hkBaseObject_FnvCpu_FUN_CpuAllocatorHolder* __cdecl hkMemoryRouter_getInstance();
struct hkBaseObject_FnvCpu_FUN_CpuObject
{
    unsigned int unk00;
    unsigned short size;
    void DestroyCharacterStateManager_Class();
    hkBaseObject_FnvCpu_FUN_CpuObject* ScalarDeletingDestructor(unsigned int flags);
};
// @fnv 0x00cbc520
// src: EXE 0x00cbc520
// pdb: hkpCharacterStateManager::`scalar deleting destructor' | hkpCharacterStateManager.obj | retail, vtable slot, high
hkBaseObject_FnvCpu_FUN_CpuObject* hkBaseObject_FnvCpu_FUN_CpuObject::ScalarDeletingDestructor(unsigned int flags)
{
    DestroyCharacterStateManager_Class();
    if (flags & 1)
    {
        hkBaseObject_FnvCpu_FUN_CpuAllocatorHolder* holder = hkMemoryRouter_getInstance();
        holder->allocator->Invoke(this, size);
    }
    return this;
}
