#pragma once

#include "IOTask.h"

// pdb: class AttachDistant3DTask, size 0x20 (here 0x18), bases: IOTask, 2 members
class AttachDistant3DTask : public IOTask
{
public:
    virtual ~AttachDistant3DTask();

    void* AttachDistant3DTask_ScalarDeletingDestructor(unsigned int flags);
    void AttachDistant3DTask_Destructor();
};
