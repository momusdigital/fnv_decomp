#include "../../../../include/NiQuatTransform.h"

// The original copies the translation and rotation as plain data; the shared NiQuaternion declares an out-of-line operator=.
struct NiQuaternionValue
{
    float m_fVectorX, m_fVectorY, m_fVectorZ, m_fScalarPart;
};

extern NiPoint3 g_kDefaultTranslate;
extern NiQuaternion g_kDefaultRotate;
extern float kInvalidTransformValue_01096b8c;

#pragma optimize("", off)
// @fnv 0x00494260
// src: XBOX_DEBUG_PDB 0x00494260
// pdb: NiQuatTransform::IsTransformInvalid | NiBlendAccumTransformInterpolator.obj | debug, call graph, medium
NiQuatTransform::NiQuatTransform()
{
    *(NiPoint3*)&m_kTranslate = g_kDefaultTranslate;
    *(NiQuaternionValue*)&m_kRotate = *(const NiQuaternionValue*)&g_kDefaultRotate;
    m_fScale = kInvalidTransformValue_01096b8c;
}

#pragma optimize("", on)
// @fnv 0x00a39180
bool NiQuatTransform::IsInvalid() const
{
    return m_fScale == -3.4028234663852886e+38 && qy == -3.4028234663852886e+38 && m_kTranslate == -3.4028234663852886e+38;
}

