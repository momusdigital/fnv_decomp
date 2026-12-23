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

extern float DAT_011ae614;
extern float DAT_011ae618;
extern float DAT_01201f2c;
extern float ImageSpaceEffectVATSScan_Tint; // src: XBOX_RETAIL_PDB 0x83099110 (confidence: medium) (old: DAT_01201f30)
extern float DAT_01201f34;
extern float DAT_01201f38;
extern float DAT_01201f3c;
extern NiPointer<NiTexture> DAT_01201f40;
extern NiPointer<NiTexture> DAT_01201f48;
extern void* DAT_010ba350;

#endif
