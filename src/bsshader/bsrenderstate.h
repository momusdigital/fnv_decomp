
#include "bsrenderstate_packet_decls.h"
// @fnv 0x00b6b790
// src: XBOX_RETAIL_PDB 0x00b6b790
// pdb: BSRenderedTexture::StopOffscreen | BSRenderedTexture.obj | retail, call graph, medium
// pdb locals: pr
void BSRenderedTexture::EndAllAndResetRendererState()
{
    NiRenderer* renderer = NiRenderer::ms_pRenderer;
    EndAll();
    // NiRenderer.h does not yet declare the end-frame virtual at slot 96.
    typedef bool (__thiscall* EndFrameFunction)(NiRenderer*);
    if (renderer->m_eFrameState == 2 &&
        (*reinterpret_cast<EndFrameFunction**>(renderer))[96](renderer))
        renderer->m_eFrameState = 0;
}
// @fnv 0x00b97fa0
// src: XBOX_RETAIL_PDB 0x00b97fa0
// pdb: BSRenderState::SetAlphaBlendEnable | BSRenderState_Xenon.obj | retail, call graph, high
// pdb params: abEnabled, aeLock
void BSRenderState::SetDepthBufferEnabled(bool abEnabled, BSRENDERSTATE_LOCK aeLock)
{
    unsigned int index = g_uiDepthBufferStateIndex;
    if (g_aiB7DE0PushCounts_011ff9d8[index] == 0)
        g_pkRenderer->device->SetRenderState(27, abEnabled, 0, 0);
    g_aiB7DE0PushCounts_011ff9d8[index] += aeLock;
}
// @fnv 0x00b98380
// src: XBOX_RETAIL_PDB 0x00b98380
// pdb: BSRenderState::SetColorWriteEnable | BSRenderState_Xenon.obj | retail, call graph, high
// pdb params: auiMask, aeLock
void BSRenderState::SetColorWriteMask(unsigned int auiMask, BSRENDERSTATE_LOCK aeLock)
{
    unsigned int index = g_uiColorWriteStateIndex;
    if (g_aiB7DE0PushCounts_011ff9d8[index] == 0)
        g_pkRenderer->device->SetRenderState(168, auiMask, 0, 0);
    g_aiB7DE0PushCounts_011ff9d8[index] += aeLock;
}
