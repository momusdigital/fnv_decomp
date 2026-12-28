// gamebryo2.2/corelibs/nianimation/niposkey_decls.h: declares NiAnimationKey, PositionKeyInterpolator
#ifndef NIPOSKEY_DECLS_H
#define NIPOSKEY_DECLS_H


#include "NiPoint3.h"

#include "../../../../include/NiAnimationKey.h"

class PositionKeyInterpolator : public NiAnimationKey
{
  public:
    NiPoint3 m_kPositionValue;
    const NiPoint3& GetPos() const
    {
        return m_kPositionValue;
    }
    PositionKeyInterpolator* GetKeyAtIndex(unsigned int index, unsigned char size)
    {
        return reinterpret_cast<PositionKeyInterpolator*>(reinterpret_cast<char*>(this) + index * size);
    }
    static NiPoint3 InterpolatePosition(float fTime, PositionKeyInterpolator* pkKeys, KeyType eType, unsigned int uiNumKeys,
                                        unsigned int& uiLastIdx, unsigned char ucSize);
};

typedef void(__cdecl* NiPosInterpFunction)(float, const NiAnimationKey*, const NiAnimationKey*, void*);
extern "C" const double kDouble_m3p40282e38_010241b0;
extern NiPosInterpFunction g_apfnPosInterpTable[NiAnimationKey::NUMKEYTYPES];

#endif
