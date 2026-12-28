#include "../../../../include/NiTArray.h"
// gamebryo2.2/corelibs/nianimation/niblendtransforminterpolator.cpp: NiBlendTransformInterpolator, BlendTransformInterpolator (9 functions)

#include "../../../../include/NiBlendTransformInterpolator.h"
#include "../../../../include/NiQuatTransform.h"
#include "../../../../include/NiObjectNET.h"
class NiRTTI;

// @fnv 0x00a41110
// src: XBOX_RETAIL_PDB 0x00a41110
// pdb: NiBlendTransformInterpolator::Update | NiBlendTransformInterpolator.obj | retail, upstream name already matches, high
// pdb params: fTime, pkInterpTarget, kValue
// pdb locals: bReturnValue
bool NiBlendTransformInterpolator::Update(float fTime, NiObjectNET* pkInterpTarget, NiQuatTransform& kValue)
{
    bool bSuccess = false;
    if (m_ucInterpCount == 1)
        bSuccess = UpdateAccumulatedTransform(fTime, pkInterpTarget, kValue);
    else if (m_ucInterpCount > 0)
    {
        NormalizeWeights();
        bSuccess = UpdateSingleInterpolator(fTime, pkInterpTarget, kValue);
    }
    m_fLastTime = fTime;
    return bSuccess;
}

struct NiBlendTransformInterpolator_GetRTTI_Class : public NiBlendTransformInterpolator
{
    void* NiBlendTransformInterpolator_GetRTTI();
};

extern "C" const NiRTTI* g_kBlendTransformInterpolatorRTTI;

// @fnv 0x00a40a40
// src: COMMUNITY 0x00a40a40
void* NiBlendTransformInterpolator_GetRTTI_Class::NiBlendTransformInterpolator_GetRTTI()
{
    return &g_kBlendTransformInterpolatorRTTI;
}

struct IsEqual_Class : public NiBlendTransformInterpolator
{
    bool NiBlendTransformInterpolator_IsEqual(NiObject*);
};

struct NiBlendInterpolator_tgt
{
    char NiBlendInterpolator_IsEqual(NiObject*);
};

// @fnv 0x00a40a20
// src: XBOX_RETAIL_PDB 0x00a40a20
// pdb: NiBlendTransformInterpolator::IsEqual | NiBlendTransformInterpolator.obj | retail, upstream name already matches, high
// pdb params: pkObject
bool IsEqual_Class::NiBlendTransformInterpolator_IsEqual(NiObject* pkObject)
{
    return ((NiBlendInterpolator_tgt*)this)->NiBlendInterpolator_IsEqual(pkObject);
}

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

// Forwards the three constructor arguments to the base class constructor.
// @fnv 0x00a40980
// src: XBOX_RETAIL_PDB 0x00a40980
// pdb: NiBlendTransformInterpolator::NiBlendTransformInterpolator | NiBlendTransformInterpolator.obj | retail, call graph, medium
// pdb note: debug build links it to NiBlendFloatInterpolator::`scalar deleting destructor'
// pdb params: bManagerControlled, fWeightThreshold, ucArraySize
NiBlendTransformInterpolator_View::NiBlendTransformInterpolator_View(int a, float b, int c) : NiBlendTransformInterpolator_base(a, b, c)
{}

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

// @fnv 0x00a40a50
// pdb: NiBlendTransformInterpolator::CreateClone | NiBlendTransformInterpolator.obj | debug, object-file run extension, low
// pdb params: kCloning
// pdb locals: pkObject
NiBlendObject_b9169* CreateBlendObject_Class::CreateBlendObject(int aiValue)
{
    NiBlendObject_b9169* p = new NiBlendObjectDerived_b9169();
    NiBlendInterpolator_CopyMembers(p, aiValue);
    return p;
}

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

