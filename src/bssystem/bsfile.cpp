struct BSFile_V;
int __cdecl BSFile_ReadAndSwap(BSFile_V*, void*, unsigned int, void*, void*);
struct VTableV18_b7074;
int __cdecl BSFile_WriteAndSwap(VTableV18_b7074*, unsigned int, unsigned int, void*, void*);
struct BSFile_DummyVTable;
int __cdecl ForwardVTableCall(BSFile_DummyVTable*, int, int);
void __cdecl CallVirtualMethodAtOffset48(void*, int, int);

// bssystem/bsfile.cpp: BSFile, BSFileW (21 functions)

#include "bsfile_decls.h"

// @fnv 0x00affc60
// src: XBOX_DEBUG_PDB 0x00affc60
// pdb: BSFile::Exist | BSFile.obj | debug, vtable slot, medium
bool BSFile::Write()
{
    return CheckFileAccess(pFileName, 0) != -1;
}

// @fnv 0x00afb780
// src: XBOX_DEBUG_PDB 0x00afb780
// pdb: ArchiveFile::GetSize | Archive.obj | debug, object-file gap fill, medium
unsigned int BSFile::GetFilePosition()
{
    return m_uiValueId;
}

// Reads +0x168, past the end of BSFile (0x158 bytes): the owner is another class.
struct CompressedArchiveFile_Owner
{
    unsigned char unk000[0x168];
    unsigned int unk168;
    unsigned int GetValue168();
};

// @fnv 0x00afc0a0
// src: XBOX_DEBUG_PDB 0x00afc0a0
// pdb: CompressedArchiveFile::GetSize | Archive.obj | debug, object-file gap fill, medium
unsigned int CompressedArchiveFile_Owner::GetValue168()
{
    return unk168;
}

// Flushes and closes m_pFile when m_bGood and m_pFile are set, then deallocates m_pBuffer and clears m_pBuffer and m_pFile.
// @fnv 0x00affd10
// src: XBOX_RETAIL_PDB 0x00affd10
// pdb: BSFile::Close | BSFile.obj | retail, upstream name already matches, high
// pdb locals: dwBytesIO
void BSFile::Close()
{
    if (m_bGood && m_pFile)
    {
        Flush();
        _fclose_nolock(m_pFile);
    }
    void* buffer = m_pBuffer;
    g_memoryManager.Deallocate(buffer);
    m_pBuffer = 0;
    m_pFile = 0;
}

// @fnv 0x00aff240
// src: XBOX_RETAIL_PDB 0x00aff240
// pdb: BSFile::~BSFile | BSFile.obj | retail, upstream name already matches, high
BSFile::~BSFile()
{
    Close();
}

// Sets readHandler and writeHandler to one of two handler pairs depending on doSwap.
// @fnv 0x00aff990
// pdb: BSFile::RdSwap | BSFile.obj | retail, object-file run extension, low
// pdb note: debug build links it to BSFile::SetEndianSwap
// pdb params: apThis, apBuffer, aiBytes, apComponentSizes, aiNumComponents
// pdb locals: aibytesRead
void BSFile::SetEndianSwap(bool doSwap)
{
    if (doSwap)
    {
        m_pfnRead = reinterpret_cast<NIBINARYSTREAM_READFN>(&BSFile_ReadAndSwap);
        m_pfnWrite = reinterpret_cast<NIBINARYSTREAM_WRITEFN>(&BSFile_WriteAndSwap);
    }
    else
    {
        m_pfnRead = reinterpret_cast<NIBINARYSTREAM_READFN>(&ForwardVTableCall);
        m_pfnWrite = reinterpret_cast<NIBINARYSTREAM_WRITEFN>(&CallVirtualMethodAtOffset48);
    }
}

// Opens the file if m_pFile is null, reads bytes into buffer via NiFile::FileRead, adds the result to m_uiBufferSize and returns it.
// @fnv 0x00b00650
// src: XBOX_DEBUG_PDB 0x00b00650
// pdb: BSFile::ReadF | BSFile_Xenon.obj | debug, vtable slot, medium
// pdb params: apBuffer, aiBytes
// pdb locals: ibytesRead, uiAvailBufferBytes, uiRead, ioffset, ipos, ialignedPos, iamountRead, iseekPos, isizeToRead, dwResult, irelativeSeekPos, ierror, ibytesToRead
unsigned int BSFile::Read(void* buffer, unsigned int bytes)
{
    if (!static_cast<bool>(static_cast<int>(m_pFile != 0)))
        Open(false, false);
    unsigned int result = NiFile::FileRead(buffer, bytes);
    m_uiBufferSize += result;
    return result;
}

