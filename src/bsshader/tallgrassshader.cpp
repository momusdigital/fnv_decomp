#include "../../include/ImageSpaceTexture.h"
// bsshader/tallgrassshader.cpp: TallGrassShader, Self, ShaderRegister, TallGrassPrograms and more (25 functions)

#include "tallgrassshader_decls.h"
#include "../../include/BSFadeNode.h"
#include "../../include/BSShader.h"
#include "../../include/AutoMemContext.h"
#include "../../include/NiPoint3.h"
// In-class bodies of the former Point stand-in.
__forceinline NiPoint3::NiPoint3(float px, float py, float pz) : x(px), y(py), z(pz)
{}
inline NiPoint3 NiPoint3::operator-() const
{
    return NiPoint3(-x, -y, -z);
}
__forceinline NiPoint3 NiPoint3::operator*(float scalar) const
{
    return NiPoint3(scalar * x, scalar * y, scalar * z);
}
__forceinline NiPoint3 NiPoint3::operator/(float scalar) const
{
    float inverse = 1.0f / scalar;
    return NiPoint3(x * inverse, y * inverse, z * inverse);
}
inline bool NiPoint3::operator==(const NiPoint3& other) const
{
    return other.x == x && other.y == y && other.z == z;
}
#include "../../include/NiDX9Renderer.h"

extern __declspec(thread) int gShaderAllocationContext;

inline AutoMemContext::AutoMemContext(int context)
{
    iOldMemContext = static_cast<MEM_CONTEXT>(gShaderAllocationContext);
    gShaderAllocationContext = context;
}

inline AutoMemContext::~AutoMemContext()
{
    gShaderAllocationContext = iOldMemContext;
}

// Creates the constants object with the given count (defaulting to 5 when count is -1) if it does not already exist.
// @fnv 0x00ba95e0
// src: XBOX_RETAIL_PDB 0x00ba95e0
// pdb: BSShaderProperty::CheckCreateRenderPassArray | BSShaderProperty.obj | retail, call graph, high
// pdb params: aiNumPasses
void TallGrassShader::InitializeConstants(unsigned int aiNumPasses)
{
    if (!constants)
    {
        if (aiNumPasses == (unsigned int)-1)
            aiNumPasses = 5;
        constants = new NiTArray_TESObjectREFR_NiTNewInterface_TESObjectREFR(aiNumPasses);
    }
}

struct Prop
{
    char pad[0x20];
    unsigned int flags;
    void BSShaderProperty_SetMotionBlurred(bool);
    void BSShaderProperty_SetFlag(int, int);
};
struct PropHelper
{
    Prop* GetProperty(unsigned int);
};
struct Node;
struct Obj
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual Node* v3();
    virtual void v4();
    virtual void v5();
    virtual int v6();
    virtual int v7();
};
struct Node
{
    char pad[0xa0];
    Obj** kids;
    unsigned short cap;
    unsigned short count;
};
// @fnv 0x00ba90a0
// src: XBOX_RETAIL_PDB 0x00ba90a0
// pdb: BSShaderProperty::ToggleMotionBlurRecurse | BSShaderProperty.obj | retail, upstream name already matches, high
// pdb params: apObject
// pdb locals: pgeometry, pproperty, bmotionblur, pnode, ucount, uindex, pchild
void BSShaderProperty_ToggleMotionBlurRecurse(Obj* apObject)
{
    if (!apObject)
        return;
    if (apObject->v7())
    {
        Prop* p = ((PropHelper*)apObject)->GetProperty(3);
        if (p)
            p->BSShaderProperty_SetMotionBlurred((p->flags & 0x10) <= 0);
        return;
    }
    Node* n = apObject->v3();
    if (n)
    {
        unsigned int cnt = n->count;
        for (unsigned int i = 0; i < cnt; i++)
        {
            Obj* c = n->kids[i];
            if (c)
                BSShaderProperty_ToggleMotionBlurRecurse(c);
        }
    }
}

namespace fnv_SetMotionBlurRecurse {
struct Prop
{
    char pad[0x20];
    unsigned char flags;
    void BSShaderProperty_SetMotionBlurred(int);
    void BSShaderProperty_SetFlag(int, int);
};
struct PropHelper
{
    Prop* GetProperty(unsigned int);
};
struct Node;
struct Obj
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual Node* v3();
    virtual void v4();
    virtual void v5();
    virtual int v6();
    virtual int v7();
};
struct Node
{
    char pad[0xa0];
    Obj** kids;
    unsigned short cap;
    unsigned short count;
};
// @fnv 0x00ba9120
// src: XBOX_RETAIL_PDB 0x00ba9120
// pdb: BSShaderProperty::SetMotionBlurRecurse | BSShaderProperty.obj | retail, upstream name already matches, high
// pdb params: apObject, abMotionBlur
// pdb locals: pgeometry, pproperty, pnode, ucount, uindex, pchild
void BSShaderProperty_SetMotionBlurRecurse(Obj* apObject, int abMotionBlur)
{
    if (!apObject)
        return;
    if (apObject->v7())
    {
        Prop* p = ((PropHelper*)apObject)->GetProperty(3);
        if (p)
            p->BSShaderProperty_SetMotionBlurred(abMotionBlur);
        return;
    }
    Node* n = apObject->v3();
    if (n)
    {
        unsigned int cnt = n->count;
        for (unsigned int i = 0; i < cnt; i++)
        {
            Obj* c = n->kids[i];
            if (c)
                BSShaderProperty_SetMotionBlurRecurse(c, abMotionBlur);
        }
    }
}
}  // namespace fnv_SetMotionBlurRecurse

namespace fnv_SetFlagRecurse {
struct Prop
{
    char pad[0x20];
    unsigned char flags;
    void BSShaderProperty_SetMotionBlurred(int);
    void BSShaderProperty_SetFlag(int, bool);
};
struct PropHelper
{
    Prop* GetProperty(unsigned int);
};
struct Node;
struct Obj
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual Node* v3();
    virtual void v4();
    virtual void v5();
    virtual int v6();
    virtual int v7();
};
struct Node
{
    char pad[0xa0];
    Obj** kids;
    unsigned short cap;
    unsigned short count;
};
// @fnv 0x00ba91a0
// src: XBOX_RETAIL_PDB 0x00ba91a0
// pdb: BSShaderProperty::SetFlagRecurse | BSShaderProperty.obj | retail, upstream name already matches, high
// pdb params: apObject, aeFlag, abEnable
// pdb locals: pgeometry, pproperty, pnode, ucount, uindex, pchild
void BSShaderProperty_SetFlagRecurse(Obj* apObject, int aeFlag, bool abEnable)
{
    if (!apObject)
        return;
    if (apObject->v6())
    {
        Prop* p = ((PropHelper*)apObject)->GetProperty(3);
        if (p)
            p->BSShaderProperty_SetFlag(aeFlag, abEnable);
        return;
    }
    Node* n = apObject->v3();
    if (n)
    {
        unsigned int cnt = n->count;
        for (unsigned int i = 0; i < cnt; i++)
        {
            Obj* c = n->kids[i];
            if (c)
                BSShaderProperty_SetFlagRecurse(c, aeFlag, abEnable);
        }
    }
}
}  // namespace fnv_SetFlagRecurse

extern int EmptyRefArray_vtable;
// @fnv 0x00ba9230
// src: GUESS 0x00ba9230 (confidence: low)
void __fastcall DestroyTallGrassShaderBuffer(void** self, int)
{
    void* p = self[1];
    self[0] = &EmptyRefArray_vtable;
    g_memoryManager.Deallocate(p);
}

struct ctorBase_Class
{
    static void operator delete(void* memory, unsigned int size);
    static __forceinline void* operator new(unsigned int size)
    {
        return BSFadeNode::operator new(size);
    }
    int pad[24];
    ctorBase_Class();
};
// Allocates and constructs a new property object, returning the pointer.
// @fnv 0x00ba9250
// src: XBOX_RETAIL_PDB 0x00ba9250
// pdb: BSShaderProperty::CreateObject | BSShaderProperty.obj | retail, upstream name already matches, high
// pdb locals: pkObject
ctorBase_Class* BSShaderProperty_CreateObject()
{
    return new ctorBase_Class;
}

struct TallGrassShader_holder
{
    void TallGrassShader_PresetStages();
};
// @fnv 0x00bac8b0
// src: XBOX_RETAIL_PDB 0x00bac8b0
// pdb: TallGrassShader::ReloadShaders | TallGrassShader.obj | retail, upstream name already matches, high
void __fastcall TallGrassShader_ReloadShaders(TallGrassShader_holder* self, int)
{
    void** vt = *(void***)self;
    ((void(__thiscall*)(void*))vt[79])(self);
    self->TallGrassShader_PresetStages();
}

struct U
{
    char pad[8];
    int f;
};
// pdb: structure T, size 0x8 (here 0x10), 1 members
struct T
{
    char pad[4];
    U* a;
    U* b;
    U* c;
};
struct S
{
    char pad[0x24];
    T* t;
};
extern S* g_pCurrentShaderObject_0126f74c;
extern int g_pGrassPassTexture_0;
extern int g_pGrassPassTexture_1;
// @fnv 0x00bac8d0
// src: XBOX_DEBUG_PDB 0x00bac8d0
// pdb: TallGrassShader::SetupPassTextures | TallGrassShader.obj | debug, upstream name already matches, high
// pdb params: auiCurrentPass
// pdb locals: sppass, spStage
void __stdcall TallGrassShader_SetupPassTextures(unsigned int auiCurrentPass)
{
    S* g = g_pCurrentShaderObject_0126f74c;
    if ((auiCurrentPass >= 0x1c && auiCurrentPass <= 0x25) || auiCurrentPass - 0x262 <= 9)
    {
        g->t->a->f = g_pGrassPassTexture_0;
        g->t->b->f = g_pGrassPassTexture_1;
    }
    if ((auiCurrentPass >= 0x30 && auiCurrentPass <= 0x39) || auiCurrentPass - 0x276 <= 9)
    {
        g->t->b->f = g_pGrassPassTexture_0;
        g->t->c->f = g_pGrassPassTexture_1;
    }
}

