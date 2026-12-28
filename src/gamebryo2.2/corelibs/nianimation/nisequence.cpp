// Distinct original implementations share reconstructed identifiers.
// Keep each matched body under its own address-qualified name.
#define DestroyIfFlagged ScalarDeletingDestructor

// gamebryo2.2/corelibs/nianimation/nisequence.cpp: AHSeqOwner (5 functions)

#include <windows.h>
// src/gamebryo2.2/corelibs/nianimation/nisequence.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/_fallout3/platforms/common/code/gamebryo2.2/corelibs/nianimation/nisequence.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

extern "C" void* NiSequence_ms_RTTI; // src: XBOX_RETAIL_PDB 0x011f3f48 (old: g_011f3f48)

// @fnv 0x00a47a10
// src: COMMUNITY 0x00a47a10
void* __cdecl NiSequence_GetRTTI()
{
    return &NiSequence_ms_RTTI;
}

struct S
{
    void __thiscall NiSequence_View();
    void* __thiscall DestroyIfFlagged(unsigned int);
};
void __cdecl _delete(void*, unsigned int);
// Calls NiSequence_View, then if bit 0 of flag is set deletes this with size 0x34, and returns this.
// @fnv 0x00a47cc0
// src: EXE 0x00a47cc0
// pdb: NiSequence::`scalar deleting destructor' | NiSequence.obj | retail, object-file gap fill, high
void* __thiscall S::DestroyIfFlagged(unsigned int uiFlags)
{
    NiSequence_View();
    if (uiFlags & 1)
        _delete(this, 0x34);
    return this;
}

__declspec(dllimport) long __stdcall InterlockedIncrement(volatile long*);
__declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
struct CopyFromSource_Rc
{
    virtual void vf0();
    virtual void vf1();
    volatile long m_ref;
};
struct CopyFromSource_Ptr
{
    CopyFromSource_Rc* p;
    CopyFromSource_Ptr(CopyFromSource_Rc* q) throw() : p(q)
    {
        if (p)
            InterlockedIncrement(&p->m_ref);
    }
    ~CopyFromSource_Ptr() throw()
    {
        if (p && !InterlockedDecrement(&p->m_ref))
            p->vf1();
    }
    CopyFromSource_Ptr& operator=(CopyFromSource_Rc* q) throw()
    {
        CopyFromSource_Rc* old = p;
        if (old != q)
        {
            if (old && !InterlockedDecrement(&old->m_ref))
                old->vf1();
            p = q;
            if (q)
                InterlockedIncrement(&q->m_ref);
        }
        return *this;
    }
};
struct CopyFromSource_Src
{
    CopyFromSource_Rc* GetLoadedObject_00a63430() throw();
};
struct CopyFromSource_Arr
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    void SetSize(unsigned int n) throw();
    void SetItem(unsigned int i, CopyFromSource_Rc* const* p) throw();
};
struct CopyFromSource_Base
{
    void nullsub_3(CopyFromSource_Src* s) throw();
};
struct CopyFromSource_Class : CopyFromSource_Base
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    short unk14;
    unsigned short count;
    int unk18;
    CopyFromSource_Arr arr;
    CopyFromSource_Ptr ptr;
    void CopyFromSource(CopyFromSource_Src* src) throw();
};
// @fnv 0x00a47ae0
void CopyFromSource_Class::CopyFromSource(CopyFromSource_Src* pSource) throw()
{
    nullsub_3(pSource);
    ptr = pSource->GetLoadedObject_00a63430();
    unsigned int n = count;
    arr.SetSize(n);
    for (unsigned int i = 0; i < n; i++)
    {
        CopyFromSource_Rc* pObject = pSource->GetLoadedObject_00a63430();
        CopyFromSource_Rc* slot = pObject;
        if (pObject)
            InterlockedIncrement(&pObject->m_ref);
        arr.SetItem(i, &slot);
        if (pObject && !InterlockedDecrement(&pObject->m_ref))
            pObject->vf1();
    }
}

extern "C" unsigned int g_uiNullArrayItemInitFlags;
extern "C" void* g_pNullArrayItem;

void __cdecl _atexit(void(__cdecl* apFunc)());
void __cdecl DestroyStaticObjectAtExit();

struct RefObject
{
    virtual void v00();
    virtual void Destroy();
    LONG m_lRefCount;
};

struct SetItem_Class
{
    int unk00;
    RefObject** m_ppItems;
    unsigned short unk08;
    unsigned short m_uCount;
    unsigned short m_uSentinelCount;

    void SetItem(unsigned int aiIndex, RefObject** appValue);
};

