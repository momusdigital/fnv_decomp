#pragma once
#if !defined(FNV_LAYOUT_FAIL) && defined(_WIN64)
#define FNV_LAYOUT_FAIL 1
#elif !defined(FNV_LAYOUT_FAIL)
#define FNV_LAYOUT_FAIL -1
#endif

class NiScreenElementsData__Polygon
{
  public:
    unsigned short m_usVertexCount;
    unsigned short m_usVertexOffset;
    unsigned short m_usTriangleCount;
    unsigned short m_usTriangleIndexOffset;
};
typedef char NiScreenElementsData_polygon_size_check[(sizeof(NiScreenElementsData__Polygon) == 8) ? 1 : FNV_LAYOUT_FAIL];
