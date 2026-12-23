#pragma once
#include "NiPointer.h"

#include "NiExtraData.h"

class BSFaceGenModel;

class __declspec(novtable) BSFaceGenModelExtraData : public NiExtraData
{
public:
    BSFaceGenModelExtraData(int apModel);
    virtual ~BSFaceGenModelExtraData();

    virtual void vf37();
    virtual void PrintInfo();

    void IncRefCount();
    unsigned int DecRefCount();
    BSFaceGenModel* GetModelFilePath();
    void BSFaceGenModelExtraData_Destructor();
    void* BSFaceGenModelExtraData_ScalarDeletingDestructor(unsigned int flags);


    union
    {
        struct
        {
            NiPointer<BSFaceGenModel> m_spModel;
        };
        int unk0C;
    };
};