namespace fnv_SetupGeometryTextures {
struct TextureReceiver
{
    void* BSRenderedTexture_GetTexture(int);
};
struct Poly
{
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31();
    virtual void s32();
    virtual void s33();
    virtual void s34();
    virtual void s35();
    virtual void s36();
    virtual void s37();
    virtual void s38();
    virtual void s39();
    virtual void s40();
    virtual void s41();
    virtual void s42();
    virtual void s43();
    virtual void s44();
    virtual void* s45();
};
struct Arg
{
    char pad[0xc];
    Poly* p;
};
struct Slot
{
    char pad[8];
    void* f;
};
struct Tbl
{
    Slot* a;
    Slot* b;
};
struct Cx
{
    char pad[0x24];
    Tbl* t;
};
struct Inner
{
    char pad[0x10c];
    TextureReceiver* tr;
};
struct GeomStub
{
    Inner* in;
};
extern GeomStub** g_pkSh651Pass;
extern unsigned int g_iSh651Pass;
extern Cx* g_pCurrentShaderObject_0126f74c;
struct Self
{
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31();
    virtual void s32();
    virtual void s33();
    virtual void s34();
    virtual void s35();
    virtual void s36();
    virtual void s37();
    virtual void s38();
    virtual void s39();
    virtual void s40();
    virtual void s41();
    virtual void s42();
    virtual void s43();
    virtual void s44();
    virtual void s45();
    virtual void s46();
    virtual void s47();
    virtual void s48();
    virtual void s49();
    virtual void s50();
    virtual void s51();
    virtual void s52();
    virtual void s53();
    virtual void s54();
    virtual void s55();
    virtual void s56();
    virtual void s57();
    virtual void s58();
    virtual void s59();
    virtual void s60();
    virtual void s61();
    virtual void s62();
    virtual void s63();
    virtual void s64();
    virtual void s65();
    virtual int s66();
    int TallGrassShader_SetupGeometryTextures(Arg* apState);
};
// Stores the result of p->s45() into the first slot, and for k in 0x284..0x287 also stores a texture from g_pkSh651Pass[3] into the second slot, then calls s66().
// @fnv 0x00bac950
// src: XBOX_RETAIL_PDB 0x00bac950
// pdb: TallGrassShader::SetupGeometryTextures | TallGrassShader.obj | retail, upstream name already matches, high
// pdb params: apState
// pdb locals: auiCurrentPass, ptgsprop, spStage
int Self::TallGrassShader_SetupGeometryTextures(Arg* apState)
{
    unsigned int k = g_iSh651Pass;
    Poly* p = apState->p;
    Slot* a = g_pCurrentShaderObject_0126f74c->t->a;
    a->f = p->s45();
    if (k - 0x284 <= 3)
    {
        Slot* b = g_pCurrentShaderObject_0126f74c->t->b;
        b->f = g_pkSh651Pass[3]->in->tr->BSRenderedTexture_GetTexture(0);
    }
    return s66();
}
}  // namespace fnv_SetupGeometryTextures

void __fastcall TallGrassShader_View(void*);
void __cdecl BSShaderNoLightingProperty_ScalarDtor_00b6fef0_2(void*, unsigned int);
// Calls TallGrassShader_View on self, then if bit 0 of flags is set calls BSShaderNoLightingProperty_ScalarDtor_00b6fef0_2 with self and 0x1e0, and returns self.
// @fnv 0x00baced0
// src: XBOX_RETAIL_PDB 0x00baced0
// pdb: TallGrassShader::`scalar deleting destructor' | TallGrassShader.obj | retail, object-file gap fill, high
void* __fastcall TallGrassShader_ScalarDtor(void* self, int, unsigned int flags)
{
    TallGrassShader_View(self);
    if (flags & 1)
        BSShaderNoLightingProperty_ScalarDtor_00b6fef0_2(self, 0x1e0);
    return self;
}

struct NiTexture;

extern ImageSpaceTexture ImageSpaceEffectHDR_spAdaptedLight; // src: XBOX_RETAIL_PDB 0x012005a4 (old: DAT_012005a4)
// @fnv 0x00bad4a0
// src: XBOX_RETAIL_PDB 0x00bad4a0
// pdb: ImageSpaceEffectHDR::ClearAdaptedLight | ImageSpaceEffectHDR.obj | retail, upstream name already matches, high
void ImageSpaceEffectHDR_ClearAdaptedLight()
{
    if (ImageSpaceEffectHDR_spAdaptedLight.GetTexture())
    {
        ImageSpaceEffectHDR_spAdaptedLight.AddRenderedTexture();
        ImageSpaceEffectHDR_spAdaptedLight.ImageSpaceTexture_ClearTexture();
    }
}

extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(volatile long*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
struct TallGrassShader_RefObj
{
    virtual ~TallGrassShader_RefObj();
    virtual void DeleteThis();
    unsigned int m_uiRefCount;
    void IncRefCount()
    {
        InterlockedIncrement((volatile long*)&m_uiRefCount);
    }
    void DecRefCount()
    {
        if (!InterlockedDecrement((volatile long*)&m_uiRefCount))
            DeleteThis();
    }
};
struct TallGrassShader_RefPtr
{
    TallGrassShader_RefObj* m_pObject;
    TallGrassShader_RefPtr& operator=(TallGrassShader_RefObj* pObject)
    {
        if (m_pObject != pObject)
        {
            if (m_pObject != 0)
                m_pObject->DecRefCount();
            m_pObject = pObject;
            if (m_pObject != 0)
                m_pObject->IncRefCount();
        }
        return *this;
    }
};
struct TallGrassShader_V4
{
    float x, y, z, w;
    TallGrassShader_V4(float a, float b, float c, float d) : x(a), y(b), z(c), w(d)
    {}
};
struct TallGrassShader_G4
{
    int a, b, c, d;
};
extern TallGrassShader_G4 g_kDefaultColor_011a9bd0;
extern TallGrassShader_G4 g_kTallGrassColor;
extern int _fnv_particle_shader_renderer_level;
extern MemoryManager _g_memoryManager;
struct TallGrassShader_Elem
{
    float f[4];
    static void* operator new[](unsigned int s)
    {
        return _g_memoryManager.Allocate(s);
    }
};
struct TallGrassShader_Class : BSShader
{
    NiPointer<NiD3DPass> m_aspPass[0x2c];
    float m_f11c;
    char pad120[8];
    NiPointer<NiD3DPixelShader> m_aspPS[0x18];
    NiPointer<NiD3DPixelShader> m_aspPS2[7];
    TallGrassShader_Elem* m_pReferencedObject;
    int m_i1a8;
    unsigned short m_usElementCount;
    TallGrassShader_V4 m_k1;
    TallGrassShader_V4 m_k2;
    TallGrassShader_V4 m_k3;
    TallGrassShader_Class(TallGrassShader_RefObj* apShaderDecl);
    virtual ~TallGrassShader_Class();
};

// @fnv 0x00bacd00
// src: XBOX_RETAIL_PDB 0x00bacd00
// pdb: TallGrassShader::TallGrassShader | TallGrassShader.obj | retail, call graph, high
// pdb params: apShaderDecl
// pdb locals: i
TallGrassShader_Class::TallGrassShader_Class(TallGrassShader_RefObj* apShaderDecl)
    : m_k1(0.0f, 0.0f, 0.0f, 0.0f), m_k2(0.0f, 0.0f, 0.0f, 0.0f), m_k3(0.0f, 0.0f, 0.0f, 0.0f)
{
    iShaderType = 6;
    reinterpret_cast<TallGrassShader_RefPtr&>(m_spShaderDecl) = apShaderDecl;
    m_f11c = 0.0f;
    g_kTallGrassColor = g_kDefaultColor_011a9bd0;
    if (_fnv_particle_shader_renderer_level >= 2)
        m_usElementCount = 0xe4;
    else
        m_usElementCount = 0x50;
    m_pReferencedObject = new TallGrassShader_Elem[m_usElementCount];
    m_i1a8 = 0;
}

class NiRenderer;
namespace fnv_CreateShader {
struct NiD3DVertexDeclaration
{
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void d9();
    virtual void d10();
    virtual void d11();
    virtual void d12();
    virtual void d13();
    virtual void d14();
    virtual void d15();
    virtual void d16();
    virtual void d17();
    virtual void d18();
    virtual void d19();
    virtual void d20();
    virtual void d21();
    virtual void d22();
    virtual void d23();
    virtual void d24();
    virtual void d25();
    virtual void d26();
    virtual void d27();
    virtual void d28();
    virtual void d29();
    virtual void d30();
    virtual void d31();
    virtual void d32();
    virtual void d33();
    virtual void d34();
    virtual void SetEntry(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int);
    virtual void d36();
    virtual void SetEntry2(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int,
                           unsigned int, unsigned int);
    virtual void d38();
    virtual void d39();
    virtual void d40();
    virtual void d41();
    virtual void d42();
    virtual void d43();
    virtual void d44();
    virtual void Finish();
    static NiD3DVertexDeclaration* Create(NiRenderer*, unsigned int, unsigned int);
};
extern NiRenderer* g_pkRenderer_011f9508;
struct TallGrassShader_Class
{
    static void operator delete(void* memory, unsigned int size);
    static __forceinline void* operator new(unsigned int size)
    {
        return BSFadeNode::operator new(size);
    }
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void V4c();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31();
    virtual void s32();
    virtual void s33();
    virtual void s34();
    virtual void s35();
    virtual void s36();
    virtual void s37();
    virtual void s38();
    virtual void s39();
    virtual void s40();
    virtual void s41();
    virtual void s42();
    virtual void s43();
    virtual void s44();
    virtual void s45();
    virtual void s46();
    virtual void s47();
    virtual void Vc0(NiD3DVertexDeclaration*);
    virtual void s49();
    virtual void s50();
    virtual void s51();
    virtual void s52();
    virtual void s53();
    virtual void s54();
    virtual void s55();
    virtual void s56();
    virtual void s57();
    virtual void s58();
    virtual void s59();
    virtual void s60();
    virtual void s61();
    virtual void s62();
    virtual void s63();
    virtual void s64();
    virtual void s65();
    virtual void s66();
    virtual void s67();
    virtual void s68();
    virtual void s69();
    virtual void s70();
    virtual void V11c();
    virtual void s72();
    virtual void s73();
    virtual void s74();
    virtual void s75();
    virtual void s76();
    virtual void s77();
    virtual void s78();
    virtual void V13c();
    virtual void V140();
    char pad[0x1dc];
    TallGrassShader_Class(NiD3DVertexDeclaration*);
};
// @fnv 0x00bacf00
// src: XBOX_RETAIL_PDB 0x00bacf00
// pdb: TallGrassShader::CreateShader | TallGrassShader.obj | retail, call graph, high
// pdb locals: tempMemContext, spShaderDecl, pshader
TallGrassShader_Class* TallGrassShader_CreateShader()
{
    AutoMemContext tempMemContext(0x1c);
    NiD3DVertexDeclaration* m_pVertexDeclaration1 = NiD3DVertexDeclaration::Create(g_pkRenderer_011f9508, 5, 1);
    m_pVertexDeclaration1->SetEntry(0, 0, 0, 2, 0);
    m_pVertexDeclaration1->SetEntry(1, 3, 3, 2, 0);
    m_pVertexDeclaration1->SetEntry(2, 5, 4, 3, 0);
    m_pVertexDeclaration1->SetEntry(3, 7, 5, 1, 0);
    m_pVertexDeclaration1->SetEntry2(0, 4, 6, 0x80000000, 0, 5, 1, 0);
    m_pVertexDeclaration1->Finish();
    TallGrassShader_Class* pshader = new TallGrassShader_Class(m_pVertexDeclaration1);
    pshader->V4c();
    pshader->V13c();
    pshader->V11c();
    pshader->V140();
    pshader->Vc0(m_pVertexDeclaration1);
    return pshader;
}
}  // namespace fnv_CreateShader

struct NiPropertyState_stub
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v60();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual void v64();
    virtual void v65();
    virtual void v66();
    virtual void v67();
    virtual void v68();
    virtual void v69();
    void NiShadeProperty_CopyMembers(ctorBase_Class*, unsigned int);
};
struct CreatePropertyStateCopy_Class : NiPropertyState_stub
{
    char pad[0x1c];
    int f20;
    int f24;
    float f28;
    float f2c;
    char pad30[0x28];
    int f58;
    float f5c;
    ctorBase_Class* CreatePropertyStateCopy(unsigned int uiPass);
};
// @fnv 0x00ba8ff0
// pdb: BSShaderProperty::CreateClone | BSShaderProperty.obj | retail, object-file run extension, low
// pdb params: arCloneData
// pdb locals: pprop
ctorBase_Class* CreatePropertyStateCopy_Class::CreatePropertyStateCopy(unsigned int uiPass)
{
    ctorBase_Class* pResult = new ctorBase_Class;
    NiShadeProperty_CopyMembers(pResult, uiPass);
    *(int*)((char*)pResult + 0x20) = f20;
    *(int*)((char*)pResult + 0x24) = f24;
    *(float*)((char*)pResult + 0x28) = f28;
    *(float*)((char*)pResult + 0x2c) = f2c;
    *(int*)((char*)pResult + 0x38) = 0;
    *(int*)((char*)pResult + 0x58) = f58;
    *(float*)((char*)pResult + 0x5c) = f5c;
    return pResult;
}

