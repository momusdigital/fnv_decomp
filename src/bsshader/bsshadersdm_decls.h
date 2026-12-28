// bsshader/bsshadersdm_decls.h: declares BSShaderInitializer
#ifndef BSSHADERSDM_DECLS_H
#define BSSHADERSDM_DECLS_H

class BSShaderInitializer
{
  public:
    static void InitializeMultiBounds();
};
extern bool g_bMultiBoundsInitialized;
#endif
