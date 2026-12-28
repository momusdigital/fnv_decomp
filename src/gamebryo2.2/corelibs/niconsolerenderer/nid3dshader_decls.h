
#include "NiFixedString.h"
extern int g_pCurrentShaderObject_0126f74c;
extern char* g_kSCMExtraDataName;
extern void (*g_apfnSetShaderTransforms)();
extern void (*g_pfnPackWorldPerspectiveEffect)();
extern void (*g_pfnUpdateWorldViewMatrix)();
extern void (*g_pfnSetWorldViewFromShadow)();
extern void (*g_pfnSetWorldViewMatrix)();
extern char str_NDLSCMData;
extern NiFixedString EmptyFS;
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
void SetShadowWorldView();
void NiD3DShader_PackWorldPerspectiveEffect();
void UpdateWorldViewMatrix();
void SetWorldViewFromShadow();
void SetWorldViewMatrix();
