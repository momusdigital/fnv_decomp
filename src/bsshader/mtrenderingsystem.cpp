// bsshader/mtrenderingsystem.cpp: TaskThreadManager, AILinearTaskThread (4 functions)

#include "mtrenderingsystem_decls.h"
// @fnv 0x004ea970
TaskThreadManager* TaskThreadManager::GetSingleton()
{
    return &g_renderHelper_01200088;
}
// @fnv 0x008c7190
// src: XBOX_DEBUG_PDB 0x008c7190
// pdb: AILinearTaskThread::RunLinearTasks | AILinearTaskThread.obj | debug, vtable slot, medium
void AILinearTaskThread::ExecuteTask()
{
    if (m_pTaskFunction)
        m_pTaskFunction();
}

#pragma optimize("gty", on)
// @fnv 0x00ba3720
// src: XBOX_DEBUG_PDB 0x00ba3720
// pdb: MTRenderingSystem::CreateThreads | MTRenderingSystem.obj | debug, unique string literal, high
void TaskThreadManager::MTRenderingSystem_CreateThreads()
{
    if (g_bMTRenderingEnabled)
        LaunchWorkerThread(1, g_uiRenderThreadAffinity, MTRenderingSystem_TaskThreadCallback, "Rendering Task Thread 2", 0x20000);
}
#pragma optimize("", off)

#pragma optimize("gty", on)
// Ends all rendered textures, then advances the renderer state from 1 to 3 or from 3 to 0 and increments frameCount when the matching check passes.
// @fnv 0x00b6b730
// pdb: BSRenderedTexture::Create | BSRenderedTexture.obj | debug, object-file run extension, low
// pdb params: aName, apBuffer, abDepthBuffer, apSharedDepthBuffer
// pdb locals: prt, ptex
void TaskThreadManager::EndRenderingTaskThread()
{
    NiRenderer* renderer = NiRenderer::ms_pRenderer;
    BSRenderedTexture::EndAll();
    // Gamebryo NiRenderer::EndFrame/DisplayFrame: vtable slots 0x180 (Do_EndFrame) and 0x184 (Do_DisplayFrame), past the
    // slots the shared header declares.
    typedef bool(__thiscall * FrameStep)(NiRenderer*);
    if (renderer->m_eFrameState == 1 && (*reinterpret_cast<FrameStep**>(renderer))[0x180 / 4](renderer))
        renderer->m_eFrameState = 3;
    if (renderer->m_eFrameState == 3 && (*reinterpret_cast<FrameStep**>(renderer))[0x184 / 4](renderer))
    {
        ++renderer->m_uiFrameID;
        renderer->m_eFrameState = 0;
    }
}
#pragma optimize("", off)
