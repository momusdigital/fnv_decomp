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
extern BSTreeManager* g_pBSTreeManager;
extern TES* g_TES;
void BSTreeManager_Destroy();
void* BSTreeManager_GetInstance(bool);
void SetGlobalValue(bool);
void SetGlobalFloatFromUInt(unsigned int);
void ClampAndStoreValue(float);
extern float g_fParticleShaderToggleValue;
extern float g_fParticleConstantZ;
#endif
