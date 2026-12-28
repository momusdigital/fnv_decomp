#pragma once

#include "NiProperty.h"
#include "StrArr.h"

// pdb: class NiStencilProperty, size 0x24, bases: NiProperty, 3 members
class NiStencilProperty : public NiProperty
{
  public:
    NiStencilProperty();
    virtual ~NiStencilProperty();

    virtual const NiRTTI* GetRTTI() const;
    virtual NiObject* MakeClone(CloningProcess& process);
    virtual void LoadBinary(NiStream& kStream);
    virtual void LinkObject(NiStream& stream);
    virtual bool RegisterStreamables(NiStream& stream);
    virtual void SaveBinary(NiStream& stream);
    virtual bool IsEqual(NiObject* object) const;
    virtual void GetViewerStrings(NiViewerStringsArray* strings);

    void* DestroyAndFree(unsigned int flags);
    void Destroy();
    void DestroyBase();
    bool NiStencilProperty_IsEqual(NiObject* object);
    void NiStencilProperty_LoadBinary(NiStream& kStream);
    void NiStencilProperty_SaveBinary(NiStream* kStream);
    void NiStencilProperty_GetViewerStrings(StrArr* pcStrings);

    union
    {
        unsigned int m_18;
        unsigned short mode;
    };
    union
    {
        unsigned int m_1c;
        unsigned int flags;
        unsigned int reference;
    };
    union
    {
        unsigned int m_20;
        unsigned int mask;
    };

    static const NiRTTI ms_kRTTI;
};
