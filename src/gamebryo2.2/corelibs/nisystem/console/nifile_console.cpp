// gamebryo2.2/corelibs/nisystem/console/nifile_console.cpp: NiFile, NiBinaryStream (9 functions)

#include "nifile_console.h"

// Destructor: if the file is good and open, flushes and closes m_pFile, then frees m_pBuffer.
// @fnv 0x00aa1690
// pdb: NiFile::~NiFile | NiFile_Xenon.obj | retail, upstream name already matches, high
// pdb locals: dwBytesIO
NiFile::~NiFile()
{
    if (m_bGood && m_pFile)
    {
        Flush();
        fclose(m_pFile);
    }
    NiFree(m_pBuffer);
}

// @fnv 0x00aa15a0
// pdb: NiFile::Flush | NiFile_Xenon.obj | retail, upstream name already matches, high
bool NiFile::Flush()
{
    if (m_eMode == READ_ONLY)
        m_uiBufferReadSize = 0;
    else if (m_uiPos > 0)
    {
        char* buffer = m_pBuffer;
        FILE* file = m_pFile;
        if (WriteBytesToFile(buffer, 1, m_uiPos, file) != m_uiPos)
        {
            m_bGood = false;
            return false;
        }
    }
    m_uiPos = 0;
    return true;
}

// Unmatched reconstruction retained for the next pass. See NOTES.md.
unsigned int NiBinaryStream::GetLine(char* buffer, unsigned int maxChars)
{
    unsigned int total = 0;
    unsigned int position = 0;
    while (position + 1 < maxChars)
    {
        char ch;
        unsigned int size = 1;
        unsigned int read = m_pfnRead(this, &ch, 1, &size, 1);
        m_uiAbsoluteCurrentPos += read;
        total += read;
        if (read == 1)
        {
            if (ch == '\n')
                break;
            if (ch != '\r')
                buffer[position++] = ch;
        }
        else
            break;
    }
    buffer[position] = 0;
    return total;
}

int __cdecl _ftell(void*);
int __cdecl _fseek(void*, int, int);
struct S_00aa15f0
{
    unsigned char _pad[0x24];
    void* _f;
    int GetFileSize();
};
// @fnv 0x00aa15f0
// pdb: NiFile::DefaultCreateDirectoryFunc | NiFile_Xenon.obj | debug, object-file run extension, low
// pdb params: pcDirName
int S_00aa15f0::GetFileSize()
{
    int cur = _ftell(_f);
    if (cur < 0)
        return 0;
    _fseek(_f, 0, 2);
    int len = _ftell(_f);
    _fseek(_f, cur, 0);
    return len < 0 ? 0 : len;
}

// FUN_00aa14d0 : NiFile constructor (name, open mode, buffer size).
// Installs the NiFile vtable, opens the file with fopen-style mode string
// selected from the open mode, records good/bad and allocates a read buffer.

extern int NiFile_vftable; // src: EXE 0x010a2490 (old: DAT_010a2490)
extern const char kModeReadBinary[];
extern const char kModeWriteBinary[];

typedef struct _iobuf FILE;

extern "C" int __cdecl FUN_00ec9a5e(FILE** ppFile, const char* name, const char* mode);
void* __cdecl _NiMalloc_2(unsigned int size);

struct NiBinaryStreamBase
{
    unsigned int m_uiStreamFlags;
    void* m_pfnRead;
    void* m_pfnWrite;
    NiBinaryStreamBase();
    virtual void vFirst();
};

struct NiFile_View : NiBinaryStreamBase // src: EXE 0x010a2490 (old: FUN_00aa14d0_cls)
{
    unsigned int m_uiBufferAllocSize;
    unsigned int m_uiBufferReadSize;
    unsigned int m_uiPos;
    unsigned int m_uiTotalFileSize;
    char* m_pBuffer;
    FILE* m_pFile;
    unsigned int m_eMode;
    unsigned char m_bGood;

    NiFile_View(const char* name, unsigned int mode, unsigned int bufSize);
    void NiFile_SetEndianSwap(unsigned int);
};

// @fnv 0x00aa14d0
// src: XBOX_RETAIL_PDB 0x8286f048
NiFile_View::NiFile_View(const char* name, unsigned int mode, unsigned int bufSize)
{
    NiFile_SetEndianSwap(0);
    m_uiTotalFileSize = 0;
    m_eMode = mode;
    const char* openMode;
    if (mode == 0)
        openMode = kModeReadBinary;
    else if (mode == 1)
        openMode = kModeWriteBinary;
    else
        openMode = "ab";
    int bOpened = (FUN_00ec9a5e(&m_pFile, name, openMode) == 0 && m_pFile != 0) ? 1 : 0;
    m_bGood = (unsigned char)bOpened;
    m_uiBufferAllocSize = bufSize;
    m_uiBufferReadSize = 0;
    m_uiPos = 0;
    if ((unsigned char)bOpened != 0 && bufSize > 0)
        m_pBuffer = (char*)_NiMalloc_2(bufSize);
    else
        m_pBuffer = 0;
}

extern "C" __declspec(dllimport) unsigned long __stdcall GetFileAttributesA(const char* lpFileName);

