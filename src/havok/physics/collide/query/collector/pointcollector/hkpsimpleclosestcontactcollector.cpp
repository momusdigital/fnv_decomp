
// Xbox 360 source path: d:/projects/fallout/code/havok/source/physics/collide/query/collector/pointcollector/hkpsimpleclosestcontactcollector.cpp

#include <xmmintrin.h>
struct Source
{
    __m128 v0;
    __m128 v1;
};

struct FUN_00dafc90_cls
{
    int unk00;
    float unk04;
    bool flag;
    __m128 v0;
    __m128 v1;

    void Update(Source* src);
};

// If flag is unset or src's v1 w is less than the stored v1 w, sets flag and copies v0, v1 and that w from src.
// @fnv 0x00dafc90
void FUN_00dafc90_cls::Update(Source* src)
{
    if (!flag || src->v1.m128_f32[3] < v1.m128_f32[3])
    {
        flag = true;
        v0 = src->v0;
        v1 = src->v1;
        unk04 = src->v1.m128_f32[3];
    }
}
