#pragma once

#include "NiTimeController.h"
#include "NiFloatData.h"
#include "StrArr.h"

// pdb: class NiFloatController, size 0x3c, bases: NiTimeController, 2 members
class NiFloatController : public NiTimeController
{
public:
    virtual ~NiFloatController();
    virtual void LoadBinary(NiStream& stream);
    virtual void LinkObject(NiStream& stream);
    virtual bool RegisterStreamables(NiStream& stream);
    virtual void SaveBinary(NiStream& stream);
    virtual bool IsEqual(NiObject* object) const;
    virtual void GetViewerStrings(NiViewerStringsArray* strings);
    virtual void ProcessClone(CloningProcess& process);

    void NiObject_LoadBinary(NiStream& stream);
    TimedAnimationKey* GetFloatKeys(unsigned int& numKeys, NiAnimationKey::KeyType& keyType,
                                    unsigned char& keySize);
    void ProcessClone_00a57a40(CloningProcess& process);
    void NiObject_LinkObject(NiStream& stream);
    bool NiObject_RegisterStreamables(NiStream& stream);
    void __thiscall NiObject_SaveBinary(NiStream& stream);
    bool NiObject_IsEqual(NiFloatController* other);
    void CopyInterpTo(NiFloatController* destination, void* process);
    void AppendString(StrArr* strings);
    void CopyTimeController(NiFloatController* destination, void* process);
    bool NiTimeController_IsEqual(NiFloatController* other);
    void NiTimeController_GetViewerStrings(StrArr* strings);

    unsigned int m_uiLastIdx; // src: XBOX_RETAIL_PDB +0x34 (old: unk34)
    NiFloatData* m_spFloatData;
};
