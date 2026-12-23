#pragma once

#include "NiD3DShader.h"

class NiDynamicEffectState;

// pdb: class NiD3DDefaultShader, size 0x5c, bases: NiD3DShader, 9 members
class NiD3DDefaultShader_View : public NiD3DShader // src: XBOX_RETAIL_PDB 0x82d6a3e8 (old: NiD3DDefaultShader)
{
public:
    enum PassFogStatus
    {
        NO_FOG = 0,
        BLACK_FOG = 1,
        STANDARD_FOG = 2
    };

    NiD3DDefaultShader_View();
    virtual ~NiD3DDefaultShader_View();

    NiD3DDefaultShader_View& operator=(const NiD3DDefaultShader_View&);
    static void __cdecl SetShaderName(const char*);

    bool m_bBaseTextureAlphaNeeded;
    bool m_bVertexColorAlphaNeeded;
    unsigned char _pad3E[2];
    unsigned int m_uiMaxTextureIndex;
    unsigned int m_uiRemainingStages;
    unsigned int m_uiRemainingTextures;
    unsigned int m_uiOldLightingValue;
    PassFogStatus* m_peFogPassArray;
    unsigned int m_uiFogPassArraySize;
    const NiDynamicEffectState* m_pkLastState;
};
