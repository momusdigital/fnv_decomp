#include "../../../../include/BSLookIKNote.h"
#include "../../../../include/NiFixedString.h"


// src/gamebryo2.2/corelibs/nianimation/bslookiknote.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/_fallout3/platforms/common/code/gamebryo2.2/corelibs/nianimation/bslookiknote.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

extern char const* const g_kBSAnimNoteRTTI_arg1;

// @fnv 0x00a43f70
// src: COMMUNITY 0x00a43f70
char const* const* __cdecl BSAnimNote_GetRTTI()
{
    return &g_kBSAnimNoteRTTI_arg1;
}

extern int g_kBSAnimNoteRTTI;

// @fnv 0x00a43f80
// src: COMMUNITY 0x00a43f80
int* __cdecl BSLookIKNote_GetRTTI()
{
    return &g_kBSAnimNoteRTTI;
}

extern "C" void __cdecl _delete(void* p, unsigned int size);

// Calls DestroyEmptyBase, then if flags has bit 0 set frees this with _delete, and returns this.
// @fnv 0x00a43f90
void* __thiscall BSLookIKNote::Destroy(unsigned int flags)
{
    BSLookIKNote::~BSLookIKNote();
    if (flags & 1)
        _delete(this, 0x18);
    return this;
}

extern int BSLookIKNote_vtable;
inline void* operator new(unsigned int, void* storage) { return storage; }

// @fnv 0x00a43fb0
// pdb: BSLookIKNote::CreateObject | BSLookIKNote.obj | retail, object-file run extension, low
// pdb locals: pkObject
BSLookIKNote* __cdecl CreateLookIKNote()
{
    BSLookIKNote* pNote = static_cast<BSLookIKNote*>(BSLookIKNote::operator new(0x18));
    if (pNote)
    {
        ::new (pNote) NiObject;
        pNote->fTime = 0.0f;
        *reinterpret_cast<int*>(pNote->eType) = 2;
        pNote->fGain = 0.0f;
        *reinterpret_cast<void**>(pNote) = &BSLookIKNote_vtable;
        pNote->eState = 0;
        return pNote;
    }
    return 0;
}

// BSAnimNote's equality helper is not declared by the shared base header.
// Its receiver remains in ECX at this direct call.
bool __stdcall AnimNoteIsEqual(NiObject* apObject);

// @fnv 0x00a43f30
// src: XBOX_RETAIL_PDB 0x00a43f30
// pdb: BSLookIKNote::IsEqual | BSLookIKNote.obj | retail, upstream name already matches, high
// pdb params: apObject
// pdb locals: bres, pkDest
bool BSLookIKNote::IsEqual(NiObject* apObject) const
{
    if (AnimNoteIsEqual(apObject))
    {
        BSLookIKNote* pkDest = (BSLookIKNote*)apObject;
        if (fGain == pkDest->fGain && eState == pkDest->eState)
            return true;
    }
    return false;
}

struct BSLookIKNote_BinStream
{
    int unk0;
    unsigned int m_uiStreamFlags;
    unsigned int (*m_pfnWrite)(BSLookIKNote_BinStream* pThis, const void* pvBuffer, unsigned int uiBytes,
                               unsigned int* puiComponentSizes, unsigned int uiNumComponents);

    unsigned int BinaryWrite(const void* pvBuffer, unsigned int uiTotalBytes, unsigned int* puiComponentSizes,
                             unsigned int uiNumComponents)
    {
        unsigned int uiBytes = m_pfnWrite(this, pvBuffer, uiTotalBytes, puiComponentSizes, uiNumComponents);
        m_uiStreamFlags += uiBytes;
        return uiBytes;
    }
};

template <class T>
inline unsigned int LoadBinary_BinaryStreamSave(BSLookIKNote_BinStream& binstream, const T* pValue, unsigned int uiNumEls)
{
    unsigned int uiComponentSize = sizeof(T);
    return binstream.BinaryWrite(pValue, uiNumEls * sizeof(T), &uiComponentSize, 1);
}

template <class T> inline unsigned int LoadBinary_StreamSaveBinary(BSLookIKNote_BinStream& binstream, const T& value)
{
    return LoadBinary_BinaryStreamSave(binstream, &value, 1);
}

