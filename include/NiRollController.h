#pragma once

#include "NiFloatController.h"

class NiFloatKey;
class StrArr;

// pdb: class NiRollController, size 0x3c, bases: NiFloatController, 0 members
class NiRollController : public NiFloatController
{
public:
    NiRollController();
    virtual ~NiRollController();
    virtual const NiRTTI* GetRTTI() const;
    virtual NiObject* MakeClone(CloningProcess& process);
    virtual void LoadBinary(NiStream& stream);
    virtual void LinkObject(NiStream& stream);
    virtual bool RegisterStreamables(NiStream& stream);
    virtual void SaveBinary(NiStream& stream);
    virtual bool IsEqual(NiObject* object) const;
    virtual void GetViewerStrings(NiViewerStringsArray* strings);
    virtual void Update(NiUpdateData& update);

    using NiFloatController::GetFloatKeys;
    NiFloatKey* GetFloatKeys(unsigned int& numKeys, int& keyType,
                            unsigned char& keySize);
    void AppendString(StrArr* strings);
    void NiRollController_GetViewerStrings(StrArr* strings);
    NiObject* CreateClone(CloningProcess& process);
    void NiRollController_Update(NiUpdateData& update);
    void NiFloatController_Destructor();
    void* DestroyIfFlagged(unsigned int flags);
};
