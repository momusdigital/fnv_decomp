// bsshader/speedtreeshader_decls.h: declares SpeedTreeLeafShaderConstantMapSetup
#ifndef SPEEDTREESHADER_DECLS_H
#define SPEEDTREESHADER_DECLS_H

#include "../../include/NiD3DShaderConstantMap.h"

class SpeedTreeLeafShaderConstantMapSetup
{
  public:
    static void SpeedTreeShader_SetShaderConstants(NiD3DShaderConstantMap*, int);
};
extern float SpeedTreeShader_pShaderData[4]; // src: XBOX_RETAIL_PDB 0x83098f40 (confidence: medium) (old: DAT_01200678)
extern float SpeedTreeShader_pWindMatrices[64]; // src: XBOX_RETAIL_PDB 0x83098f50 (old: DAT_01200688)
#endif
