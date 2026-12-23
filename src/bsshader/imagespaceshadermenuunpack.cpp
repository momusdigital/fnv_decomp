#include "../../include/ImageSpaceTexture.h"

// Xbox 360 source path: d:/_fallout3/platforms/common/code/bsshader/imagespaceshadermenuunpack.cpp

#include <windows.h>
#include "../../include/NiFixedString.h"
#include "../../include/NiRefObject.h"
#include "../../include/BSRenderedTexture.h"
#include "../../include/NiUpdateData.h"
#include "../../include/NiScreenElements.h"
#include "../../include/NiScreenElementsData.h"

inline void NiRefObject::IncRefCount()
{
    InterlockedIncrement(reinterpret_cast<volatile long*>(&m_uiRefCount));
}

inline void NiRefObject::DecRefCount()
{
    if (!InterlockedDecrement(reinterpret_cast<volatile long*>(&m_uiRefCount)))
        DeleteThis();
}

template <class T> inline NiPointer<T>::NiPointer() : m_pObject(0)
{}

template <class T> inline NiPointer<T>::NiPointer(T* p) : m_pObject(p)
{
    if (m_pObject)
        reinterpret_cast<NiRefObject*>(m_pObject)->NiRefObject::IncRefCount();
}

template <class T> inline NiPointer<T>::~NiPointer()
{
    if (m_pObject)
        reinterpret_cast<NiRefObject*>(m_pObject)->NiRefObject::DecRefCount();
}

template <class T> inline void ReleasePointer(NiPointer<T>& pointer)
{
    T* old = pointer.m_pObject;
    if (old)
    {
        volatile long& refs = *reinterpret_cast<long*>(&old->m_uiRefCount);
        if (!InterlockedDecrement(&refs))
            old->DeleteThis();
        pointer.m_pObject = 0;
    }
}

template <class T> inline NiPointer<T>& NiPointer<T>::operator=(T* p)
{
    T* old = m_pObject;
    if (old != p)
    {
        if (old)
            old->NiRefObject::DecRefCount();
        m_pObject = p;
        p->NiRefObject::IncRefCount();
    }
    return *this;
}

template <class T> inline NiPointer<T>::operator T*() const
{
    return m_pObject;
}

template <class T> inline T* NiPointer<T>::operator->() const
{
    return m_pObject;
}

inline NiUpdateData::NiUpdateData()
    : fTime(0.0f), pad1(false), pad2(false), pad3(false), pad4(false), pad5(false)
{}




struct ColorA
{
    float a, b, c, d;
    ColorA(float a_, float b_, float c_, float d_) : a(a_), b(b_), c(c_), d(d_)
    {}
};

struct ScreenSink
{
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual void vf05();
    virtual void vf06();
    virtual void vf07();
    virtual void vf08();
    virtual void vf09();
    virtual void vf0a();
    virtual void vf0b();
    virtual void vf0c();
    virtual void vf0d();
    virtual void vf0e();
    virtual void vf0f();
    virtual void vf10();
    virtual void vf11();
    virtual void SetMapName();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf1a();
    virtual void vf1b();
    virtual void vf1c();
    virtual void vf1d();
    virtual void vf1e();
    virtual void vf1f();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void NiGPUProgramCache_Clear();
    virtual void vf29();
    virtual void vf2a();
    virtual void vf2b();
    virtual void vf2c();
    virtual void vf2d();
    virtual void vf2e();
    virtual void vf2f();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void PrintInfo();
    virtual void vf39();
    virtual void vf3a();
    virtual void vf3b();
    virtual void vf3c();
    virtual void vf3d();
    virtual void vf3e();
    virtual void vf3f();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf4a();
    virtual void vf4b();
    virtual void vf4c();
    virtual void vf4d();
    virtual void vf4e();
    virtual void vf4f();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void NiBlendAccumTransformInterpolator_GetValue();
    virtual void vf5a();
    virtual void vf5b();
    virtual void hkpCharacterMotion_applyForce();
    virtual void vf5d();
    virtual void vf5e();
    virtual void vf5f();
    virtual void vf60();
    virtual void NiBSplineInterpolator_GetAllocatedSize();
    virtual void vf62();
    virtual void vf63();
    virtual void vf64(ColorA* c);
    char unk04[0x1fc];
    int unk200;
    int unk204;
    bool unk208;
};

struct GlobalA
{
    char unk00[0x200];
    NiPointer<NiScreenElements> unk200;
};

struct Rect4
{
    float x, y, w, h;
};
struct HudParam
{
    int unk00;
};
struct RecEntry
{
    float f00, f04, f08, f0c, f10, f14;
};