// @fnv 0x00a40ab0
// src: XBOX_RETAIL_PDB 0x00a40ab0
// pdb: NiBlendTransformInterpolator::LoadBinary | NiBlendTransformInterpolator.obj | retail, upstream name already matches, high
// pdb params: kStream
// pdb locals: kValue
void __stdcall NiBlendTransformInterpolator_LoadBinary(LoadBinary_Class* kStream)
{
    NiBlendInterpolator_LoadBinary(kStream);
    if (kStream->m_uiD8 < 0xa01006e)
    {
        QuatBlockArg b;
        *(volatile float*)&b.m_1C = kInvalidTransformValue_01096b8c;
        b.m_00 = g_kDefaultTranslate;
        b.m_04 = g_fInvalidTranslateY;
        b.m_08 = g_fInvalidTranslateZ;
        b.m_0C = g_kDefaultRotate;
        b.m_10 = g_fInvalidRotateX;
        b.m_14 = g_fInvalidRotateY;
        b.m_18 = g_fInvalidRotateZ;
        b.Apply(kStream);
    }
}

template <class T, class TAlloc> inline unsigned int NiTArray<T, TAlloc>::SetAtGrow(unsigned int uiIndex, const T& element)
{
        if (uiIndex >= m_usMaxSize)
            SetSize(uiIndex + m_usGrowBy);
        SetAt(uiIndex, element);
        return uiIndex;
    }
template <class T, class TAlloc> inline unsigned int NiTArray<T, TAlloc>::Add(const T& element)
{
        return SetAtGrow(m_usSize, element);
    }
typedef NiTArray<const char*, NiTMallocInterface<const char*> > AGViewerStrings;
extern "C" const char* g_kBlendTransformInterpolatorRTTI_011f3e64;
void __stdcall NiBlendInterpolator_GetViewerStrings(AGViewerStrings* pkStrings);
const char* __cdecl NiViewerStrings_NiGetViewerString_Title(const char* pcText);

// @fnv 0x00a41170
// src: XBOX_RETAIL_PDB 0x00a41170
// pdb: NiBlendTransformInterpolator::GetViewerStrings | NiBlendTransformInterpolator.obj | retail, upstream name already matches, high
// pdb params: pkStrings
void __stdcall NiBlendTransformInterpolator_GetViewerStrings(AGViewerStrings* pkStrings)
{
    NiBlendInterpolator_GetViewerStrings(pkStrings);
    pkStrings->Add(NiViewerStrings_NiGetViewerString_Title(g_kBlendTransformInterpolatorRTTI_011f3e64));
}

void __cdecl NiBlendInterpolator_CopyMembers();

// @fnv 0x00a40aa0
// src: XBOX_DEBUG_PDB 0x00a40aa0
// pdb: NiBlendTransformInterpolator::CreateCloneInPlace | NiBlendTransformInterpolator.obj | debug, upstream name already matches, high
// pdb params: pkClone, kCloning
void __cdecl NiBlendTransformInterpolator_CreateCloneInPlace()
{
    NiBlendInterpolator_CopyMembers();
}

