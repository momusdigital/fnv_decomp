#pragma once

#include "NiExtraData.h"

// pdb: class BSBound, size 0x24 (here 0xc), bases: NiExtraData, 2 members
class BSBound : public NiExtraData
{
public:
    bool NiExtraData_RegisterStreamables(int);
    int BSBound_RegisterStreamables(int arStream);
    void BSBound_LinkObject(NiStream& stream);
};
