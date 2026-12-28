// MSVC-compatible SSE surface over GCC vector extensions. The tree's own headers expect MSVC's union types, and its
// units write `union __m128` by name; the compiler's builtin typedef must therefore give way to the union form.
#pragma once

#include <stdint.h>
#include <string.h>

typedef float __v4sf __attribute__((vector_size(16)));
typedef int32_t __v4si __attribute__((vector_size(16)));
typedef int16_t __v8hi __attribute__((vector_size(16)));
typedef int64_t __v2di __attribute__((vector_size(16)));
typedef float __v2sf __attribute__((vector_size(8)));
typedef int32_t __v2si __attribute__((vector_size(8)));
typedef int16_t __v4hi __attribute__((vector_size(8)));
typedef int64_t __v1di __attribute__((vector_size(8)));

union __m128
{
    float m128_f32[4];
    double m128_f64[2];
    int64_t m128_i64[2];
    uint64_t m128_u64[2];
    int32_t m128_i32[4];
    uint32_t m128_u32[4];
    int16_t m128_i16[8];
    uint16_t m128_u16[8];
    int8_t m128_i8[16];
    uint8_t m128_u8[16];
};

union __m128i
{
    int64_t m128i_i64[2];
    uint64_t m128i_u64[2];
    int32_t m128i_i32[4];
    uint32_t m128i_u32[4];
    int16_t m128i_i16[8];
    uint16_t m128i_u16[8];
    int8_t m128i_i8[16];
    uint8_t m128i_u8[16];
};

union __m128d
{
    double m128d_f64[2];
    int64_t m128d_i64[2];
};

union __m64
{
    float m64_f32[2];
    unsigned short m64_u16[4];
    unsigned int m64_u32[2];
    unsigned char m64_u8[8];
    int32_t m64_i32[2];
    int16_t m64_i16[4];
    int8_t m64_i8[8];
};

typedef __m128i __m64i;
typedef int __m64_generic;

inline __v4si fnv_bits(__m128 value)
{
    __v4si out;
    memcpy(&out, &value, sizeof out);
    return out;
}
inline __m128 fnv_from_bits(__v4si value)
{
    __m128 out;
    memcpy(&out, &value, sizeof out);
    return out;
}
inline __v4sf fnv_to_v4sf(__m128 value)
{
    __v4sf out;
    memcpy(&out, &value, sizeof out);
    return out;
}
inline __m128 fnv_to_m128(__v4sf value)
{
    __m128 out;
    memcpy(&out, &value, sizeof out);
    return out;
}
inline __v4si fnv_to_v4si(__m128i value)
{
    __v4si out;
    memcpy(&out, &value, sizeof out);
    return out;
}
inline __m128i fnv_to_m128i(__v4si value)
{
    __m128i out;
    memcpy(&out, &value, sizeof out);
    return out;
}
inline __v4si fnv_to_v4si_from_m128(__m128 value)
{
    __v4si out;
    memcpy(&out, &value, sizeof out);
    return out;
}
inline __m128 fnv_to_m128_from_v4si(__v4si value)
{
    __m128 out;
    memcpy(&out, &value, sizeof out);
    return out;
}
inline __v2sf fnv_to_v2sf(__m64 value)
{
    __v2sf out;
    memcpy(&out, &value, sizeof out);
    return out;
}
inline __m64 fnv_to_m64(__v2sf value)
{
    __m64 out;
    memcpy(&out, &value, sizeof out);
    return out;
}

#define FNV_PS(name, op)                                                                                               \
    inline __m128 name(__m128 a, __m128 b) { return fnv_to_m128(fnv_to_v4sf(a) op fnv_to_v4sf(b)); }
FNV_PS(_mm_add_ps, +)
FNV_PS(_mm_sub_ps, -)
FNV_PS(_mm_mul_ps, *)
FNV_PS(_mm_div_ps, /)
#undef FNV_PS