// Resets the buffer position and end, allocates m_pBuffer of bufferSize if needed, sets m_bGood, and returns m_bGood.
// @fnv 0x00afb5f0
// src: XBOX_DEBUG_PDB 0x00afb5f0
// pdb: ArchiveFile::Open | Archive.obj | debug, object-file gap fill, medium
// pdb params: abWaitForOpen, abTextMode
bool BSFile::AttachFileStream(bool, bool)
{
    void* buffer;
    if (m_pBuffer)
        return true;
    m_uiPos = 0;
    m_uiBufferReadSize = 0;
    m_pBuffer = 0;
    if (m_uiBufferAllocSize > 0 && !m_pBuffer)
    {
        unsigned int uiSize = m_uiBufferAllocSize;
        buffer = g_memoryManager.Allocate(uiSize);
        m_pBuffer = (char*)buffer;
    }
    m_bGood = true;
    return m_bGood;
}

// BSFile vftable slot 10.
// @fnv 0x00b004e0
// src: XBOX_RETAIL_PDB 0x00b004e0
// pdb: BSFile::GetSize | BSFile_Xenon.obj | retail, upstream name already matches, high
// pdb locals: uioldPos
unsigned int BSFile::GetSize()
{
    m_uiValueId = 0;
    if (m_eMode == 1)
        Flush();
    Open(false, false);
    if (static_cast<bool>(static_cast<int>(m_pFile != 0)))
    {
        long position = ftell(m_pFile);
        fseek(m_pFile, 0, 2);
        m_uiValueId = ftell(m_pFile);
        fseek(m_pFile, position, 0);
    }
    return m_uiValueId;
}

// @fnv 0x00aff300
// src: XBOX_RETAIL_PDB 0x00aff300
// pdb: BSFile::Open | BSFile.obj | retail, upstream name already matches, high
// pdb params: abWaitForOpen, abTextMode
// pdb locals: Attributes, RWFlags, CreationType, Error, dwResult, dwLastError, cpMode
bool BSFile::Open(bool, bool abTextMode)
{
    if (static_cast<bool>(static_cast<int>(m_pFile != 0)))
        return true;
    m_uiPos = 0;
    m_uiBufferReadSize = 0;
    m_pBuffer = 0;
    const char* fallbackMode;
    const char* mode = 0;
    switch (m_eMode)
    {
    case 0:
        mode = abTextMode ? "rt" : "rb";
        break;
    case 1:
        mode = abTextMode ? "r+t" : "r+b";
        break;
    default:
        mode = abTextMode ? "a+t" : "a+b";
        break;
    }
    m_pFile = 0;
    fopen_s(&m_pFile, pFileName, mode);
    if (!m_pFile && m_eMode == 1)
    {
        m_pFile = 0;
        if (abTextMode)
            fallbackMode = "wt";
        else
            fallbackMode = "wb";
        fopen_s(&m_pFile, pFileName, fallbackMode);
        if (m_pFile)
            _fclose_nolock(m_pFile);
        m_pFile = 0;
        fopen_s(&m_pFile, pFileName, mode);
    }
    CheckIsGood();
    return m_bGood;
}

struct BSFile_DummyVTable
{
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3c();
    virtual void v40();
    virtual int v44(int, int);
};

// @fnv 0x00aff9d0
// src: XBOX_DEBUG_PDB 0x00aff9d0
// pdb: BSFile::RdNoSwap | BSFile.obj | debug, object-file gap fill, medium
// pdb params: apThis, apBuffer, aiBytes, apNothing1, aiNothing2
int __cdecl ForwardVTableCall(BSFile_DummyVTable* apObject, int aiArg1, int aiArg2)
{
    return apObject->v44(aiArg1, aiArg2);
}

struct BSFile_View
{
    void* BSFile_GetDevice();
};

// @fnv 0x005d43c0
// src: XBOX_DEBUG_PDB 0x005d43c0
// pdb: BSFile::GetDevice | BSFile.obj | debug, upstream name already matches, high
void* BSFile_View::BSFile_GetDevice()
{
    return (char*)this + 0x44;
}

struct IsField158NonZero_Class
{
    char pad[0x158];
    int field_158;
    bool IsField158NonZero();
};

// @fnv 0x00afbf60
bool IsField158NonZero_Class::IsField158NonZero()
{
    return field_158 != 0;
}

// @fnv 0x00afc410
// src: XBOX_DEBUG_PDB 0x00afc410
// pdb: CompressedArchiveFile::Exist | Archive.obj | debug, upstream name already matches, high
bool __fastcall CompressedArchiveFile_Exist(void* this_ptr)
{
    return *reinterpret_cast<int*>(reinterpret_cast<char*>(this_ptr) + 0x158) != 0;
}

