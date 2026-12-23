#pragma once

#include "NiD3DVertexShader.h"

class ID3DXConstantTable;

// pdb: class NiD3DHLSLVertexShader, size 0x48, bases: NiD3DVertexShader, 3 members
class NiD3DHLSLVertexShader : public NiD3DVertexShader
{
public:
    NiD3DHLSLVertexShader(GraphicsRenderer* pkRenderer);
    NiD3DHLSLVertexShader(void* pkRenderer);
    virtual ~NiD3DHLSLVertexShader();

    virtual const char* GetEntryPoint();
    virtual void vf42(const char* pcEntryPoint);
    virtual int vf43();
    virtual void vf44(const char* pcShaderTarget);
    virtual int vf45();
    virtual void SetShaderTable(ID3DXConstantTable* pkTable);

    using NiD3DVertexShader::SetSoftwareVertexProcessing;

    void SetSoftwareVP(unsigned int bSoftwareVP);
    const char* GetConstantName(unsigned int uiIndex);
    void __thiscall NiD3DHLSLVertexShader_SetEntryPoint(const char* pcEntryPoint);
    void __thiscall NiD3DHLSLVertexShader_SetShaderTarget(const char* pcShaderTarget);
    void __thiscall NiD3DHLSLVertexShader_Destructor();
    void* __thiscall DestroyVertexShader(unsigned int flags);

    char* m_pcEntryPoint; // src: XBOX_RETAIL_PDB +0x3c (old: m_pcShaderEntryPoint)
    char* m_pcShaderTarget; // src: XBOX_RETAIL_PDB +0x40 (old: m_pcShaderProfile)
    ID3DXConstantTable* m_pkConstantTable; // src: XBOX_RETAIL_PDB +0x44 (old: m_pShaderConstantTable)
};