struct PositionedDimensions
{
    int unk00;
    int unk04;
    unsigned width;
    unsigned height;
};
struct SurfaceHolder
{
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual void vf05();
    virtual void vf06();
    virtual void vf07();
    virtual void vf08();
    virtual void vf09();
    virtual void vf0a();
    virtual void vf0b();
    virtual void vf0c();
    virtual void vf0d();
    virtual void vf0e();
    virtual void vf0f();
    virtual void vf10();
    virtual void vf11();
    virtual void SetMapName();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf1a();
    virtual void vf1b();
    virtual void vf1c();
    virtual void vf1d();
    virtual void vf1e();
    virtual void vf1f();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void NiGPUProgramCache_Clear();
    virtual void vf29();
    virtual void vf2a();
    virtual void vf2b();
    virtual PositionedDimensions* vf2c(int i);
};
struct SurfaceOwner
{
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual void vf05();
    virtual void vf06();
    virtual void vf07();
    virtual void vf08();
    virtual void vf09();
    virtual void vf0a();
    virtual void vf0b();
    virtual void vf0c();
    virtual void vf0d();
    virtual void vf0e();
    virtual void vf0f();
    virtual void vf10();
    virtual void vf11();
    virtual void SetMapName();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf1a();
    virtual void vf1b();
    virtual void vf1c();
    virtual void vf1d();
    virtual void vf1e();
    virtual void vf1f();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void NiGPUProgramCache_Clear();
    virtual void vf29();
    virtual void vf2a();
    virtual void vf2b();
    virtual void vf2c();
    virtual void vf2d();
    virtual void vf2e();
    virtual void vf2f();
    virtual void vf30();
    virtual void vf31();
    virtual SurfaceHolder* vf32();
    unsigned GetWidth()
    {
        SurfaceHolder* h = vf32();
        if (!h)
            return 0;
        PositionedDimensions* s = h->vf2c(0);
        if (!s)
            return 0;
        return s->width;
    }
    unsigned GetHeight()
    {
        SurfaceHolder* h = vf32();
        if (!h)
            return 0;
        PositionedDimensions* s = h->vf2c(0);
        if (!s)
            return 0;
        return s->height;
    }
};

struct HudBase
{
    int ProcessEntries();
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual void vf05();
    virtual void vf06();
    virtual void vf07();
    virtual void vf08();
    virtual void vf09();
    virtual void vf0a();
    virtual void vf0b();
    virtual void vf0c();
    virtual void vf0d();
    virtual void vf0e();
    virtual void vf0f();
    virtual void vf10();
    virtual void vf11();
    virtual void SetMapName();
    virtual void vf13();
    virtual void vf14(NiScreenElements* s);
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf1a();
    virtual void vf1b();
    virtual void vf1c();
    virtual void vf1d();
    virtual void vf1e();
    virtual void vf1f();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void NiGPUProgramCache_Clear();
    virtual void vf29();
    virtual void vf2a();
    virtual void vf2b();
    virtual void vf2c();
    virtual void vf2d();
    virtual void vf2e();
    virtual void vf2f();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void PrintInfo();
    virtual void vf39();
    virtual void vf3a();
    virtual void vf3b();
    virtual void vf3c();
    virtual void vf3d();
    virtual void vf3e();
    virtual void vf3f();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf4a();
    virtual void vf4b();
    virtual void vf4c();
    virtual void vf4d();
    virtual void vf4e();
    virtual void vf4f();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52(HudParam* p);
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
};

extern float DAT_012007d0;
extern float DAT_012007d4;

static inline void Remap(float& x, float& y, float& w, float& h, float u, float v, float& e0, float& e1)
{
    x = 2.0 * x - 1.0 + DAT_012007d0;
    y = 1.0 - 2.0 * y - DAT_012007d4;
    e0 = w + u;
    e1 = h + v;
    w = 2.0 * w;
    h = 2.0 * -h;
}

struct HudInner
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
    ImageSpaceTexture** unk2c;
    void ImageSpaceShaderMenuUnpack_Render(int apGeometry, SurfaceOwner* apRenderer, HudParam* apParam, int abEndFrame);
};

struct HudOwner : HudBase, HudInner
{
};

extern unsigned short DAT_011ae5e2;
extern bool DAT_011ae5d4;
extern RecEntry** DAT_011ae5dc;
extern GlobalA* BSShaderManager_pImageSpaceManager; // src: XBOX_RETAIL_PDB 0x83091f6c (old: DAT_011f91ac)
extern ScreenSink* NiRenderer_ms_pkRenderer; // src: XBOX_RETAIL_PDB 0x83105cd8 (old: DAT_011f4748)
extern HudParam ImageSpaceShader_DefaultParam; // src: XBOX_RETAIL_PDB 0x8309ac00 (confidence: medium) (old: DAT_01202410)

