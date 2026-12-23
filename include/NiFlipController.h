#pragma once

#include "NiFloatInterpController.h"
#include "NiTexturingProperty.h"

class NiAlphaController;
class NiTexture;
class NiUpdateDataF;

// pdb: class NiFlipController, size 0x54, bases: NiFloatInterpController, 4 members
class NiFlipController : public NiFloatInterpController
{
public:
    NiFlipController();
    virtual ~NiFlipController() throw();

    virtual const NiRTTI* GetRTTI() const;
    virtual NiObject* MakeClone(CloningProcess& process);
    virtual void LoadBinary(NiStream& stream);
    virtual void LinkObject(NiStream& stream);
    virtual bool RegisterStreamables(NiStream& stream);
    virtual void SaveBinary(NiStream& stream);
    virtual bool IsEqual(NiObject* object) const;
    virtual void Update(NiUpdateData& update);
    virtual const char* GetControllerID() const;
    virtual NiBlendInterpolator* GetBlendInterpolator(unsigned short index, bool managerControlled,
                                                     bool accumulateAnimations, float threshold, unsigned char size);
    virtual bool TargetIsRequired(NiObjectNET* object) const;
    virtual void UpdateFloatValue(float* value);

    void* __thiscall NiFlipController_Constructor();
    void* GetEntryAt(int index);
    const char* __thiscall GetFormattedValue();
    void* GetSrc(unsigned int index);
    void __thiscall AttachTexture(void* pkTexture, unsigned int uiIndex);
    void __thiscall NiFlipController_CopyMembers(NiAlphaController* clone, CloningProcess& process);
    bool __thiscall NiFlipController_RegisterStreamables(NiStream& stream);
    void* CreateFlipController(CloningProcess& process);
    void __thiscall GetFloatValue(float* value);
    unsigned char __thiscall NiFlipController_IsEqual(NiFlipController* object);
    void __thiscall SaveToStream(NiStream* stream);
    void UpdateFlipController(NiUpdateDataF& update);
    void __thiscall LoadFromStream(NiStream* stream);
    void __thiscall NiFlipController_LinkObject(NiStream& stream) throw();
    void CopyMemberData(NiFlipController* clone, CloningProcess& process);
    unsigned short GetField(unsigned short mask, unsigned short position) const;
    bool GetManagerControlled() const;
    bool AdvanceController(float time);

    NiTPrimitiveArray<NiPointer<NiTexture> > m_kTextures; // src: XBOX_RETAIL_PDB +0x38 (old: m_kTextureSwapList)
    unsigned int m_uiIndex; // src: XBOX_RETAIL_PDB +0x48 (old: m_uiPosition)
    unsigned int m_uiAffectedMap; // src: XBOX_RETAIL_PDB +0x4c (old: m_eAffectedMap)
    void* m_pcCtlrID; // src: XBOX_RETAIL_PDB +0x50 (old: m_pkBuf)
};
