// Vector masks and a texture transform. The comment after each definition is the address of its start-up function.
#include <xmmintrin.h>
__m128 g_kIdentityQuaternion = _mm_setr_ps(0.0f, 0.0f, 0.0f, 1.0f); // 0xfbde20
struct Mask { Mask(int x, int y, int z, int w) { __declspec(align(16)) int bits[4] = {x, y, z, w}; value = _mm_load_ps((const float*)bits); } __m128 value; };
Mask kActiveMasks[16] = {Mask(0, 0, 0, 0), Mask(-1, 0, 0, 0), Mask(0, -1, 0, 0), Mask(-1, -1, 0, 0), Mask(0, 0, -1, 0), Mask(-1, 0, -1, 0), Mask(0, -1, -1, 0), Mask(-1, -1, -1, 0), Mask(0, 0, 0, -1), Mask(-1, 0, 0, -1), Mask(0, -1, 0, -1), Mask(-1, -1, 0, -1), Mask(0, 0, -1, -1), Mask(-1, 0, -1, -1), Mask(0, -1, -1, -1), Mask(-1, -1, -1, -1)}; // 0xfbe090
struct Point2 { Point2(float a, float b) : x(a), y(b) {} float x; float y; };
struct Transform
{
    Transform(const Point2& t, float r, const Point2& s, int m, const Point2& c) : translate(t), rotate(r), scale(s), center(c), method(m) { UpdateMatrix_00a88cd0(); }
    void UpdateMatrix_00a88cd0();
    Point2 translate; float rotate; Point2 scale; Point2 center; float matrix[9]; bool identity; int method;
};
Transform kDataBlock_011ab598(Point2(0.0f, 0.0f), 0.0f, Point2(1.0f, 1.0f), 2, Point2(0.5f, 0.5f)); // 0xfb5f40
