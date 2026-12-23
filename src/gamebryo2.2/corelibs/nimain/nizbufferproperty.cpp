// gamebryo2.2/corelibs/nimain/nizbufferproperty.cpp: NiAlphaAccumulator, AlphaPropInit_cls (11 functions)

#include "../../../../include/NiAlphaAccumulator.h"
#include "../../../../include/NiAlphaProperty.h"
#include "../../../../include/NiBinaryStream.h"
#include "../../../../include/NiStream.h"

extern unsigned int kVtbl_NiAlphaAccumulator;
// The original calls the out-of-line base initializer with this in ECX.
NiBackToFrontAccumulator* __fastcall InitializeBackToFrontAccumulator(NiBackToFrontAccumulator* self);

// @fnv 0x00a9b480
NiAlphaAccumulator* __fastcall InitializeAlphaAccumulator(NiAlphaAccumulator* self)
{
    InitializeBackToFrontAccumulator(self);
    self->m_bSortByClosestPoint = 0;
    self->m_bInterfaceSort = 0;
    *(unsigned int*)self = (unsigned int)&kVtbl_NiAlphaAccumulator;
    self->m_bObserveNoSortHint = 1;
    return self;
}

extern char const* const NiSourceCubeMap_ms_RTTI_arg1;

// @fnv 0x00a5fc80
// src: COMMUNITY 0x00a5fc80
char const* const* __cdecl NiSourceTexture_GetRTTI()
{
    return &NiSourceCubeMap_ms_RTTI_arg1;
}

extern "C" void* NiSpecularProperty_ms_RTTI; // src: XBOX_RETAIL_PDB 0x011f5ecc (old: DAT_011f5ecc/g_011f5ecc)

// @fnv 0x00a950d0
// src: COMMUNITY 0x00a950d0
void* __cdecl NiSpecularProperty_GetRTTI()
{
    return &NiSpecularProperty_ms_RTTI;
}

// @fnv 0x00a950e0
// src: COMMUNITY 0x00a950e0
int __cdecl NiSpecularProperty_GetType()
{
    return 9;
}

struct NiSequenceStreamHelper_View2 // src: XBOX_DEBUG_PDB 0x8389e7e0 (old: FUN_00a62140_shell)
{
    bool NiSequenceStreamHelper_IsEqual(void* pObject);
};

struct FUN_00a5f480_cls
{
    bool IsEquivalent(void* other);
};

// @fnv 0x00a5f480
bool FUN_00a5f480_cls::IsEquivalent(void* other)
{
    if (!reinterpret_cast<NiSequenceStreamHelper_View2*>(this)->NiSequenceStreamHelper_IsEqual(other))
    {
        goto fail;
    }

    unsigned char* selfFlags = reinterpret_cast<unsigned char*>(this) + 0x18;
    unsigned char* rhsFlags = reinterpret_cast<unsigned char*>(other) + 0x18;

    if (((*rhsFlags ^ *selfFlags) & 1) != 0)
    {
        goto fail;
    }

    unsigned short rhsWord = *reinterpret_cast<unsigned short*>(rhsFlags);
    unsigned short selfWord = *reinterpret_cast<unsigned short*>(selfFlags);
    unsigned char selfShift = (unsigned char)selfWord >> 1;
    unsigned char rhsShift = (unsigned char)(rhsWord >> 1);
    if (((rhsShift ^ selfShift) & 1) != 0)
    {
        goto fail;
    }

    unsigned char diffLo = (unsigned char)(rhsWord ^ selfWord);
    if ((diffLo & 0x3c) == 0)
    {
        return true;
    }
    if (1)
    {
        goto fail;
    }
    return true;

fail:
    return false;
}

class NiProperty_View // src: XBOX_DEBUG_PDB 0x83917078 (old: A5F510Property)
{
  public:
    static void* operator new(unsigned int stSize);
    static void operator delete(void* p);

    __declspec(nothrow) NiProperty_View();
    virtual void vfunc00();

    void CopyMemberData(NiProperty_View* pkDest, CloningProcess& kCloning);

    int m_uiRefCount;
    int unk08;
    void* m_pkClonedTarget;
    int unk10;
    int unk14;
};

void __stdcall CreateVertexBufferSet(NiProperty_View* pkObject, CloningProcess& kCloning);

