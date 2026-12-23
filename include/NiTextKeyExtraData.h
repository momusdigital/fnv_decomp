#pragma once

#include "NiExtraData.h"

class TimedTextEntry;

// pdb: class NiTextKeyExtraData, size 0x14, bases: NiExtraData, 2 members
class NiTextKeyExtraData : public NiExtraData
{
  public:
    virtual ~NiTextKeyExtraData();

    TimedTextEntry* GetKeys(unsigned int& uiNumKeys) const;
    TimedTextEntry* GetKeys(unsigned int* uiNumKeys);
    TimedTextEntry* NiControllerSequence_GetTextKeys(unsigned int* uiNumKeys);

    unsigned int m_uiNumKeys;
    TimedTextEntry* m_pKeys;
};
