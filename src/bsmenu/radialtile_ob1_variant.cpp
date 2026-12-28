
// src/bsmenu/radialtile_ob1_variant.cpp - flag-variant unit created 2026-10-25 by flag_proofs.py: contributor code for these functions matched byte for
// byte only under /MT /Od /Oy- /GS /EHsc /Gy /Ob1 (unit src/bsmenu/radialtile.cpp lists /MT /Od /Oy- /GS /EHsc /Gy). Declarations copied from that unit's skeleton; move the functions
// to their real unit once identified.

// src/bsmenu/radialtile.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/_fallout3/platforms/common/code/bsmenu/radialtile.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.
#include "../../include/Tile.h"
#include "../../include/TileImage.h"
#include "../../include/BSString.h"

#include <math.h>

extern unsigned int BSStringLength(const char*);
inline unsigned int BSStringCapacityMaximum(unsigned int a, unsigned int b)
{
    return a > b ? a : b;
}
extern void* __memcpy(void*, const void*, unsigned int);
void* operator new(unsigned int);
void operator delete(void*);

inline BSString::BSString(unsigned int len)
{
    m_data = 0;
    SetBufLen(len);
    SetDataLen(len);
}

inline BSString::~BSString()
{
    Set(0, 0);
}

inline bool BSString::Set(const char* apString, unsigned int aiMaxLen)
{
    unsigned int inputLength = apString ? BSStringLength(apString) : 0;
    unsigned int length = inputLength;
    unsigned int capacity = BSStringCapacityMaximum(length, aiMaxLen);
    if (capacity <= GetMaxLength())
    {
        if (capacity)
        {
            if (apString)
                __memcpy(m_data, apString, length + 1);
            else
                m_data[0] = 0;
        }
        else
        {
            if (m_data)
                delete[] m_data;
            m_data = 0;
            capacity = 0;
            SetDataLen(capacity);
        }
    }
    else
    {
        char* oldData = m_data;
        char* allocation = new char[capacity + 1];
        m_data = allocation;
        if (apString)
            __memcpy(m_data, apString, length + 1);
        else
            m_data[0] = 0;
        if (oldData)
            delete[] oldData;
        SetDataLen(capacity);
    }
    SetBufLen(length);
    return length != 0;
}

extern float GetRealScreenWidth();
extern Tile* GetMenusRoot();
extern int BSStringT_char_SPrintF(BSString*, const char*, ...);
extern void Warning_005b5e40(const char*);

// @fnv 0x00a216b0
// src: XBOX_RETAIL_PDB 0x00a216b0
// pdb: RadialTile::SpecialBoundsCheck | RadialTile.obj | retail, string-set bridge, high
// pdb params: fx, fy
// pdb locals: fMinDegree, fMouseDegree, fMaxDegree, fMinMagnitude, pMenuRoot, fscalar, fFocusX, fFocusY, fMaxMagnitude, pValue, fMouseMagnitude, text
bool Tile::RadialTile_SpecialBoundsCheck(float fx, float fy)
{
    float a = this->GetFloat_00a011b0(0x1004);
    float h = this->GetFloat_00a011b0(0x1005);
    float q = this->GetFloat_00a011b0(0x1006);
    float a7 = this->GetFloat_00a011b0(0x1007);
    float f = this->GetFloat_00a011b0(0x1008);
    float p = this->GetFloat_00a011b0(0x1009);

    float scale = GetRealScreenWidth();
    if (scale == 0.0f)
    {
        scale = 1.0f;
    }

    Tile* s = GetMenusRoot();
    if (s)
    {
        Tile::Value* t34 = (Tile::Value*)s->Tile_GetValue(0xfb1);
        if (t34)
        {
            scale = t34->fValue / scale;
        }
        else
        {
            scale = 1.0f;
        }
    }
    else
    {
        scale = 1.0f;
    }

    fx *= scale;
    fy *= scale;
    fx -= a;
    fy -= h;

    float angle8;
    if (fy != 0.0f)
    {
        angle8 = atan(-fx / fy);
    }
    else
    {
        if (fx > 0.0f)
        {
            angle8 = 1.57075f;
        }
        else
        {
            angle8 = 4.71238f;
        }
    }

    if (fy > 0.0f)
    {
        angle8 += 3.14159;
    }

    if (fx < 0.0f && fy < 0.0f)
    {
        angle8 += 6.28318;
    }

    if (q <= angle8 && angle8 <= a7)
    {

        float mag5 = sqrt(fx * fx + fy * fy);

        BSString b(0);
        BSStringT_char_SPrintF(&b, "--- fx %f fy %f  --- Magnitude: %f ", fx, fy, mag5);
        Warning_005b5e40(b.m_data);

        if (f <= mag5 && mag5 <= p)
        {
            return true;
        }
    }
    return false;
}