class NiZBufferProperty_View2 : public NiProperty_View // src: EXE 0x0109b7fc (old: A5F510FlagProperty)
{
  public:
    NiZBufferProperty_View2()
    {
        m_usFlags = 0xf;
    }
    virtual void vfunc00();

    NiProperty_View* NiZBufferProperty_CreateClone(CloningProcess& kCloning);

    unsigned short m_usFlags;
};

// @fnv 0x00a5f510
// src: XBOX_PDB 0x00a5f510
// pdb: NiZBufferProperty::CreateClone | NiZBufferProperty.obj | retail, upstream name already matches, high
// pdb params: kCloning
// pdb locals: pkObject
NiProperty_View* NiZBufferProperty_View2::NiZBufferProperty_CreateClone(CloningProcess& kCloning)
{
    if (m_pkClonedTarget)
    {
        NiZBufferProperty_View2* pkClone = new NiZBufferProperty_View2;
        CopyMemberData(pkClone, kCloning);
        pkClone->m_usFlags = m_usFlags;
        return pkClone;
    }
    CreateVertexBufferSet(this, kCloning);
    return this;
}

inline unsigned int NiBinaryStream::BinaryRead(void* pvBuffer, unsigned int uiTotalBytes,
                                               unsigned int* puiComponentSizes, unsigned int uiNumComponents)
{
    unsigned int uiBytesRead = m_pfnRead(this, pvBuffer, uiTotalBytes, puiComponentSizes, uiNumComponents);
    m_uiAbsoluteCurrentPos += uiBytesRead;
    return uiBytesRead;
}

template <class T> inline void NiBinaryStream::Read(T& value)
{
    unsigned int uiSize = sizeof(T);
    BinaryRead(&value, sizeof(T), &uiSize, 1);
}

struct NiZBufferProperty_View // src: XBOX_RETAIL_PDB 0x82bef168 (old: FUN_00a5f580_Obj)
{
    char pad0[0x18];
    unsigned short m_usValue;

    void NiProperty_LoadBinary(NiStream* kStream);
    void ReadValue(NiStream* kStream);
};

// @fnv 0x00a5f580
// pdb: NiZBufferProperty::LoadBinary | NiZBufferProperty.obj | retail, object-file gap fill, high
// pdb params: kStream
// pdb locals: eTest
void NiZBufferProperty_View::ReadValue(NiStream* kStream)
{
    NiProperty_LoadBinary(kStream);
    if (kStream->m_uiNifFileVersion < 0xa000102)
    {
        m_usValue = kStream->m_usNiPropertyFlags & 3;
    }
    else
    {
        kStream->m_pkIstr->Read(m_usValue);
    }
    if (kStream->m_uiNifFileVersion >= 0x4010005 && kStream->m_uiNifFileVersion < 0x14010002)
    {
        unsigned int uiVal;
        kStream->m_pkIstr->Read(uiVal);
        m_usValue = (unsigned short)((m_usValue & 0xffc3) | (uiVal * 4));
    }
}

extern unsigned int NiTexture_vftable; // src: EXE 0x0109b944 (old: kVtbl_0109b944)
extern unsigned int NiSourceTexture_vftable; // src: EXE 0x0109b9ec (old: kVtbl_0109b9ec)
extern void* g_0109b220;

class AlphaPropInit_cls
{
  public:
    void* m_pVtbl;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int m_18;
    int m_1c;
    int m_20;
    int m_24;
    int unk28;
    int unk2c;
    void* volatile m_30;
    void* volatile m_34;
    volatile int m_38;
    int m_3c;
    unsigned char m_40;
    unsigned char m_41;
    volatile unsigned char m_42;
    volatile unsigned char m_43;
    volatile int m_44;
    void NiObjectNET_Constructor();
    void NiTexture_AddTextureToList();
    AlphaPropInit_cls* NiSourceTexture_NiSourceTexture();
};

// @fnv 0x00a5fc10
// src: EXE 0x00a5fc10
// pdb: NiSourceTexture::NiSourceTexture | NiSourceTexture.obj | retail, upstream name already matches, high
AlphaPropInit_cls* AlphaPropInit_cls::NiSourceTexture_NiSourceTexture()
{
    NiObjectNET_Constructor();
    m_pVtbl = &NiTexture_vftable;
    m_18 = 6;
    m_1c = 3;
    m_20 = 2;
    int zero = 0;
    int* p24 = (int*)&m_24;
    *p24 = zero;
    NiTexture_AddTextureToList();
    m_pVtbl = &NiSourceTexture_vftable;
    m_30 = g_0109b220;
    m_34 = g_0109b220;
    m_38 = zero;
    m_3c = zero;
    m_40 = 1;
    m_41 = 1;
    m_42 = 0;
    m_43 = 0;
    m_44 = zero;
    return this;
}

