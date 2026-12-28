
// src/gamebryo2.2/corelibs/nianimation/niblendtransforminterpolator_decl_variant.cpp - declaration variant unit created 2026-10-26 by decl_variants.py for paused function 0x00a40b30: the skeleton of src/gamebryo2.2/corelibs/nianimation/niblendtransforminterpolator.cpp
// that unit declares it this way.

#include "../../../../include/NiBlendTransformInterpolator.h"
#include "../../../../include/NiQuatTransform.h"
#include "../../../../include/NiObjectNET.h"
class NiRTTI;
struct NiBlendTransformInterpolator_GetRTTI_Class : public NiBlendTransformInterpolator
{
    void* NiBlendTransformInterpolator_GetRTTI();
};
extern "C" const NiRTTI* g_kBlendTransformInterpolatorRTTI;
struct IsEqual_Class : public NiBlendTransformInterpolator
{
    bool NiBlendTransformInterpolator_IsEqual(NiObject*);
};
struct NiBlendInterpolator_tgt
{
    char NiBlendInterpolator_IsEqual(NiObject*);
};
class NiBlendTransformInterpolator_base
{
  public:
    virtual ~NiBlendTransformInterpolator_base();
    NiBlendTransformInterpolator_base(int a, float b, int c);
    int m_i04;
};
class NiBlendTransformInterpolator_View : public NiBlendTransformInterpolator_base
{
  public:
    NiBlendTransformInterpolator_View(int a, float b, int c);
    virtual ~NiBlendTransformInterpolator_View();
};
void* __cdecl Object_DispatchCommandFour(unsigned int size);
struct NiBlendObject_b9169
{
    virtual void Update();
    char m04[0x2c];
    NiBlendObject_b9169() throw();
};
struct NiBlendObjectDerived_b9169 : NiBlendObject_b9169
{
    virtual void Update();
    static void* operator new(unsigned int size) throw()
    {
        return Object_DispatchCommandFour(size);
    }
};
struct NiUpdateOwner_b9169
{
    void NiBlendInterpolator_CopyMembers(NiBlendObject_b9169* pkDest, int kCloning);
};
struct CreateBlendObject_Class : NiUpdateOwner_b9169
{
    NiBlendObject_b9169* CreateBlendObject(int a1);
};
extern unsigned int g_kDefaultTranslate;
extern unsigned int g_fInvalidTranslateY;
extern unsigned int g_fInvalidTranslateZ;
extern unsigned int g_kDefaultRotate;
extern unsigned int g_fInvalidRotateX;
extern unsigned int g_fInvalidRotateY;
extern unsigned int g_fInvalidRotateZ;
extern float kInvalidTransformValue_01096b8c;
void __stdcall NiBlendInterpolator_LoadBinary(void* kStream);
class LoadBinary_Class
{
  public:
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0C;
    unsigned int unk10;
    unsigned int unk14;
    unsigned int unk18;
    unsigned int unk1C;
    unsigned int unk20;
    unsigned int unk24;
    unsigned int unk28;
    unsigned int unk2C;
    unsigned int unk30;
    unsigned int unk34;
    unsigned int unk38;
    unsigned int unk3C;
    unsigned int unk40;
    unsigned int unk44;
    unsigned int unk48;
    unsigned int unk4C;
    unsigned int unk50;
    unsigned int unk54;
    unsigned int unk58;
    unsigned int unk5C;
    unsigned int unk60;
    unsigned int unk64;
    unsigned int unk68;
    unsigned int unk6C;
    unsigned int unk70;
    unsigned int unk74;
    unsigned int unk78;
    unsigned int unk7C;
    unsigned int unk80;
    unsigned int unk84;
    unsigned int unk88;
    unsigned int unk8C;
    unsigned int unk90;
    unsigned int unk94;
    unsigned int unk98;
    unsigned int unk9C;
    unsigned int unkA0;
    unsigned int unkA4;
    unsigned int unkA8;
    unsigned int unkAC;
    unsigned int unkB0;
    unsigned int unkB4;
    unsigned int unkB8;
    unsigned int unkBC;
    unsigned int unkC0;
    unsigned int unkC4;
    unsigned int unkC8;
    unsigned int unkCC;
    unsigned int unkD0;
    unsigned int unkD4;
    unsigned int m_uiD8;
};
class QuatBlockArg
{
  public:
    unsigned int m_00;
    unsigned int m_04;
    unsigned int m_08;
    unsigned int m_0C;
    unsigned int m_10;
    unsigned int m_14;
    unsigned int m_18;
    unsigned int m_1C;
    void Apply(LoadBinary_Class* kStream);
};
void __stdcall NiBlendTransformInterpolator_LoadBinary(LoadBinary_Class* kStream);
template <class T> class AGPrimArray
{
  public:
    virtual ~AGPrimArray();
    T* m_pBase;
    unsigned short m_usMaxSize;
    unsigned short m_usSize;
    unsigned short m_usESize;
    unsigned short m_usGrowBy;

    void SetSize(unsigned int uiMaxSize);
    void SetAt(unsigned int uiIndex, const T& element);
    unsigned int SetAtGrow(unsigned int uiIndex, const T& element)
    {
        if (uiIndex >= m_usMaxSize)
            SetSize(uiIndex + m_usGrowBy);
        SetAt(uiIndex, element);
        return uiIndex;
    }
    unsigned int Add(const T& element)
    {
        return SetAtGrow(m_usSize, element);
    }
};
typedef AGPrimArray<const char*> AGViewerStrings;
extern "C" const char* g_kBlendTransformInterpolatorRTTI_011f3e64;
void __stdcall NiBlendInterpolator_GetViewerStrings(AGViewerStrings* pkStrings);
const char* __cdecl NiViewerStrings_NiGetViewerString_Title(const char* pcText);
void __stdcall NiBlendTransformInterpolator_GetViewerStrings(AGViewerStrings* pkStrings);

extern const float g_fMaxFallDistance80F_01015f5c;
extern const float INVALID_TIME_0109696c;
extern const double kDouble_m3p40282e38_010241b0;
// The rotation part of NiQuatTransform (qx..qw) copied as plain words, as the POD assignment does.
struct QuatWords
{
    unsigned int w[4];
};
__forceinline void Invalidate850(NiQuatTransform& value)
{
    value.m_fScale = value.qy = value.m_kTranslate = -3.402823466e+38F;
}
// @fnv 0x00a40b30
// src: XBOX_RETAIL_PDB 0x00a40b30
// pdb: NiBlendTransformInterpolator::StoreSingleValue | NiBlendTransformInterpolator.obj | retail, upstream name already matches, high
// pdb params: fTime, pkInterpTarget, kValue
// pdb locals: rot
bool NiBlendTransformInterpolator::StoreSingleValue(float fTime, NiObjectNET* pkInterpTarget, NiQuatTransform& kValue)
{
    if (m_uFlags & 1)
        fTime = m_fSingleTime;
    if (fTime == INVALID_TIME_0109696c)
    {
        Invalidate850(kValue);
        return false;
    }
    if (m_pkSingleInterpolator->UpdateTransform(fTime, pkInterpTarget, kValue))
    {
        if (kValue.qy != kDouble_m3p40282e38_010241b0)
        {
            NiQuaternion rotation = *reinterpret_cast<NiQuaternion*>(&kValue.m_kRotate);
            rotation.Normalize();
            *reinterpret_cast<QuatWords*>(&kValue.m_kRotate) = *reinterpret_cast<QuatWords*>(&rotation);
        }
        return true;
    }
    Invalidate850(kValue);
    return false;
}