// Sets the RefObject at aiIndex in m_ppItems, adjusting m_uCount and m_uSentinelCount, and ref-counts the old and new values.
// @fnv 0x00a47470
void SetItem_Class::SetItem(unsigned int aiIndex, RefObject** appValue)
{
    if ((g_uiNullArrayItemInitFlags & 1) == 0)
    {
        g_uiNullArrayItemInitFlags |= 1;
        g_pNullArrayItem = 0;
        _atexit(DestroyStaticObjectAtExit);
    }

    if (aiIndex >= m_uCount)
    {
        m_uCount = (unsigned short)(aiIndex + 1);
        if (*appValue != (RefObject*)g_pNullArrayItem)
        {
            m_uSentinelCount++;
        }
    }
    else
    {
        if (*appValue != (RefObject*)g_pNullArrayItem)
        {
            if (m_ppItems[aiIndex] == (RefObject*)g_pNullArrayItem)
            {
                m_uSentinelCount++;
            }
        }
        else
        {
            if (m_ppItems[aiIndex] != (RefObject*)g_pNullArrayItem)
            {
                m_uSentinelCount--;
            }
        }
    }

    RefObject* pOld = m_ppItems[aiIndex];
    RefObject** ppSlot = &m_ppItems[aiIndex];
    if (pOld != *appValue)
    {
        if (pOld != 0)
        {
            if (InterlockedDecrement(&pOld->m_lRefCount) == 0)
            {
                pOld->Destroy();
            }
        }
        RefObject* pNew = *appValue;
        *ppSlot = pNew;
        if (pNew != 0)
        {
            InterlockedIncrement(&pNew->m_lRefCount);
        }
    }
}

void* __cdecl NiMalloc_00aa1070(unsigned int);
extern "C" int __cdecl strcpy_s(char*, size_t, const char*);

struct AHNameArray
{
    void* m_vtbl;
    char** m_pBase;
    unsigned short m_usMaxSize;
    unsigned short m_usSize;
    unsigned short m_usESize;
    unsigned short m_usGrowBy;
    void NiTArray_TESObjectREFR_NiTMallocInterface_TESObjectREFR_SetSize(unsigned int uiMaxSize) throw();
    __declspec(noinline) void SetAt_0096ae90(unsigned int uiIndex, char* const& element) throw()
    {
        if (uiIndex >= m_usSize)
        {
            m_usSize = (unsigned short)(uiIndex + 1);
            if (element)
                m_usESize++;
        }
        m_pBase[uiIndex] = element;
    }
    unsigned int GetSize() const
    {
        return m_usSize;
    }
    unsigned int SetAtGrow(unsigned int uiIndex, char* const& element)
    {
        if (uiIndex >= m_usMaxSize)
            NiTArray_TESObjectREFR_NiTMallocInterface_TESObjectREFR_SetSize(uiIndex + m_usGrowBy);
        SetAt_0096ae90(uiIndex, element);
        return uiIndex;
    }
};

struct AHSeqArray
{
    void* m_vtbl;
    CopyFromSource_Ptr* m_pBase;
    unsigned short m_usMaxSize;
    unsigned short m_usSize;
    unsigned short m_usESize;
    unsigned short m_usGrowBy;
    void SetSize(unsigned int uiMaxSize) throw();
    __declspec(noinline) void SetItem(unsigned int uiIndex, const CopyFromSource_Ptr& element) throw()
    {
        if (uiIndex >= m_usSize)
        {
            m_usSize = (unsigned short)(uiIndex + 1);
            if (element.p)
                m_usESize++;
        }
        m_pBase[uiIndex] = element.p;
    }
    unsigned int SetAtGrow(unsigned int uiIndex, const CopyFromSource_Ptr& element)
    {
        if (uiIndex >= m_usMaxSize)
            SetSize(uiIndex + m_usGrowBy);
        SetItem(uiIndex, element);
        return uiIndex;
    }
};

struct AHSeqOwner
{
    int unk00;
    int unk04;
    int unk08;
    AHNameArray m_kNames;
    AHSeqArray m_kSeqs;
    unsigned int AddSeq(const char* pcName, CopyFromSource_Rc* pkSeq);
};

// Copies pcName into m_kNames, stores pkSeq at the same index in m_kSeqs, and returns that index.
// @fnv 0x00a47a20
unsigned int AHSeqOwner::AddSeq(const char* pcName, CopyFromSource_Rc* pkSeq)
{
    unsigned int uiIndex = m_kNames.GetSize();
    unsigned int uiLen = strlen(pcName) + 1;
    char* pcCopy = (char*)NiMalloc_00aa1070(uiLen);
    strcpy_s(pcCopy, uiLen, pcName);
    m_kNames.SetAtGrow(uiIndex, (char*)pcCopy);
    m_kSeqs.SetAtGrow(uiIndex, pkSeq);
    return uiIndex;
}