struct NiTArray_View43 // src: XBOX_DEBUG_PDB 0x826ded28 (confidence: medium) (old: S_00a5f640_Arr)
{
    int unk00;
    int unk04;
    unsigned short size;
    unsigned short esize;
    unsigned short count;
    unsigned short grow;
    void __thiscall NiTArray_SetSize_2(unsigned int n);
    void __thiscall FUN_0096ae90(unsigned int i, char* const& e);
    void Add(char* const& e)
    {
        unsigned int i = esize;
        if (i >= size)
            NiTArray_SetSize_2(i + grow);
        FUN_0096ae90(i, e);
    }
};
struct S_00a5f640_Flags
{
    unsigned short a : 1;
    unsigned short b : 1;
    unsigned short c : 4;
};
struct S_00a5f640_B
{
    bool v;
    S_00a5f640_B(bool x)
    {
        v = x;
    }
};
extern char* NiZBufferProperty_ms_RTTI; // src: XBOX_RETAIL_PDB 0x011f443c (old: DAT_011f443c/g_011f443c)
struct Property284
{
    int unk00, unk04, unk08, unk0c, unk10, unk14;
    void AppendString(NiTArray_View43* a);
};
char* __cdecl NiViewerStrings_NiGetViewerString_Title(char* s);
char* __cdecl NiGetViewerString(const char* pcPrefix, S_00a5f640_B bValue);
char* __cdecl NiGetViewerString_11(const char* pcPrefix, const char* pcValue);
struct NiZBufferProperty_View4 : Property284 // src: XBOX_RETAIL_PDB 0x82bef238 (old: S_00a5f640_Obj)
{
    S_00a5f640_Flags f;
    void NiZBufferProperty_GetViewerStrings(NiTArray_View43* pkStrings);
};
// Appends the base properties, m_bZTest, m_bZWrite and the Test Function name selected from the f.c index to arr.
// @fnv 0x00a5f640
// src: XBOX_RETAIL_PDB 0x82bef238
// pdb: NiZBufferProperty::GetViewerStrings | NiZBufferProperty.obj | retail, string-set bridge, high
// pdb params: pkStrings
// pdb locals: apcTests
void NiZBufferProperty_View4::NiZBufferProperty_GetViewerStrings(NiTArray_View43* pkStrings)
{
    AppendString(pkStrings);
    pkStrings->Add(NiViewerStrings_NiGetViewerString_Title(NiZBufferProperty_ms_RTTI));
    pkStrings->Add(NiGetViewerString("m_bZTest", S_00a5f640_B(f.a)));
    pkStrings->Add(NiGetViewerString("m_bZWrite", S_00a5f640_B(f.b)));
    unsigned uiTestFunc = f.c;
    const char* names[8] = {"TEST_ALWAYS",  "TEST_LESS",     "TEST_EQUAL",        "TEST_LESSEQUAL",
                            "TEST_GREATER", "TEST_NOTEQUAL", "TEST_GREATEREQUAL", "TEST_NEVER"};
    pkStrings->Add(NiGetViewerString_11("Test Function", names[uiTestFunc]));
}

struct FnvCpu_FUN_00a5fc90_CpuObject
{
    char* NiSourceTexture_GetFilename();
};
// @fnv 0x00a5fc90
// src: XBOX_PDB 0x00a5fc90
char* FnvCpu_FUN_00a5fc90_CpuObject::NiSourceTexture_GetFilename()
{
    return reinterpret_cast<char*>(this) + 48;
}

extern void NiSequenceStreamHelper_LinkObject();

// @fnv 0x00a950c0
// src: XBOX_PDB 0x00a950c0
// pdb: NiAlphaProperty::LinkObject | NiAlphaProperty.obj | debug, upstream name already matches, high
// pdb params: kStream
void NiAlphaProperty_LinkObject()
{
    NiSequenceStreamHelper_LinkObject();
}
