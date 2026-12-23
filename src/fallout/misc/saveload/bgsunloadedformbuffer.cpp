
// Xbox 360 source path: d:/_fallout3/platforms/common/code/fallout/misc/saveload/bgsunloadedformbuffer.cpp

#include "../../../../include/BGSLoadFormBuffer.h"

extern int NiTMap_vftable_38; // src: EXE 0x0107f494 (old: DAT_0107f494)

struct NiTMap_View79 // src: XBOX_DEBUG_PDB 0x82b7d708 (old: FUN_0084b4e0_shell)
{
    void NiTMapBase_Constructor_9(void* arg);
    int NiTMap_int64_int_ctor(void* uiHashSize);
};

// Calls NiTMapBase_Constructor_9 with arg, stores the address of NiTMap_vftable_38 into this, and returns this.
// @fnv 0x0084b4e0
// src: XBOX_DEBUG_PDB 0x0084b4e0 (was EXE)
// pdb: NiTMap<__int64,int>::NiTMap<__int64,int> | BGSSaveLoadGame.obj | debug, call graph, high
// pdb params: uiHashSize
int NiTMap_View79::NiTMap_int64_int_ctor(void* uiHashSize)
{
    NiTMapBase_Constructor_9(uiHashSize);
    *(int*)this = (int)&NiTMap_vftable_38;
    return (int)this;
}

// pdb: structure BGSSaveLoadFormInfo, size 0x1 (here 0x4), 1 members
struct BGSSaveLoadFormInfo
{
    int dummy;
};

struct FormInfoRecord
{
    BGSSaveLoadFormInfo FormInfo;
};

struct FormBufferContext
{
    char* pBuffer;
    char* BGSUnloadedFormBuffer_GetAdvancedBuffer();
};

unsigned int __cdecl GetSizeTypeSize(unsigned int);
unsigned int __fastcall BGSSaveLoadFormInfo_GetSizeType(void*);

// If pBuffer is set, computes a size from the header via FUN_00864520 and FUN_00845d70 and returns pBuffer plus that size plus 2; otherwise returns 0.
// @fnv 0x00866390
// src: XBOX_PDB 0x00866390
// pdb: BGSUnloadedFormBuffer::GetAdvancedBuffer | BGSUnloadedFormBuffer.obj | retail, upstream name already matches, high
// pdb locals: punloadedHeader, isizeTypeSize
char* FormBufferContext::BGSUnloadedFormBuffer_GetAdvancedBuffer()
{
    FormInfoRecord* punloadedHeader;
    unsigned int isizeTypeSize;
    if (pBuffer)
    {
        punloadedHeader = (FormInfoRecord*)pBuffer;
        isizeTypeSize = GetSizeTypeSize(BGSSaveLoadFormInfo_GetSizeType(punloadedHeader));
        return (char*)(pBuffer + isizeTypeSize + 2);
    }
    return 0;
}

typedef unsigned int SIZE_TYPE;

SIZE_TYPE __fastcall BGSSaveLoadFormInfo_GetSizeType(void*);

// @fnv 0x00866430
// src: COMMUNITY 0x00866430
// pdb: BGSUnloadedFormBuffer::GetSizeType | BGSUnloadedFormBuffer.obj | debug, upstream name already matches, high
SIZE_TYPE __fastcall BGSUnloadedFormBuffer_GetSizeType(void* a)
{
    return BGSSaveLoadFormInfo_GetSizeType(*(void**)a);
}

struct BGSUnloadedFormBuffer_View // src: XBOX_DEBUG_PDB 0x82bb2458 (old: FUN_00866450_shell)
{
    unsigned int __thiscall BGSUnloadedFormBuffer_GetSizeType();
    unsigned int __thiscall GetAdjustedValue();
};

unsigned int __cdecl GetSizeTypeSize(unsigned int);

// Calls FUN_00845d70 on the result of FUN_00866430 and returns that value plus 9.
// @fnv 0x00866450
// pdb: BGSUnloadedFormBuffer::GetOverhead | BGSUnloadedFormBuffer.obj | debug, object-file run extension, low
// pdb locals: isizeTypeSize
unsigned int __thiscall BGSUnloadedFormBuffer_View::GetAdjustedValue()
{
    unsigned int result = GetSizeTypeSize(BGSUnloadedFormBuffer_GetSizeType());
    return result + 9;
}

void __cdecl LoadGameSizeFromBuffer(void* a1, unsigned int* a2, unsigned int a3);
struct BGSUnloadedFormBuffer_View5 // src: XBOX_RETAIL_PDB 0x8260d398 (old: FUN_008663e0_shell)
{
    char* pBuffer;
    unsigned int BGSUnloadedFormBuffer_GetSize();
};
// @fnv 0x008663e0
// src: COMMUNITY 0x008663e0
// pdb: BGSUnloadedFormBuffer::GetSize | BGSUnloadedFormBuffer.obj | retail, upstream name already matches, high
// pdb locals: esizeType, padvancedBuffer, isize
unsigned int BGSUnloadedFormBuffer_View5::BGSUnloadedFormBuffer_GetSize()
{
    unsigned int uiOut;
    if (pBuffer == 0)
        return 0;
    {
        unsigned int uiSize = BGSUnloadedFormBuffer_GetSizeType(this);
        char* pData = pBuffer + 2;
        uiOut = 0;
        LoadGameSizeFromBuffer(pData, &uiOut, uiSize);
    }
    return uiOut;
}

