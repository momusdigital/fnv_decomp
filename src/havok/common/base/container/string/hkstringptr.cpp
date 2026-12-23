
// Xbox 360 source path: d:/projects/fallout/code/havok/source/common/base/container/string/hkstringptr.cpp

#include "../../../../../../include/hkOstream.h"
#include "../../../../../../include/hkStreamWriter.h"
#include "../../../../../../include/hkStringPtr.h"

int __cdecl hkString_strLen(const char* s);
char* __cdecl AllocateWithHeader(void* alloc, int size);
void __cdecl hkString_strCpy(char* dst, const char* src);

// @fnv 0x00cb1160
// src: HAVOK_LIB 0x00cb1160
char* __cdecl hkString_strDup(const char* aString, void* apAllocator)
{
    char* p = AllocateWithHeader(apAllocator, hkString_strLen(aString) + 1);
    hkString_strCpy(p, aString);
    return p;
}

extern void* s_emptyString; // src: XBOX_RETAIL_PDB 0x830feb10 (old: g_01268358)

// @fnv 0x00cb0a60
hkStringPtr::hkStringPtr() throw()
{
    m_stringAndFlag = static_cast<const char*>(s_emptyString);
}

int __cdecl hkMemoryRouter_easyFree(int, int);
// @fnv 0x00cb1190
int __cdecl CallSwappedArgs(unsigned int arg0, unsigned int arg1)
{
    unsigned int callResult0 = (unsigned int)hkMemoryRouter_easyFree((int)arg1, (int)arg0);
    return (int)callResult0;
}

int __cdecl hkString_strLen(const char* s);

// Writes the string s to w, or the literal "(null)" when s is null.
// @fnv 0x00cc0080
// src: HAVOK_LIB 0x00cc0080
// pdb: writeString | hkOStream.obj | retail, upstream name already matches, high
// pdb params: sb, s
static __declspec(noinline) void writeString(hkStreamWriter* sb, const char* s)
{
    if (s)
        sb->write(s, hkString_strLen(s));
    else
        sb->write("(null)", 6);
}

int g_wcc0;
int g_scc0;
void CallTarget_cc0080()
{
    hkStreamWriter* w = (hkStreamWriter*)g_wcc0;
    const char* s = (const char*)g_scc0;
    writeString(w, s);
    writeString(w, s);
}

// @fnv 0x00cc01c0
// src: GUESS 0x00cc01c0 (confidence: low)
__declspec(nothrow) hkOstream& hkOstream::ProcessAndReturnValue_00cc01c0(const char* text) throw()
{
    writeString(m_writer, text);
    return *this;
}

namespace fnv_00cb11b0 {
// unit_ff4bdaca3856.cpp

extern "C"
{
    void* __cdecl hkString_strLen(void* p);
    void* __cdecl AllocateWithHeader(void* p, int n);
    void* __cdecl CopyIfNonEmpty(void* p, void* q, int n);
}

// Copies up to n2 characters from p1 into a new null-terminated buffer allocated from p3 and returns it.
// @fnv 0x00cb11b0
// src: HAVOK_LIB 0x00cb11b0
void* __cdecl hkString_strNdup(void* apSrc, int anMaxLen, void* p3)
{
    int len = (int)hkString_strLen(apSrc);
    if (len > anMaxLen)
        len = anMaxLen;

    void* buf = AllocateWithHeader(p3, len + 1);
    CopyIfNonEmpty(buf, apSrc, len);
    ((char*)buf)[len] = 0;
    return buf;
}
}  // namespace fnv_00cb11b0