// @fnv 0x00aff9f0
// src: XBOX_DEBUG_PDB 0x00aff9f0
// pdb: BSFile::WrNoSwap | BSFile.obj | debug, object-file gap fill, medium
// pdb params: apThis, apBuffer, aiBytes, apNothing1, aiNothing2
void __cdecl CallVirtualMethodAtOffset48(void* apObject, int aiArg1, int aiArg2)
{
    (*(void(__thiscall**)(void*, int, int))(*(char**)apObject + 0x48))(apObject, aiArg1, aiArg2);
}

struct BSFile_V
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual int v17(void*, unsigned int);
};

int __cdecl NiBinaryStream_DoByteSwap(void*, unsigned int, void*, void*);

// If p3 is positive, calls p1->v17(p2, p3), then if p4 is set calls SwapBufferBySizes(p2, p3, p4, p5), and returns the v17 result.
// @fnv 0x00affa10
// src: XBOX_DEBUG_PDB 0x00affa10
// pdb: BSFile::RdSwap | BSFile.obj | debug, object-file gap fill, medium
// pdb params: apThis, apBuffer, aiBytes, apComponentSizes, aiNumComponents
// pdb locals: aibytesRead
int __cdecl BSFile_ReadAndSwap(BSFile_V* p1, void* apData, unsigned int auiSize, void* apExtra, void* apExtraArg)
{
    if (auiSize <= 0)
        return 0;
    int result = p1->v17(apData, auiSize);
    if (apExtra)
        NiBinaryStream_DoByteSwap(apData, auiSize, apExtra, apExtraArg);
    return result;
}

struct Base17
{
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual unsigned int Read(void*, unsigned int);
};
struct GetLine_Class : public Base17
{
    unsigned int ReadUntilTerminator(char*, unsigned int, unsigned short);
};
// Reads bytes one at a time into buf until term or maxLen-1 is reached, null-terminates buf, and returns the total bytes read.
// @fnv 0x00affc90
// src: XBOX_DEBUG_PDB 0x00affc90
// pdb: BSFile::GetLine | BSFile.obj | debug, vtable slot, medium
// pdb params: pBuffer, uiMaxBytes, cMark
// pdb locals: uiBytesRead, i, c, uiRead
unsigned int GetLine_Class::ReadUntilTerminator(char* pBuffer, unsigned int maxLen, unsigned short usTerminator)
{
    unsigned int ibytesRead;
    unsigned int itotal;
    unsigned int ibuffer;
    char ch;
    itotal = 0;
    ibuffer = 0;
    while (ibuffer + 1 < maxLen)
    {
        ibytesRead = Read(&ch, 1);
        itotal = itotal + ibytesRead;
        if (ibytesRead != 1 || ch == usTerminator)
            break;
        pBuffer[ibuffer] = ch;
        ibuffer = ibuffer + 1;
    }
    pBuffer[ibuffer] = 0;
    return itotal;
}

struct OpenByFilePointer_Class
{
    virtual void v00();

    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    int unk20;
    int unk24;
    int unk28;
    unsigned char unk2c;

    void BSFile_CheckIsGood();
    unsigned char __thiscall BSFile_OpenByFilePointer(int);
};

// If unk24 is already set returns 1; otherwise clears unk18, unk14 and unk20, stores a1 in unk24, calls CheckIsGood and returns unk2c.
// @fnv 0x00aff2a0
// src: XBOX_RETAIL_PDB 0x00aff2a0
// pdb: BSFile::OpenByFilePointer | BSFile.obj | retail, upstream name already matches, high
// pdb params: apFile
unsigned char __thiscall OpenByFilePointer_Class::BSFile_OpenByFilePointer(int apFile)
{
    if ((bool)(int)(unk24 != 0))
    {
        return 1;
    }

    unk18 = 0;
    unk14 = 0;
    unk20 = 0;
    unk24 = apFile;

    BSFile_CheckIsGood();

    return unk2c;
}

struct VTableV18_b7074
{
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual int v18(void* p, unsigned int n);
};

void __cdecl _memmove_00ec44d0(void* p, unsigned int a, unsigned int b);
int __cdecl NiBinaryStream_DoByteSwap(void*, unsigned int, void*, void*);

// @fnv 0x00affa60
// src: XBOX_DEBUG_PDB 0x00affa60
// pdb: BSFile::WrSwap | BSFile.obj | debug, object-file gap fill, medium
// pdb params: apThis, apBuffer, aiBytes, apComponentSizes, aiNumComponents
// pdb locals: ptmpArray, ibytesWritten
int __cdecl BSFile_WriteAndSwap(VTableV18_b7074* self, unsigned int a1, unsigned int auiSize, void* apExtra, void* a4)
{
    if (auiSize <= 0)
    {
        return 0;
    }
    void* p;
    int kRet;
    {
        void* tmp = g_memoryManager.Allocate(auiSize);
        p = tmp;
    }
    _memmove_00ec44d0(p, a1, auiSize);
    if (apExtra != 0)
    {
        NiBinaryStream_DoByteSwap(p, auiSize, apExtra, a4);
    }
    kRet = self->v18(p, auiSize);
    {
        void* tmp2 = p;
        g_memoryManager.Deallocate(tmp2);
    }
    return kRet;
}

