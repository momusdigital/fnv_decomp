// bsshader/volumetricfogshader.cpp: VolumetricFogShader (2 functions)

#include "volumetricfogshader_decls.h"

// @fnv 0x00bc59b0
// src: XBOX_RETAIL_PDB 0x00bc59b0
// pdb: VolumetricFogShader::CreateShader | VolumetricFogShader.obj | retail, upstream name already matches, high
// pdb locals: spShaderDecl, pshader
BSShader* VolumetricFogShader::CreateShader()
{
    NiD3DVertexDeclaration* declaration = NiD3DVertexDeclaration::Create(g_pkRenderer_011f9508, 2, 1);
    unsigned int zero = 0;
    NiConsoleShaderDeclarationVTable* declarationVTable =
        reinterpret_cast<NiConsoleShaderDeclarationVTable*>(declaration);
    declarationVTable->vfn_8c(zero, zero, zero, 2, zero);
    declarationVTable->vfn_b4();

    VolumetricFogShader* shader = new VolumetricFogShader;
    VolumetricFogShaderVTable* shaderVTable = reinterpret_cast<VolumetricFogShaderVTable*>(shader);
    shaderVTable->vfn_4c();
    shaderVTable->vfn_13c();
    shaderVTable->vfn_148();
    shaderVTable->vfn_11c();
    shaderVTable->vfn_c0(declaration);
    return reinterpret_cast<BSShader*>(shader);
}

// @fnv 0x00bc5a80
// src: XBOX_RETAIL_PDB 0x00bc5a80
// pdb: VolumetricFogShader::CreateConstantMaps | VolumetricFogShader.obj | retail, string-set bridge, high
// pdb locals: uiDefinedMatrixFlags, uiConstantPoint4Flags
void VolumetricFogShader::CreateConstantMaps()
{
    if (!m_spFirstShaderConstantMap.m_pObject)
    {
        m_spFirstShaderConstantMap = new NiD3DShaderConstantMap(m_pShaderObject, 2u);
        m_spFirstShaderConstantMap->SetConstant(str_FogProps, 0x10000007, 0, 0, 1, g_emptyTopicInfoPrompt, 16, 4, &m_data98,
                                          false);
    }

    if (!m_spSecondShaderConstantMap.m_pObject)
    {
        m_spSecondShaderConstantMap = new NiD3DShaderConstantMap(m_pShaderObject, 0u);
        m_spSecondShaderConstantMap->AddConstant8(kDistantLODConstantName, 0x20000009, 0, g_emptyTopicInfoPrompt, 0, 0, 0, 0);
        m_spSecondShaderConstantMap->SetConstant(str_Fvars0, 0x10000007, 0, 4, 1, g_emptyTopicInfoPrompt, 16, 4, &m_data88,
                                           false);
    }
}
