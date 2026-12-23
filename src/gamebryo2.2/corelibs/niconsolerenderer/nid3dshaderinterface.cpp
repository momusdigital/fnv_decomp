// gamebryo2.2/corelibs/niconsolerenderer/nid3dshaderinterface.cpp: NiD3DShaderInterface (11 functions)

#include "nid3dshaderinterface_decls.h"

// @fnv 0x00e81a90
// pdb: NiD3DShaderInterface::Initialize | NiD3DShaderInterface.obj | retail, upstream name already matches, high
// pdb locals: pkRenderer
bool NiD3DShaderInterface::Initialize()
{
    if (!NiRenderer::ms_pRenderer)
        return false;
    SetShaderObject((GraphicsRenderer*)NiRenderer::ms_pRenderer);
    return NiShader::Initialize();
}

// @fnv 0x00e818d0
// pdb: NiD3DShaderInterface::SetD3DRenderer | NiD3DShaderInterface.obj | retail, call graph, high
// pdb params: pkD3DRenderer
void NiD3DShaderInterface::SetShaderObject(GraphicsRenderer* pkD3DRenderer)
{
    m_pkD3DRenderer = pkD3DRenderer;
    if (pkD3DRenderer)
    {
        ShaderPassRenderer* state = pkD3DRenderer->m_pCurrentRenderState;
        if (m_pkD3DDevice)
        {
            typedef void(__stdcall * ReleaseFunction)(ShaderPassRenderer*);
            ReleaseFunction release = (ReleaseFunction)(*(void***)m_pkD3DDevice)[2];
            release((ShaderPassRenderer*)m_pkD3DDevice);
        }
        m_pkD3DDevice = (Direct3DDeviceInterface*)state;
        if (state)
        {
            typedef void(__stdcall * AddRefFunction)(ShaderPassRenderer*);
            AddRefFunction addRef = (AddRefFunction)state->m_ppVirtualMethodTable[1];
            addRef(state);
        }
        m_pkD3DRenderState = (ShaderPassRenderer*)m_pkD3DRenderer->m_pD3DDevice;
    }
    else
    {
        m_pkD3DRenderState = 0;
        if (m_pkD3DDevice)
        {
            typedef void(__stdcall * ReleaseFunction)(ShaderPassRenderer*);
            ReleaseFunction release = (ReleaseFunction)(*(void***)m_pkD3DDevice)[2];
            release((ShaderPassRenderer*)m_pkD3DDevice);
        }
        m_pkD3DDevice = 0;
    }
}

// @fnv 0x00e81940
// src: XBOX_RETAIL_PDB 0x00e81940
// pdb: NiD3DShaderInterface::InitializeShaderSystem | NiD3DShaderInterface.obj | retail, string-set bridge, high
// pdb params: pkD3DRenderer
// pdb locals: pkShaderFactory, pkD3DDevice, pkRS, pkShaderProgramFactory
unsigned int NiD3DShaderInterface::InitializeShaderSystem(GraphicsRenderer* pkD3DRenderer)
{
    Direct3DDeviceInterface* device = pkD3DRenderer->m_pD3DDevice;
    NiD3DPass_SetD3DRenderer(pkD3DRenderer);
    NiD3DTextureStage_SetD3DRenderer(pkD3DRenderer);
    NiD3DTextureStageGroup_ms_pkD3DRenderState = device;
    NiD3DShaderProgramFactory_SetD3DRenderer(pkD3DRenderer);
    NiD3DShaderProgramCreator_SetD3DRenderer(pkD3DRenderer);
    NiD3DPass::SetActiveRenderer(pkD3DRenderer);
    device->vfn_100();
    NiD3DShaderFactory* factory = NiD3DShaderFactory::GetShaderFactory();
    if (factory)
        factory->vfn_70(pkD3DRenderer);
    if (!NiD3DShaderProgramFactory_ms_pkFactory)
    {
        Program* p = (Program*)NiMemObject::operator new(28);
        NiD3DShaderProgramFactory_ms_pkFactory = p ? p->NiD3DShaderProgramFactory_Constructor() : 0;
        if (!NiD3DShaderProgramFactory_ms_pkFactory)
            NiD3DDefaultShader_View::SetShaderName("Failed to create shader program factory!");
    }
    return 0;
}

