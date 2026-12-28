
// src/bsshader/imagespaceeffectradialblur.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/_fallout3/platforms/common/code/bsshader/imagespaceeffectradialblur.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

#define FNV64_NIPOINTER_INLINE_BODIES
#include "../../include/ImageSpaceTexture.h"
// 0x00b5a590 initializes four unaligned scalar matrix rows.
struct RadialShaderRow_RadialShaderRow { float x, y, z, w; };
#include <string.h>

extern "C" void* __cdecl DeallocateAlias(void*);

struct DeleteImageSpaceEffectRadialBlur_Class
{
    void DestroyDepthRadialBlurEffect_Class();
    void* DeleteImageSpaceEffectRadialBlur(int flag);
};

// Calls DestroyDepthRadialBlurEffect_Class, then deallocates this via g_memoryManager if flag has bit 1 set, and returns this.
// @fnv 0x00b5a700
// src: GUESS 0x00b5a700 (confidence: medium)
void* DeleteImageSpaceEffectRadialBlur_Class::DeleteImageSpaceEffectRadialBlur(int flag)
{
    DestroyDepthRadialBlurEffect_Class();
    if (flag & 1)
        g_memoryManager.Deallocate(this);
    return this;
}

struct MemoryManager_MM
{
    void* Allocate(unsigned int size);
    void Deallocate(void* p);
};
extern MemoryManager_MM ImageSpaceEffect__Setup_mm;

struct ImageSpaceEffect__Setup_EffectParam
{
    int unk0;
};

struct ImageSpaceShaderParam_Param : ImageSpaceEffect__Setup_EffectParam
{
    ImageSpaceShaderParam_Param();
    static void* operator new(unsigned int size)
    {
        return ImageSpaceEffect__Setup_mm.Allocate(size);
    }
    static void operator delete(void* p)
    {
        ImageSpaceEffect__Setup_mm.Deallocate(p);
    }
    void InitConstantMap(int aiVSize, int aiPSize);
    void SetShaderConstantVector4(int idx, float x, float y, float z, float w);
    int unk4;
    int unk8;
    int unkC;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    int unk20;
    int unk24;
    int unk28;
    int unk2C;
    int unk30;
    int unk34;
    int unk38;
    int unk3C;
    int unk40;
    int unk44;
    int unk48;
    int unk4C;
    int unk50;
    int unk54;
    int unk58;
    int unk5C;
    int unk60;
    int unk64;
    int unk68;
    int unk6C;
    int unk70;
    int unk74;
    int unk78;
    int unk7C;
    int unk80;
    int unk84;
};

struct ImageSpaceEffect__Setup_ParamArray
{
    void SetAt(unsigned int idx, ImageSpaceEffect__Setup_EffectParam* const& p);
};

struct ImageSpaceEffect__Setup_Holder
{
    int unk0;
    int unk4;
    int unk8;
    int unkC;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    int unk20;
    int unk24;
    int unk28;
    int unk2C;
    int unk30;
    int unk34;
    int unk38;
    int unk3C;
    int unk40;
    int unk44;
    int unk48;
    int unk4C;
    int unk50;
    int unk54;
    int unk58;
    int unk5C;
    int unk60;
    int unk64;
    int unk68;
    int unk6C;
    int unk70;
    int unk74;
    int unk78;
    int unk7C;
    int unk80;
    int unk84;
    int unk88;
    int unk8C;
    int unk90;
    int unk94;
    int unk98;
    int unk9C;
    int unkA0;
    int unkA4;
    int unkA8;
    int unkAC;
    int unkB0;
    int unkB4;
    int unkB8;
    int unkBC;
    int unkC0;
    int unkC4;
    int unkC8;
    int unkCC;
    int unkD0;
    int unkD4;
    ImageSpaceTexture* unkD8[8];
};

struct ImageSpaceEffect__Setup_Src
{
    int unk0;
    int unk4;
    ImageSpaceEffect__Setup_Holder* unk8;
};

extern int ImageSpaceEffect__Setup_index;

struct ImageSpaceEffect_View
{
    int unk0;
    int unk4;
    int unk8;
    int unkC;
    int unk10;
    int unk14;
    ImageSpaceEffect__Setup_ParamArray m_params;
    void SetTextureArraySize(int aiCount);
    void SetEffect(int idx, ImageSpaceTexture* tex, ImageSpaceShaderParam_Param* param, int d);
    void SetEffectParamAt(int a, int b, int c);
    void ImageSpaceEffect__Setup(ImageSpaceEffect__Setup_Src* src, int unused);
};

// @fnv 0x00b5a4a0
// src: COMMUNITY 0x00b5a4a0
void ImageSpaceEffect_View::ImageSpaceEffect__Setup(ImageSpaceEffect__Setup_Src* src, int unused)
{
    SetTextureArraySize(1);
    ImageSpaceShaderParam_Param* param = new ImageSpaceShaderParam_Param;
    param->InitConstantMap(0, 2);
    param->SetShaderConstantVector4(0, 0.1f, 0.0f, 0.0f, 0.0f);
    SetEffect(0, src->unk8->unkD8[ImageSpaceEffect__Setup_index], param, 0);
    m_params.SetAt(0, param);
    SetEffectParamAt(0, 1, 0);
}

extern float g_f_kFloat_1000_01013974;
extern float g_fShaderRangeDivisor_012023e0;


struct S_EffectArray
{
    void SetSize(unsigned int size);
};

