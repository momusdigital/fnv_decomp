
// src/bsshader/lighting30shader_od_variant_o2_nood_variant.cpp - flag-variant unit created 2026-10-27 by flag_proofs.py: contributor code for these functions matched byte for
// byte only under /MT /O2 /GS /EHsc /Gy (unit src/bsshader/lighting30shader_od_variant.cpp lists /MT /Od /Oy- /GS /EHsc /Gy). Declarations copied from that unit's skeleton; move the functions
// to their real unit once identified.

// src/bsshader/lighting30shader_od_variant.cpp - flag-variant unit created 2026-10-17 by flag_variants.py for src/bsshader/lighting30shader.cpp functions whose prologue its flags cannot
// produce (ebp frame in an /O2 unit). Declarations copied from that unit's skeleton; move the functions to their real unit once identified.
#include "lighting30shader_lighting30_factory_types.h"
#include "lighting30shader_packet.h"

struct Lighting30Shader_Mat
{
    float _11, _12, _13, _14;
    float _21, _22, _23, _24;
    float _31, _32, _33, _34;
    float _41, _42, _43, _44;
};

struct __declspec(align(16)) Lighting30Shader_MatA16 : Lighting30Shader_Mat
{
};

__forceinline Lighting30Shader_Mat* SetupGeometryConstants_ObjToCubemap_Identity(Lighting30Shader_Mat* m)
{
    m->_12 = m->_13 = m->_14 = m->_21 = m->_23 = m->_24 = m->_31 = m->_32 = m->_34 = m->_41 = m->_42 = m->_43 = 0.0f;
    m->_11 = m->_22 = m->_33 = m->_44 = 1.0f;
    return m;
}

struct Lighting30Shader_Setting
{
    int unk00;
    int unk04;
    bool bEnabled;
};

struct Lighting30Shader_Node
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    Lighting30Shader_Mat world;
};

struct Lighting30Shader_NodeRef
{
    char* base;
};

struct Lighting30Shader_Pair
{
    Lighting30Shader_Node* first;
    Lighting30Shader_Node* second;
};

struct Lighting30Shader_Src
{
    int unk00;
    int unk04;
    unsigned char unk08;
    unsigned char count;
    unsigned char unk0a;
    unsigned char unk0b;
    Lighting30Shader_Pair* pair;
};

struct Lighting30Shader_Cam
{
    int unk00;
};

extern Lighting30Shader_Setting* g_spObjToCubeMapConstant;
extern Lighting30Shader_Setting* g_spSkinToCubeMapConstant;
extern Lighting30Shader_Mat g_kObjToCubeMapConstant;
extern float g_kWorldPositionOffset;
extern float g_fPosAdjustY;
extern float g_fPosAdjustZ;
extern Lighting30Shader_Mat g_kSkinToCubeMapMatrix;

void NiD3DUtility_GetD3DFromNi_(Lighting30Shader_Mat* m, void* out);
Lighting30Shader_Mat* __stdcall Multiply_00ee6de0(Lighting30Shader_Mat* out, const Lighting30Shader_Mat* a, const Lighting30Shader_Mat* b);
Lighting30Shader_Mat* __stdcall Transpose_00ee6dd4(Lighting30Shader_Mat* out, const Lighting30Shader_Mat* in);
void* _memmove_00ec44d0(void* dst, const void* src, unsigned int n);

struct Lighting30Shader_Renderer
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    char* m_18;
    void Lighting30Shader_SetupGeometryConstants_ObjToCubemap(Lighting30Shader_Src* apRenderPass, unsigned int auiCurrentPass, int apSkin, void* aWorldTransform);
};

// @fnv 0x00bbe6b0
// src: XBOX_RETAIL_PDB 0x00bbe6b0
// pdb: Lighting30Shader::SetupGeometryConstants_ObjToCubemap | Lighting30Shader.obj | retail, upstream name already matches, high
// pdb params: apRenderPass, auiCurrentPass, apSkin, aWorldTransform
// pdb locals: kD3DMat, kobjtoworld, rposAdj, psslight, kobjtoshadow
void Lighting30Shader_Renderer::Lighting30Shader_SetupGeometryConstants_ObjToCubemap(Lighting30Shader_Src* apRenderPass, unsigned int auiCurrentPass, int apSkin, void* aWorldTransform)
{
    __declspec(align(16)) Lighting30Shader_Mat mat;
    __declspec(align(16)) Lighting30Shader_Mat world;
    __declspec(align(16)) Lighting30Shader_Mat res;

    if (g_spObjToCubeMapConstant->bEnabled)
    {
        Lighting30Shader_Pair* pair = apRenderPass->pair;
        if (!pair || (apRenderPass->count > 0 && *((unsigned char*)pair->first + 0xed)) || (auiCurrentPass >= 0x1bd && auiCurrentPass <= 0x1c3) ||
            (auiCurrentPass >= 0x2d8 && auiCurrentPass <= 0x2ef))
        {
            mat = *(Lighting30Shader_Mat*)(m_18 + 0x940);
            Transpose_00ee6dd4(&mat, &mat);
            g_kObjToCubeMapConstant._11 = mat._11;
            g_kObjToCubeMapConstant._12 = mat._12;
            g_kObjToCubeMapConstant._13 = mat._13;
            g_kObjToCubeMapConstant._14 = mat._14;
            g_kObjToCubeMapConstant._21 = mat._21;
            g_kObjToCubeMapConstant._22 = mat._22;
            g_kObjToCubeMapConstant._23 = mat._23;
            g_kObjToCubeMapConstant._24 = mat._24;
            g_kObjToCubeMapConstant._31 = mat._31;
            g_kObjToCubeMapConstant._32 = mat._32;
            g_kObjToCubeMapConstant._33 = mat._33;
            g_kObjToCubeMapConstant._34 = mat._34;
            g_kObjToCubeMapConstant._41 = mat._41;
            g_kObjToCubeMapConstant._42 = mat._42;
            g_kObjToCubeMapConstant._43 = mat._43;
            g_kObjToCubeMapConstant._44 = mat._44;
        }
        else
        {
            if (apRenderPass->count > 0)
            {
                SetupGeometryConstants_ObjToCubemap_Identity(&world);
                SetupGeometryConstants_ObjToCubemap_Identity(&mat);
                if (!apSkin)
                    NiD3DUtility_GetD3DFromNi_(&world, aWorldTransform);
                world._41 += g_kWorldPositionOffset;
                world._42 += g_fPosAdjustY;
                world._43 += g_fPosAdjustZ;
                Multiply_00ee6de0(&res, &world, &(auiCurrentPass - 0x1c4 <= 3 ? pair->first : pair->second)->world);
                mat = res;
                Transpose_00ee6dd4(&mat, &mat);
                _memmove_00ec44d0(&g_kObjToCubeMapConstant, &mat, 0x40);
            }
        }
    }
    if (g_spSkinToCubeMapConstant->bEnabled && apSkin)
    {
        SetupGeometryConstants_ObjToCubemap_Identity(&mat);
        _memmove_00ec44d0(&g_kSkinToCubeMapMatrix, &mat, 0x40);
    }
}
