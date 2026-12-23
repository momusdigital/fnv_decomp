
#include "niparallelupdatetaskmanager_inl_decls.h"

// @fnv 0x00872ad0
// pdb: Main::DrawWorld_WaitForParallelUpdate | Main.obj | debug, call graph, medium
void NiParallelUpdateTaskManager::Main_DrawWorld_WaitForParallelUpdate()
{
    if (NiParallelUpdateTaskManager_Get()) {
        if (NiParallelUpdateTaskManager_IsActive()) {
            NiParallelUpdateTaskManager_EndUpdate();
        }
        NiParallelUpdateTaskManager_WaitRenderSema(3);
    }
}
