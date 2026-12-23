
// Xbox 360 source path: d:/projects/fallout/code/havok/source/common/base/thread/semaphore/win32/hkwin32semaphore.cpp

extern "C" __declspec(dllimport) unsigned long __stdcall WaitForSingleObject(void* h, unsigned long ms);

// @fnv 0x00d04380
// src: XBOX_PDB 0x00d04380
// pdb: hkSemaphore::acquire | hkWin32Semaphore.obj | debug, upstream name already matches, high
int __fastcall hkSemaphore_acquire(void* h, int)
{
    return WaitForSingleObject(*(void**)h, (unsigned long)-1);
}

extern "C" __declspec(dllimport) int __stdcall ReleaseSemaphore(void* h, long releaseCount, long* previousCount);
struct FUN_00d04390
{
    void* handle;
    unsigned long wait(unsigned long amount);
};
// @fnv 0x00d04390
unsigned long FUN_00d04390::wait(unsigned long amount)
{
    return (unsigned long)ReleaseSemaphore(*(void**)this, (long)amount, 0);
}

struct hkKdTree // src: XBOX_RETAIL_PDB 0x82a89eb0 (old: FUN_00d97970_cls)
{
    unsigned int m_00;
    unsigned int m_04;
    unsigned int m_08;
    unsigned int unk0c;
    unsigned int unk10;
    unsigned int unk14;
    unsigned int unk18;
    unsigned int m_1c;
    unsigned int m_20;
    unsigned int m_24;

    void InitBase(unsigned int aValue);
    hkKdTree* Init(unsigned int aValue);
};

// @fnv 0x00d97970
// pdb: hkKdTree::hkKdTree | hkKdTree.obj | retail, object-file run extension, low
// pdb params: prealloc
// pdb locals: assertBuf, ostr
hkKdTree* hkKdTree::Init(unsigned int aValue)
{
    volatile unsigned int* pWords = (unsigned int*)this;
    pWords[0] = 0;
    pWords[1] = 0;
    pWords[2] = 0x80000000u;
    pWords[7] = 0;
    pWords[8] = 0;
    pWords[9] = 0x80000000u;
    InitBase(aValue);
    return this;
}

#include <windows.h>
struct hkSemaphore_View2 // src: XBOX_RETAIL_PDB 0x829e19c8 (old: FUN_00d04350_cls)
{
    void* handle;
    hkSemaphore_View2* hkSemaphore_ctor(long initialCount, long maxCount);
};

// @fnv 0x00d04350
// src: XBOX_RETAIL_PDB 0x00d04350
// pdb: hkSemaphore::hkSemaphore | hkWin32Semaphore.obj | retail, call graph (shared callers), high
// pdb params: initialCount, maxCount
hkSemaphore_View2* hkSemaphore_View2::hkSemaphore_ctor(long initialCount, long maxCount)
{
    handle = CreateSemaphoreA(0, initialCount, maxCount, 0);
    return this;
}

struct hkSemaphore_View3 // src: XBOX_RETAIL_PDB 0x829e1a08 (old: FUN_00d04370_cls)
{
    HANDLE m_hHandle;

    void hkSemaphore_Destructor();
};

// @fnv 0x00d04370
// src: XBOX_RETAIL_PDB 0x829e1a08
void hkSemaphore_View3::hkSemaphore_Destructor()
{
    CloseHandle(m_hHandle);
}