struct BSLookIKNote_Stream
{
    int unk0;
    int unk4;
    int unk8;
    int unkC;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    int unk20;
    int unk24;
    int unk28;
    int unk2C;
    int unk30;
    int unk34;
    int unk38;
    int unk3C;
    int unk40;
    int unk44;
    int unk48;
    int unk4C;
    int unk50;
    int unk54;
    int unk58;
    int unk5C;
    int unk60;
    int unk64;
    int unk68;
    int unk6C;
    int unk70;
    int unk74;
    int unk78;
    int unk7C;
    int unk80;
    int unk84;
    int unk88;
    int unk8C;
    int unk90;
    int unk94;
    int unk98;
    int unk9C;
    int unkA0;
    int unkA4;
    int unkA8;
    int unkAC;
    int unkB0;
    int unkB4;
    int unkB8;
    int unkBC;
    int unkC0;
    int unkC4;
    int unkC8;
    int unkCC;
    int unkD0;
    int unkD4;
    int unkD8;
    int unkDC;
    int unkE0;
    int unkE4;
    int unkE8;
    int unkEC;
    int unkF0;
    int unkF4;
    int unkF8;
    int unkFC;
    int unk100;
    int unk104;
    int unk108;
    int unk10C;
    int unk110;
    int unk114;
    int unk118;
    int unk11C;
    int unk120;
    int unk124;
    int unk128;
    int unk12C;
    int unk130;
    int unk134;
    int unk138;
    int unk13C;
    int unk140;
    int unk144;
    int unk148;
    int unk14C;
    int unk150;
    int unk154;
    int unk158;
    int unk15C;
    int unk160;
    int unk164;
    int unk168;
    int unk16C;
    int unk170;
    int unk174;
    int unk178;
    int unk17C;
    int unk180;
    int unk184;
    int unk188;
    int unk18C;
    int unk190;
    int unk194;
    int unk198;
    int unk19C;
    int unk1A0;
    int unk1A4;
    int unk1A8;
    int unk1AC;
    int unk1B0;
    int unk1B4;
    int unk1B8;
    int unk1BC;
    int unk1C0;
    int unk1C4;
    int unk1C8;
    int unk1CC;
    int unk1D0;
    int unk1D4;
    int unk1D8;
    int unk1DC;
    int unk1E0;
    int unk1E4;
    int unk1E8;
    int unk1EC;
    int unk1F0;
    int unk1F4;
    int unk1F8;
    int unk1FC;
    int unk200;
    int unk204;
    int unk208;
    int unk20C;
    int unk210;
    int unk214;
    int unk218;
    int unk21C;
    int unk220;
    int unk224;
    int unk228;
    int unk22C;
    int unk230;
    int unk234;
    int unk238;
    int unk23C;
    int unk240;
    int unk244;
    int unk248;
    BSLookIKNote_BinStream* m_pBackingStream;
};

void __stdcall LoadAnimNoteFields(NiStream& kStream);

// @fnv 0x00a44130
// src: XBOX_RETAIL_PDB 0x00a44130
// pdb: BSLookIKNote::LoadBinary | BSLookIKNote.obj | retail, upstream name already matches, high
// pdb params: arStream
void BSLookIKNote::LoadBinary(NiStream& arStream)
{
    LoadAnimNoteFields(arStream);
    BSLookIKNote_Stream& stream = reinterpret_cast<BSLookIKNote_Stream&>(arStream);
    LoadBinary_StreamSaveBinary(*stream.m_pBackingStream, fGain);
    LoadBinary_StreamSaveBinary(*stream.m_pBackingStream, eState);
}

