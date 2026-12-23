#pragma once

#include "NiTimeController.h"
#include "NiAVObject.h"

class StrArr;

// pdb: class NiLookAtController, size 0x3c, bases: NiTimeController, 2 members
class NiLookAtController : public NiTimeController
{
public:
    NiLookAtController();
    virtual ~NiLookAtController();
    virtual const NiRTTI* GetRTTI() const;
    virtual NiObject* MakeClone(CloningProcess& process);
    virtual void LoadBinary(NiStream& stream);
    virtual void LinkObject(NiStream& stream);
    virtual bool RegisterStreamables(NiStream& stream);
    virtual void SaveBinary(NiStream& stream);
    virtual bool IsEqual(NiObject* object) const;
    virtual void GetViewerStrings(NiViewerStringsArray* strings);
    virtual void ProcessClone(CloningProcess& process);
    virtual void Update(NiUpdateData& UpdateData);

    void* Destroy(unsigned int flags);
    void* ScalarDeletingDestructor(unsigned int flags);
    void LinkObject_00a4c840(NiStream& stream);
    NiLookAtController* CreateClone(void* process);
    void NiLookAtController_LoadBinary(NiStream& stream);
    bool NiLookAtController_RegisterStreamables(NiStream& stream);
    void NiLookAtController_SaveBinary(NiStream* stream);
    bool NiLookAtController_IsEqual(NiLookAtController* other);
    void LookupAndLinkItem(void* item);
    void AppendString(StrArr* strings);
    void SetBit(bool value, unsigned short mask);
    bool GetBit(unsigned short mask) const;
    void SetField(unsigned short value, unsigned short mask, unsigned short position);
    unsigned short GetField(unsigned short mask, unsigned short position) const;
    bool GetFlip() const;
    unsigned short GetAxis() const;
    bool IsActive() const;

    char m_uFlags[0x04]; // src: XBOX_RETAIL_PDB +0x34 (old: _pad)
    NiAVObject* m_pkLookAt;
};