inline __m128 _mm_add_ss(__m128 a, __m128 b)
{
    a.m128_f32[0] += b.m128_f32[0];
    return a;
}
inline __m128 _mm_sub_ss(__m128 a, __m128 b)
{
    a.m128_f32[0] -= b.m128_f32[0];
    return a;
}
inline __m128 _mm_mul_ss(__m128 a, __m128 b)
{
    a.m128_f32[0] *= b.m128_f32[0];
    return a;
}
inline __m128 _mm_div_ss(__m128 a, __m128 b)
{
    a.m128_f32[0] /= b.m128_f32[0];
    return a;
}

inline __m128 _mm_and_ps(__m128 a, __m128 b) { return fnv_from_bits(fnv_bits(a) & fnv_bits(b)); }
inline __m128 _mm_or_ps(__m128 a, __m128 b) { return fnv_from_bits(fnv_bits(a) | fnv_bits(b)); }
inline __m128 _mm_xor_ps(__m128 a, __m128 b) { return fnv_from_bits(fnv_bits(a) ^ fnv_bits(b)); }
inline __m128 _mm_andnot_ps(__m128 a, __m128 b) { return fnv_from_bits(~fnv_bits(a) & fnv_bits(b)); }
inline __m128 _mm_and_si128(__m128i a, __m128i b) { return fnv_to_m128_from_v4si(fnv_to_v4si(a) & fnv_to_v4si(b)); }
inline __m128 _mm_or_si128(__m128i a, __m128i b) { return fnv_to_m128_from_v4si(fnv_to_v4si(a) | fnv_to_v4si(b)); }
inline __m128i _mm_castps_si128(__m128 a) { return fnv_to_m128i(fnv_to_v4si_from_m128(a)); }
inline __m128 _mm_castsi128_ps(__m128i a) { return fnv_to_m128_from_v4si(fnv_to_v4si(a)); }
inline __m128 _mm_castps_ps(__m128 a) { return a; }

inline __m128 _mm_min_ps(__m128 a, __m128 b)
{
    for (int index = 0; index < 4; ++index)
        a.m128_f32[index] = a.m128_f32[index] < b.m128_f32[index] ? a.m128_f32[index] : b.m128_f32[index];
    return a;
}
inline __m128 _mm_max_ps(__m128 a, __m128 b)
{
    for (int index = 0; index < 4; ++index)
        a.m128_f32[index] = a.m128_f32[index] > b.m128_f32[index] ? a.m128_f32[index] : b.m128_f32[index];
    return a;
}
inline __m128 _mm_sqrt_ps(__m128 a)
{
    for (int index = 0; index < 4; ++index)
        a.m128_f32[index] = __builtin_sqrtf(a.m128_f32[index]);
    return a;
}
inline __m128 _mm_rcp_ps(__m128 a)
{
    for (int index = 0; index < 4; ++index)
        a.m128_f32[index] = 1.0f / a.m128_f32[index];
    return a;
}
inline __m128 _mm_rsqrt_ps(__m128 a)
{
    for (int index = 0; index < 4; ++index)
        a.m128_f32[index] = 1.0f / __builtin_sqrtf(a.m128_f32[index]);
    return a;
}
inline __m128 _mm_sqrt_ss(__m128 a)
{
    a.m128_f32[0] = __builtin_sqrtf(a.m128_f32[0]);
    return a;
}
inline __m128 _mm_rsqrt_ss(__m128 a)
{
    a.m128_f32[0] = 1.0f / __builtin_sqrtf(a.m128_f32[0]);
    return a;
}

inline __m128 _mm_set_ps(float w, float z, float y, float x);
inline __m128 _mm_set1_ps(float value);
inline __m128 _mm_set_ss(float value);