struct SaveBinary_BinStream
{
    int unk00;
    unsigned int m_uiStreamFlags;
    unsigned int(__cdecl* m_pfnRead)(SaveBinary_BinStream*, void*, unsigned int, unsigned int*, unsigned int);
    unsigned int(__cdecl* m_pfnWrite)(SaveBinary_BinStream*, const void*, unsigned int, unsigned int*, unsigned int);
    void Write(const void* pvBuffer, unsigned int uiBytes, unsigned int* puiComponentSize, unsigned int uiNumComponents)
    {
        m_uiStreamFlags += m_pfnWrite(this, pvBuffer, uiBytes, puiComponentSize, uiNumComponents);
    }
};
struct SaveBinary_Stream
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    int unk20;
    int unk24;
    int unk28;
    int unk2C;
    int unk30;
    int unk34;
    int unk38;
    int unk3C;
    int unk40;
    int unk44;
    int unk48;
    int unk4C;
    int unk50;
    int unk54;
    int unk58;
    int unk5C;
    int unk60;
    int unk64;
    int unk68;
    int unk6C;
    int unk70;
    int unk74;
    int unk78;
    int unk7C;
    int unk80;
    int unk84;
    int unk88;
    int unk8C;
    int unk90;
    int unk94;
    int unk98;
    int unk9C;
    int unkA0;
    int unkA4;
    int unkA8;
    int unkAC;
    int unkB0;
    int unkB4;
    int unkB8;
    int unkBC;
    int unkC0;
    int unkC4;
    int unkC8;
    int unkCC;
    int unkD0;
    int unkD4;
    int unkD8;
    int unkDC;
    int unkE0;
    int unkE4;
    int unkE8;
    int unkEC;
    int unkF0;
    int unkF4;
    int unkF8;
    int unkFC;
    int unk100;
    int unk104;
    int unk108;
    int unk10C;
    int unk110;
    int unk114;
    int unk118;
    int unk11C;
    int unk120;
    int unk124;
    int unk128;
    int unk12C;
    int unk130;
    int unk134;
    int unk138;
    int unk13C;
    int unk140;
    int unk144;
    int unk148;
    int unk14C;
    int unk150;
    int unk154;
    int unk158;
    int unk15C;
    int unk160;
    int unk164;
    int unk168;
    int unk16C;
    int unk170;
    int unk174;
    int unk178;
    int unk17C;
    int unk180;
    int unk184;
    int unk188;
    int unk18C;
    int unk190;
    int unk194;
    int unk198;
    int unk19C;
    int unk1A0;
    int unk1A4;
    int unk1A8;
    int unk1AC;
    int unk1B0;
    int unk1B4;
    int unk1B8;
    int unk1BC;
    int unk1C0;
    int unk1C4;
    int unk1C8;
    int unk1CC;
    int unk1D0;
    int unk1D4;
    int unk1D8;
    int unk1DC;
    int unk1E0;
    int unk1E4;
    int unk1E8;
    int unk1EC;
    int unk1F0;
    int unk1F4;
    int unk1F8;
    int unk1FC;
    int unk200;
    int unk204;
    int unk208;
    int unk20C;
    int unk210;
    int unk214;
    int unk218;
    int unk21C;
    int unk220;
    int unk224;
    int unk228;
    int unk22C;
    int unk230;
    int unk234;
    int unk238;
    int unk23C;
    int unk240;
    int unk244;
    int unk248;
    int unk24C;
    SaveBinary_BinStream* m_pBackingStream;
};
template <class T>
inline void SaveBinary_BinSave(SaveBinary_BinStream& kStream, const T* pkValue, unsigned int uiNumEls)
{
    unsigned int uiSize = sizeof(T);
    kStream.Write(pkValue, uiNumEls * sizeof(T), &uiSize, 1);
}
template <class T> inline void SaveBinary_SaveBinary(SaveBinary_Stream& kStream, const T& kValue)
{
    SaveBinary_BinSave(*kStream.m_pBackingStream, &kValue, 1);
}
void __stdcall SaveAnimNoteFields(NiStream& kStream);

// @fnv 0x00a44190
// src: XBOX_RETAIL_PDB 0x00a44190
// pdb: BSLookIKNote::SaveBinary | BSLookIKNote.obj | retail, upstream name already matches, high
// pdb params: arStream
void BSLookIKNote::SaveBinary(NiStream& arStream)
{
    SaveAnimNoteFields(arStream);
    SaveBinary_Stream& stream = reinterpret_cast<SaveBinary_Stream&>(arStream);
    SaveBinary_SaveBinary(stream, fGain);
    SaveBinary_SaveBinary(stream, eState);
}

// Call adapter for the base copy helper, absent from BSAnimNote's header.
// It has no object representation or data members.
struct AnimNoteCloneHelper
{
    void CopyMemberData(BSLookIKNote* pkDest, CloningProcess& cloning);
};

// @fnv 0x00a43ff0
// pdb: BSLookIKNote::CreateClone | BSLookIKNote.obj | retail, object-file run extension, low
// pdb params: arCloneData
// pdb locals: pkCtlr
NiObject* BSLookIKNote::MakeClone(CloningProcess& cloning)
{
    BSLookIKNote* pkClone = static_cast<BSLookIKNote*>(BSLookIKNote::operator new(0x18));
    if (pkClone)
    {
        ::new (pkClone) NiObject;
        pkClone->fTime = 0.0f;
        *reinterpret_cast<int*>(pkClone->eType) = 2;
        pkClone->fGain = 0.0f;
        *reinterpret_cast<void**>(pkClone) = &BSLookIKNote_vtable;
        pkClone->eState = 0;
    }
    else
        pkClone = 0;
    reinterpret_cast<AnimNoteCloneHelper*>(this)->CopyMemberData(pkClone, cloning);
    pkClone->fGain = fGain;
    pkClone->eState = eState;
    return pkClone;
}