struct SaveBinary_Bin
{
    unsigned int unk00;
    unsigned int m_uiPos;
    unsigned int unk08;
    unsigned int(__cdecl* m_pfnRead)(SaveBinary_Bin*, void*, unsigned int, unsigned int*, unsigned int);
    unsigned int Read(void* p, unsigned int bytes, unsigned int* sz, unsigned int n)
    {
        return m_pfnRead(this, p, bytes, sz, n);
    }
};
static __forceinline void S_BinRead(SaveBinary_Bin* bin, void* v, unsigned int bytes)
{
    unsigned int sz = 4;
    bin->m_uiPos += bin->Read(v, bytes, &sz, 1);
}
struct NiShadeProperty
{
    void SaveToStream(void* pOther);
    void BSShaderProperty_SaveBinary(void* kStream);
};
// Calls SaveToStream, then reads four 4-byte values from the stream at pOther+0x250 into this+0x58, this+0x20, this+0x24 and this+0x30.
// @fnv 0x00ba9380
// src: XBOX_RETAIL_PDB 0x00ba9380
// pdb: BSShaderProperty::SaveBinary | BSShaderProperty.obj | retail, upstream name already matches, high
// pdb params: kStream
// pdb locals: i
void NiShadeProperty::BSShaderProperty_SaveBinary(void* kStream)
{
    char* pObj = (char*)kStream;
    SaveToStream(kStream);
    S_BinRead(*(SaveBinary_Bin**)(pObj + 0x250), (char*)this + 0x58, 4);
    char* p = (char*)this + 0x20;
    for (int i = 0; i < 2; i++)
    {
        S_BinRead(*(SaveBinary_Bin**)(pObj + 0x250), p, 4);
        p += 4;
    }
    S_BinRead(*(SaveBinary_Bin**)(pObj + 0x250), (char*)this + 0x30, 4);
}

extern int EmptyRefArray_vtable;

struct MemoryManager_Heap
{
    void MemoryManager_Deallocate(void* apMem);
};
extern MemoryManager_Heap g_memoryManager_011f6238_2;

struct BSShaderProperty_RenderPassArray_Entry
{
    unsigned short unk00;
    unsigned short unk02;
    unsigned short unk04;
    unsigned short unk06;
    unsigned short unk08;
    unsigned char unk0a;
    unsigned char unk0b;
    void* unk0c;
};

struct BSShaderProperty_RenderPassArray_Base
{
    int unk00;
    BSShaderProperty_RenderPassArray_Entry** unk04;
    int unk08;
    unsigned short unk0c;
    unsigned short unk0e;
    void* unk10;

    ~BSShaderProperty_RenderPassArray_Base()
    {
        unk00 = (int)&EmptyRefArray_vtable;
        g_memoryManager_011f6238_2.MemoryManager_Deallocate(unk04);
    }
};

struct BSShaderProperty_RenderPassArray : BSShaderProperty_RenderPassArray_Base
{
    ~BSShaderProperty_RenderPassArray();
};

// Frees each non-null entry and its unk0c buffer, then sets unk10 to 0xffdead before the base destructor runs.
// @fnv 0x00ba9520
// src: XBOX_RETAIL_PDB 0x00ba9520
// pdb: BSShaderProperty::RenderPassArray::~RenderPassArray | BSShaderProperty.obj | retail, call graph, high
// pdb locals: i
BSShaderProperty_RenderPassArray::~BSShaderProperty_RenderPassArray()
{
    for (unsigned int i = 0; i < unk0c; ++i)
    {
        BSShaderProperty_RenderPassArray_Entry* pEntry = unk04[i];
        if (pEntry != 0)
        {
            pEntry->unk04 = 0;
            if (pEntry->unk0c != 0)
            {
                g_memoryManager_011f6238_2.MemoryManager_Deallocate(pEntry->unk0c);
                pEntry->unk0c = 0;
            }
            pEntry->unk0b = 0;
            g_memoryManager_011f6238_2.MemoryManager_Deallocate(pEntry);
        }
    }
    unk10 = (int*)0xffdead;
}


void __cdecl CreateNewPass(void*);

struct TallGrassShader_Shader : BSShader
{
    NiPointer<NiD3DPass> m_aspPass[0x2c];
    void TallGrassShader_PresetStages();
    bool TallGrassShader_LoadStagesAndPasses();
};

// @fnv 0x00bad060
// src: XBOX_RETAIL_PDB 0x00bad060
// pdb: TallGrassShader::LoadStagesAndPasses | TallGrassShader.obj | retail, upstream name already matches, high
// pdb locals: tempMemContext, ui
bool TallGrassShader_Shader::TallGrassShader_LoadStagesAndPasses()
{
    AutoMemContext kContext(0x1c);
    for (int i = 0; i < 0x2c; ++i)
    {
        CreateNewPass(&m_aspPass[i]);
    }
    TallGrassShader_PresetStages();
    return true;
}

extern "C" void* __cdecl Object_DispatchCommandFour(unsigned int);
extern "C" char kDistantLODConstantName, str_ShadowProjTransform, g_emptyTopicInfoPrompt_01011584;
extern "C" char str_Fogparam, str_Fogcolor, str_GroupedConstants, str_InstanceData;
extern "C" char str_PointLightColor, str_PointLightData, str_AlphaTestRef;
extern "C" char g_afShadowProjTransform, g_kFogParamConstant, g_kFogColorConstant, g_kTallGrassLightDirection;
struct ShaderVariableMap : TallGrassShader_RefObj
{
    ShaderVariableMap(void* context, int mode);
    static void* operator new(unsigned int)
    {
        return Object_DispatchCommandFour(0x44);
    }
    virtual void Register(const void* name, unsigned int type, int a, int b, int c, const void* desc, int stride,
                          int count, const void* data, int optional);
    typedef int(__thiscall* LookupFn)(ShaderVariableMap*, const void*);
    int Lookup(const void* name)
    {
        return reinterpret_cast<LookupFn>((*reinterpret_cast<void***>(this))[28])(this, name);
    }
};
struct ShaderRegister
{
    void TallGrassShader_CreateConstantMaps();
};
// Creates the main and extra ShaderVariableMap groups if missing, registers their variables, and caches the lookup result of the count-based variable.
// @fnv 0x00bad100
// src: XBOX_RETAIL_PDB 0x00bad100
// pdb: TallGrassShader::CreateConstantMaps | TallGrassShader.obj | retail, string-set bridge, high
// pdb locals: tempMemContext, uiDefinedMatrixFlags, uiConstantPoint4Flags, uiConstantMatrixFlags
void ShaderRegister::TallGrassShader_CreateConstantMaps()
{
    AutoMemContext allocScope(28);
    TallGrassShader_RefPtr& mainGroup = *reinterpret_cast<TallGrassShader_RefPtr*>(reinterpret_cast<char*>(this) + 0x34);
    TallGrassShader_RefPtr& extraGroup = *reinterpret_cast<TallGrassShader_RefPtr*>(reinterpret_cast<char*>(this) + 0x30);
    if (!mainGroup.m_pObject)
    {
        mainGroup = new ShaderVariableMap(*reinterpret_cast<void**>(reinterpret_cast<char*>(this) + 0x18), 0);
        static_cast<ShaderVariableMap*>(mainGroup.m_pObject)
            ->Register(&kDistantLODConstantName, 0x20000009, 0, 9, 4, 0, 0, 0, 0, 0);
        static_cast<ShaderVariableMap*>(mainGroup.m_pObject)
            ->Register(&str_ShadowProjTransform, 0x10000007, 0, 13, 1, &g_emptyTopicInfoPrompt_01011584, 0x10, 4, &g_afShadowProjTransform, 0);
        static_cast<ShaderVariableMap*>(mainGroup.m_pObject)
            ->Register(&str_Fogparam, 0x10000007, 0, 15, 1, &g_emptyTopicInfoPrompt_01011584, 0x10, 4, &g_kFogParamConstant, 0);
        static_cast<ShaderVariableMap*>(mainGroup.m_pObject)
            ->Register(&str_Fogcolor, 0x10000007, 0, 14, 1, &g_emptyTopicInfoPrompt_01011584, 0x10, 4, &g_kFogColorConstant, 0);
        static_cast<ShaderVariableMap*>(mainGroup.m_pObject)
            ->Register(&str_GroupedConstants, 0x10000009, 0, 0, 9, &g_emptyTopicInfoPrompt_01011584, 0x90, 4, &g_kTallGrassLightDirection, 0);
        unsigned int count = *reinterpret_cast<unsigned short*>(reinterpret_cast<char*>(this) + 0x1ac);
        static_cast<ShaderVariableMap*>(mainGroup.m_pObject)
            ->Register(&str_InstanceData, 0x10000009, 0, 20, count, &g_emptyTopicInfoPrompt_01011584, count << 4, 4,
                       *reinterpret_cast<void**>(reinterpret_cast<char*>(this) + 0x1a4), 0);
        *reinterpret_cast<int*>(reinterpret_cast<char*>(this) + 0x1a8) =
            static_cast<ShaderVariableMap*>(mainGroup.m_pObject)->Lookup(&str_InstanceData);
    }
    if (!extraGroup.m_pObject)
    {
        extraGroup = new ShaderVariableMap(*reinterpret_cast<void**>(reinterpret_cast<char*>(this) + 0x18), 2);
        static_cast<ShaderVariableMap*>(extraGroup.m_pObject)
            ->Register(&str_PointLightColor, 0x10000007, 0, 2, 1, &g_emptyTopicInfoPrompt_01011584, 0x10, 4,
                       reinterpret_cast<char*>(this) + 0x1b0, 0);
        static_cast<ShaderVariableMap*>(extraGroup.m_pObject)
            ->Register(&str_PointLightData, 0x10000007, 0, 4, 1, &g_emptyTopicInfoPrompt_01011584, 0x10, 4,
                       reinterpret_cast<char*>(this) + 0x1c0, 0);
        static_cast<ShaderVariableMap*>(extraGroup.m_pObject)
            ->Register(&str_AlphaTestRef, 0x10000007, 0, 3, 1, &g_emptyTopicInfoPrompt_01011584, 0x10, 4,
                       reinterpret_cast<char*>(this) + 0x1d0, 0);
    }
}