inline __m128 _mm_load_ps(const float *address)
{
    __m128 out;
    memcpy(&out, address, 16);
    return out;
}
inline __m128 _mm_loadu_ps(const float *address) { return _mm_load_ps(address); }
inline __m128 _mm_load1_ps(const float *address) { return _mm_set1_ps(*address); }
inline __m128 _mm_load_ps1(const float *address) { return _mm_set1_ps(*address); }
inline __m128 _mm_load_ss(const float *address) { return _mm_set_ss(*address); }
inline __m128i _mm_load_si128(const __m128i *address)
{
    __m128i out;
    memcpy(&out, address, 16);
    return out;
}
inline __m128i _mm_loadu_si128(const __m128i *address) { return _mm_load_si128(address); }

inline void _mm_store_ps(float *address, __m128 value) { memcpy(address, &value, 16); }
inline void _mm_storeu_ps(float *address, __m128 value) { memcpy(address, &value, 16); }
inline void _mm_stream_ps(float *address, __m128 value) { memcpy(address, &value, 16); }
inline void _mm_store_ss(float *address, __m128 value) { *address = value.m128_f32[0]; }

inline __m128 _mm_set_ps(float w, float z, float y, float x)
{
    __m128 out;
    out.m128_f32[0] = x;
    out.m128_f32[1] = y;
    out.m128_f32[2] = z;
    out.m128_f32[3] = w;
    return out;
}
inline __m128 _mm_setr_ps(float x, float y, float z, float w) { return _mm_set_ps(w, z, y, x); }
inline __m128 _mm_set1_ps(float value) { return _mm_set_ps(value, value, value, value); }
inline __m128 _mm_set_ps1(float value) { return _mm_set1_ps(value); }
inline __m128 _mm_set_ss(float value) { return _mm_set_ps(0.0f, 0.0f, 0.0f, value); }
inline __m128 _mm_setzero_ps(void) { return _mm_set_ps(0.0f, 0.0f, 0.0f, 0.0f); }
inline __m128i _mm_setzero_si128(void)
{
    __m128i out;
    memset(&out, 0, sizeof out);
    return out;
}
inline __m128i _mm_cvtsi32_si128(int value)
{
    __m128i out;
    memset(&out, 0, sizeof out);
    out.m128i_i32[0] = value;
    return out;
}
inline int _mm_cvtsi128_si32(__m128i value) { return value.m128i_i32[0]; }
inline float _mm_cvtss_f32(__m128 value) { return value.m128_f32[0]; }

inline __m128 _mm_shuffle_ps(__m128 a, __m128 b, unsigned int mask)
{
    float source[8];
    memcpy(source, &a, 16);
    memcpy(source + 4, &b, 16);
    __m128 out;
    out.m128_f32[0] = source[mask & 3];
    out.m128_f32[1] = source[(mask >> 2) & 3];
    out.m128_f32[2] = source[4 + ((mask >> 4) & 3)];
    out.m128_f32[3] = source[4 + ((mask >> 6) & 3)];
    return out;
}

