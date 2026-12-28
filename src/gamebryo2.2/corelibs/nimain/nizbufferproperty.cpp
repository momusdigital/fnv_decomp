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

extern char const* const g_kTextureInfoControllerRTTI_arg1;

// @fnv 0x00a5fc80
// src: COMMUNITY 0x00a5fc80
char const* const* __cdecl NiSourceTexture_GetRTTI()
{
    return &g_kTextureInfoControllerRTTI_arg1;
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

struct NiSequenceStreamHelper
{
    bool NiSequenceStreamHelper_IsEqual(void* pObject);
};

struct IsEquivalent_Class
{
    bool IsEquivalent(void* other);
};

// @fnv 0x00a5f480
bool IsEquivalent_Class::IsEquivalent(void* other)
{
    if (!reinterpret_cast<NiSequenceStreamHelper*>(this)->NiSequenceStreamHelper_IsEqual(other))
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

class A5F510Property
{
  public:
    static void* operator new(unsigned int stSize);
    static void operator delete(void* p);

    __declspec(nothrow) A5F510Property();
    virtual void vfunc00();

    void CopyMemberData(A5F510Property* pkDest, CloningProcess& kCloning);

    int m_uiRefCount;
    int unk08;
    void* m_pkClonedTarget;
    int unk10;
    int unk14;
};

void __stdcall CreateVertexBufferSet(A5F510Property* pkObject, CloningProcess& kCloning);

class A5F510FlagProperty : public A5F510Property
{
  public:
    A5F510FlagProperty()
    {
        m_usFlags = 0xf;
    }
    virtual void vfunc00();

    A5F510Property* NiZBufferProperty_CreateClone(CloningProcess& kCloning);

    unsigned short m_usFlags;
};

// @fnv 0x00a5f510
// src: XBOX_RETAIL_PDB 0x00a5f510
// pdb: NiZBufferProperty::CreateClone | NiZBufferProperty.obj | retail, upstream name already matches, high
// pdb params: kCloning
// pdb locals: pkObject
A5F510Property* A5F510FlagProperty::NiZBufferProperty_CreateClone(CloningProcess& kCloning)
{
    if (m_pkClonedTarget)
    {
        A5F510FlagProperty* pkClone = new A5F510FlagProperty;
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

struct NiZBufferProperty_View
{
    char pad0[0x18];
    unsigned short m_usValue;

    void NiProperty_LoadBinary(NiStream* kStream);
    void ReadValue(NiStream* kStream);
};

// @fnv 0x00a5f580
// src: XBOX_RETAIL_PDB 0x00a5f580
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

extern unsigned int NiTexture_vtable;
extern unsigned int NiSourceTexture_vtable;
extern void* ms_pcEmptyString_0109b220;

class AlphaPropInit_cls
{
  public:
    void* m_pVtbl;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    volatile int m_18;
    volatile int m_1c;
    volatile int m_20;
    volatile int m_24;
    int unk28;
    int unk2c;
    void* volatile m_30;
    void* volatile m_34;
    volatile int m_38;
    volatile int m_3c;
    volatile unsigned char m_40;
    volatile unsigned char m_41;
    volatile unsigned char m_42;
    volatile unsigned char m_43;
    volatile int m_44;
    void NiObjectNET_View();
    void NiTexture_AddTextureToList();
    AlphaPropInit_cls* NiSourceTexture_NiSourceTexture();
};

// @fnv 0x00a5fc10
// src: XBOX_RETAIL_PDB 0x00a5fc10
// pdb: NiSourceTexture::NiSourceTexture | NiSourceTexture.obj | retail, upstream name already matches, high
AlphaPropInit_cls* AlphaPropInit_cls::NiSourceTexture_NiSourceTexture()
{
    NiObjectNET_View();
    m_pVtbl = &NiTexture_vtable;
    m_18 = 6;
    m_1c = 3;
    m_20 = 2;
    int zero = 0;
    int* p24 = (int*)&m_24;
    *p24 = zero;
    NiTexture_AddTextureToList();
    m_pVtbl = &NiSourceTexture_vtable;
    m_30 = ms_pcEmptyString_0109b220;
    m_34 = ms_pcEmptyString_0109b220;
    m_38 = zero;
    m_3c = zero;
    m_40 = 1;
    m_41 = 1;
    m_42 = 0;
    m_43 = 0;
    m_44 = zero;
    return this;
}

struct NiTArray_TESObjectREFR_NiTMallocInterface_TESObjectREFR_Arr
{
    int unk00;
    int unk04;
    unsigned short size;
    unsigned short esize;
    unsigned short count;
    unsigned short grow;
    void __thiscall NiTArray_TESObjectREFR_NiTMallocInterface_TESObjectREFR_SetSize(unsigned int n);
    void __thiscall SetAt_0096ae90(unsigned int i, char* const& e);
    void Add(char* const& e)
    {
        unsigned int i = esize;
        if (i >= size)
            NiTArray_TESObjectREFR_NiTMallocInterface_TESObjectREFR_SetSize(i + grow);
        SetAt_0096ae90(i, e);
    }
};
struct NiZBufferProperty_Flags
{
    unsigned short a : 1;
    unsigned short b : 1;
    unsigned short c : 4;
};
struct NiZBufferProperty_B
{
    bool v;
    NiZBufferProperty_B(bool x)
    {
        v = x;
    }
};
extern char* NiZBufferProperty_ms_RTTI; // src: XBOX_RETAIL_PDB 0x011f443c (old: DAT_011f443c/g_011f443c)
struct Property284
{
    int unk00, unk04, unk08, unk0c, unk10, unk14;
    void AppendString(NiTArray_TESObjectREFR_NiTMallocInterface_TESObjectREFR_Arr* a);
};
char* __cdecl NiViewerStrings_NiGetViewerString_Title(char* s);
char* __cdecl NiGetViewerString(const char* pcPrefix, NiZBufferProperty_B bValue);
char* __cdecl NiGetViewerString_00a7d5e0(const char* pcPrefix, const char* pcValue);
struct NiZBufferProperty : Property284
{
    NiZBufferProperty_Flags f;
    void AppendRenderStateProperties(NiTArray_TESObjectREFR_NiTMallocInterface_TESObjectREFR_Arr* pkStrings);
};
// Appends the base properties, m_bZTest, m_bZWrite and the Test Function name selected from the f.c index to arr.
// @fnv 0x00a5f640
// src: XBOX_RETAIL_PDB 0x00a5f640
// pdb: NiZBufferProperty::GetViewerStrings | NiZBufferProperty.obj | retail, string-set bridge, high
// pdb params: pkStrings
// pdb locals: apcTests
void NiZBufferProperty::AppendRenderStateProperties(NiTArray_TESObjectREFR_NiTMallocInterface_TESObjectREFR_Arr* pkStrings)
{
    AppendString(pkStrings);
    pkStrings->Add(NiViewerStrings_NiGetViewerString_Title(NiZBufferProperty_ms_RTTI));
    pkStrings->Add(NiGetViewerString("m_bZTest", NiZBufferProperty_B(f.a)));
    pkStrings->Add(NiGetViewerString("m_bZWrite", NiZBufferProperty_B(f.b)));
    unsigned uiTestFunc = f.c;
    const char* names[8] = {"TEST_ALWAYS",  "TEST_LESS",     "TEST_EQUAL",        "TEST_LESSEQUAL",
                            "TEST_GREATER", "TEST_NOTEQUAL", "TEST_GREATEREQUAL", "TEST_NEVER"};
    pkStrings->Add(NiGetViewerString_00a7d5e0("Test Function", names[uiTestFunc]));
}

struct NiSourceTexture_GetFilename_FnvCpu_FUN_CpuObject
{
    char* NiSourceTexture_GetFilename();
};
// @fnv 0x00a5fc90
// src: XBOX_PDB 0x00a5fc90
char* NiSourceTexture_GetFilename_FnvCpu_FUN_CpuObject::NiSourceTexture_GetFilename()
{
    return reinterpret_cast<char*>(this) + 48;
}

extern void NiSequenceStreamHelper_LinkObject();

// @fnv 0x00a950c0
// src: XBOX_DEBUG_PDB 0x00a950c0
// pdb: NiAlphaProperty::LinkObject | NiAlphaProperty.obj | debug, upstream name already matches, high
// pdb params: kStream
void NiAlphaProperty_LinkObject()
{
    NiSequenceStreamHelper_LinkObject();
}