struct DestroyArrayElement_Elem
{
    // Virtual destructor for DestroyArrayElement_Elem; empty body, so it only participates in the vtable.
// @fnv 0x00bad400
// src: GUESS 0x00bad400 (confidence: low)
    virtual ~DestroyArrayElement_Elem()
    {}
};
struct SetAt_Arr
{
    int unk00;
    void SetAt(unsigned int index, DestroyArrayElement_Elem* const& value);
};
struct DestroyImageSpaceEffect_Base
{
    virtual ~DestroyImageSpaceEffect_Base();
};
struct DestroyArrayElement_Class : DestroyImageSpaceEffect_Base
{
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    SetAt_Arr m18;
    DestroyArrayElement_Elem** m1c;
    virtual ~DestroyArrayElement_Class();
};
DestroyArrayElement_Class::~DestroyArrayElement_Class()
{
    for (unsigned int i = 0; i < 13; ++i)
    {
        if (m1c[i])
        {
            delete m1c[i];
            DestroyArrayElement_Elem* none = 0;
            m18.SetAt(i, none);
        }
    }
}

struct Matrix215
{
    float elements[4][4];
};
struct Source215
{
    unsigned unknown00, unknown04, unknown08, unknown0c, unknown10, unknown14, unknown18, unknown1c;
    unsigned unknown20, unknown24, unknown28, unknown2c, unknown30, unknown34, unknown38, unknown3c;
    unsigned unknown40, unknown44, unknown48, unknown4c, unknown50, unknown54, unknown58, unknown5c;
    unsigned unknown60, unknown64;
    float x;
    unsigned unknown6c, unknown70;
    float y;
    unsigned unknown78, unknown7c;
    float z;
};
extern bool g_bFreezePreviousTransform, g_bPreviousTransformToggle, g_bPreviousCameraSaved, g_bNeedsCameraTransformSave;
extern NiDX9Renderer* g_pkRenderer_011f9508;
extern Matrix215 g_kPreviousViewMatrix, g_kPreviousProjMatrix;
extern NiPoint3 g_kSavedCameraPosition;
// If neither flag is set, copies the renderer's two matrices and the source's x/y/z point into globals and sets g_bPreviousCameraSaved true and g_bNeedsCameraTransformSave false.
// @fnv 0x00ba9420
// src: XBOX_RETAIL_PDB 0x00ba9420
// pdb: BSShaderProperty::PreviousTransform::SaveCamera | BSShaderProperty.obj | retail, upstream name already matches, high
// pdb params: apCamera
void BSShaderProperty_PreviousTransform_SaveCamera(const Source215* apCamera)
{
    if (!g_bFreezePreviousTransform && !g_bPreviousTransformToggle)
    {
        g_kPreviousViewMatrix = *reinterpret_cast<const Matrix215*>(g_pkRenderer_011f9508->kD3DView);
        g_kPreviousProjMatrix = *reinterpret_cast<const Matrix215*>(g_pkRenderer_011f9508->kD3DProj);
        g_bPreviousCameraSaved = true;
        g_bNeedsCameraTransformSave = false;
        NiPoint3 point(apCamera->x, apCamera->y, apCamera->z);
        g_kSavedCameraPosition = point;
    }
}

struct BSShaderProperty_Bin
{
    unsigned int unk00;
    unsigned int m_uiPos;
    unsigned int(__cdecl* m_pfnRead)(BSShaderProperty_Bin*, void*, unsigned int, unsigned int*, unsigned int);
    unsigned int Read(void* pvBuffer, unsigned int uiBytes, unsigned int* puiComponentSize, unsigned int uiComponents)
    {
        return m_pfnRead(this, pvBuffer, uiBytes, puiComponentSize, uiComponents);
    }
};

static __forceinline void LoadBinary_BinRead(BSShaderProperty_Bin* pkBin, void* pvBuffer, unsigned int uiBytes)
{
    unsigned int uiComponentSize = 4;
    pkBin->m_uiPos += pkBin->Read(pvBuffer, uiBytes, &uiComponentSize, 1);
}

struct BSShaderProperty_Stream;

struct NiDitherProperty_Base
{
    void NiDitherProperty_LoadBinary(BSShaderProperty_Stream& kStream);
};

struct BSShaderProperty_Stream
{
    int unk000;
    int unk004;
    int unk008;
    int unk00c;
    int unk010;
    int unk014;
    int unk018;
    int unk01c;
    int unk020;
    int unk024;
    int unk028;
    int unk02c;
    int unk030;
    int unk034;
    int unk038;
    int unk03c;
    int unk040;
    int unk044;
    int unk048;
    int unk04c;
    int unk050;
    int unk054;
    int unk058;
    int unk05c;
    int unk060;
    int unk064;
    int unk068;
    int unk06c;
    int unk070;
    int unk074;
    int unk078;
    int unk07c;
    int unk080;
    int unk084;
    int unk088;
    int unk08c;
    int unk090;
    int unk094;
    int unk098;
    int unk09c;
    int unk0a0;
    int unk0a4;
    int unk0a8;
    int unk0ac;
    int unk0b0;
    int unk0b4;
    int unk0b8;
    int unk0bc;
    int unk0c0;
    int unk0c4;
    int unk0c8;
    int unk0cc;
    int unk0d0;
    int unk0d4;
    int unk0d8;
    int unk0dc;
    int unk0e0;
    int unk0e4;
    int unk0e8;
    int unk0ec;
    int unk0f0;
    int unk0f4;
    int unk0f8;
    int unk0fc;
    int unk100;
    int unk104;
    int unk108;
    int unk10c;
    int unk110;
    int unk114;
    int unk118;
    int unk11c;
    int unk120;
    int unk124;
    int unk128;
    int unk12c;
    int unk130;
    int unk134;
    int unk138;
    int unk13c;
    int unk140;
    int unk144;
    int unk148;
    int unk14c;
    int unk150;
    int unk154;
    int unk158;
    int unk15c;
    int unk160;
    int unk164;
    int unk168;
    int unk16c;
    int unk170;
    int unk174;
    int unk178;
    int unk17c;
    int unk180;
    int unk184;
    int unk188;
    int unk18c;
    int unk190;
    int unk194;
    int unk198;
    int unk19c;
    int unk1a0;
    int unk1a4;
    int unk1a8;
    int unk1ac;
    int unk1b0;
    int unk1b4;
    int unk1b8;
    int unk1bc;
    int unk1c0;
    int unk1c4;
    int unk1c8;
    int unk1cc;
    int unk1d0;
    int unk1d4;
    int unk1d8;
    int unk1dc;
    int unk1e0;
    int unk1e4;
    int unk1e8;
    int unk1ec;
    int unk1f0;
    int unk1f4;
    int unk1f8;
    int unk1fc;
    int unk200;
    int unk204;
    int unk208;
    int unk20c;
    int unk210;
    int unk214;
    int unk218;
    int unk21c;
    int unk220;
    int unk224;
    int unk228;
    int unk22c;
    int unk230;
    int unk234;
    int unk238;
    int unk23c;
    int unk240;
    int unk244;
    int unk248;
    BSShaderProperty_Bin* m_pkBin;
};

struct BSShaderProperty_Prop : NiDitherProperty_Base
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    union
    {
        struct
        {
            unsigned int m_uiUnk20;
            unsigned int m_uiValue1;
        };
        unsigned int m_auiFlags[2];
    };
    int unk28;
    int unk2c;
    int unk30;
    int unk34;
    int unk38;
    int unk3c;
    int unk40;
    int unk44;
    int unk48;
    int unk4c;
    int unk50;
    int unk54;
    int unk58;
    __forceinline void SetFlag(unsigned int& uiFlags, unsigned int uiMask)
    {
        if (!(uiFlags & uiMask))
            unk38 = 0;
        uiFlags |= uiMask;
    }
    void BSShaderProperty_LoadBinary(BSShaderProperty_Stream& kStream);
};

// Reads unk58, the two flag words, sets flag 0x8000 when bit 0x2000 is set, then reads unk30 from the stream's bin.
// @fnv 0x00ba92c0
// src: XBOX_RETAIL_PDB 0x00ba92c0
// pdb: BSShaderProperty::LoadBinary | BSShaderProperty.obj | retail, upstream name already matches, high
// pdb params: kStream
// pdb locals: i
void BSShaderProperty_Prop::BSShaderProperty_LoadBinary(BSShaderProperty_Stream& kStream)
{
    NiDitherProperty_LoadBinary(kStream);
    LoadBinary_BinRead(kStream.m_pkBin, &unk58, 4);
    for (int i = 0; i < 2; ++i)
        LoadBinary_BinRead(kStream.m_pkBin, &m_auiFlags[i], 4);
    if ((m_uiValue1 & 0x2000) > 0)
        SetFlag(m_uiValue1, 0x8000);
    LoadBinary_BinRead(kStream.m_pkBin, &unk30, 4);
}

