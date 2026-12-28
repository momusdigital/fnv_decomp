#pragma once

#include "QueuedModel.h"

class TESObjectREFR;
class TESObjectTREE;

// pdb: class QueuedTreeModel, size 0x50, bases: QueuedModel, 2 members
class QueuedTreeModel : public QueuedModel
{
public:
    virtual ~QueuedTreeModel();
    virtual void Run() override;
    virtual void Finish() override;
    virtual void Cancel(BS_TASK_STATE state, void* parent) override;
    virtual bool GetDescription(char* description, unsigned int bufferSize) override;
    virtual void ProcessLoadedAnimIdle() override;
    virtual void GenerateKey() override;
    virtual void ChangePriority(IO_TASK_PRIORITY priority) override;
    virtual void DispatchToManager() override;
    virtual void HandleChildCompletion(QueuedFile* apChild) override;
    virtual void OnChildCompletion() override;
    virtual unsigned char GetFileIndex() override;
    virtual void vf12() override;

    bool QueuedFileEntry_GetDescription(char* apDescription, unsigned int aiBufferSize, const char* apFileEntryTypeDescription);
    bool GetTreeModelDescription(char* apDescription, unsigned int aiBufferSize);
    bool GrassLoadTask_GetDescription(char* apDescription, unsigned int aiBufferSize);
    bool QueuedTexture_GetDescription(char* apDescription, unsigned int aiBufferSize);
    bool QueuedKF_GetDescription(char* apDescription, unsigned int aiBufferSize);
    bool QueuedModel_GetDescription(char* apDescription, unsigned int aiBufferSize);
    void QueueTreeModelLoad();
    void QueuedTreeModel_Run();
    void QueuedTreeModel_Destruct();
    void* ScalarDeletingDestructor_0043d8c0(unsigned int flags);

    unsigned char padding[0x48 - sizeof(QueuedModel)];
    TESObjectREFR* pRef;
    TESObjectTREE* pTree;
};