// Rebuilds the HUD NiScreenElements from RecEntry rectangles when DAT_011ae5d4 is set, then renders them through the HudOwner and ScreenSink.
// @fnv 0x00bb7530
// src: XBOX_RETAIL_PDB 0x00bb7530
// pdb: ImageSpaceShaderMenuUnpack::Render | ImageSpaceShaderMenuUnpack.obj | retail, string-set bridge, high
// pdb params: apGeometry, apRenderer, apParam, abEndFrame
// pdb locals: punpackGeometry, pparam, tempviewport, pdest, UpdateData, i, u1, v0, fwratio, fxratio, furatio, fvratio, faspectRatio, fyratio, fhratio, u0, v1, pr, x, y, h, faspectRatioRatio, w
void HudInner::ImageSpaceShaderMenuUnpack_Render(int apGeometry, SurfaceOwner* apRenderer, HudParam* apParam, int abEndFrame)
{
    ColorA color(0.0f, 1.0f, 1.0f, 0.0f);
    if (DAT_011ae5e2 != 0)
    {
        HudParam* p = apParam;
        if (p == 0)
            p = &ImageSpaceShader_DefaultParam;
        if (DAT_011ae5d4)
        {
            NiPointer<BSRenderedTexture> pTexture = (*unk2c)->ImageSpaceTexture_GetRenderedTexture();
            ReleasePointer(BSShaderManager_pImageSpaceManager->unk200);
            NiScreenElements* pScreenElements =
                new NiScreenElements(new NiScreenElementsData(false, false, 1, 1, 1, 4, 1, 2, 1));
            int i = 0;
            for (i = 0; i < DAT_011ae5e2; i++)
            {
                unsigned w = apRenderer->GetWidth();
                unsigned h = apRenderer->GetHeight();
                float aspect = (float)w / (float)h;
                aspect = aspect / 1.3333333730697632;
                static_cast<NiScreenElementsData*>(pScreenElements->m_spModelData.m_pObject)->Insert(4, 0, 0);
                RecEntry* pRecEntry = DAT_011ae5dc[i];
                double fScale = aspect * 1280.0;
                float qx = pRecEntry->f10 / fScale;
                float qy = pRecEntry->f14 / 960.0;
                float qw = pRecEntry->f08 / fScale;
                float qh = pRecEntry->f0c / 960.0;
                float v4 = pRecEntry->f00 / fScale;
                float v5 = pRecEntry->f04 / 960.0;
                float fX = 2.0 * qx - 1.0 + DAT_012007d0;
                float fY = 1.0 - 2.0 * qy - DAT_012007d4;
                float fW = 2.0 * qw;
                float fH = 2.0 * -qh;
                float e0 = qw + v4;
                float e1 = qh + v5;
                static_cast<NiScreenElementsData*>(pScreenElements->m_spModelData.m_pObject)->SetRectangle(i, fX, fY, fW, fH);
                static_cast<NiScreenElementsData*>(pScreenElements->m_spModelData.m_pObject)->NiScreenElementsData_UpdateBound();
                NiScreenElementsData* pScreenElementsData = static_cast<NiScreenElementsData*>(pScreenElements->m_spModelData.m_pObject);
                pScreenElementsData->SetTextures(i, 0, v4, v5, e0, e1);
                static_cast<NiScreenElementsData*>(pScreenElements->m_spModelData.m_pObject)->NiGeometryData_SetConsistency(0);
                NiFixedString sName(NiGlobalStringTable::AddString("Interface: HUD Unpack Geometry"), 0);
                pScreenElements->AssignFixedString(&sName);
            }
            pScreenElements->UpdateProperties();
            NiUpdateData ud;
            pScreenElements->NiAVObject_Update(&ud);
            pScreenElements->m_spShader = reinterpret_cast<NiShader*>((char*)this - 0x6c);
            BSShaderManager_pImageSpaceManager->unk200 = pScreenElements;
        }
        NiScreenElements* spr = BSShaderManager_pImageSpaceManager->unk200;
        HudOwner* pHudOwner = (HudOwner*)((char*)this - 0x6c);
        pHudOwner->vf14(spr);
        pHudOwner->vf52(p);
        pHudOwner->ProcessEntries();
        if (NiRenderer_ms_pkRenderer->unk200 == 1 || NiRenderer_ms_pkRenderer->unk200 == 2)
        {
            if (NiRenderer_ms_pkRenderer->unk208 == true)
                NiRenderer_ms_pkRenderer->vf64(&color);
        }
        spr->NiScreenElements_Draw(NiRenderer_ms_pkRenderer);
        DAT_011ae5d4 = false;
    }
}
