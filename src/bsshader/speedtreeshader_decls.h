// bsshader/speedtreeshader_decls.h: declares SpeedTreeLeafShaderConstantMapSetup
#ifndef SPEEDTREESHADER_DECLS_H
#define SPEEDTREESHADER_DECLS_H

#include "../../include/NiD3DShaderConstantMap.h"

class SpeedTreeLeafShaderConstantMapSetup
{
  public:
    static void SpeedTreeShader_SetShaderConstants(NiD3DShaderConstantMap*, int);
};
extern float g_afTreeShaderData[4];
extern float g_akSpeedTreeWindMatrices[64];
#endif
