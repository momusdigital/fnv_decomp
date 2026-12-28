#include "../../include/BSRenderedTexture.h"
// bsshader/mtrenderingsystem_decls.h: declares TaskThreadManager, BSRenderedTexture; AILinearTaskThread and NiRenderer come from include/
#ifndef MTRENDERINGSYSTEM_DECLS_H
#define MTRENDERINGSYSTEM_DECLS_H
class TaskThreadManager
{
  public:
    static TaskThreadManager* GetSingleton();
    void MTRenderingSystem_CreateThreads();
    static void EndRenderingTaskThread();
    void LaunchWorkerThread(int, unsigned int, void(__cdecl*)(), const char*, unsigned int);
};
extern TaskThreadManager g_renderHelper_01200088;
extern bool g_bMTRenderingEnabled;
extern unsigned int g_uiRenderThreadAffinity;
void __cdecl MTRenderingSystem_TaskThreadCallback();
#include "../../include/AILinearTaskThread.h"

#include "../../include/NiRenderer.h"
typedef char check_AILinearTaskThread_task[offsetof(AILinearTaskThread, m_pTaskFunction) == 0x4c ? 1 : -1];
#endif
