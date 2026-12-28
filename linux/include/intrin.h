// MSVC intrinsics the reference tree calls, mapped to compiler builtins.
#pragma once

#include <stdint.h>
#include <string.h>

#define __debugbreak(...) __builtin_trap()

#define _byteswap_ulong(value) __builtin_bswap32((unsigned int)(value))
#define _byteswap_ushort(value) __builtin_bswap16((unsigned short)(value))
#define _byteswap_uint64(value) __builtin_bswap64((unsigned long long)(value))

#define __rdtsc() __builtin_ia32_rdtsc()

#define __movsd(destination, source, count) memcpy((destination), (source), (size_t)(count) * 4)

#define __movsb(destination, source, count) memcpy((destination), (source), (count))

#define __stosb(destination, value, count) memset((destination), (value), (count))

#define __cpuid(out, leaf) __builtin_ia32_cpuid((leaf), (int *)0, (int *)(out))

#define __cpuidex(out, leaf, subleaf) __builtin_ia32_cpuid((leaf), (int *)(out), (int *)(out))




#define _mm_pause() __builtin_ia32_pause()
