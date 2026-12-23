// src/gamebryo2.2/corelibs/nisystem/nifile_iso_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)


#include "nifile_packet.h"
// The dispatch helper retains the original unoptimized request construction.

void __cdecl ReadFileData();
void __cdecl NiFile_WriteNoSwap();
void __cdecl NiFile_ReadAndSwap();
void __cdecl NiFile_WriteAndSwap();

struct FileTransferCallbacks
{
    unsigned int vtable;
    unsigned int bytesProcessed;
    void(__cdecl* readFunction)();
    void(__cdecl* writeFunction)();
    void NiFile_SetEndianSwap(bool enableSwap);
};

// @fnv 0x00aa1b30
// src: XBOX_PDB 0x00aa1b30
void FileTransferCallbacks::NiFile_SetEndianSwap(bool enableSwap)
{
    if (enableSwap)
    {
        readFunction = NiFile_ReadAndSwap;
        writeFunction = NiFile_WriteAndSwap;
    }
    else
    {
        readFunction = ReadFileData;
        writeFunction = NiFile_WriteNoSwap;
    }
}

struct FileAllocator
{
    void* Game_DoHeapAlloc(unsigned int);
};
extern "C" FileAllocator DAT_011f6238;

struct FileConstructor
{
    NiFile* NiFile_Constructor(const char*, NiFile::OpenMode, unsigned int);
};

// @fnv 0x00aa1b60
// src: COMMUNITY 0x00aa1b60
// pdb: NiFile::DefaultFileCreateFunc | NiFile.obj | retail, upstream name already matches, high
// pdb params: pcName, eMode, uiSize
extern "C" NiFile* __cdecl NiFile_DefaultFileCreateFunc(const char* pcName, NiFile::OpenMode eMode, unsigned int uiSize)
{
    void* storage = DAT_011f6238.Game_DoHeapAlloc(0x30);
    if (storage)
        return static_cast<FileConstructor*>(storage)->NiFile_Constructor(pcName, eMode, uiSize);
    return 0;
}

::NiFile* __cdecl NiFile_DefaultFileCreateFunc(const char*, ::NiFile::OpenMode, unsigned int);

// @fnv 0x00aa1b90
// src: COMMUNITY 0x00aa1b90
void __cdecl NiFile_SetFileCreateFunc(::NiFile*(__cdecl* replacement)(const char*, ::NiFile::OpenMode, unsigned int))
{
    ::NiFile_ms_pfnFileCreateFunc = &NiFile_DefaultFileCreateFunc;
    if (replacement)
        ::NiFile_ms_pfnFileCreateFunc = replacement;
}

extern int EmptyFS;
bool __cdecl NiFile_DirectoryExists(const char*);
bool __cdecl NiFile_CreateDirectoryRecursive(const char*);

struct ProgramCacheDirectoryState
{
    void* vtable;
    unsigned int references;
    unsigned int unk08;
    unsigned int unk0C;
    unsigned int unk10;
    unsigned int unk14;
    const char* filename;
    const char* workingDirectory;
};

// @fnv 0x00ee8d20
// src: XBOX_PDB 0x00ee8d20
extern "C" bool __fastcall NiGPUProgramCache_ValidateDirectory(ProgramCacheDirectoryState* cache, int)
{
    if (cache->workingDirectory != reinterpret_cast<const char*>(EmptyFS))
    {
        if (NiFile_DirectoryExists(cache->workingDirectory))
            return true;
        const char* directory = cache->workingDirectory;
        bool created = NiFile_CreateDirectoryRecursive(directory);
        return created;
    }
    return false;
}

// FUN_00aa1a40 reads its good flag at +0x30: this unit lays the opened file out on its own (it derived from an
// empty NiFile stand-in before), so it stays a self-contained view rather than the shared NiFile.
struct FileAccessObject
{
    FileAccessObject(const char*, NiFile::OpenMode, unsigned int);
    virtual ~FileAccessObject();
    unsigned int absolutePosition;
    void* readFunction;
    void* writeFunction;
    unsigned int bufferCapacity;
    unsigned int bufferedBytes;
    unsigned int bufferPosition;
    unsigned int diskPosition;
    char* buffer;
    void* fileHandle;
    NiFile::OpenMode mode;
    bool good;
};
// @fnv 0x00aa1a40
// src: COMMUNITY 0x00aa1a40
// pdb: NiFile::DefaultFileAccessFunc | NiFile.obj | retail, upstream name already matches, high
// pdb params: pcName, eMode
// pdb locals: kFile
extern "C" bool __cdecl NiFile_DefaultFileAccessFunc(const char* pcName, NiFile::OpenMode eMode)
{
    FileAccessObject file(pcName, eMode, 0);
    return file.good;
}