struct BSFile_H
{
    unsigned int handle;
    unsigned short index;
};

int __cdecl GetWideStringLength(unsigned int handle);

struct BSFile_W
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int(__cdecl* m_pfnWrite)(void* self, unsigned int h, unsigned int n, int* flag, int x);
};

struct Write_Class : public BSFile
{
    unsigned int BSFile_Write(BSFile_H* a1, bool b);
};

// @fnv 0x00affaf0
// src: XBOX_DEBUG_PDB 0x00affaf0
// pdb: BSFile::Write | BSFile.obj | debug, vtable slot, medium
// pdb params: arString, abBinary
// pdb locals: ibytesWritten
unsigned int Write_Class::BSFile_Write(BSFile_H* pEntry, bool bIncrement)
{
    unsigned int key;
    unsigned int h4;
    int flag;
    unsigned int r3 = ((BSFile_W*)this)
                          ->m_pfnWrite(this, (h4 = pEntry->handle, flag = 1, h4),
                                       ((pEntry->index == 0xffff ? GetWideStringLength(key = pEntry->handle) : pEntry->index) +
                                        (bIncrement ? 1 : 0)) *
                                           2,
                                       &flag, 1);
    *(unsigned int*)((char*)this + 4) += r3;
    unsigned int t = r3;
    unsigned int s = t;
    this->m_uiBufferSize += s;
    return s >> 1;
}

typedef unsigned int(__cdecl* ReadFn)(void* stream, void* buffer, unsigned int bytes, unsigned int* componentSizes,
                                      unsigned int numComponents);
struct WStrOut
{
    void AddChunkText(const wchar_t* text);
    void SetChunkText(const wchar_t* text, unsigned int length);
};
struct AnsiConvState
{
    int s00;
    int s01;
    int s02;
    int s03;
    int s04;
    int s05;
    int s06;
    int s07;
    int s08;
    int s09;
    int s10;
    int s11;
    int s12;
    int s13;
    int s14;
    int s15;
    int s16;
    int s17;
    int s18;
    int s19;
    int s20;
    int s21;
    int s22;
    int s23;
};
struct BSFileW
{
    virtual ~BSFileW();
    virtual void vfn_04();
    virtual void vfn_08();
    virtual void vfn_0c();
    virtual void vfn_10();
    virtual void vfn_14();
    virtual void vfn_18();
    virtual void vfn_1c();
    virtual bool Open(bool, bool);
    unsigned int absolutePos;
    void* readHandler;
    void* writeHandler;
    unsigned int bufferSize;
    unsigned int bufferPosition;
    unsigned int bufferEnd;
    unsigned int field1c;
    void* m_pBuffer;
    void* m_pFile;
    unsigned int ReadWideString(WStrOut* out, unsigned int maxBytes);
};
// @fnv 0x00aff640
// src: XBOX_DEBUG_PDB 0x00aff640
// pdb: BSFile::Read | BSFile.obj | debug, vtable slot, medium
// pdb params: arString, aiMaxLength
// pdb locals: ptempBuf, itotal, ibytesRead, ibuffer, iread, ch
unsigned int BSFileW::ReadWideString(WStrOut* out, unsigned int maxBytes)
{
    if (!((bool)(int)(m_pFile != 0)))
        Open(false, false);
    unsigned int count = 0;
    unsigned int kTotal = 0;
    unsigned int bytesReadB = 0;
    wchar_t buffer_[260];
    for (;;)
    {
        wchar_t ch_;
        unsigned int got4;
        {
            unsigned int uiSize4 = 1;
            unsigned int readRet;
            {
                unsigned int uiRead3 = ((ReadFn)readHandler)(this, &ch_, 2, &uiSize4, 1);
                absolutePos += uiRead3;
                readRet = uiRead3;
            }
            {
                AnsiConvState strBuf8;
                unsigned int chunk5;
                (void)strBuf8;
                (void)chunk5;
            }
            got4 = readRet;
        }
        bytesReadB += got4;
        if (got4 != 2)
            ch_ = 0;
        if (bytesReadB > maxBytes)
            ch_ = 0;
        buffer_[count] = ch_;
        count++;
        if (count == 260 || ch_ == 0)
        {
            if (kTotal)
                out->AddChunkText(buffer_);
            else
                out->SetChunkText(buffer_, 0);
            kTotal += count;
            if (ch_ == 0)
                break;
            count = 0;
        }
    }
    return bytesReadB >> 1;
}