inline __m128 _mm_move_ss(__m128 a, __m128 b)
{
    a.m128_f32[0] = b.m128_f32[0];
    return a;
}
inline __m128 _mm_movehl_ps(__m128 a, __m128 b)
{
    __m128 out;
    out.m128_f32[0] = b.m128_f32[2];
    out.m128_f32[1] = b.m128_f32[3];
    out.m128_f32[2] = a.m128_f32[2];
    out.m128_f32[3] = a.m128_f32[3];
    return out;
}
inline __m128 _mm_movelh_ps(__m128 a, __m128 b)
{
    __m128 out;
    out.m128_f32[0] = a.m128_f32[0];
    out.m128_f32[1] = a.m128_f32[1];
    out.m128_f32[2] = b.m128_f32[0];
    out.m128_f32[3] = b.m128_f32[1];
    return out;
}
inline __m128 _mm_unpacklo_ps(__m128 a, __m128 b)
{
    __m128 out;
    out.m128_f32[0] = a.m128_f32[0];
    out.m128_f32[1] = b.m128_f32[0];
    out.m128_f32[2] = a.m128_f32[1];
    out.m128_f32[3] = b.m128_f32[1];
    return out;
}
inline __m128 _mm_unpackhi_ps(__m128 a, __m128 b)
{
    __m128 out;
    out.m128_f32[0] = a.m128_f32[2];
    out.m128_f32[1] = b.m128_f32[2];
    out.m128_f32[2] = a.m128_f32[3];
    out.m128_f32[3] = b.m128_f32[3];
    return out;
}
inline __m128i _mm_unpacklo_epi16(__m128i a, __m128i b)
{
    __m128i out;
    for (int index = 0; index < 4; ++index)
    {
        out.m128i_i16[index * 2] = a.m128i_i16[index];
        out.m128i_i16[index * 2 + 1] = b.m128i_i16[index];
    }
    return out;
}
inline __m128i _mm_unpackhi_epi16(__m128i a, __m128i b)
{
    __m128i out;
    for (int index = 0; index < 4; ++index)
    {
        out.m128i_i16[index * 2] = a.m128i_i16[index + 4];
        out.m128i_i16[index * 2 + 1] = b.m128i_i16[index + 4];
    }
    return out;
}

inline __m128 _mm_cmpeq_ps(__m128 a, __m128 b)
{
    __v4si bits;
    for (int index = 0; index < 4; ++index)
        bits[index] = a.m128_f32[index] == b.m128_f32[index] ? -1 : 0;
    return fnv_from_bits(bits);
}
inline __m128 _mm_cmplt_ps(__m128 a, __m128 b)
{
    __v4si bits;
    for (int index = 0; index < 4; ++index)
        bits[index] = a.m128_f32[index] < b.m128_f32[index] ? -1 : 0;
    return fnv_from_bits(bits);
}
inline __m128 _mm_cmple_ps(__m128 a, __m128 b)
{
    __v4si bits;
    for (int index = 0; index < 4; ++index)
        bits[index] = a.m128_f32[index] <= b.m128_f32[index] ? -1 : 0;
    return fnv_from_bits(bits);
}
inline __m128 _mm_cmpgt_ps(__m128 a, __m128 b) { return _mm_cmplt_ps(b, a); }
inline __m128 _mm_cmpge_ps(__m128 a, __m128 b) { return _mm_cmple_ps(b, a); }
inline __m128 _mm_cmpeq_ss(__m128 a, __m128 b)
{
    __v4si bits = fnv_bits(a);
    bits[0] = a.m128_f32[0] == b.m128_f32[0] ? -1 : 0;
    return fnv_from_bits(bits);
}

inline int _mm_movemask_ps(__m128 a)
{
    __v4si bits = fnv_bits(a);
    return (int)((unsigned)bits[0] >> 31) | (int)(((unsigned)bits[1] >> 31) << 1) | (int)(((unsigned)bits[2] >> 31) << 2) |
           (int)(((unsigned)bits[3] >> 31) << 3);
}

inline __m128 _mm_cvtepi32_ps(__m128i a)
{
    __m128 out;
    for (int index = 0; index < 4; ++index)
        out.m128_f32[index] = (float)a.m128i_i32[index];
    return out;
}