extern int vftable_NiRefObject;
extern int NiShader_vftable; // src: EXE 0x0109f584 (old: DAT_0109f584)
extern long volatile NiRefObject_ms_uiObjects; // src: XBOX_RETAIL_PDB 0x83105a00 (old: DAT_011f4400)
extern int EmptyFS;
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);

// Sets the vtable and clears fields of the object, increments the global counter, then assigns the second vtable and initializes the remaining fields.
// @fnv 0x00a8f440
// src: EXE 0x00a8f440
// pdb: NiShader::NiShader | NiShader.obj | debug, upstream name already matches, high
void* __fastcall NiShader_NiShader(void* apObject)
{
    *(int**)apObject = &vftable_NiRefObject;
    *((int*)apObject + 1) = 0;
    InterlockedIncrement(&NiRefObject_ms_uiObjects);
    *(int**)apObject = &NiShader_vftable;
    *((int*)apObject + 2) = EmptyFS;
    *((int*)apObject + 3) = 0;
    *((char*)apObject + 16) = 0;
    return apObject;
}

extern const char* const g_011f603c_arg1;
// @fnv 0x00a8f1b0
// src: COMMUNITY 0x00a8f1b0
const char* const* __fastcall Ni2DBuffer_GetRTTI(void* p, int)
{
    return &g_011f603c_arg1;
}

extern const char* const NiD3DShaderInterface_ms_RTTI_arg1;
// @fnv 0x00a8f480
// src: COMMUNITY 0x00a8f480
const char* const* __fastcall NiShader_GetRTTI(void* p, int)
{
    return &NiD3DShaderInterface_ms_RTTI_arg1;
}

void NiShaderFactory_ReleaseAllShaders();
void DestroyProgram();
// @fnv 0x00e819f0
// src: XBOX_PDB 0x00e819f0
// pdb: NiD3DShaderInterface::ShutdownShaderSystem | NiD3DShaderInterface.obj | retail, upstream name already matches, high
// pdb locals: pkShaderFactory
int NiD3DShaderInterface_ShutdownShaderSystem()
{
    NiD3DShaderFactory* pShaderFactory = NiD3DShaderFactory::GetShaderFactory();
    if (pShaderFactory)
    {
        NiShaderFactory_ReleaseAllShaders();
        pShaderFactory->vfn_70(0);
    }
    NiD3DPass_SetD3DRenderer(0);
    NiD3DTextureStage_SetD3DRenderer(0);
    NiD3DTextureStageGroup_ms_pkD3DRenderState = 0;
    DestroyProgram();
    NiD3DShaderProgramFactory_SetD3DRenderer(0);
    NiD3DShaderProgramCreator_SetD3DRenderer(0);
    NiD3DPass::SetActiveRenderer(0);
    return 0;
}

extern int NiD3DShaderInterface_vftable; // src: EXE 0x010ef39c (old: DAT_010ef39c)
struct Rel
{
    virtual void a();
    virtual void b();
    virtual unsigned long __stdcall Release();
};
void __fastcall NiShader_Destructor(NiD3DShaderInterface*);
// Sets the object's vtable, clears r and s, releases dev if set, nulls dev, then calls NiShader_Destructor.
// @fnv 0x00e81a50
// src: XBOX_RETAIL_PDB 0x00e81a50
// pdb: NiD3DShaderInterface::~NiD3DShaderInterface | NiD3DShaderInterface.obj | retail, call graph, high
void __fastcall NiD3DShaderInterface_dtor(NiD3DShaderInterface* pObj, int)
{
    *(int**)pObj = &NiD3DShaderInterface_vftable;
    Rel* d = (Rel*)pObj->m_pkD3DDevice;
    pObj->m_pkD3DRenderer = 0;
    pObj->m_pkD3DRenderState = 0;
    if (d)
        d->Release();
    pObj->m_pkD3DDevice = 0;
    NiShader_Destructor(pObj);
}

