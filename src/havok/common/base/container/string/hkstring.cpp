
// src/havok/common/base/container/string/hkstring.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/projects/fallout/code/havok/source/common/base/container/string/hkstring.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

#include "../../../../../../include/BSAudio.h"
#include "../../../../../../include/hkBool.h"

extern "C" void __cdecl CopyStringBounded(char* dest, const char* src, int count);

// @fnv 0x00cb10b0
void __cdecl CopyIfNonEmpty(char* dest, const char* src, int count)
{
    if (count)
        CopyStringBounded(dest, src, count);
}

void __cdecl ParseIntegerFromString(int a, int b, int c);

// @fnv 0x00cb10f0
void __cdecl CallWithZeroMiddleArg(int aiFirst, int aiThird)
{
    ParseIntegerFromString(aiFirst, 0, aiThird);
}

extern "C" BSAudio* __cdecl hkMemoryRouter_getInstance();
extern "C" void __cdecl CallSwappedArgs(BSAudio*, int);

// @fnv 0x00cb13c0
// src: XBOX_RETAIL_PDB 0x00cb13c0
// pdb: hkString::strFree | hkString.obj | retail, upstream name already matches, high
// pdb params: s
void __cdecl hkString_strFree(int s)
{
    CallSwappedArgs((BSAudio*)s, (int)hkMemoryRouter_getInstance()->pListener);
}

double __cdecl ParseDoubleFromText(unsigned int value, int mode);
// @fnv 0x00cb1110
float __cdecl ConvertToFloat(unsigned int value)
{
    return ParseDoubleFromText(value, 0);
}

// Returns true if str begins with prefix by comparing characters until the prefix's null terminator.
// @fnv 0x00cb1310
hkBool StartsWith(const char* acString, const char* prefix)
{
    for (int i = 0; prefix[i] != 0; ++i)
    {
        if (acString[i] != prefix[i])
        {
            return false;
        }
    }
    return true;
}

int __cdecl hkString_strLen(const char* text);

// Compares the tail of text against suffix and stores whether text ends with suffix into result.
// @fnv 0x00cb1340
// pdb: hkString::strNdup | hkString.obj | retail, object-file run extension, low
// pdb params: src, maxlen, alloc
bool* __cdecl EndsWith(bool* result, const char* text, const char* suffix)
{
    int textLength = hkString_strLen(text);
    int suffixLength = hkString_strLen(suffix);
    if (textLength < suffixLength)
    {
        *result = false;
        return result;
    }
    int offset = textLength - suffixLength;
    for (int i = 0; i < suffixLength; ++i)
    {
        if (text[offset + i] != suffix[i])
        {
            *result = false;
            return result;
        }
    }
    *result = true;
    return result;
}


// hkMemoryRouter (Havok 7.1 Common/Base/Memory/Router/hkMemoryRouter.h), 0x24 bytes: the ctor 0x00c85770 clears
// m_stack (3 words) and the temp/heap/debug/solver/global allocators, not m_userData. (The shared hkMemoryRouter.h
// stand-in models only its first 0x14 bytes.)
#include "../../../../../../include/hkMemoryRouter.h"
void __cdecl hkString_strNdup(int a, int b, int c);

// Reads pListener from the BSAudio returned by hkMemoryRouter_getInstance and passes it with a and b to hkString_strNdup.
// @fnv 0x00cb13e0
// src: XBOX_RETAIL_PDB 0x00cb13e0
// pdb: hkString::strNdup | hkString.obj | retail, object-file gap fill, high
// pdb params: src, maxlen, alloc
void __cdecl strNdup(int src, int maxlen)
{
    hkMemoryRouter router;
    int c = (int)hkMemoryRouter_getInstance()->pListener;
    hkString_strNdup(src, maxlen, c);
}

// @fnv 0x00cb1090
// src: XBOX_DEBUG_PDB 0x00cb1090
// pdb: hkString::strCpy | hkString.obj | debug, upstream name already matches, high
// pdb params: dst, src
void __cdecl hkString_strCpy(char* dst, const char* pcSrc)
{
    const char* s = pcSrc;
    char c;
    char* d = dst;
    int iOffset = d - s;
    do
    {
        c = *s;
        *(char*)(s + iOffset) = c;
        s++;
    } while (c);
}

// Compares two byte buffers over n bytes, four at a time, returning -1, 1 or 0 based on the first differing byte.
// @fnv 0x00cb1290
// src: HAVOK_LIB 0x00cb1290
int __cdecl hkString_memCmp(const unsigned char* pLeft, const unsigned char* pRight, unsigned int uiLength)
{
    int d = 0;
    while (uiLength >= 4)
    {
        if (*(const unsigned int*)pLeft != *(const unsigned int*)pRight)
        {
            goto bytes;
        }
        uiLength -= 4;
        pRight += 4;
        pLeft += 4;
    }
    if (uiLength != 0)
    {
    bytes:
        d = (int)pLeft[0] - (int)pRight[0];
        if (d == 0 && uiLength > 1)
        {
            d = (int)pLeft[1] - (int)pRight[1];
            if (d == 0 && uiLength > 2)
            {
                d = (int)pLeft[2] - (int)pRight[2];
                if (d == 0 && uiLength > 3)
                {
                    d = (int)pLeft[3] - (int)pRight[3];
                    return (d >> 31) | 1;
                }
            }
        }
        if (d != 0)
        {
            return (d >> 31) | 1;
        }
    }
    return 0;
}

const char* __cdecl hkString_strRchr(const char* str, int c);

