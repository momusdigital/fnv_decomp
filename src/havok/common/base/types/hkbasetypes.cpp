// src/havok/common/base/types/hkbasetypes.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/projects/fallout/code/havok/source/common/base/types/hkbasetypes.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

extern unsigned char g_afByteToFloatTable;
extern unsigned char g_afFloatSearchTableBegin;
extern unsigned char g_afFloatSearchTableEnd;
extern unsigned char kFloat_1e06;

struct FindFloatTableIndex_Class
{
    unsigned char m_00;
    FindFloatTableIndex_Class* FindFloatTableIndex(const float* key);
};

// Binary-searches a sorted float table for the value at key and stores the resulting index in m_00, or 0 if below the first entry.
// @fnv 0x00ca9360
// src: GUESS 0x00ca9360 (confidence: medium)
FindFloatTableIndex_Class* FindFloatTableIndex_Class::FindFloatTableIndex(const float* key)
{
    FindFloatTableIndex_Class* pResult = this;
    unsigned lo;
    lo = (unsigned)&g_afByteToFloatTable;
    int iKey = *(const int*)key;
    unsigned hi;
    unsigned mid;

    if (iKey < 0x3c23d70a)
    {
        pResult->m_00 = 0;
        return pResult;
    }
    hi = (unsigned)&g_afFloatSearchTableEnd;
    if (iKey > 0x4358cccd)
    {
        lo = (unsigned)&g_afFloatSearchTableBegin;
    }
    else
    {
        hi = (unsigned)&g_afFloatSearchTableBegin;
    }

    mid = (hi >> 1) + (lo >> 1);
    if (iKey > *(const int*)mid)
        lo = mid;
    else
        hi = mid;
    mid = (hi >> 1) + (lo >> 1);
    if (iKey > *(const int*)mid)
        lo = mid;
    else
        hi = mid;
    mid = (hi >> 1) + (lo >> 1);
    if (iKey > *(const int*)mid)
        lo = mid;
    else
        hi = mid;
    mid = (hi >> 1) + (lo >> 1);
    if (iKey > *(const int*)mid)
        lo = mid;
    else
        hi = mid;
    mid = (hi >> 1) + (lo >> 1);
    if (iKey > *(const int*)mid)
        lo = mid;
    else
        hi = mid;
    mid = (hi >> 1) + (lo >> 1);
    if (iKey > *(const int*)mid)
        lo = mid;
    else
        hi = mid;

    mid = (hi >> 1) + (lo >> 1);
    if (iKey > *(const int*)mid && mid < (unsigned)&kFloat_1e06)
    {
        mid += 4;
    }
    pResult->m_00 = (unsigned char)(((int)(mid - (unsigned)&g_afByteToFloatTable)) >> 2);
    return pResult;
}