extern "C" int __cdecl strncmp(const char* s1, const char* s2, unsigned int n);
extern "C" char* __cdecl strncpy(char* dest, const char* src, unsigned int n);

inline NiFixedString::operator const char*() const
{
    return m_kHandle;
}

class TimedTextEntry
{
  public:
    float m_fTime;
    NiFixedString m_kText;
};

class TextKeyString
{
  public:
    TextKeyString(const char* pcString) throw();
    ~TextKeyString() throw();
    bool ParseFloatValue(float* f) throw();

    char* m_pcString;
};

// Parses a "LookIK" text key: reads a 4-char float value into m_fDistanceScale and sets eState to 1 for Start or 2 for Stop.
// @fnv 0x00a44050
// src: XBOX_RETAIL_PDB 0x00a44050
// pdb: BSLookIKNote::ParseTextKey | BSLookIKNote.obj | retail, string-set bridge, high
// pdb params: apTextKey
// pdb locals: bret, ptext, gainStr, gain
bool BSLookIKNote::vf35(const TimedTextEntry* apTextKey)
{
    bool bResult = BSAnimNote::vf35(apTextKey);
    const char* pcText = apTextKey->m_kText;

    if (strncmp(pcText, "LookIK", 6) == 0)
    {
        pcText += 6;
        if (!bResult || *pcText != ' ')
            return false;
        pcText++;

        char acValue[4];
        strncpy(acValue, pcText, 4);
        {
            TextKeyString kValue(acValue);
            if (!kValue.ParseFloatValue(&fGain))
                bResult = false;
            pcText += 4;
        }

        if (bResult && *pcText == ' ')
        {
            pcText++;
            if (strncmp(pcText, "Start", 5) == 0)
                eState = 1;
            if (strncmp(pcText, "Stop", 4) != 0)
                return bResult;
            eState = 2;
            return bResult;
        }
    }
    return bResult;
}

struct NiTArray_TESObjectREFR_NiTMallocInterface_TESObjectREFR_arg
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned short m_08;
    unsigned short m_0a;
    unsigned short unk0c;
    unsigned short m_0e;
    void NiTArray_TESObjectREFR_NiTMallocInterface_TESObjectREFR_SetSize(unsigned int n);
    void SetAt_0096ae90(unsigned int idx, char* const& v);
};

extern const char str_Gain[];
extern const char str_State[];
extern const char str_Start[];
extern const char str_Stop[];
extern const char str_None[];
char* __cdecl NiGetViewerString_00a7d550(const char* fmt, float v);
char* __cdecl NiGetViewerString_00a7d5e0(const char* pcPrefix, const char* pcValue);

inline void S_Push(NiTArray_TESObjectREFR_NiTMallocInterface_TESObjectREFR_arg* p, char* s)
{
    unsigned int n = p->m_0a;
    if (n >= p->m_08)
    {
        p->NiTArray_TESObjectREFR_NiTMallocInterface_TESObjectREFR_SetSize(n + p->m_0e);
    }
    p->SetAt_0096ae90(n, s);
}

// @fnv 0x00a441f0
// src: XBOX_RETAIL_PDB 0x00a441f0
// pdb: BSLookIKNote::GetViewerStrings | BSLookIKNote.obj | retail, string-set bridge, high
// pdb params: apStrings
void BSLookIKNote::GetViewerStrings(NiViewerStringsArray* apStrings)
{
    BSAnimNote::GetViewerStrings(apStrings);
    NiTArray_TESObjectREFR_NiTMallocInterface_TESObjectREFR_arg* p = reinterpret_cast<NiTArray_TESObjectREFR_NiTMallocInterface_TESObjectREFR_arg*>(apStrings);
    S_Push(p, NiGetViewerString_00a7d550(str_Gain, fGain));
    switch (eState)
    {
    case 1:
        S_Push(p, NiGetViewerString_00a7d5e0(str_State, str_Start));
    case 2:
        S_Push(p, NiGetViewerString_00a7d5e0(str_State, str_Stop));
    default:
        S_Push(p, NiGetViewerString_00a7d5e0(str_State, str_None));
    }
}
