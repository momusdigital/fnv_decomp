// bsshader/imagespaceeffectvatsscan_decls.h: unit declarations
#ifndef FNV_IMAGESPACEEFFECTVATSSCAN_DECLS_H
#define FNV_IMAGESPACEEFFECTVATSSCAN_DECLS_H
#include "../../include/NiTMallocInterface.h"
#include "../../include/NiTNewInterface.h"
#include "../../include/NiTArray.h"


#include "layout_support.h"
#include "MemoryManager.h"
extern MemoryManager g_memoryManager;
class ShaderTextureParameterLayout;

#include "../../include/ImageSpaceTexture.h"
#include "imagespaceeffectvatsscan_types_ImageSpaceEffectVATSScan.h"
#include "imagespaceeffectvatsscan_types_ImageSpaceShaderParam.h"

extern float g_fScanModeVerticalScale;
extern float g_fScanModeScanlineFrequency;
extern float g_fVatsScanParam;
extern float g_kVatsScanColor;
extern float g_fVatsScanColor_1;
extern float g_fVatsScanColor_2;
extern float g_fVatsScanColor_3;
extern NiPointer<NiTexture> g_ISTex0_01201f40;
extern NiPointer<NiTexture> g_ISTex2_01201f48;
extern void* ThreeTextureEffect_vtable;

#endif