// @fnv 0x00cb1390
// src: XBOX_RETAIL_PDB 0x00cb1390
// pdb: hkString::lastIndexOf | hkString.obj | retail, upstream name already matches, high
// pdb params: str, c
int __cdecl hkString_lastIndexOf(const char* str, char c)
{
    const char* p = hkString_strRchr(str, c);
    return p ? (int)(p - str) : -1;
}

int __cdecl hkString_strDup(int a, int b);

// Constructs a local hkMemoryRouter, reads pListener from hkMemoryRouter_getInstance()'s result, and passes it with a to hkString_strDup.
// @fnv 0x00cb1410
// src: XBOX_RETAIL_PDB 0x00cb1410
// pdb: hkString::strDup | hkString.obj | retail, call graph, high
// pdb params: src, alloc
void __cdecl strDup(int aiValue)
{
    hkMemoryRouter buf;
    int r = (int)hkMemoryRouter_getInstance()->pListener;
    hkString_strDup(aiValue, r);
}

struct Sink
{
    void hkStringPtr_set(const char* s, int n);
};

const char* __cdecl hkString_strStr(const char* a, const char* b);
int __cdecl hkString_strLen(const char* text);
char* __cdecl hkString_strChr(const char* s, int c);

static __declspec(noinline) char* skip(char* p)
{
    while (*p == ' ')
        ++p;
    return p;
}

// Finds needle in hay, skips spaces to an '=', then a quoted string, and passes the quoted text to sink; returns 1 on success, 0 otherwise.
// @fnv 0x00d48440
static __declspec(noinline) int ParseQuotedValue(const char* pText, const char* pKey, Sink* sink)
{
    const char* p = hkString_strStr(pText, pKey);
    if (!p)
        return 0;
    p += hkString_strLen(pKey);
    p = skip((char*)p);
    if (*p != '=')
        return 0;
    p = skip((char*)p + 1);
    if (*p != '"')
        return 0;
    ++p;
    char* pQuoteEnd = hkString_strChr(p, '"');
    if (!pQuoteEnd)
        return 0;
    sink->hkStringPtr_set(p, (int)(pQuoteEnd - p));
    return 1;
}

int __cdecl call_it(const char* a, const char* b, Sink* s)
{
    return ParseQuotedValue(a, b, s);
}

void __cdecl FormatStringVArgs(int a, int b, int c, int d);

// @fnv 0x00cb0f50
// src: XBOX_PDB 0x00cb0f50
void __cdecl hkString_vsnprintf(int a, int b, int c, int d)
{
    FormatStringVArgs(a, b, c, d);
}

namespace fnv_hkString_strChr {
extern "C" char* __cdecl _strchr(const char* s, int c);

// @fnv 0x00cb1140
// src: XBOX_PDB 0x00cb1140
char* __cdecl hkString_strChr(const char* s, int c)
{
    return _strchr(s, c);
}
}  // namespace fnv_hkString_strChr

namespace fnv_hkString_strRchr {
extern "C" const char* __cdecl strrchr_00ec6e30(const char* str, int c);

// @fnv 0x00cb1150
// src: XBOX_PDB 0x00cb1150
const char* __cdecl hkString_strRchr(const char* str, int c)
{
    return strrchr_00ec6e30(str, c);
}
}  // namespace fnv_hkString_strRchr

void* __cdecl _memmove(void* dst, const void* src, unsigned int count);

// @fnv 0x00cb1260
// src: XBOX_PDB 0x00cb1260
void* __cdecl hkString_memCpy(void* dst, const void* src, unsigned int count)
{
    return _memmove(dst, src, count);
}

void* __cdecl CopyMemoryBlock(char* a, const char* b, int c);
// @fnv 0x00cb1270
// src: XBOX_PDB 0x00cb1270
void* __cdecl hkString_memMove(char* a, const char* b, int c)
{
    return CopyMemoryBlock(a, b, c);
}

extern void __cdecl _fnv_zlib_memset_00ec61c0(void* dest, int value, unsigned int count);

// @fnv 0x00cb1280
// src: XBOX_PDB 0x00cb1280
void __cdecl hkString_memSet(void* dest, int value, unsigned int count)
{
    _fnv_zlib_memset_00ec61c0(dest, value, count);
}

#include <stdarg.h>
extern "C" int __cdecl FormatStringVArgs(char* buf, unsigned int n, const char* fmt, va_list args);

// @fnv 0x00cb0f60
// src: XBOX_RETAIL_PDB 0x00cb0f60
// pdb: hkString::snprintf | hkString.obj | retail, call graph, high
// pdb params: buf, len, fmt, vlist
int __cdecl hkString_snprintf(char* buf, int n, const char* fmt, ...)
{
    va_list args;
    va_start(args, fmt);
    int ret = FormatStringVArgs(buf, n, fmt, args);
    va_end(args);
    return ret;
}

#include <string.h>
namespace fnv_strLen {
// @fnv 0x00cb10d0
// src: XBOX_DEBUG_PDB 0x00cb10d0
// pdb: hkString::strLen | hkString.obj | debug, upstream name already matches, high
// pdb params: src
int __cdecl hkString_strLen(const char* apString)
{
    return (int)strlen(apString);
}
}  // namespace fnv_strLen

namespace fnv_hkString_strStr {
// @fnv 0x00cb1130
// src: XBOX_PDB 0x00cb1130
const char* __cdecl hkString_strStr(const char* a, const char* b)
{
    return strstr(a, b);
}
}  // namespace fnv_hkString_strStr