namespace fnv_00e81ab0 {
extern int NiD3DShaderInterface_vftable; // src: EXE 0x010ef39c (old: DAT_010ef39c)
struct Rel
{
    virtual void a();
    virtual void b();
    virtual unsigned long __stdcall Release();
};
void __fastcall NiShader_Destructor(NiD3DShaderInterface*);
void __cdecl __Dummy_00b6fef0(void*, unsigned int);
// @fnv 0x00e81ab0
// src: XBOX_RETAIL_PDB 0x827ce768
// pdb: NiD3DShaderInterface::`scalar deleting destructor' | NiD3DShaderInterface.obj | retail, object-file run extension, low
NiD3DShaderInterface* __fastcall NiD3DShaderInterface_ScalarDeletingDestructor(NiD3DShaderInterface* o, int, unsigned int flags)
{
    *(int**)o = &NiD3DShaderInterface_vftable;
    Rel* d = (Rel*)o->m_pkD3DDevice;
    o->m_pkD3DRenderer = 0;
    o->m_pkD3DRenderState = 0;
    if (d)
        d->Release();
    o->m_pkD3DDevice = 0;
    fnv_00e81ab0::NiShader_Destructor(o);
    if (flags & 1)
        __Dummy_00b6fef0(o, 0x24);
    return o;
}
}  // namespace fnv_00e81ab0

struct Rf
{
    virtual void a();
    virtual unsigned long __stdcall AddRef();
    virtual unsigned long __stdcall Release();
};
extern void* NiD3DShaderProgramCreator_ms_pkD3DRenderer; // src: XBOX_RETAIL_PDB 0x8308d814 (old: DAT_0126fa2c)
extern Rf* NiD3DShaderProgramCreator_ms_pkD3DDevice; // src: XBOX_RETAIL_PDB 0x8308d810 (old: DAT_0126fa28)
// Stores r in NiD3DShaderProgramCreator_ms_pkD3DRenderer and, if r is non-null, releases the old NiD3DShaderProgramCreator_ms_pkD3DDevice and AddRefs the object at r+0x288; otherwise releases and clears NiD3DShaderProgramCreator_ms_pkD3DDevice.
// @fnv 0x00e93f50
// src: COMMUNITY 0x00e93f50
// pdb: NiD3DShaderProgramCreator::SetD3DRenderer | NiD3DShaderProgramCreator.obj | retail, upstream name already matches, high
// pdb params: pkD3DRenderer
void NiD3DShaderProgramCreator_SetD3DRenderer(void* pkD3DRenderer)
{
    NiD3DShaderProgramCreator_ms_pkD3DRenderer = pkD3DRenderer;
    if (pkD3DRenderer)
    {
        Rf* pRef = *(Rf**)((char*)pkD3DRenderer + 0x288);
        if (NiD3DShaderProgramCreator_ms_pkD3DDevice)
            NiD3DShaderProgramCreator_ms_pkD3DDevice->Release();
        NiD3DShaderProgramCreator_ms_pkD3DDevice = pRef;
        if (pRef)
            pRef->AddRef();
    }
    else
    {
        if (NiD3DShaderProgramCreator_ms_pkD3DDevice)
            NiD3DShaderProgramCreator_ms_pkD3DDevice->Release();
        NiD3DShaderProgramCreator_ms_pkD3DDevice = 0;
    }
}

// Ni2DBuffer constructor: base constructor and initial state.
extern int Ni2DBuffer_vftable; // src: EXE 0x0109f4dc (old: DAT_0109f4dc)

struct NiObject_View2 // src: XBOX_DEBUG_PDB 0x83916698 (old: FUN_00a8f190_cls)
{
    void* m_pVTable;  // +0x00
    int m_i04;        // +0x04
    int m_i08;        // +0x08
    int m_i0C;        // +0x0C
    int m_i10;        // +0x10

    void Init();  // base constructor (external)

    NiObject_View2();
};

// @fnv 0x00a8f190
// pdb: Ni2DBuffer::Ni2DBuffer | Ni2DBuffer.obj | retail, call graph, medium
NiObject_View2::NiObject_View2()
{
    Init();
    m_i08 = 0;
    m_i0C = 0;
    *(void* volatile*)&m_pVTable = &Ni2DBuffer_vftable;
    *(int volatile*)&m_i10 = 0;
}