// @fnv 0x00aa1670
bool __cdecl IsDirectory(const char* pcPath)
{
    unsigned long uiAttributes = GetFileAttributesA(pcPath);
    if (uiAttributes == 0xffffffff)
        return false;
    return (uiAttributes & 0x10) != 0;
}

int __cdecl FUN_00aa85c0(void*, int, int);

struct NiFile_View2 : NiFile // src: XBOX_RETAIL_PDB 0x8286f520 (old: FUN_00aa16d0_cls)
{
    void NiFile_Seek(unsigned int iOffset, unsigned int iWhence);
};

// Seeks the file: advances within the read buffer when possible, otherwise flushes and calls the underlying seek, updating position and good flag.
// @fnv 0x00aa16d0
// src: XBOX_PDB 0x00aa16d0
// pdb: NiFile::Seek | NiFile_Xenon.obj | retail, upstream name already matches, high
// pdb params: iNumBytes
void NiFile_View2::NiFile_Seek(unsigned int iOffset, unsigned int iWhence)
{
    if (!m_bGood)
    {
        return;
    }
    if (iWhence == 1)
    {
        unsigned int newPos = m_uiPos + iOffset;
        if ((int)newPos >= 0 && (int)newPos < (int)m_uiBufferReadSize)
        {
            m_uiAbsoluteCurrentPos += iOffset;
            m_uiPos = newPos;
            return;
        }
        if (m_eMode == READ_ONLY)
        {
            iOffset += m_uiPos - m_uiBufferReadSize;
        }
    }
    Flush();
    m_bGood = FUN_00aa85c0(m_pFile, iOffset, iWhence) == 0;
    if (m_bGood)
    {
        m_uiFilePos = _ftell(m_pFile);
        m_uiAbsoluteCurrentPos = m_uiFilePos;
    }
}

class NiBinaryStream_View3 // src: XBOX_RETAIL_PDB 0x828705a0 (confidence: medium) (old: AA1F10BinaryStream)
{
  public:
    void* m_ppVirtualMethodTable;
    unsigned int m_uiStreamFlags;
    unsigned int(__cdecl* m_pfnRead)(NiBinaryStream_View3*, void*, unsigned int, unsigned int*, unsigned int);
    unsigned int(__cdecl* m_pfnWrite)(NiBinaryStream_View3*, const void*, unsigned int, unsigned int*, unsigned int);

    unsigned int BinaryRead(void* pvBuffer, unsigned int uiTotalBytes, unsigned int* puiComponentSizes,
                            unsigned int uiNumComponents)
    {
        unsigned int uiBytesRead = m_pfnRead(this, pvBuffer, uiTotalBytes, puiComponentSizes, uiNumComponents);
        m_uiStreamFlags += uiBytesRead;
        return uiBytesRead;
    }

    unsigned int Read(void* pvBuffer, unsigned int uiBytes)
    {
        unsigned int uiSize = 1;
        return BinaryRead(pvBuffer, uiBytes, &uiSize, 1);
    }

    unsigned int ReadLine(char* pcBuffer, unsigned int uiMaxBytes);
};

// @fnv 0x00aa1f10
// pdb: NiBinaryStream::GetLine | NiBinaryStream.obj | retail, object-file run extension, low
// pdb params: pBuffer, uiMaxBytes
// pdb locals: uiBytesRead, i, c, uiRead
unsigned int NiBinaryStream_View3::ReadLine(char* pcLineBuffer, unsigned int uiMaxBytes)
{
    unsigned int uiBytesRead = 0;
    unsigned int i = 0;
    while (i + 1 < uiMaxBytes)
    {
        char c;
        unsigned int uiRead = Read(&c, 1);
        uiBytesRead += uiRead;
        if (uiRead != 1 || c == '\n')
            break;
        if (c != '\r')
            pcLineBuffer[i++] = c;
    }
    pcLineBuffer[i] = 0;
    return uiBytesRead;
}

#include <windows.h>
// @fnv 0x00aa1650
// src: COMMUNITY 0x00aa1650
unsigned char __cdecl _CreateDirectoryA(char* path)
{
    return CreateDirectoryA(path, 0) != 0;
}

int __cdecl _fclose(void*);
struct P03MM
{
    void __thiscall _DeallocateAlias(void*);
};
extern P03MM g_memoryManager;
struct NiFileFlushExposer : NiFile
{
    bool CallFlush()
    {
        return Flush();
    }
};
struct NiFile_View3 : NiBinaryStream // src: EXE 0x010a2490 (old: FUN_00aa18c0)
{
    unsigned int m_uiBufferAllocSize;
    unsigned int m_uiBufferReadSize;
    unsigned int m_uiPos;
    unsigned int m_uiTotalFileSize;
    char* m_pBuffer;
    FILE* m_pFile;
    NiFile::OpenMode m_eMode;
    bool m_bGood;
    virtual ~NiFile_View3();
    void operator delete(void* p)
    {
        g_memoryManager._DeallocateAlias(p);
    }
};
// When m_bGood and m_pFile are set, flushes and closes the file, then frees m_pBuffer.
// @fnv 0x00aa18c0
NiFile_View3::~NiFile_View3()
{
    if (m_bGood && m_pFile)
    {
        ((NiFileFlushExposer*)(void*)this)->CallFlush();
        _fclose(m_pFile);
    }
    NiFree(m_pBuffer);
}
