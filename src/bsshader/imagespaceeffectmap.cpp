
// src/bsshader/imagespaceeffectmap.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/_fallout3/platforms/common/code/bsshader/imagespaceeffectmap.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

struct S_Dst
{
    void SetShaderConstantVector4(int a, float b, float c, float d, float e);
};
struct S_Obj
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
    virtual unsigned int v94();
    virtual unsigned int v98();
};
struct S_Src
{
    S_Obj* ImageSpaceTexture_GetTexture();
};
struct S_Mid
{
    int unk0;
    S_Src* m4;
};
struct ImageSpaceEffectMap
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    S_Dst** m1c;
    int unk20;
    int unk24;
    int unk28;
    S_Mid* m2c;
    bool ImageSpaceEffectMap_UpdateParams(int apParam);
};

// @fnv 0x00baa330
// src: XBOX_RETAIL_PDB 0x00baa330
// pdb: ImageSpaceEffectMap::UpdateParams | ImageSpaceEffectMap.obj | retail, upstream name already matches, high
// pdb params: apParam
// pdb locals: pparam, psrcTex
bool ImageSpaceEffectMap::ImageSpaceEffectMap_UpdateParams(int apParam)
{
    S_Dst* dst = *m1c;
    S_Obj* pObj = m2c->m4->ImageSpaceTexture_GetTexture();
    dst->SetShaderConstantVector4(0, 1.0f / (float)pObj->v94(), 1.0f / (float)pObj->v98(), 0.0f, 0.0f);
    return true;
}

struct Mid08_cls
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
    int unk60;
    int unk64;
    int unk68;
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
    int unkb8;
    int unkbc;
    int m_c0;
};

struct MemMgr_cls
{
    int unk00;
    void* Game_DoHeapAlloc(unsigned int size);
};

extern MemMgr_cls g_memoryManager_011f6238_2;

struct ImageSpaceShaderParam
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
    int unk60;
    int unk64;
    int unk68;
    int unk6c;
    int unk70;
    int unk74;
    int unk78;
    int unk7c;
    int unk80;
    int unk84;

    ImageSpaceShaderParam();
    static void* operator new(unsigned int size) throw()
    {
        return g_memoryManager_011f6238_2.Game_DoHeapAlloc(size);
    }
    void InitConstantMap(int aiVSize, int aiPSize);
    void SetShaderConstantVector4(int a1, float f0, float f1, float f2, float f3);
    void SetRenderState(int auiState, int auiValue);
};

struct Sub18_cls
{
    void* vtable;
    ImageSpaceShaderParam** data;
    unsigned short capacity;
    unsigned short size;
    unsigned short effectiveSize;
    unsigned short growBy;
    void SetAt(int index, ImageSpaceShaderParam* const& value);
};

struct Sub28_cls
{
    int unk00;
    void SetSize_00a90180(int a1);
};

struct ImageSpaceEffect
{
    int unk00;
    int unk04;
    Mid08_cls* m_08;
    int unk0c;
    int unk10;
    int unk14;
    Sub18_cls m_18;
    Sub28_cls m_28;

    void SetTextureArraySize(int aiCount);
    void SetEffectParamAt(int a1, int a2, int a3);
    void SetEffect(int a1, int a2, ImageSpaceShaderParam* a3, int a4);
    void Initialize(ImageSpaceEffect* a1, int a2);
};

// @fnv 0x00baa240
// pdb: ImageSpaceEffectMap::Setup | ImageSpaceEffectMap.obj | retail, object-file run extension, low
// pdb params: apManager, apParam
// pdb locals: pparam
void ImageSpaceEffect::Initialize(ImageSpaceEffect* a1, int aiArg)
{
    SetTextureArraySize(1);
    m_28.SetSize_00a90180(2);
    ImageSpaceShaderParam* obj = new ImageSpaceShaderParam();
    obj->InitConstantMap(0, 1);
    obj->SetShaderConstantVector4(0, 1.0f, 1.0f, 1.0f, 1.0f);
    obj->SetRenderState(0xa8, 0xf);
    {
        ImageSpaceShaderParam* toStore = obj;
        m_18.SetAt(0, toStore);
    }
    SetEffectParamAt(0, 1, 0);
    SetEffect(0, a1->m_08->m_c0, obj, 0);
}
