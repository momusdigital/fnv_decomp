#pragma once
#if !defined(FNV_LAYOUT_FAIL) && defined(_WIN64)
#define FNV_LAYOUT_FAIL 1
#elif !defined(FNV_LAYOUT_FAIL)
#define FNV_LAYOUT_FAIL -1
#endif

#include <stddef.h>

// pdb: class NiCriticalSection, size 0x80, 1 members
class NiCriticalSection
{
public:
    unsigned char m_kCriticalSection[24]; // Opaque Win32 CRITICAL_SECTION storage.
    unsigned char unk18[4];
    unsigned long m_ulThreadOwner;
    unsigned int m_uiLockCount;
    unsigned char layoutPadding24[92];

    void Lock(const char* pcFile = 0);
    void Unlock();
    void SleepWrapper(int iMS);
};

typedef char NiCriticalSectionSizeCheck[sizeof(NiCriticalSection) == 128 ? 1 : FNV_LAYOUT_FAIL];
typedef char NiCriticalSectionOwnerOffsetCheck[offsetof(NiCriticalSection, m_ulThreadOwner) == 28 ? 1 : FNV_LAYOUT_FAIL];
typedef char NiCriticalSectionCountOffsetCheck[offsetof(NiCriticalSection, m_uiLockCount) == 32 ? 1 : FNV_LAYOUT_FAIL];