extern bool(__cdecl* NiFile_ms_pfnFileAccessFunc)(const char*, ::NiFile::OpenMode);
bool __cdecl NiFile_DefaultFileAccessFunc(const char*, ::NiFile::OpenMode);

// @fnv 0x00aa1a70
// src: COMMUNITY 0x00aa1a70
extern "C" void __cdecl NiFile_SetFileAccessFunc(bool(__cdecl* handler)(const char*, ::NiFile::OpenMode))
{
    NiFile_ms_pfnFileAccessFunc = NiFile_DefaultFileAccessFunc;
    if (handler != 0)
    {
        NiFile_ms_pfnFileAccessFunc = handler;
    }
}

extern int DAT_010a2484;

namespace RelativeFileSeekDetail {
class RelativeSeekFile : public NiFile
{
  public:
    void NiFile_Seek_00aa1a90(int distance);
};

// @fnv 0x00aa1a90
// src: GAMEBRYO_LIB 0x00aa1a90
// pdb: NiFile::Seek | NiFile.obj | debug, vtable slot, medium
// pdb params: iNumBytes
void RelativeSeekFile::NiFile_Seek_00aa1a90(int distance)
{
    Seek(distance, DAT_010a2484);  // NiFile::Seek(int, int), vtable slot 5 (+0x14)
}
}

extern "C" unsigned int __cdecl strlen(const char* str);
extern "C" int __cdecl strcpy_s(char* dst, unsigned int size, const char* src);

extern bool(__cdecl* NiFile_ms_pfnDirExistsFunc)(const char*);
extern bool(__cdecl* DAT_011ac22c)(const char*);
void __cdecl fnv_StandardizeFilePath(char*);

// @fnv 0x00aa1bb0
// src: COMMUNITY 0x00aa1bb0
// pdb: NiFile::CreateDirectoryRecursive | NiFile.obj | retail, upstream name already matches, high
// pdb params: pcFullPath
// pdb locals: acFullPathCopy, uiStart, ui, cCurChar
bool __cdecl NiFile_CreateDirectoryRecursive(const char* pcFullPath)
{
    if (NiFile_ms_pfnDirExistsFunc(pcFullPath))
        return true;

    if (strlen(pcFullPath) > 0x104)
        return false;

    char acPath[0x104];
    strcpy_s(acPath, 0x104, pcFullPath);
    fnv_StandardizeFilePath(acPath);

    unsigned int n = 0;
    if (acPath[1] == ':')
        n = 2;

    while (n < 0x104 && (acPath[n] == '\\' || acPath[n] == '/'))
        ++n;

    for (unsigned int i = n; i < 0x104; i++)
    {
        char c = acPath[i];
        if (c == '/' || c == '\\')
        {
            acPath[i] = '\0';
            if (!NiFile_ms_pfnDirExistsFunc(acPath))
            {
                if (!DAT_011ac22c(acPath))
                    return false;
            }
            acPath[i] = c;
        }
    }

    if (NiFile_ms_pfnDirExistsFunc(acPath) || DAT_011ac22c(acPath))
        return true;
    return false;
}

namespace fnv_00aa1a30 {
extern void(__cdecl* NiFile_ms_pfnFileAccessFunc)(const char*, NiFile::OpenMode);
// @fnv 0x00aa1a30
// src: XBOX_PDB 0x00aa1a30
// pdb: NiFile::Access | NiFile.obj | debug, upstream name already matches, high
// pdb params: pcName, eMode
void __cdecl NiFile_Access(const char* pcName, NiFile::OpenMode eMode)
{
    NiFile_ms_pfnFileAccessFunc(pcName, eMode);
}
}  // namespace fnv_00aa1a30