void* __cdecl operator new(unsigned int);
unsigned int _data_011c16bc;


struct FUN_0084b450_Class
{
    unsigned char BGSUnloadedFormBuffer_GetVersion();
};

struct BGSUnloadedFormBuffer_View2 : FormBufferContext // src: XBOX_DEBUG_PDB 0x82bb2458 (old: FUN_00866480_shell)
{
    unsigned int BGSUnloadedFormBuffer_GetSizeType();
    BGSLoadFormBuffer* BGSUnloadedFormBuffer_FillLoadFormBuffer();
};

// @fnv 0x00866480
// src: COMMUNITY 0x00866480
// pdb: BGSUnloadedFormBuffer::CreateLoadFormBuffer | BGSUnloadedFormBuffer.obj | debug, object-file run extension, low
// pdb locals: esizeType, padvancedBuffer, isize, iposition, ploadFormBuffer
BGSLoadFormBuffer* BGSUnloadedFormBuffer_View2::BGSUnloadedFormBuffer_FillLoadFormBuffer()
{
    SIZE_TYPE esizeType;
    char* padvancedBuffer;
    unsigned int isize;
    unsigned int iposition;
    BGSLoadFormBuffer* ploadFormBuffer;

    ploadFormBuffer = new BGSLoadFormBuffer;
    ploadFormBuffer->ExtraDismemberedLimbs_SetEaten(reinterpret_cast<FUN_0084b450_Class*>(this)->BGSUnloadedFormBuffer_GetVersion());
    esizeType = this->BGSUnloadedFormBuffer_GetSizeType();
    iposition = 2;
    padvancedBuffer = this->pBuffer + 2;
    isize = 0;
    iposition += (*reinterpret_cast<unsigned int(__cdecl*)(void const*, unsigned int*, unsigned int)>(
        &LoadGameSizeFromBuffer))(padvancedBuffer, &isize, esizeType);
    ploadFormBuffer->SetBuffer(this->pBuffer, isize + iposition, iposition);
    return ploadFormBuffer;
}

struct ItemChange_View39 // src: XBOX_DEBUG_PDB 0x824b0950 (old: FUN_0044ddc0_shell)
{
    void FUN_0044ddc0();
};

struct FUN_00866da0_shell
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
    ItemChange_View39** unk50;

    void CallSlotMethod(int index);
};

// @fnv 0x00866da0
void FUN_00866da0_shell::CallSlotMethod(int index)
{
    unk50[index]->FUN_0044ddc0();
}

class Version866
{
  public:
    int GetFormat();

    unsigned char m_ucMajor;
    unsigned char m_ucMinor;
};

class Header866
{
  public:
    Header866();

    unsigned char m_ucMagic0;
    unsigned char m_ucMagic1;
    unsigned char m_ucMagic2;
    unsigned char m_ucMagic3;
    unsigned char m_ucMagic4;
    unsigned char m_ucMagic5;
    unsigned char m_ucMagic6;
    Version866 m_kVersion;
};

class SaveFile866
{
  public:
    unsigned int Read(void* apBuffer, unsigned int aiBytes);
};

int __cdecl LoadGameSizeFromFile(SaveFile866* apFile, unsigned int* ariSize, int aeSizeType);
void __cdecl PrepareBuffer866(void* pvBuffer, unsigned int uiLength, int iFormat);

class Buffer866
{
  public:
    char* m_pcData;

    void BGSUnloadedFormBuffer_Load(SaveFile866* apFile);
};

// @fnv 0x008662c0
// src: XBOX_RETAIL_PDB 0x008662c0
// pdb: BGSUnloadedFormBuffer::Load | BGSUnloadedFormBuffer.obj | retail, object-file gap fill, high
// pdb params: apFile
// pdb locals: header, pbuffer, esizeType, isize, punloadedHeader, isizeTypeSize, idataSize
void Buffer866::BGSUnloadedFormBuffer_Load(SaveFile866* apFile)
{
    unsigned int uiLength_;
    int iExtra;
    Version866* pkVersion2;
    unsigned int uiSize;
    int iFormat2;
    char* pcCur6;
    Header866 kHeader5;

    apFile->Read(&kHeader5, 9);
    iFormat2 = kHeader5.m_kVersion.GetFormat();
    uiLength_ = 0;
    iExtra = LoadGameSizeFromFile(apFile, &uiLength_, iFormat2);
    uiSize = uiLength_ + iExtra + 2;
    m_pcData = new char[uiSize];
    pcCur6 = m_pcData;
    pkVersion2 = (Version866*)pcCur6;
    pkVersion2->m_ucMinor = kHeader5.m_kVersion.m_ucMinor;
    pkVersion2->m_ucMajor = kHeader5.m_kVersion.m_ucMajor;
    pcCur6 += 2;
    PrepareBuffer866(pcCur6, uiLength_, iFormat2);
    pcCur6 += iExtra;
    if (uiLength_)
        apFile->Read(pcCur6, uiLength_);
}