// pdb: class ImageSpaceEffect, size 0x58, 7 members
struct ImageSpaceEffect
{
    virtual ~ImageSpaceEffect();
    int bIsActive; // src: XBOX_RETAIL_PDB +0x4 (old: unk04)
    int pEffectList; // src: XBOX_RETAIL_PDB +0x8 (old: unk08)
    int unk0c;
    int unk10;
    int unk14;
    int pEffectParamList; // src: XBOX_RETAIL_PDB +0x18 (old: unk18)
    int unk1c;
    int unk20;
    int unk24;
    S_EffectArray pTextures; // src: XBOX_RETAIL_PDB +0x28 (old: m_effectTextures)
    int unk2c;
    int unk30;
    int unk34;
    int pEffectInputs; // src: XBOX_RETAIL_PDB +0x38 (old: unk38)
    int unk3c;
    int unk40;
    int unk44;
    int pEffectOutput; // src: XBOX_RETAIL_PDB +0x48 (old: unk48)
    int unk4c;
    int unk50;
    int unk54;

    ImageSpaceEffect();
};

struct RadialShaderRow_Matrix
{
    // The game's vectors are packed at four-byte boundaries; the shared
    // SIMD type requires sixteen-byte alignment when stored as a member.
    float m_vectors[16];
    float m_40;
    int unk44;

    RadialShaderRow_Matrix()
    {
        RadialShaderRow_RadialShaderRow& m_00 = *reinterpret_cast<RadialShaderRow_RadialShaderRow*>(m_vectors);
        RadialShaderRow_RadialShaderRow& m_10 = *reinterpret_cast<RadialShaderRow_RadialShaderRow*>(m_vectors + 4);
        RadialShaderRow_RadialShaderRow& m_20 = *reinterpret_cast<RadialShaderRow_RadialShaderRow*>(m_vectors + 8);
        RadialShaderRow_RadialShaderRow& m_30 = *reinterpret_cast<RadialShaderRow_RadialShaderRow*>(m_vectors + 12);
        float zero = 0.0f;
        m_00.x = zero;
        m_00.y = zero;
        m_00.z = zero;
        m_00.w = zero;
        m_10.x = zero;
        m_10.y = zero;
        m_10.z = zero;
        m_10.w = zero;
        m_20.x = zero;
        m_20.y = zero;
        m_20.z = zero;
        m_20.w = zero;
        m_30.x = zero;
        m_30.y = zero;
        m_30.z = zero;
        m_30.w = zero;
    }
};

struct RadialShaderRow_Class : ImageSpaceEffect
{
    int unk58;
    RadialShaderRow_Matrix m_5c;
    ImageSpaceTexture m_texA4;
    ImageSpaceTexture m_texB4[2];

    RadialShaderRow_Class();
    ~RadialShaderRow_Class();
};

// @fnv 0x00b5a590
RadialShaderRow_Class::RadialShaderRow_Class()
{
    pTextures.SetSize(4);

    float values[4] = {1.0f, g_f_kFloat_1000_01013974, 0.0f, g_fShaderRangeDivisor_012023e0};
    memcpy(m_5c.m_vectors + 8, values, sizeof(values));
    values[0] = 0.0f;
    values[1] = 1.0f;
    values[2] = 1.0f;
    values[3] = 0.0f;
    memcpy(m_5c.m_vectors + 4, values, sizeof(values));
    m_5c.m_40 = 600.0f;
    unk58 = 0;
}

extern float kFloat_0p1_0101e2bc;
extern float kFloat_1000_01013974;
extern float kFloat_500_01013d84;
extern float g_fShaderRangeDivisor;

struct ParamAccessor
{
    int unk00, unk04, unk08, unk0C, unk10, unk14, unk18, unk1C;
    int unk20, unk24, unk28, unk2C, unk30, unk34, unk38, unk3C;
    int unk40, unk44, unk48, unk4C, unk50;
    short unk54;
    char byte56;
};

struct ImageSpaceEffectDepthRadialBlur : ImageSpaceEffect_View
{
    void SetThreeInputs(int a, int b, int c, int d, int e, int f, int g);
    void ImageSpaceEffectDepthRadialBlur_Setup(ImageSpaceEffect__Setup_Src* apManager, int apParam);
};

// Initializes two texture parameters from src, sets their values and flags, and registers them in m_params.
// @fnv 0x00b5a720
// src: XBOX_RETAIL_PDB 0x00b5a720
// pdb: ImageSpaceEffectDepthRadialBlur::Setup | ImageSpaceEffectRadialBlur.obj | retail, upstream name already matches, high
// pdb params: apManager, apParam
// pdb locals: pparam
void ImageSpaceEffectDepthRadialBlur::ImageSpaceEffectDepthRadialBlur_Setup(ImageSpaceEffect__Setup_Src* apManager, int apParam)
{
    ImageSpaceShaderParam_Param* p;

    SetTextureArraySize(2);

    p = new ImageSpaceShaderParam_Param();
    p->InitConstantMap(0, 2);
    p->SetShaderConstantVector4(0, kFloat_0p1_0101e2bc, 0.0f, 0.0f, 0.0f);

    ImageSpaceTexture* tex = apManager->unk8->unkD8[ImageSpaceEffect__Setup_index];
    SetEffect(0, tex, p, 2);

    m_params.SetAt(0, p);
    SetEffectParamAt(0, 1, 1);

    p = new ImageSpaceShaderParam_Param();
    p->InitConstantMap(0, 3);
    p->SetShaderConstantVector4(0, 1.0f, kFloat_1000_01013974, kFloat_500_01013d84, g_fShaderRangeDivisor);

    ((ParamAccessor*)p)->byte56 = 0;
    m_params.SetAt(1, p);

    SetThreeInputs(1, 1, 2, 3, 0, 1, 0);

    SetEffect(1, reinterpret_cast<ImageSpaceTexture*>(apManager->unk8->unkCC), p, 0);
    if (0)
        m_params.SetAt(0, p);
}
