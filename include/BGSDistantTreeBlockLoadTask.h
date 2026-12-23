#pragma once

#include "QueuedFileEntry.h"

class BGSDistantTreeBlock;
class Fake076;

// pdb: class BGSDistantTreeBlockLoadTask, size 0x48, bases: QueuedFileEntry, 7 members
class BGSDistantTreeBlockLoadTask : public QueuedFileEntry
{
public:
    BGSDistantTreeBlockLoadTask(BGSDistantTreeBlock* apBlock, Fake076* apWorld, int aiCellX, int aiCellY, int aiLODLevel, int aiUnused);

    virtual ~BGSDistantTreeBlockLoadTask();
    virtual void Run();
    virtual void Finish();
    virtual void Cancel(BS_TASK_STATE state, void* parent);
    virtual bool GetDescription(char* description, unsigned int bufferSize);
    virtual void DispatchToManager();
    virtual void OnChildCompletion();
    virtual unsigned char GetFileIndex();

    void* Destroy(unsigned int flags);
    void BGSDistantTreeBlockLoadTask_Destructor();
    void QueuedFile_Cancel(int aePreviousState, void* apTaskOwner);
    void BGSDistantTreeBlockLoadTask_Cancel(int a1, void* a2);
    void QueueMe();
    bool __thiscall FormatDescription(char* apDescription, unsigned int aiBufferSize);

    unsigned char pBlock[8]; // src: XBOX_RETAIL_PDB +0x30 (old: unk30)
    int iX;
    int iY;
    int iLevel;
    bool bCanceled; // src: XBOX_RETAIL_PDB +0x44 (old: m_bCancelled)
    bool bFileExists; // src: XBOX_RETAIL_PDB +0x45 (old: m_bLoadComplete)
};
