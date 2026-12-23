// fallout_shared/speedtree/bstreemanager_decls.h: shared types and tree-manager declarations
#ifndef BSTREEMANAGER_DECLS_H
#define BSTREEMANAGER_DECLS_H

#include "layout_support.h"
#include "../../../include/AutoMemContext.h"
#include "../../../include/MemoryManager.h"
#include "../../../include/TES.h"
#include <new>
#include "../../../include/BSTreeManager.h"
#include "../../../include/NiPointer.h"
extern BSTreeManager* pTreeManager; // src: XBOX_RETAIL_PDB 0x8306db24 (old: DAT_011d5c48)
extern TES* g_TES;
void BSTreeManager_Destroy();
void* BSTreeManager_GetInstance(bool);
void SetGlobalValue(bool);
void SetGlobalFloatFromUInt(unsigned int);
void ClampAndStoreValue(float);
extern float DAT_011fd890;
extern float TallGrassShader_fProjShadowMult; // src: XBOX_RETAIL_PDB 0x830350e8 (confidence: medium) (old: DAT_011adce0)
#endif
