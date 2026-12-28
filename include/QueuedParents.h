#pragma once

#include "BSSimpleArray.h"
#include "ShadowSceneLight.h"

class QueuedFile;

// pdb: class QueuedParents, size 0x10, bases: BSSimpleArray<NiPointer<QueuedFile>, 0 members
class QueuedParents : public BSSimpleArray<NiPointer<QueuedFile>, 1024>
{
public:
    virtual ~QueuedParents();
    virtual NiPointer<QueuedFile>* _Allocate(unsigned int count);
    virtual void _Deallocate(NiPointer<QueuedFile>* items);
    virtual NiPointer<QueuedFile>* _Reallocate(NiPointer<QueuedFile>* items, unsigned int count);

    void __thiscall DestroyQueuedFileArray();
    void __thiscall DestroyQueuedParents();
    void __thiscall Resize(int reserve, int count);
    int* __thiscall QueuedParents_00c3c540();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
