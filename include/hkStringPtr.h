#pragma once

#include <cstddef>
#include "FinishingFlag.h"

// pdb: class hkStringPtr, size 0x4, 1 members
class hkStringPtr
{
public:
    const char* m_stringAndFlag; // src: XBOX_RETAIL_PDB +0x0 (old: m_pcText)

#if defined(HKSTRINGPTR_THROWING_DEFAULT_CONSTRUCTOR)
    hkStringPtr();
#else
    hkStringPtr() throw();
#endif
    explicit hkStringPtr(FinishingFlag flag) throw();
    ~hkStringPtr() throw();

    void operator=(const char* text) throw();
    const char* cString() const;
    void Init();
    void release();
    void Assign(const char* text);
    void CopyFrom(const hkStringPtr* text);
    void printf(const char* fmt, ...);

    void hkStringPtr_Constructor();
    void Object_UpdateFields_00cb0c00();
    void hkStringPtr_OperatorAssign_2(const hkStringPtr* text);
    void hkStringPtr_printf(const char* fmt, ...);

    static void* __cdecl operator new(std::size_t nbytes);
};
