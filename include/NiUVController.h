#pragma once

#include "NiTimeController.h"
#include "NiUVData.h"

class StrArr;
struct UVKey;
struct MyStreamWriter;

// pdb: class NiUVController, size 0x50, bases: NiTimeController, 7 members
class NiUVController : public NiTimeController
{
public:
    virtual ~NiUVController();
    virtual const NiRTTI* GetRTTI() const;
    virtual NiObject* MakeClone(CloningProcess& process);
    virtual void LoadBinary(NiStream& stream);
    virtual void LinkObject(NiStream& stream);
    virtual bool RegisterStreamables(NiStream& stream);
    virtual void SaveBinary(NiStream& stream);
    virtual bool IsEqual(NiObject* object) const;
    virtual void GetViewerStrings(NiViewerStringsArray* strings);
    virtual void Update(NiUpdateData& update);
    virtual void SetTarget(NiObjectNET* target);
    virtual void Unk_2A();

    void LinkUVData(NiStream& stream);
    void LinkUVData(void* stream);
    bool __thiscall NiUVController_RegisterStreamables(void* stream);
    void NiUVController_Update(NiUpdateData& update);
    void NiUVController_GetViewerStrings(StrArr* strings);
    void vf24(StrArr* strings);

    int __thiscall GetDataFromMember(int* count, int* type, char* size);
    int __thiscall GetSomeData(int* count, int* type, char* size);
    int __thiscall GetSomeValues(int* count, int* type, char* size);
    int __thiscall GetSomePtrValues(int* count, int* type, char* size);
    UVKey* __thiscall GetDataFromMember(unsigned int& count, int& type, unsigned char& size);
    UVKey* __thiscall GetSomeData(unsigned int& count, int& type, unsigned char& size);
    UVKey* __thiscall GetSomeValues(unsigned int& count, int& type, unsigned char& size);
    UVKey* __thiscall GetSomePtrValues(unsigned int& count, int& type, unsigned char& size);
    void NiUVController_OnPreDisplay();
    void NiUVController_SetTarget();
    void __thiscall AssignRefObj(NiUVData* data);
    void __thiscall ResetKeyTimeExtrema();
    int __thiscall NiUVController_Destructor();
    void* __thiscall DestroyIfFlagged(unsigned int flags);
    unsigned int* __thiscall CloneUVData(unsigned int flags);
    void WriteToStream(MyStreamWriter* stream);

    unsigned int m_uiLastUOffsetIdx; // src: XBOX_RETAIL_PDB +0x34 (old: m_uiLastIdx0)
    unsigned int m_uiLastUTilingIdx; // src: XBOX_RETAIL_PDB +0x38 (old: m_uiLastIdx1)
    unsigned int m_uiLastVOffsetIdx; // src: XBOX_RETAIL_PDB +0x3c (old: m_uiLastIdx2)
    unsigned int m_uiLastVTilingIdx; // src: XBOX_RETAIL_PDB +0x40 (old: m_uiLastIdx3)
    unsigned short m_usTextureSet; // src: XBOX_RETAIL_PDB +0x44 (old: m_usValue)
    unsigned short unk46;
    NiPointer<NiUVData> m_spUVData; // src: XBOX_RETAIL_PDB +0x48 (old: m_pData)
    union
    {
        bool m_bUpdateEnabled;
        bool m_bChanged;
    };
};