// MMX-era helpers the engine still calls.
inline __m64 _mm_setzero_si64(void)
{
    __m64 out;
    memset(&out, 0, sizeof out);
    return out;
}
inline __m64 _mm_set_pi32(int high, int low)
{
    __m64 out;
    out.m64_i32[0] = low;
    out.m64_i32[1] = high;
    return out;
}
inline __m64 _mm_set1_epi16(short value)
{
    __m64 out;
    for (int index = 0; index < 4; ++index)
        out.m64_i16[index] = value;
    return out;
}
inline __m64 _mm_add_pi16(__m64 a, __m64 b)
{
    __m64 out;
    for (int index = 0; index < 4; ++index)
        out.m64_i16[index] = (short)(a.m64_i16[index] + b.m64_i16[index]);
    return out;
}
inline __m64 _mm_adds_epu16(__m64 a, __m64 b)
{
    __m64 out;
    for (int index = 0; index < 4; ++index)
    {
        int sum = (int)(unsigned short)a.m64_i16[index] + (int)(unsigned short)b.m64_i16[index];
        out.m64_i16[index] = (short)(sum > 0xffff ? 0xffff : sum);
    }
    return out;
}
inline __m64 _mm_sub_pi16(__m64 a, __m64 b)
{
    __m64 out;
    for (int index = 0; index < 4; ++index)
        out.m64_i16[index] = (short)(a.m64_i16[index] - b.m64_i16[index]);
    return out;
}
inline __m64 _mm_cmpeq_pi16(__m64 a, __m64 b)
{
    __m64 out;
    for (int index = 0; index < 4; ++index)
        out.m64_i16[index] = a.m64_i16[index] == b.m64_i16[index] ? (short)-1 : 0;
    return out;
}
inline __m64 _mm_cmpgt_pi16(__m64 a, __m64 b)
{
    __m64 out;
    for (int index = 0; index < 4; ++index)
        out.m64_i16[index] = a.m64_i16[index] > b.m64_i16[index] ? (short)-1 : 0;
    return out;
}
inline __m64 _mm_unpacklo_pi16(__m64 a, __m64 b)
{
    __m64 out;
    out.m64_i16[0] = a.m64_i16[0];
    out.m64_i16[1] = b.m64_i16[0];
    out.m64_i16[2] = a.m64_i16[1];
    out.m64_i16[3] = b.m64_i16[1];
    return out;
}
inline __m64 _mm_unpacklo_pi32(__m64 a, __m64 b)
{
    __m64 out;
    out.m64_i32[0] = a.m64_i32[0];
    out.m64_i32[1] = b.m64_i32[0];
    return out;
}
inline __m64 _mm_slli_pi16(__m64 a, int count)
{
    __m64 out;
    for (int index = 0; index < 4; ++index)
        out.m64_i16[index] = (short)(a.m64_u16[index] << count);
    return out;
}
inline __m64 _mm_srli_pi16(__m64 a, int count)
{
    __m64 out;
    for (int index = 0; index < 4; ++index)
        out.m64_i16[index] = (short)(a.m64_u16[index] >> count);
    return out;
}
inline __m64 _mm_srli_si64(__m64 a, int count)
{
    __m64 out;
    out.m64_i32[0] = (int)((unsigned long long)a.m64_i32[0] >> count);
    out.m64_i32[1] = (int)((unsigned long long)a.m64_i32[1] >> count);
    return out;
}
inline __m128i _mm_slli_epi32(__m128i a, int count)
{
    for (int index = 0; index < 4; ++index)
        a.m128i_u32[index] <<= count;
    return a;
}
inline __m128i _mm_srli_epi32(__m128i a, int count)
{
    __m128i out = a;
    for (int index = 0; index < 4; ++index)
        out.m128i_u32[index] = a.m128i_u32[index] >> count;
    return out;
}
inline void _mm_empty(void) {}

#define _mm_getcsr() __builtin_ia32_stmxcsr()
#define _mm_setcsr(value) __builtin_ia32_ldmxcsr(value)

#define _MM_SHUFFLE(z, y, x, w) (((z) << 6) | ((y) << 4) | ((x) << 2) | (w))
#define _MM_HINT_T0 3
#define _MM_HINT_T1 2
#define _MM_HINT_T2 1
#define _MM_HINT_NTA 0
#define _mm_prefetch(address, hint) __builtin_prefetch((address), ((hint) == 1) ? 1 : 0, ((hint) == 1 || (hint) == 0) ? 3 : 1)
