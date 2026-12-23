// bsshader/boltshader_decls.h: BoltShader dependencies
#ifndef BOLTSHADER_DECLS_H
#define BOLTSHADER_DECLS_H


#include <new>
#include "boltshader_types_BoltShader.h"
#include "boltshader_types_NiConsoleShaderDeclaration.h"

class NiRenderer;

void* __cdecl operator new(unsigned int size);

extern NiRenderer* BSShaderManager_pRenderer; // src: XBOX_RETAIL_PDB 0x8309228c (old: DAT_011f9508)
#endif
