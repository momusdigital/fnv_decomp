// External animation-key tables used by nifloatdata.cpp.
#ifndef NIFLOATDATA_DECLS_H
#define NIFLOATDATA_DECLS_H

extern unsigned char NiAnimationKey_ms_keysizes[]; // src: XBOX_RETAIL_PDB 0x83104d08 (old: DAT_011f3758)
extern void(__cdecl* NiAnimationKey_ms_deletes[])(TimedAnimationKey*);
#endif