extern "C" void* __cdecl fnv_zlib_memset(void*, int, unsigned int);
struct GrassThreadMemory
{
    int unk000;
    int unk004;
    int unk008;
    int unk00c;
    int unk010;
    int unk014;
    int unk018;
    int unk01c;
    int unk020;
    int unk024;
    int unk028;
    int unk02c;
    int unk030;
    int unk034;
    int unk038;
    int unk03c;
    int unk040;
    int unk044;
    int unk048;
    int unk04c;
    int unk050;
    int unk054;
    int unk058;
    int unk05c;
    int unk060;
    int unk064;
    int unk068;
    int unk06c;
    int unk070;
    int unk074;
    int unk078;
    int unk07c;
    int unk080;
    int unk084;
    int unk088;
    int unk08c;
    int unk090;
    int unk094;
    int unk098;
    int unk09c;
    int unk0a0;
    int unk0a4;
    int unk0a8;
    int unk0ac;
    int unk0b0;
    int unk0b4;
    int unk0b8;
    int unk0bc;
    int unk0c0;
    int unk0c4;
    int unk0c8;
    int unk0cc;
    int unk0d0;
    int unk0d4;
    int unk0d8;
    int unk0dc;
    int unk0e0;
    int unk0e4;
    int unk0e8;
    int unk0ec;
    int unk0f0;
    int unk0f4;
    int unk0f8;
    int unk0fc;
    int unk100;
    int unk104;
    int unk108;
    int unk10c;
    int unk110;
    int unk114;
    int unk118;
    int unk11c;
    int unk120;
    int unk124;
    int unk128;
    int unk12c;
    int unk130;
    int unk134;
    int unk138;
    int unk13c;
    int unk140;
    int unk144;
    int unk148;
    int unk14c;
    int unk150;
    int unk154;
    int unk158;
    int unk15c;
    int unk160;
    int unk164;
    int unk168;
    int unk16c;
    int unk170;
    int unk174;
    int unk178;
    int unk17c;
    int unk180;
    int unk184;
    int unk188;
    int unk18c;
    int unk190;
    int unk194;
    int unk198;
    int unk19c;
    int unk1a0;
    int unk1a4;
    int unk1a8;
    int unk1ac;
    int unk1b0;
    int unk1b4;
    int unk1b8;
    int unk1bc;
    int unk1c0;
    int unk1c4;
    int unk1c8;
    int unk1cc;
    int unk1d0;
    int unk1d4;
    int unk1d8;
    int unk1dc;
    int unk1e0;
    int unk1e4;
    int unk1e8;
    int unk1ec;
    int unk1f0;
    int unk1f4;
    int unk1f8;
    int unk1fc;
    int unk200;
    int unk204;
    int unk208;
    int unk20c;
    int unk210;
    int unk214;
    int unk218;
    int unk21c;
    int unk220;
    int unk224;
    int unk228;
    int unk22c;
    int unk230;
    int unk234;
    int unk238;
    int unk23c;
    int unk240;
    int unk244;
    int unk248;
    int unk24c;
    int unk250;
    int unk254;
    int unk258;
    int unk25c;
    int unk260;
    int unk264;
    int unk268;
    int unk26c;
    int unk270;
    int unk274;
    int unk278;
    int unk27c;
    int unk280;
    int unk284;
    int unk288;
    int unk28c;
    int unk290;
    int unk294;
    int unk298;
    int unk29c;
    int unk2a0;
    int unk2a4;
    int unk2a8;
    int unk2ac;
    int unk2b0;
    int context;
};
extern "C" volatile unsigned int g_uiTlsIndex;
extern "C" unsigned long __readfsdword(unsigned long);
extern __declspec(thread) int t_memoryContext;
struct GrassMemoryScope
{
    int previous;
    GrassMemoryScope() : previous(t_memoryContext)
    {
        t_memoryContext = 0x1c;
    }
    ~GrassMemoryScope()
    {
        t_memoryContext = previous;
    }
};
struct GrassMacro
{
    const char* name;
    const char* value;
};
inline GrassMacro* GrassMacroEnd(GrassMacro* macro)
{
    if (macro->name)
    {
        GrassMacro* next = macro + 1;
        do
        {
            macro = next++;
        } while (macro->name);
    }
    return macro;
}
struct GrassShaderDescriptor
{
    const char* source;
    const char* macros[18];
};
struct GrassShader
{
    virtual void Unused();
    virtual void DeleteThis();
    long references;
    void AddRef()
    {
        InterlockedIncrement(&references);
    }
    void Release()
    {
        if (!InterlockedDecrement(&references))
            DeleteThis();
    }
};
struct GrassShaderRef
{
    GrassShader* object;
    GrassShaderRef& operator=(GrassShader* shader)
    {
        if (object != shader)
        {
            if (object)
                object->Release();
            object = shader;
            if (object)
                object->AddRef();
        }
        return *this;
    }
};
extern int _fnv_particle_shader_renderer_level_011f91c0;
extern bool g_bGrassShaderOptionEnabled, g_bGrassShaderSupported, g_bUseGrassVertexShader30, g_bShaderPassToggle;
const char* __cdecl GetPixelShaderProfile_00b4f380(int);
int __cdecl GetSupportedShaderLevel_004dc060(int);
void __cdecl MakePath(const char*, char*);
int __cdecl BSsprintf(char*, unsigned int, const char*, ...);
struct TallGrassPrograms
{
    int unk000;
    int unk004;
    int unk008;
    int unk00c;
    int unk010;
    int unk014;
    int unk018;
    int unk01c;
    int unk020;
    int unk024;
    int unk028;
    int unk02c;
    int unk030;
    int unk034;
    int unk038;
    int unk03c;
    int unk040;
    int unk044;
    int unk048;
    int unk04c;
    int unk050;
    int unk054;
    int unk058;
    int unk05c;
    int unk060;
    int unk064;
    int unk068;
    int unk06c;
    int unk070;
    int unk074;
    int unk078;
    int unk07c;
    int unk080;
    int unk084;
    int unk088;
    int unk08c;
    int unk090;
    int unk094;
    int unk098;
    int unk09c;
    int unk0a0;
    int unk0a4;
    int unk0a8;
    int unk0ac;
    int unk0b0;
    int unk0b4;
    int unk0b8;
    int unk0bc;
    int unk0c0;
    int unk0c4;
    int unk0c8;
    int unk0cc;
    int unk0d0;
    int unk0d4;
    int unk0d8;
    int unk0dc;
    int unk0e0;
    int unk0e4;
    int unk0e8;
    int unk0ec;
    int unk0f0;
    int unk0f4;
    int unk0f8;
    int unk0fc;
    int unk100;
    int unk104;
    int unk108;
    int unk10c;
    int unk110;
    int unk114;
    int unk118;
    int unk11c;
    int unk120;
    int unk124;
    GrassShaderRef vertexPrograms[24];
    GrassShaderRef pixelPrograms[7];
    GrassShader* CompileVertexShaderHLSL(const char*, GrassMacro*, const char*, const char*);
    GrassShader* CompilePixelShaderHLSL(const char*, GrassMacro*, const char*, const char*);
    void TallGrassShader_LoadShaders();
};
inline GrassMacro* FindGrassMacroEnd(GrassShaderDescriptor* desc)
{
    GrassMacro* macro = (GrassMacro*)desc->macros;
    if (macro->name)
    {
        GrassMacro* next = (GrassMacro*)(desc->macros + 2);
        do
        {
            macro = next++;
        } while (macro->name);
    }
    return macro;
}
// Builds vertex and pixel shader entries from descriptors, choosing profiles and binary names using global flags.
// @fnv 0x00baafc0
// src: XBOX_RETAIL_PDB 0x00baafc0
// pdb: TallGrassShader::LoadShaders | TallGrassShader.obj | retail, upstream name already matches, high
// pdb locals: pvs1Shader, ptempFName, ptarget, tempMemContext, pcacheFName, i, pps1Shader, pvstarget
void TallGrassPrograms::TallGrassShader_LoadShaders()
{
    GrassMemoryScope grassMemoryScope;
    GrassShaderDescriptor vertex[24];
    vertex[0].source = "tallgrass\\1x\\v\\lowDetail.v.hlsl";
    vertex[0].macros[0] = "VS_2_0";
    vertex[0].macros[1] = 0;
    vertex[0].macros[2] = 0;
    fnv_zlib_memset(&vertex[0].macros[3], 0, 60);
    vertex[1].source = "tallgrass\\1x\\v\\lowDetail.v.hlsl";
    vertex[1].macros[0] = "VS_2_0";
    vertex[1].macros[1] = 0;
    vertex[1].macros[2] = "VERTLIT";
    vertex[1].macros[3] = "";
    vertex[1].macros[4] = 0;
    fnv_zlib_memset(&vertex[1].macros[5], 0, 52);
    vertex[2].source = "tallgrass\\1x\\v\\lowDetail.v.hlsl";
    vertex[2].macros[0] = "VS_2_0";
    vertex[2].macros[1] = 0;
    vertex[2].macros[2] = "FIT_TO_SLOPE";
    vertex[2].macros[3] = "";
    vertex[2].macros[4] = 0;
    fnv_zlib_memset(&vertex[2].macros[5], 0, 52);
    vertex[3].source = "tallgrass\\1x\\v\\lowDetail.v.hlsl";
    vertex[3].macros[0] = "VS_2_0";
    vertex[3].macros[1] = 0;
    vertex[3].macros[2] = "VERTLIT";
    vertex[3].macros[3] = "";
    vertex[3].macros[4] = "FIT_TO_SLOPE";
    vertex[3].macros[5] = "";
    vertex[3].macros[6] = 0;
    fnv_zlib_memset(&vertex[3].macros[7], 0, 44);
    vertex[4].source = "tallgrass\\1x\\v\\lowDetail.v.hlsl";
    vertex[4].macros[0] = "VS_2_0";
    vertex[4].macros[1] = 0;
    vertex[4].macros[2] = "PTLIGHT";
    vertex[4].macros[3] = "";
    vertex[4].macros[4] = 0;
    fnv_zlib_memset(&vertex[4].macros[5], 0, 52);
    vertex[5].source = "tallgrass\\1x\\v\\lowDetail.v.hlsl";
    vertex[5].macros[0] = "VS_2_0";
    vertex[5].macros[1] = 0;
    vertex[5].macros[2] = "PTLIGHT";
    vertex[5].macros[3] = "";
    vertex[5].macros[4] = "VERTLIT";
    vertex[5].macros[5] = "";
    vertex[5].macros[6] = 0;
    fnv_zlib_memset(&vertex[5].macros[7], 0, 44);
    vertex[6].source = "tallgrass\\1x\\v\\lowDetail.v.hlsl";
    vertex[6].macros[0] = "VS_2_0";
    vertex[6].macros[1] = 0;
    vertex[6].macros[2] = "PTLIGHT";
    vertex[6].macros[3] = "";
    vertex[6].macros[4] = "FIT_TO_SLOPE";
    vertex[6].macros[5] = "";
    vertex[6].macros[6] = 0;
    fnv_zlib_memset(&vertex[6].macros[7], 0, 44);
    vertex[7].source = "tallgrass\\1x\\v\\lowDetail.v.hlsl";
    vertex[7].macros[0] = "VS_2_0";
    vertex[7].macros[1] = 0;
    vertex[7].macros[2] = "PTLIGHT";
    vertex[7].macros[3] = "";
    vertex[7].macros[4] = "VERTLIT";
    vertex[7].macros[5] = "";
    vertex[7].macros[6] = "FIT_TO_SLOPE";
    vertex[7].macros[7] = "";
    vertex[7].macros[8] = 0;
    vertex[7].macros[9] = 0;
    vertex[7].macros[10] = 0;
    vertex[7].macros[11] = 0;
    vertex[7].macros[12] = 0;
    vertex[7].macros[13] = 0;
    vertex[7].macros[14] = 0;
    vertex[7].macros[15] = 0;
    vertex[7].macros[16] = 0;
    vertex[7].macros[17] = 0;
    vertex[8].source = "tallgrass\\1x\\v\\lowDetail.v.hlsl";
    vertex[8].macros[0] = "VS_2_0";
    vertex[8].macros[1] = 0;
    vertex[8].macros[2] = "PROJ_SHADOW";
    vertex[8].macros[3] = "";
    vertex[8].macros[4] = 0;
    fnv_zlib_memset(&vertex[8].macros[5], 0, 52);
    vertex[9].source = "tallgrass\\1x\\v\\lowDetail.v.hlsl";
    vertex[9].macros[0] = "VS_2_0";
    vertex[9].macros[1] = 0;
    vertex[9].macros[2] = "VERTLIT";
    vertex[9].macros[3] = "";
    vertex[9].macros[4] = "PROJ_SHADOW";
    vertex[9].macros[5] = "";
    vertex[9].macros[6] = 0;
    fnv_zlib_memset(&vertex[9].macros[7], 0, 44);
    vertex[10].source = "tallgrass\\1x\\v\\lowDetail.v.hlsl";
    vertex[10].macros[0] = "VS_2_0";
    vertex[10].macros[1] = 0;
    vertex[10].macros[2] = "FIT_TO_SLOPE";
    vertex[10].macros[3] = "";
    vertex[10].macros[4] = "PROJ_SHADOW";
    vertex[10].macros[5] = "";
    vertex[10].macros[6] = 0;
    fnv_zlib_memset(&vertex[10].macros[7], 0, 44);
    vertex[11].source = "tallgrass\\1x\\v\\lowDetail.v.hlsl";
    vertex[11].macros[0] = "VS_2_0";
    vertex[11].macros[1] = 0;
    vertex[11].macros[2] = "VERTLIT";
    vertex[11].macros[3] = "";
    vertex[11].macros[4] = "FIT_TO_SLOPE";
    vertex[11].macros[5] = "";
    vertex[11].macros[6] = "PROJ_SHADOW";
    vertex[11].macros[7] = "";
    vertex[11].macros[8] = 0;
    vertex[11].macros[9] = 0;
    vertex[11].macros[10] = 0;
    vertex[11].macros[11] = 0;
    vertex[11].macros[12] = 0;
    vertex[11].macros[13] = 0;
    vertex[11].macros[14] = 0;
    vertex[11].macros[15] = 0;
    vertex[11].macros[16] = 0;
    vertex[11].macros[17] = 0;
    vertex[12].source = "tallgrass\\1x\\v\\lowDetail.v.hlsl";
    vertex[12].macros[0] = "VS_2_0";
    vertex[12].macros[1] = 0;
    vertex[12].macros[2] = "PTLIGHT";
    vertex[12].macros[3] = "";
    vertex[12].macros[4] = "PROJ_SHADOW";
    vertex[12].macros[5] = "";
    vertex[12].macros[6] = 0;
    fnv_zlib_memset(&vertex[12].macros[7], 0, 44);
    vertex[13].source = "tallgrass\\1x\\v\\lowDetail.v.hlsl";
    vertex[13].macros[0] = "VS_2_0";
    vertex[13].macros[1] = 0;
    vertex[13].macros[2] = "PTLIGHT";
    vertex[13].macros[3] = "";
    vertex[13].macros[4] = "VERTLIT";
    vertex[13].macros[5] = "";
    vertex[13].macros[6] = "PROJ_SHADOW";
    vertex[13].macros[7] = "";
    vertex[13].macros[8] = 0;
    vertex[13].macros[9] = 0;
    vertex[13].macros[10] = 0;
    vertex[13].macros[11] = 0;
    vertex[13].macros[12] = 0;
    vertex[13].macros[13] = 0;
    vertex[13].macros[14] = 0;
    vertex[13].macros[15] = 0;
    vertex[13].macros[16] = 0;
    vertex[13].macros[17] = 0;
    vertex[14].source = "tallgrass\\1x\\v\\lowDetail.v.hlsl";
    vertex[14].macros[0] = "VS_2_0";
    vertex[14].macros[1] = 0;
    vertex[14].macros[2] = "PTLIGHT";
    vertex[14].macros[3] = "";
    vertex[14].macros[4] = "FIT_TO_SLOPE";
    vertex[14].macros[5] = "";
    vertex[14].macros[6] = "PROJ_SHADOW";
    vertex[14].macros[7] = "";
    vertex[14].macros[8] = 0;
    vertex[14].macros[9] = 0;
    vertex[14].macros[10] = 0;
    vertex[14].macros[11] = 0;
    vertex[14].macros[12] = 0;
    vertex[14].macros[13] = 0;
    vertex[14].macros[14] = 0;
    vertex[14].macros[15] = 0;
    vertex[14].macros[16] = 0;
    vertex[14].macros[17] = 0;
    vertex[15].source = "tallgrass\\1x\\v\\lowDetail.v.hlsl";
    vertex[15].macros[0] = "VS_2_0";
    vertex[15].macros[1] = 0;
    vertex[15].macros[2] = "PTLIGHT";
    vertex[15].macros[3] = "";
    vertex[15].macros[4] = "VERTLIT";
    vertex[15].macros[5] = "";
    vertex[15].macros[6] = "FIT_TO_SLOPE";
    vertex[15].macros[7] = "";
    vertex[15].macros[8] = "PROJ_SHADOW";
    vertex[15].macros[9] = "";
    vertex[15].macros[10] = 0;
    vertex[15].macros[11] = 0;
    vertex[15].macros[12] = 0;
    vertex[15].macros[13] = 0;
    vertex[15].macros[14] = 0;
    vertex[15].macros[15] = 0;
    vertex[15].macros[16] = 0;
    vertex[15].macros[17] = 0;
    vertex[16].source = "tallgrass\\1x\\v\\lowDetail.v.hlsl";
    vertex[16].macros[0] = "VS_2_0";
    vertex[16].macros[1] = 0;
    vertex[16].macros[2] = "BILLBOARD";
    vertex[16].macros[3] = "";
    vertex[16].macros[4] = 0;
    fnv_zlib_memset(&vertex[16].macros[5], 0, 52);
    vertex[17].source = "tallgrass\\1x\\v\\lowDetail.v.hlsl";
    vertex[17].macros[0] = "VS_2_0";
    vertex[17].macros[1] = 0;
    vertex[17].macros[2] = "BILLBOARD";
    vertex[17].macros[3] = "";
    vertex[17].macros[4] = "FIT_TO_SLOPE";
    vertex[17].macros[5] = "";
    vertex[17].macros[6] = 0;
    fnv_zlib_memset(&vertex[17].macros[7], 0, 44);
    vertex[18].source = "tallgrass\\1x\\v\\lowDetail.v.hlsl";
    vertex[18].macros[0] = "VS_2_0";
    vertex[18].macros[1] = 0;
    vertex[18].macros[2] = "BILLBOARD";
    vertex[18].macros[3] = "";
    vertex[18].macros[4] = "PTLIGHT";
    vertex[18].macros[5] = "";
    vertex[18].macros[6] = 0;
    fnv_zlib_memset(&vertex[18].macros[7], 0, 44);
    vertex[19].source = "tallgrass\\1x\\v\\lowDetail.v.hlsl";
    vertex[19].macros[0] = "VS_2_0";
    vertex[19].macros[1] = 0;
    vertex[19].macros[2] = "BILLBOARD";
    vertex[19].macros[3] = "";
    vertex[19].macros[4] = "PTLIGHT";
    vertex[19].macros[5] = "";
    vertex[19].macros[6] = "FIT_TO_SLOPE";
    vertex[19].macros[7] = "";
    vertex[19].macros[8] = 0;
    vertex[19].macros[9] = 0;
    vertex[19].macros[10] = 0;
    vertex[19].macros[11] = 0;
    vertex[19].macros[12] = 0;
    vertex[19].macros[13] = 0;
    vertex[19].macros[14] = 0;
    vertex[19].macros[15] = 0;
    vertex[19].macros[16] = 0;
    vertex[19].macros[17] = 0;
    vertex[20].source = "tallgrass\\1x\\v\\lowDetail.v.hlsl";
    vertex[20].macros[0] = "VS_2_0";
    vertex[20].macros[1] = 0;
    vertex[20].macros[2] = "SHADOWMAP";
    vertex[20].macros[3] = "";
    vertex[20].macros[4] = 0;
    fnv_zlib_memset(&vertex[20].macros[5], 0, 52);
    vertex[21].source = "tallgrass\\1x\\v\\lowDetail.v.hlsl";
    vertex[21].macros[0] = "VS_2_0";
    vertex[21].macros[1] = 0;
    vertex[21].macros[2] = "SHADOWMAP";
    vertex[21].macros[3] = "";
    vertex[21].macros[4] = "FIT_TO_SLOPE";
    vertex[21].macros[5] = "";
    vertex[21].macros[6] = 0;
    fnv_zlib_memset(&vertex[21].macros[7], 0, 44);
    vertex[22].source = "tallgrass\\1x\\v\\lowDetail.v.hlsl";
    vertex[22].macros[0] = "VS_2_0";
    vertex[22].macros[1] = 0;
    vertex[22].macros[2] = "SHADOWMAP";
    vertex[22].macros[3] = "";
    vertex[22].macros[4] = "BILLBOARD";
    vertex[22].macros[5] = "";
    vertex[22].macros[6] = 0;
    fnv_zlib_memset(&vertex[22].macros[7], 0, 44);
    vertex[23].source = "tallgrass\\1x\\v\\lowDetail.v.hlsl";
    vertex[23].macros[0] = "VS_2_0";
    vertex[23].macros[1] = 0;
    vertex[23].macros[2] = "SHADOWMAP";
    vertex[23].macros[3] = "";
    vertex[23].macros[4] = "BILLBOARD";
    vertex[23].macros[5] = "";
    vertex[23].macros[6] = "FIT_TO_SLOPE";
    vertex[23].macros[7] = "";
    vertex[23].macros[8] = 0;
    vertex[23].macros[9] = 0;
    vertex[23].macros[10] = 0;
    vertex[23].macros[11] = 0;
    vertex[23].macros[12] = 0;
    vertex[23].macros[13] = 0;
    vertex[23].macros[14] = 0;
    vertex[23].macros[15] = 0;
    vertex[23].macros[16] = 0;
    vertex[23].macros[17] = 0;
    GrassShaderDescriptor pixel[7] = {

        {"tallgrass\\1x\\p\\highDetail.p.hlsl", {"PS_2_0", 0, 0}},

        {"tallgrass\\1x\\p\\highDetail_1pt.p.hlsl", {"PS_2_0", 0, 0}},

        {"tallgrass\\1x\\p\\highDetail.p.hlsl", {"PS_2_0", 0, "PROJ_SHADOW", "", 0}},

        {"tallgrass\\1x\\p\\highDetail_1pt.p.hlsl", {"PS_2_0", 0, "PROJ_SHADOW", "", 0}},

        {"tallgrass\\1x\\p\\highDetail.p.hlsl",
         {"PS_2_0", 0, "SHADOWMAP", "", "DEPTHBIAS", "-0.7", "SAMPLE", "1", "PASSES", "1", 0}},

        {"tallgrass\\1x\\p\\highDetail.p.hlsl",
         {"PS_2_0", 0, "SHADOWMAP", "", "DEPTHBIAS", "-0.7", "SAMPLE", "4", "PASSES", "1", 0}},

        {"tallgrass\\1x\\p\\highDetail.p.hlsl",
         {"PS_2_0", 0, "SHADOWMAP", "", "DEPTHBIAS", "-0.7", "SAMPLE", "4", "PASSES", "2", 0}},

    };
    const char* shaderProfile = GetPixelShaderProfile_00b4f380(1);
    char binaryShaderName[260];
    char sourcePath[260];
    if (_fnv_particle_shader_renderer_level_011f91c0 != 1)
    {
        if (g_bGrassShaderOptionEnabled && g_bGrassShaderSupported)
        {
            for (int shaderVariant = 0; shaderVariant < 2; shaderVariant++)
            {
                g_bUseGrassVertexShader30 = !g_bUseGrassVertexShader30;
                for (int index = 0; index < 24; index++)
                {
                    MakePath(vertex[index].source, sourcePath);
                    BSsprintf(binaryShaderName, 260, "GRASS2%03i.vso", index);
                    const char* vertexShaderProfile = "vs_2_0";
                    if (g_bGrassShaderSupported && g_bUseGrassVertexShader30)
                    {
                        BSsprintf(binaryShaderName, 260, "GRASS23x%03i.vso", index);
                        vertexShaderProfile = "vs_3_0";
                    }
                    vertexPrograms[index] = CompileVertexShaderHLSL(sourcePath, (GrassMacro*)vertex[index].macros,
                                                         vertexShaderProfile, binaryShaderName);
                }
            }
        }
        else
        {
            for (int index = 0; index < 24; index++)
            {
                MakePath(vertex[index].source, sourcePath);
                BSsprintf(binaryShaderName, 260, "GRASS2%03i.vso", index);
                const char* vertexShaderProfile = "vs_2_0";
                if (g_bGrassShaderSupported && g_bUseGrassVertexShader30)
                {
                    BSsprintf(binaryShaderName, 260, "GRASS23x%03i.vso", index);
                    vertexShaderProfile = "vs_3_0";
                }
                vertexPrograms[index] =
                    CompileVertexShaderHLSL(sourcePath, (GrassMacro*)vertex[index].macros, vertexShaderProfile, binaryShaderName);
            }
        }
        for (int index = 0, pixelOffset = 0; pixelOffset < (int)sizeof(pixel);
             index++, pixelOffset += sizeof(GrassShaderDescriptor))
        {
            if (index >= 4 && GetSupportedShaderLevel_004dc060(0) < 5)
                continue;
            if (g_bGrassShaderOptionEnabled)
            {
                g_bShaderPassToggle = true;
                for (int shaderVariant = 0; shaderVariant < 4; shaderVariant++)
                {
                    if (shaderVariant % 2 == 0)
                        g_bShaderPassToggle = !g_bShaderPassToggle;
                    g_bUseGrassVertexShader30 = !g_bUseGrassVertexShader30;
                    if (g_bShaderPassToggle)
                    {
                        GrassMacro* macro = FindGrassMacroEnd(
                            reinterpret_cast<GrassShaderDescriptor*>(reinterpret_cast<char*>(pixel) + pixelOffset));
                        macro->name = "TRANSPARENCYMS";
                        macro->value = "";
                        BSsprintf(binaryShaderName, 260, "GRASS2%03iTMS.pso", index);
                    }
                    else
                        BSsprintf(binaryShaderName, 260, "GRASS2%03i.pso", index);
                    MakePath(
                        reinterpret_cast<GrassShaderDescriptor*>(reinterpret_cast<char*>(pixel) + pixelOffset)->source,
                        sourcePath);
                    if (g_bGrassShaderSupported && g_bUseGrassVertexShader30)
                    {
                        if (g_bShaderPassToggle)
                            BSsprintf(binaryShaderName, 260, "GRASS23x%03iTMS.pso", index);
                        else
                            BSsprintf(binaryShaderName, 260, "GRASS23x%03i.pso", index);
                        shaderProfile = "ps_3_0";
                    }
                    else
                        shaderProfile = GetPixelShaderProfile_00b4f380(1);
                    pixelPrograms[index] = CompilePixelShaderHLSL(sourcePath,
                                                        (GrassMacro*)reinterpret_cast<GrassShaderDescriptor*>(
                                                            reinterpret_cast<char*>(pixel) + pixelOffset)
                                                            ->macros,
                                                        shaderProfile, binaryShaderName);
                }
            }
            else
            {
                if (g_bShaderPassToggle)
                {
                    GrassMacro* macro = GrassMacroEnd((GrassMacro*)reinterpret_cast<GrassShaderDescriptor*>(
                                                          reinterpret_cast<char*>(pixel) + pixelOffset)
                                                          ->macros);
                    macro->name = "TRANSPARENCYMS";
                    macro->value = "";
                    if (g_bGrassShaderSupported && g_bUseGrassVertexShader30)
                        BSsprintf(binaryShaderName, 260, "GRASS23x%03iTMS.pso", index);
                    else
                        BSsprintf(binaryShaderName, 260, "GRASS2%03iTMS.pso", index);
                }
                else
                {
                    if (g_bGrassShaderSupported && g_bUseGrassVertexShader30)
                        BSsprintf(binaryShaderName, 260, "GRASS23x%03i.pso", index);
                    else
                        BSsprintf(binaryShaderName, 260, "GRASS2%03i.pso", index);
                }
                if (g_bGrassShaderSupported && g_bUseGrassVertexShader30)
                    shaderProfile = "ps_3_0";
                MakePath(
                    reinterpret_cast<GrassShaderDescriptor*>(reinterpret_cast<char*>(pixel) + pixelOffset)->source,
                    sourcePath);
                pixelPrograms[index] = CompilePixelShaderHLSL(
                    sourcePath,
                    (GrassMacro*)reinterpret_cast<GrassShaderDescriptor*>(reinterpret_cast<char*>(pixel) + pixelOffset)
                        ->macros,
                    shaderProfile, binaryShaderName);
            }
        }
    }
}

