
#include "NiFixedString.h"
extern int NiD3DShader_m_spCurrentPass; // src: XBOX_RETAIL_PDB 0x8308d5bc (old: DAT_0126f74c)
extern char* NiD3DShader_ms_kNDLShaderMapName; // src: XBOX_RETAIL_PDB 0x8308d5c0 (old: DAT_0126f750)
extern void (*NiD3DShader_ms_apfnDynEffectPackers)();
extern void (*DAT_0126f73c)();
extern void (*DAT_0126f740)();
extern void (*DAT_0126f744)();
extern void (*DAT_0126f748)();
extern char DAT_010ef37c;
extern NiFixedString EmptyFS;
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
void SetShadowWorldView();
void NiD3DShader_PackWorldPerspectiveEffect();
void UpdateWorldViewMatrix();
void SetWorldViewFromShadow();
void SetWorldViewMatrix();