#include <math.h>
inline void RoundedProduct(float& out, float a, float b)
{
    out = a * b;
}
inline double AddComponents(double left, double right)
{
    return left + right;
}
struct BlendPoint
{
    float x, y, z;
    BlendPoint& operator+=(const BlendPoint& p)
    {
        const float& sourceX = p.x;
        float& targetX = x;
        targetX = (float)AddComponents(sourceX, targetX);
        y += p.y;
        z += p.z;
        return *this;
    }
    BlendPoint& operator*=(float f)
    {
        x *= f;
        y *= f;
        z *= f;
        return *this;
    }
};
inline BlendPoint operator*(float f, const BlendPoint& p)
{
    BlendPoint r;
    r.x = f * p.x;
    r.y = f * p.y;
    r.z = f * p.z;
    return r;
}
// local form of NiQuaternion: 0x00a40c10 needs POD construction and inline component assignment; the shared ctor/operator= split changes bytes.
struct BlendQuaternion
{
    float m_fVectorX, m_fVectorY, m_fVectorZ, m_fScalarPart;
    BlendQuaternion Negate() const;
    BlendQuaternion& operator*=(double f)
    {
        m_fVectorX *= f;
        m_fVectorY *= f;
        m_fVectorZ *= f;
        m_fScalarPart *= f;
        return *this;
    }
    BlendQuaternion operator+=(const BlendQuaternion& p)
    {
        m_fVectorX += p.m_fVectorX;
        m_fVectorY = static_cast<const volatile BlendQuaternion&>(*this).m_fVectorY + p.m_fVectorY;
        m_fVectorZ = static_cast<const volatile BlendQuaternion&>(*this).m_fVectorZ + p.m_fVectorZ;
        m_fScalarPart += p.m_fScalarPart;
        return *this;
    }
    void ScaleXYZ(double f)
    {
        m_fVectorY *= f;
        m_fVectorZ *= f;
        m_fScalarPart *= f;
    }
    float HemisphereDot(const BlendQuaternion& p) const
    {
        double d = m_fVectorY * p.m_fVectorY;
        d += m_fVectorX * p.m_fVectorX;
        d += m_fVectorZ * p.m_fVectorZ;
        d += m_fScalarPart * p.m_fScalarPart;
        return (float)d;
    }
    float Dot(const BlendQuaternion& p) const
    {
        return m_fVectorX * p.m_fVectorX + m_fVectorY * p.m_fVectorY + m_fVectorZ * p.m_fVectorZ +
               m_fScalarPart * p.m_fScalarPart;
    }
};
extern BlendPoint ZERO_011f426c;
extern BlendQuaternion g_kDefaultBlendRotation;
extern float kInvalidTransformValue_01096b8c;
extern float INVALID_TIME_0109696c;
extern const float g_fMaxFallDistance80F_01015f5c;
struct NiBlendInterpolator__InterpArrayItem
{
    NiInterpolator* interpolator;
    float weight;
    float normalizedWeight;
    unsigned char priority;
    float easeSpinner;
    float updateTime;
};
struct BlendTransform
{
    BlendPoint m_kTranslate;
    BlendQuaternion m_kRotate;
    float m_fScale;
    BlendTransform()
    {
        m_kTranslate = *(BlendPoint*)&g_kDefaultTranslate;
        m_kRotate = *(BlendQuaternion*)&g_kDefaultRotate;
        m_fScale = kInvalidTransformValue_01096b8c;
    }
};
struct BlendTransformInterpolator : NiBlendTransformInterpolator
{
    bool GetTime(NiBlendInterpolator__InterpArrayItem& item, float& time)
    {
        if (item.normalizedWeight == 0.0f)
            return false;
        if (m_uFlags & 1)
            time = item.updateTime;
        return time != INVALID_TIME_0109696c;
    }
    bool NiBlendTransformInterpolator_BlendValues(float fTime, NiObjectNET* pkInterpTarget, BlendTransform& kValue);
};
// Blends available interpolator components into output, normalizing translation and scale by their weights and rotation by its length.
// @fnv 0x00a40c10
// src: XBOX_RETAIL_PDB 0x00a40c10
// pdb: NiBlendTransformInterpolator::BlendValues | NiBlendTransformInterpolator.obj | retail, upstream name already matches, high
// pdb params: fTime, pkInterpTarget, kValue
// pdb locals: kFinalTranslate, bTransChanged, kFinalRotate, fFinalScale, fTotalScaleWeight, bRotChanged, bFirstRotation, bScaleChanged, fTotalTransWeight, uc, kItem, fUpdateTime, kTransform, bSuccess, kRotValue, fCos
bool BlendTransformInterpolator::NiBlendTransformInterpolator_BlendValues(float fTime, NiObjectNET* pkInterpTarget, BlendTransform& kValue)
{
    float translationWeight = 1.0f;
    float scaleWeight = 1.0f;
    BlendPoint translation = ZERO_011f426c;
    BlendQuaternion rotation = g_kDefaultBlendRotation;
    float scale = 0.0f;
    bool hasTranslation = false;
    bool hasRotation = false;
    bool hasScale = false;
    bool firstRotation = true;
    for (unsigned char iIndex = 0; iIndex < m_ucArraySize; ++iIndex)
    {
        NiBlendInterpolator__InterpArrayItem& item = m_pkInterpArray[iIndex];
        if (item.interpolator && item.normalizedWeight > 0.0f)
        {
            float updateTime = fTime;
            if (!GetTime(item, updateTime))
            {
                translationWeight -= item.normalizedWeight;
                scaleWeight -= item.normalizedWeight;
                continue;
            }
            BlendTransform value;
            if (item.interpolator->UpdateTransform(updateTime, pkInterpTarget, *reinterpret_cast<NiQuatTransform*>(&value)))
            {
                if (value.m_kTranslate.x != -3.4028234663852886e+38)
                {
                    hasTranslation = true;
                    translation += item.normalizedWeight * value.m_kTranslate;
                }
                else
                    translationWeight -= item.normalizedWeight;
                if (value.m_kRotate.m_fVectorY != -3.4028234663852886e+38)
                {
                    BlendQuaternion current;
                    current = value.m_kRotate;
                    if (!firstRotation)
                    {
                        if (rotation.HemisphereDot(current) < 0.0f)
                            current = current.Negate();
                    }
                    else
                        firstRotation = false;
                    hasRotation = true;
                    float w = item.normalizedWeight;
                    current.m_fVectorX *= w;
                    current.m_fVectorY *= w;
                    current.m_fVectorZ *= w;
                    rotation.m_fVectorX =
                        static_cast<const volatile BlendQuaternion&>(current).m_fVectorX + rotation.m_fVectorX;
                    rotation.m_fVectorY =
                        static_cast<const volatile BlendQuaternion&>(rotation).m_fVectorY + current.m_fVectorY;
                    rotation.m_fVectorZ =
                        static_cast<const volatile BlendQuaternion&>(rotation).m_fVectorZ + current.m_fVectorZ;
                    float weightedZ;
                    RoundedProduct(weightedZ, current.m_fScalarPart, w);
                    rotation.m_fScalarPart += weightedZ;
                }
                if (value.m_fScale != -3.4028234663852886e+38)
                {
                    hasScale = true;
                    scale += value.m_fScale * item.normalizedWeight;
                }
                else
                    scaleWeight -= item.normalizedWeight;
            }
            else
            {
                translationWeight -= item.normalizedWeight;
                scaleWeight -= item.normalizedWeight;
            }
        }
    }
    BlendTransform* __restrict result = &kValue;
    result->m_kTranslate.x = g_fMaxFallDistance80F_01015f5c;
    result->m_kRotate.m_fVectorY = g_fMaxFallDistance80F_01015f5c;
    result->m_fScale = g_fMaxFallDistance80F_01015f5c;
    if (hasTranslation || hasRotation || hasScale)
    {
        if (translationWeight == 0.0f)
            hasTranslation = false;
        if (scaleWeight < 0.0001)
            hasScale = false;
        if (hasTranslation)
        {
            translation *= 1.0f / translationWeight;
            result->m_kTranslate = translation;
        }
        if (hasRotation)
        {
            float length = (float)sqrt(rotation.Dot(rotation));
            float inverseLength = 1.0f / length;
            rotation.m_fVectorX *= inverseLength;
            rotation.ScaleXYZ(inverseLength);
            result->m_kRotate = rotation;
        }
        if (hasScale)
            result->m_fScale = scale / scaleWeight;
    }
    if (result->m_fScale == -3.4028234663852886e+38 && result->m_kRotate.m_fVectorY == -3.4028234663852886e+38 &&
        result->m_kTranslate.x == -3.4028234663852886e+38)
        return false;
    return true;
}
