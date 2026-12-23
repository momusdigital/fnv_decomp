#pragma once

#include "QueuedTexture.h"

// pdb: class QueuedTreeBillboard, size 0x40 (here 0x30), bases: QueuedTexture, 1 members
class QueuedTreeBillboard : public QueuedTexture
{
public:
    virtual ~QueuedTreeBillboard();
    virtual void Finish() override;
    virtual bool GetDescription(char* description, unsigned int bufferSize) override;
    virtual void ProcessLoadedAnimIdle() override;
    virtual void SetMapName();

    void QueuedTexture_Finish();
    void QueuedTreeBillboard_Finish();
    bool QueuedTreeBillboard_GetDescription(char* apDescription, unsigned int aiBufferSize);
    bool QueuedFileEntry_GetDescription(char* apDescription, unsigned int aiBufferSize, const char* apFileEntryTypeDescription);
    void __thiscall FUN_0043d5b0();
    void* __thiscall FUN_0043d580(unsigned int flags);
};
