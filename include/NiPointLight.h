#pragma once

#include <stddef.h>
#include "NiLight.h"
#include "NiPoint3.h"
#include "NiPoint3.h"

// pdb: class NiPointLight, size 0x130 (here 0xfc), bases: NiLight, 3 members
class NiPointLight : public NiLight
{
  public:
    NiPointLight();
    virtual ~NiPointLight();
    virtual const NiRTTI* GetRTTI() const;
    virtual NiObject* MakeClone(CloningProcess& process);
    virtual void LoadBinary(NiStream& stream);
    virtual void LinkObject(NiStream& stream);
    virtual bool RegisterStreamables(NiStream& stream);
    virtual void SaveBinary(NiStream& stream);
    virtual bool IsEqual(NiObject* object) const;
    virtual void GetViewerStrings(NiViewerStringsArray* pStrings);
    virtual void UpdateWorldData(NiUpdateData& update);


    bool IsEqual(NiObject* object);
    void SetEffectColor(const NiPoint3& color);
    using NiLight::SetEffectColor;
    void SetConstantAttenuation(float value);
    void SetLinearAttenuation(float value);
    void SetQuadraticAttenuation(float value);
    void SetDimmer(float fDimmer);
    void SetSpecularColor(const NiPoint3& color);
    void IncRevisionID();

    void NiPointLight_SetConstantAttenuation(float value);
    void NiPointLight_SetLinearAttenuation(float value);
    void NiPointLight_SetQuadraticAttenuation(float value);
    void NiLight_SetDimmer(float fDimmer);
    void NiLight_SetSpecularColor(const NiPoint3& color);
    void IncRevisionID_004bc2c0();
    bool NiObject_IsEqual(NiObject* object);
    void UpdateWorldData_00a7d7a0(NiUpdateData& update);

    unsigned char storage[0xfc - sizeof(NiLight)];
};

#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 47
typedef char NiPointLight_size_check[(sizeof(NiPointLight) == 252) ? 1 : -1];
#endif
#line 48
typedef char NiPointLight_storage_offset_check[(offsetof(NiPointLight, storage) == 0xf0) ? 1 : -1];