extern int EmptyRefArray_vtable;

namespace ba94b0 {

struct CtorBase
{
    int f00;
    int f04;
    int f08;
    int f0c;
    CtorBase(unsigned int uiMaxSize, int uiGrowBy);
    ~CtorBase();
};

class MidLevel : public CtorBase
{
  public:
    __forceinline MidLevel(unsigned int n) : CtorBase(n, 3)
    {
        f00 = (int)&EmptyRefArray_vtable;
    }
};

class NiTArray_TESObjectREFR_NiTNewInterface_TESObjectREFR : public MidLevel
{
  public:
    int unk10;
    void SetSize(unsigned int uiMaxSize);
    NiTArray_TESObjectREFR_NiTNewInterface_TESObjectREFR(unsigned int aiCount);
};

// Constructs a NiTArray_TESObjectREFR_NiTNewInterface_TESObjectREFR object by calling the MidLevel base constructor, zeroing unk10, and invoking SetSize.
// @fnv 0x00ba94b0
// src: XBOX_RETAIL_PDB 0x00ba94b0
// pdb: BSShaderProperty::RenderPassArray::RenderPassArray | BSShaderProperty.obj | retail, call graph (shared callers), high
// pdb params: aiCount
NiTArray_TESObjectREFR_NiTNewInterface_TESObjectREFR::NiTArray_TESObjectREFR_NiTNewInterface_TESObjectREFR(unsigned int aiCount) : MidLevel(aiCount)
{
    unk10 = 0;
    SetSize(aiCount);
}

}

