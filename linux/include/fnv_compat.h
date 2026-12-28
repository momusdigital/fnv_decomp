// Force-included (-include) for every unit of the reference tree on Linux.
// MSVC-isms and the MSVC CRT surface live here so the units themselves stay untouched.
#pragma once

// -fms-compatibility drops the GNU inline markers glibc's fortify path keys on.
#ifndef __extern_always_inline
#define __extern_always_inline extern __inline __attribute__((__always_inline__, __gnu_inline__))
#endif

#include <stddef.h>
#include <string.h>
#include <stdint.h>
#include <stdarg.h>
#include <math.h>
#include <stdlib.h>
#include <stdio.h>
#include <time.h>
#include <ctype.h>
#ifdef _tolower
#undef _tolower
#endif
#ifdef _toupper
#undef _toupper
#endif

// Calling-convention keywords as attributes, so g++ accepts the same headers as clang.
#ifndef __clang__
#define __stdcall __attribute__((stdcall))
#define __cdecl __attribute__((cdecl))
#define __fastcall __attribute__((fastcall))
#endif
#define __thiscall

#ifndef _alloca
#define _alloca(n) __builtin_alloca(n)
#endif
#define alloca(n) __builtin_alloca(n)

#define __forceinline inline
#define __declspec_align(x) __attribute__((aligned(x)))

#ifndef _In_
#define _In_
#define _Out_
#define _Inout_
#define _In_opt_
#define _Out_opt_
#define _Inout_opt_
#define _In_z_
#define _In_reads_(x)
#define _Out_writes_(x)
#define _Out_writes_bytes_(x)
#endif

typedef int64_t __int64_t;
#ifdef __clang__
typedef float _Float32;
typedef double _Float64;
#endif

#include <win32/api.h>
#include <win32/seh.h>
#include <new>
#include <xmmintrin.h>
#include <intrin.h>
#include <type_traits>

typedef __m128 LocalM128;

// MSVC accepts reinterpret_cast to a reference of an rvalue; a value-reference helper keeps the bit interpretation.
template <class T_Value> inline const class NiPoint3 &fnv_as_nipoint3(const T_Value &value)
{
    return *reinterpret_cast<const class NiPoint3 *>(&value);
}

template <class T_Target, class T_Value> inline const T_Target &fnv_as(const T_Value &value)
{
    return *reinterpret_cast<const T_Target *>(&value);
}

// MSVC's C prototypes return a mutable pointer for a const argument; msvc-sites.py routes units that rely on it here.
inline char *fnv_strchr(const char *s, int c) { return const_cast<char *>(strchr(s, c)); }
inline char *fnv_strrchr(const char *s, int c) { return const_cast<char *>(strrchr(s, c)); }
inline char *fnv_strstr(const char *s, const char *t) { return const_cast<char *>(strstr(s, t)); }
inline char *fnv_strpbrk(const char *s, const char *t) { return const_cast<char *>(strpbrk(s, t)); }
inline void *fnv_memchr(const void *s, int c, size_t n) { return const_cast<void *>(memchr(s, c, n)); }

// Decomp uses MSVC placement-new with allocator objects: `new (allocator) T(...)`.
template <class Alloc, std::enable_if_t<std::is_class_v<std::decay_t<Alloc>> && !std::is_same_v<std::decay_t<Alloc>, std::nothrow_t> && !std::is_same_v<std::decay_t<Alloc>, std::align_val_t>, int> = 0>
inline void *operator new(size_t n, Alloc &&a) { return (void *)a.Allocate((unsigned int)n); }
template <class Alloc, std::enable_if_t<std::is_class_v<std::decay_t<Alloc>> && !std::is_same_v<std::decay_t<Alloc>, std::nothrow_t> && !std::is_same_v<std::decay_t<Alloc>, std::align_val_t>, int> = 0>
inline void *operator new[](size_t n, Alloc &&a) { return (void *)a.Allocate((unsigned int)n); }
template <class Alloc, class A1, class... Rest, std::enable_if_t<std::is_class_v<std::decay_t<Alloc>> && !std::is_same_v<std::decay_t<Alloc>, std::nothrow_t> && !std::is_same_v<std::decay_t<Alloc>, std::align_val_t>, int> = 0>
inline void *operator new(size_t n, Alloc &&a, A1, Rest...) { return (void *)a.Allocate((unsigned int)n); }
template <class Alloc, class A1, class... Rest, std::enable_if_t<std::is_class_v<std::decay_t<Alloc>> && !std::is_same_v<std::decay_t<Alloc>, std::nothrow_t> && !std::is_same_v<std::decay_t<Alloc>, std::align_val_t>, int> = 0>
inline void *operator new[](size_t n, Alloc &&a, A1, Rest...) { return (void *)a.Allocate((unsigned int)n); }
// MSVC/debug placement-new forms: new (ptr, tag) T(...)
inline void *operator new(size_t, void *p, int) { return p; }
inline void *operator new[](size_t, void *p, int) { return p; }
inline void *operator new(size_t, void *p, unsigned int) { return p; }
inline void *operator new[](size_t, void *p, unsigned int) { return p; }

extern "C"
{
    // MSVC "secure" CRT: the tree calls these ~1,250 times.
    int sprintf_s(char *dst, size_t size, const char *fmt, ...);
    int _snprintf(char *dst, size_t size, const char *fmt, ...);
    int vsprintf_s(char *dst, size_t size, const char *fmt, va_list ap);
    int _vsnprintf(char *dst, size_t size, const char *fmt, va_list ap);
    int strcpy_s(char *dst, size_t size, const char *src);
    int strncpy_s(char *dst, size_t size, const char *src, size_t count);
    int strcat_s(char *dst, size_t size, const char *src);
    int strncat_s(char *dst, size_t size, const char *src, size_t count);
    int memcpy_s(void *dst, size_t size, const void *src, size_t count);
    int memmove_s(void *dst, size_t size, const void *src, size_t count);
    int _stricmp(const char *a, const char *b);
    int _strnicmp(const char *a, const char *b, size_t n);
    int stricmp(const char *a, const char *b);
    int strnicmp(const char *a, const char *b, size_t n);
    char *_itoa(int value, char *buffer, int radix);
    char *_ltoa(long value, char *buffer, int radix);
    char *_ultoa(unsigned long value, char *buffer, int radix);
    int64_t _atoi64(const char *s);
    char *strlwr(char *s);
    char *strupr(char *s);
    void _splitpath(const char *path, char *drive, char *dir, char *fname, char *ext);
    void _makepath(char *path, const char *drive, const char *dir, const char *fname, const char *ext);
    char *_fullpath(char *abs, const char *rel, size_t size);
    int _access(const char *path, int mode);
    char *_gcvt(double value, int digits, char *buffer);
}
