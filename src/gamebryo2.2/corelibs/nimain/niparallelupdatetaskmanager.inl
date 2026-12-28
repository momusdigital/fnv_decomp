
#include "niparallelupdatetaskmanager_inl_decls.h"

// @fnv 0x00872ad0
// src: XBOX_DEBUG_PDB 0x00872ad0
// pdb: Main::DrawWorld_WaitForParallelUpdate | Main.obj | debug, call graph, medium
void NiParallelUpdateTaskManager::SetupTaskWorkers()
{
    if (NiParallelUpdateTaskManager_Get()) {
        if (NiParallelUpdateTaskManager_IsActive()) {
            NiParallelUpdateTaskManager_EndUpdate();
        }
        NiParallelUpdateTaskManager_WaitRenderSema(3);
    }
}