struct State_c160
{
    void SetNodeValue(unsigned int, unsigned int, bool);
};
State_c160* GetFreeRenderStateGroup();
int GetSupportedShaderLevel_004dc060(int);
extern bool g_bNoSky_011f941e_2, g_bShaderPassToggle;
extern unsigned int g_spAttenuationTexture, g_uiPixelShaderModelOffset;
extern float g_fDecalDepthBias;
struct Stage_c160
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0c;
    unsigned int unk10;
    unsigned int unk14;
    unsigned int unk18;
    unsigned int unk1c;
    unsigned int unk20;
    unsigned int unk24;
    unsigned int unk28;
    unsigned int unk2c;
    unsigned int unk30;
    unsigned int unk34;
    unsigned int unk38;
    unsigned int unk3c;
    unsigned int unk40;
    unsigned int unk44;
    unsigned int unk48;
    unsigned int unk4c;
    unsigned int unk50;
    unsigned int unk54;
    unsigned int unk58;
    unsigned int unk5c;
    unsigned int unk60;
    void NiD3DTextureStage_ReturnStageToPool();
    void DecRefCount()
    {
        --unk60;
        if (unk60 == 0)
            NiD3DTextureStage_ReturnStageToPool();
    }
};
void AssignStageFromPool(Stage_c160**);
void ConfigureBeamStage(Stage_c160*, int, int, int, int);
struct StagePtr_c160
{
    Stage_c160* object;
    StagePtr_c160() : object(0)
    {}
    ~StagePtr_c160()
    {
        if (object)
            object->DecRefCount();
    }
};
struct Pass_c160
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0c;
    unsigned int unk10;
    unsigned int unk14;
    unsigned int unk18;
    unsigned int unk1c;
    unsigned int unk20;
    unsigned int unk24;
    unsigned int unk28;
    unsigned int unk2c;
    State_c160* state;
    unsigned int unk34;
    unsigned int unk38;
    unsigned int unk3c;
    unsigned int unk40;
    TallGrassShader_RefPtr pixel;
    unsigned int unk48;
    unsigned int unk4c;
    unsigned int unk50;
    unsigned int unk54;
    unsigned int unk58;
    TallGrassShader_RefPtr vertex;
    void NiD3DPass_SetStage(unsigned int, Stage_c160*);
    void Set(unsigned int key, unsigned int value)
    {
        if (!state)
            state = GetFreeRenderStateGroup();
        state->SetNodeValue(key, value, true);
    }
};
struct Shader_c160 : BSShader
{
    Pass_c160* passes[44];
    float value11c;
    unsigned int unk120;
    unsigned int unk124;
    TallGrassShader_RefObj* vertex[24];
    TallGrassShader_RefObj* pixel[7];
    void TallGrassShader_PresetStages();
};
// Configures up to 44 beam passes by assigning stages from a pool, setting node values, and linking vertex and pixel shader objects.
// @fnv 0x00bac160
// src: XBOX_RETAIL_PDB 0x00bac160
// pdb: TallGrassShader::PresetStages | TallGrassShader.obj | retail, call graph, high
// pdb locals: spStage, ipixelshader, tempMemContext, spTempD3DTextureStage, i, ppass
void Shader_c160::TallGrassShader_PresetStages()
{
    AutoMemContext scope(28);
    StagePtr_c160 stage;
    int i;
    for (i = 0; i <= 19; ++i)
    {
        Pass_c160* pass = passes[i];
        if (pass->unk18 < 1)
        {
            {
                AssignStageFromPool(&stage.object);
                Stage_c160* current = stage.object;
                ConfigureBeamStage(current, 0, 3, 2, 0);
                pass->NiD3DPass_SetStage(pass->unk14, current);
            }
        }
        int pixelIndex;
        if (i >= 8)
        {
            if (i <= 15)
            {
                if (pass->unk18 < 3)
                {
                    {
                        AssignStageFromPool(&stage.object);
                        Stage_c160* current = stage.object;
                        ConfigureBeamStage(current, 1, 1, 2, 0);
                        pass->NiD3DPass_SetStage(pass->unk14, current);
                    }
                    {
                        AssignStageFromPool(&stage.object);
                        Stage_c160* current = stage.object;
                        ConfigureBeamStage(current, 2, 1, 2, 0);
                        pass->NiD3DPass_SetStage(pass->unk14, current);
                    }
                }
                pixelIndex = 2;
            }
            else
                pixelIndex = 0;
        }
        else
            pixelIndex = 0;
        pass->Set(27, 0);
        if (GetSupportedShaderLevel_004dc060(0) >= 2)
        {
            pass->Set(15, 1);
            pass->Set(25, 5);
            pass->Set(24, 10);
            if (g_bNoSky_011f941e_2 && !g_bShaderPassToggle)
            {
                pass->Set(27, 1);
                pass->Set(19, 5);
                pass->Set(20, 6);
            }
        }
        pass->vertex = vertex[i];
        pass->pixel = pixel[pixelIndex];
    }
    for (i = 20; i <= 39; ++i)
    {
        Pass_c160* pass = passes[i];
        if (pass->unk18 < 2)
        {
            {
                AssignStageFromPool(&stage.object);
                Stage_c160* current = stage.object;
                ConfigureBeamStage(current, 0, 3, 2, 0);
                pass->NiD3DPass_SetStage(pass->unk14, current);
            }
            {
                AssignStageFromPool(&stage.object);
                Stage_c160* current = stage.object;
                ConfigureBeamStage(current, 1, 3, 2, 0);
                current->unk08 = g_spAttenuationTexture;
                current->unk0c = 1;
                pass->NiD3DPass_SetStage(pass->unk14, current);
            }
        }
        int pixelIndex;
        if (i >= 28)
        {
            if (i <= 35)
            {
                if (pass->unk18 < 4)
                {
                    {
                        AssignStageFromPool(&stage.object);
                        Stage_c160* current = stage.object;
                        ConfigureBeamStage(current, 2, 1, 2, 0);
                        pass->NiD3DPass_SetStage(pass->unk14, current);
                    }
                    {
                        AssignStageFromPool(&stage.object);
                        Stage_c160* current = stage.object;
                        ConfigureBeamStage(current, 3, 1, 2, 0);
                        pass->NiD3DPass_SetStage(pass->unk14, current);
                    }
                }
                pixelIndex = 3;
            }
            else
                pixelIndex = 1;
        }
        else
            pixelIndex = 1;
        if (GetSupportedShaderLevel_004dc060(0) >= 2)
        {
            pass->Set(15, 1);
            pass->Set(25, 5);
            pass->Set(24, 10);
            if (g_bNoSky_011f941e_2 && !g_bShaderPassToggle)
            {
                pass->Set(27, 1);
                pass->Set(19, 5);
                pass->Set(20, 6);
            }
        }
        else
            pass->Set(15, 0);
        pass->vertex = vertex[i - 20];
        pass->pixel = pixel[pixelIndex];
    }
    for (int j = 0; j < 4; ++j)
    {
        Pass_c160* pass = passes[j + 40];
        if (pass->unk18 < 2)
        {
            {
                AssignStageFromPool(&stage.object);
                Stage_c160* current = stage.object;
                ConfigureBeamStage(current, 0, 3, 2, 0);
                pass->NiD3DPass_SetStage(pass->unk14, current);
            }
            {
                AssignStageFromPool(&stage.object);
                Stage_c160* current = stage.object;
                ConfigureBeamStage(current, 1, 3, 2, 0);
                pass->NiD3DPass_SetStage(pass->unk14, current);
            }
        }
        pass->Set(27, 1);
        pass->Set(19, 9);
        pass->Set(20, 1);
        pass->Set(14, 0);
        float value = g_fDecalDepthBias;
        pass->Set(195, *reinterpret_cast<unsigned int*>(&value));
        pass->Set(152, 63);
        pass->vertex = vertex[j + 20];
        pass->pixel = pixel[g_uiPixelShaderModelOffset + 4];
    }
}

