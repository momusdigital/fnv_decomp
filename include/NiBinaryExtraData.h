#pragma once

#include "NiExtraData.h"

class NiAVObject;
class NiStreamLike;

// pdb: class NiBinaryExtraData, size 0x14, bases: NiExtraData, 2 members
class NiBinaryExtraData : public NiExtraData
{
  public:
    NiBinaryExtraData();
    NiBinaryExtraData(unsigned int, unsigned char*) throw();
    virtual ~NiBinaryExtraData();

    virtual NiObject* MakeClone(CloningProcess& arCloning);
    virtual void LoadBinary(NiStream& kStream);
    virtual void LinkObject(NiStream& stream);
    virtual void SaveBinary(NiStream& stream);
    virtual bool IsEqual(NiObject* pObject) const;

    NiExtraData* NiBinaryExtraData_CreateClone(CloningProcess& cloning);
    void NiExtraData_SaveBinary(NiStreamLike* stream);
    void NiExtraData_SaveBinary(NiStream* stream);
    void NiBinaryExtraData_SaveBinary(NiStreamLike* stream);
    void NiBinaryExtraData_SaveBinary(NiStream* kStream);
    void NiExtraData_GetViewerStrings(NiStream* stream);
    void NiBinaryExtraData_GetViewerStrings(NiStream* pStrings);
    void NiExtraData_LoadBinary(NiStream& kStream);
    void NiBinaryExtraData_LoadBinary(NiStream& kStream);
    void NiBinaryExtraData_LinkObject(NiAVObject* object);
    void BSXFlags_LinkObject(NiAVObject* arStream);
    bool RegisterStreamables_00a89ae0(void* argument);
    bool BSXFlags_RegisterStreamables(void* arStream);

    union
    {
        unsigned int count;
        char* m_pData;
        char* m_pByteBuffer;
        void* unk0c;
    };
    union
    {
        unsigned char* data;
        unsigned int m_uiSize;
        unsigned int unk10;
    };
};
