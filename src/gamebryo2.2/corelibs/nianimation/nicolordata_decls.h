// gamebryo2.2/corelibs/nianimation/nicolordata_decls.h: the shared NiColorData and the key tables it calls
#ifndef NICOLORDATA_DECLS_H
#define NICOLORDATA_DECLS_H

#include "../../../../include/NiColorData.h"
typedef void(__cdecl* NiColorDeleteFunction)(ColorAnimationKey*);
extern NiColorDeleteFunction g_apfnColorDeleteTable[];
extern unsigned char g_aucColorKeySizeTable[];
#endif