#include <math.h>
struct GeomSub
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    int unk20;
    int unk24;
    int unk28;
    int unk2c;
    int unk30;
    int unk34;
};

struct GeomStub
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    NiBound* m_pkWorldBound;
    int unk24;
    int unk28;
    int unk2c;
    int unk30;
    int unk34;
    int unk38;
    int unk3c;
    int unk40;
    int unk44;
    int unk48;
    int unk4c;
    int unk50;
    int unk54;
    int unk58;
    int unk5c;
    int unk60;
    int unk64;
    int m_kWorldSpaceTransform;
    int unk6c;
    int unk70;
    int unk74;
    int unk78;
    int unk7c;
    int unk80;
    int unk84;
    int unk88;
    int unk8c;
    int unk90;
    int unk94;
    int unk98;
    int unk9c;
    int unka0;
    int unka4;
    int unka8;
    int unkac;
    int unkb0;
    int unkb4;
    GeomSub* unkB8;
    int unkBC;
};

struct Param1Sub
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    unsigned short word18;
    unsigned char byte1A;
};

struct Param2Sub7C
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    int unk20;
    int unk24;
    int unk28;
    int unk2c;
    int unk30;
    float f34;
};

struct Param2
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    int unk20;
    unsigned int unk24;
    int unk28;
    int unk2c;
    int unk30;
    int unk34;
    int unk38;
    int unk3c;
    int unk40;
    int unk44;
    int unk48;
    int unk4c;
    int unk50;
    int unk54;
    int unk58;
    int unk5c;
    int unk60;
    int unk64;
    int unk68;
    int unk6c;
    int unk70;
    int unk74;
    int unk78;
    Param2Sub7C* unk7C;
};

struct Param1
{
    Param1Sub* unk00;
    int unk04;
    int unk08;
    Param2* unk0C;
};

struct VTable60
{
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v0a();
    virtual void v0b();
    virtual void v0c();
    virtual void v0d();
    virtual void v0e();
    virtual void v0f();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void vfunc24(GeomStub* geom, int unkBC, int zero1, int unk34, Param1* p1, int zero2, void* world,
                         NiBound* bound);
};

struct PassHandler
{
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v0a();
    virtual void v0b();
    virtual void v0c();
    virtual void v0d();
    virtual void v0e();
    virtual void v0f();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v1a();
    virtual void v1b();
    virtual void v1c();
    virtual void v1d();
    virtual void vfunc30(int unk, GeomStub* geom, int unkBC, int zero1, int unk34, Param1* p1, int zero2, void* world,
                         NiBound* bound, int zero3, int one);
};

struct BloodSplatterShader
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    int unk20;
    int unk24;
    int unk28;
    int unk2c;
    int unk30;
    int unk34;
    int unk38;
    int unk3c;
    int unk40;
    int unk44;
    int unk48;
    int unk4c;
    int unk50;
    int unk54;
    int unk58;
    int unk5c;
};

extern GeomStub** g_pkSh651Pass;
extern NiBound g_defaultBound;
extern unsigned char g_bFogPlanesEnabled;
extern float g_fParticleLowMinFade, g_fGrassFadeLowRange, g_fGrassFadeHighStart, g_fGrassFadeHighRange;
extern float g_fShaderTimeSeconds;
extern float fGrassDimmer_011f9188;
extern unsigned char g_bSuppressShaderEffects;
extern char shaderFlags_011f91d8;
extern float g_fParticleShaderToggleValue;
extern float g_kShadowLightFogColor, g_fParticleConstantY, g_fParticleConstantZ, g_fParticleConstantW;

extern "C"
{
    extern TallGrassShader_V4 g_akTintColorConstants_011fa0c0;
    extern TallGrassShader_G4 g_kParticleFadeConstant;
    extern float g_fParticleScalarConstant;
    extern float g_fParticleToggle_0, g_fParticleToggle_1, g_fParticleToggle_2;
    extern float g_fParticleGrassDimmer;
    extern TallGrassShader_V4 g_kParticleParamsConstant;
}

int __cdecl BSRenderState_SetAlphaTestFuncRef(unsigned int aeFunc, unsigned int auiRef, int aeLock);

struct BSParticleShader : TallGrassShader_Class
{
    void TallGrassShader_SetupInstanceSize(GeomStub* geom, Param2* p2);
    void SetShaderParams(Param1* p1);
};

// Sets particle shader uniforms from p1 and p2, calls the base vfunc24, and dispatches pass handlers when enabled.
// @fnv 0x00bac9c0
// pdb: TallGrassShader::SetupGeometryConstants | TallGrassShader.obj | debug, object-file run extension, low
// pdb params: apState
// pdb locals: pgrassparam, pgeometry, ptgsprop, paprop, worldTransform, apRenderPass, worldBound, pbufferData, pskin, kcol, fref, palphaprop, projLL, palpha
void BSParticleShader::SetShaderParams(Param1* p1)
{
    GeomStub* geom = *g_pkSh651Pass;
    void* world = &geom->m_kWorldSpaceTransform;
    NiBound* bound = geom->m_pkWorldBound ? geom->m_pkWorldBound : &g_defaultBound;
    int unk34 = geom->unkB8->unk34;
    int unkBC = geom->unkBC;
    Param2* p2 = p1->unk0C;

    ((VTable60*)this)->vfunc24(geom, unkBC, 0, unk34, p1, 0, world, bound);

    if (g_bFogPlanesEnabled)
    {
        g_akTintColorConstants_011fa0c0 = TallGrassShader_V4(1.0f, 1.0f, 1.0f, 1.0f);
    }

    *(TallGrassShader_G4*)&g_kParticleFadeConstant = *(TallGrassShader_G4*)&g_fParticleLowMinFade;

    if (p1->unk00)
    {
        m_k3 = TallGrassShader_V4((float)(p1->unk00->byte1A / 255.0), 0.0f, 0.0f, 0.0f);
    }
    else
    {
        *(TallGrassShader_G4*)&m_k3 = g_kDefaultColor_011a9bd0;
    }

    m_f11c = (float)((g_fShaderTimeSeconds / 3600.0) * (double)6.28318f * p2->unk7C->f34);
    if (m_f11c >= 6.28318f)
    {
        m_f11c = (float)fmod(m_f11c, 6.28318f);
    }

    g_fParticleScalarConstant = m_f11c;

    if ((p2->unk24 & 0x800) > 0)
    {
        g_fParticleToggle_0 = 1.0f;
        g_fParticleToggle_1 = 1.0f;
    }
    else
    {
        g_fParticleToggle_0 = 0.0f;
        g_fParticleToggle_1 = 0.0f;
    }
    g_fParticleToggle_2 = 1.0f;

    TallGrassShader_SetupInstanceSize(geom, p2);

    if (g_bNoSky_011f941e_2)
    {
        g_fParticleGrassDimmer = fGrassDimmer_011f9188;
    }

    if (!g_bSuppressShaderEffects && g_pGrassPassTexture_0 && (shaderFlags_011f91d8 & 0x20))
    {
        if (_fnv_particle_shader_renderer_level >= 2)
        {
            if ((unsigned int)g_fParticleShaderToggleValue)
            {
                struct FloatPair
                {
                    float x;
                    float y;
                } tmp;
                tmp.x = g_kShadowLightFogColor;
                tmp.y = g_fParticleConstantY;
                g_kParticleParamsConstant.x = tmp.x;
                g_kParticleParamsConstant.y = tmp.y;
                g_kParticleParamsConstant.z = g_fParticleConstantZ;
                g_kParticleParamsConstant.w = g_fParticleConstantW;
            }
        }
    }

    if (_fnv_particle_shader_renderer_level < 2 || !g_bNoSky_011f941e_2)
    {
        BSRenderState_SetAlphaTestFuncRef((p1->unk00->word18 >> 10) & 7, p1->unk00->byte1A, 0);
    }

    PassHandler* pass = reinterpret_cast<PassHandler*>(m_spPixelConstantMap.m_pObject);
    if (pass)
    {
        int unk44 = ((BloodSplatterShader*)g_pCurrentShaderObject_0126f74c)->unk44;
        if (unk44)
        {
            pass->vfunc30(unk44, geom, unkBC, 0, unk34, p1, 0, &geom->m_kWorldSpaceTransform, bound, 0, 1);
        }
    }
    pass = reinterpret_cast<PassHandler*>(m_spVertexConstantMap.m_pObject);
    if (pass)
    {
        int unk5c = ((BloodSplatterShader*)g_pCurrentShaderObject_0126f74c)->unk5c;
        if (unk5c)
        {
            pass->vfunc30(unk5c, geom, unkBC, 0, unk34, p1, 0, &geom->m_kWorldSpaceTransform, bound, 0, 1);
        }
    }
}
