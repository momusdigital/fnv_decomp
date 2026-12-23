// gamebryo2.2/corelibs/nimain/niimageconverter.cpp: NiImageConverter, ImageOwner (17 functions)

#include "../../../../include/NiImageConverter.h"
#include "../../../../include/BSFadeNode.h"
#include "../../../../include/NiFile.h"
#include "../../../../include/NiPalette.h"
#include "../../../../include/NiPixelData.h"
#include "../../../../include/NiPixelFormat.h"
#include "../../../../include/NiRefObject.h"
#include "../../../../include/NiGlobalStringTable.h"

extern NiImageConverter* DAT_011f4a7c;

// @fnv 0x00a76640
NiImageConverter* NiImageConverter::GetSharedImageConverter()
{
    return DAT_011f4a7c;
}

__declspec(dllimport) long __stdcall InterlockedIncrement(long*);
__declspec(dllimport) long __stdcall InterlockedDecrement(long*);
extern long volatile NiRefObject_ms_uiObjects; // src: XBOX_RETAIL_PDB 0x83105a00 (old: DAT_011f4400)
inline NiRefObject::NiRefObject() : m_uiRefCount(0)
{
    InterlockedIncrement(&NiRefObject_ms_uiObjects);
}
inline NiRefObject::~NiRefObject()
{
    InterlockedDecrement(&NiRefObject_ms_uiObjects);
}
inline void NiRefObject::DecRef()
{
    if (!InterlockedDecrement((long volatile*)&m_uiRefCount))
        DeleteThis();
}
inline void NiRefObject::AcquireReference()
{
    InterlockedIncrement((long volatile*)&m_uiRefCount);
}
struct Sub80
{
    void NiNIFImageReader_Constructor() throw();
};
struct NiImageConverter2 : NiRefObject
{
    char pad[0x78];
    Sub80 s;
    char pad2[0x6ff];
    NiImageConverter2() throw()
    {
        s.NiNIFImageReader_Constructor();
    }
    void* operator new(unsigned int n)
    {
        return BSFadeNode::operator new(n);
    }
};
inline void Rel(NiRefObject* o)
{
    if (!InterlockedDecrement((long volatile*)&o->m_uiRefCount))
        o->DeleteThis();
}
// Allocates a NiImageConverter2, releases the previous global converter, stores the new one in DAT_011f4a7c and increments its reference count.
// @fnv 0x00a76ab0
// src: XBOX_RETAIL_PDB 0x82c090a8
// pdb: NiImageConverter::_SDMInit | NiImageConverter.obj | retail, call graph, high
void NiImageConverter__SDMInit()
{
    NiRefObject* p = new NiImageConverter2();
    if ((NiRefObject*)DAT_011f4a7c != p)
    {
        if (DAT_011f4a7c)
            Rel((NiRefObject*)DAT_011f4a7c);
        DAT_011f4a7c = (NiImageConverter*)p;
        if (p)
            InterlockedIncrement((long volatile*)&p->m_uiRefCount);
    }
}

struct NiImageReader;

struct VTable_FUN_00a76d40
{
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual bool v20(const NiPixelFormat&) const;
    virtual bool v24(const NiPixelFormat&) const;
};

// @fnv 0x00a76d40
// src: XBOX_PDB 0x00a76d40
// pdb: NiDevImageConverter::IsASupportedMipmapGenerationFormat | NiDevImageConverter.obj | retail, upstream name already matches, high
// pdb params: kSrcFmt
bool __fastcall NiDevImageConverter_IsASupportedMipmapGenerationFormat(const VTable_FUN_00a76d40* pThis, int, const NiPixelFormat& kSrcFmt)
{
    if (pThis->v20(kSrcFmt) || pThis->v24(kSrcFmt))
        return true;
    return false;
}

namespace fnv_00a76650 {
struct Sub80
{
    void NiNIFImageReader_Constructor() throw();
};

struct NiImageConverter_View : NiRefObject // src: XBOX_RETAIL_PDB 0x82c08c28 (old: FUN_00a76650)
{
    NiImageConverter_View();
    virtual ~NiImageConverter_View();
};
// Constructs the object and calls NiNIFImageReader_Constructor on the Sub80 subobject at offset 0x80.
// @fnv 0x00a76650
// src: XBOX_RETAIL_PDB 0x82c08c28
NiImageConverter_View::NiImageConverter_View()
{
    ((Sub80*)((char*)this + 0x80))->NiNIFImageReader_Constructor();
}
}  // namespace fnv_00a76650

namespace fnv_00a76680 {
extern void* DAT_011f4a78;
void _NiFreeAlias(void*) throw();
struct Sub80
{
    void NiNIFImageReader_dtor() throw();
};

struct NiImageConverter_View2 : NiRefObject // src: XBOX_RETAIL_PDB 0x82c08ca8 (old: FUN_00a76680)
{
    virtual ~NiImageConverter_View2();
};
// Frees the global DAT_011f4a78, clears it, then calls FUN_00a8ada0 on the sub-object at offset 0x80.
// @fnv 0x00a76680
// src: XBOX_RETAIL_PDB 0x82c08ca8
NiImageConverter_View2::~NiImageConverter_View2()
{
    if (DAT_011f4a78)
        _NiFreeAlias(DAT_011f4a78);
    DAT_011f4a78 = 0;
    ((Sub80*)((char*)this + 0x80))->NiNIFImageReader_dtor();
}
}  // namespace fnv_00a76680

// @fnv 0x00a76890
bool __stdcall ArePixelFormatsEqual(void* apFormatA, void* apFormatB)
{
    NiPixelFormat& a = *(NiPixelFormat*)apFormatA;
    NiPixelFormat& b = *(NiPixelFormat*)apFormatB;
    return a.operator==(b);
}

namespace fnv_00a76960 {
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long*);
struct FileNameComponents
{
    FileNameComponents(const char* pcFullPath);
    void NiFilename_GetFullPath(char* pcPath, unsigned int uiLen);
    char m_acHead[0x303];
    char m_acTail[0x100];
};
int strcpy_s(char*, unsigned int, const char*);
extern const char* DAT_011f4a78;
extern char* EmptyFS;
// @fnv 0x00a76960
// src: XBOX_RETAIL_PDB 0x00a76960 (was COMMUNITY)
// pdb: NiImageConverter::ConvertFilenameToPlatformSpecific | NiImageConverter.obj | retail, object-file run extension, high
// pdb params: pcPath
// pdb locals: pcPlatformPath, kPlatform
void NiImageConverter_ConvertFilenameToPlatformSpecific(char** kPath, char** kPlatformSpecificPath)
{
    if (DAT_011f4a78)
    {
        FileNameComponents kName(*kPath);
        strcpy_s(kName.m_acTail, 0x100, DAT_011f4a78);
        char acBuf[0x104];
        kName.NiFilename_GetFullPath(acBuf, 0x104);
        char* pcOldString = *kPlatformSpecificPath;
        if (pcOldString != acBuf)
        {
            *kPlatformSpecificPath = NiGlobalStringTable::AddString(acBuf);
            if (pcOldString != EmptyFS)
                InterlockedDecrement((long*)(pcOldString - 8));
        }
    }
    else
    {
        char* pcNewString = *kPath;
        if (*kPlatformSpecificPath != pcNewString)
        {
            if (pcNewString != EmptyFS)
                InterlockedIncrement((long*)(pcNewString - 8));
            if (*kPlatformSpecificPath != EmptyFS)
                InterlockedDecrement((long*)(*kPlatformSpecificPath - 8));
            *kPlatformSpecificPath = pcNewString;
        }
    }
}
}  // namespace fnv_00a76960

namespace fnv_00a76b30 {

// If the global NiRefObject pointer DAT_011f4a7c is set, decrements its reference count and clears the pointer.
// @fnv 0x00a76b30
// src: COMMUNITY 0x00a76b30
// pdb: NiImageConverter::_SDMShutdown | NiImageConverter.obj | retail, upstream name already matches, high
void NiImageConverter__SDMShutdown()
{
    if (DAT_011f4a7c)
    {
        ((NiRefObject*)DAT_011f4a7c)->DecRef();
        DAT_011f4a7c = 0;
    }
}
}  // namespace fnv_00a76b30

namespace fnv_00a76b60 {

// Replaces the global image converter pointer, releasing the previous reference and incrementing the new one's reference count.
// @fnv 0x00a76b60
// pdb: NiImageConverter::`scalar deleting destructor' | NiImageConverter.obj | retail, object-file run extension, low
void AssignImageConverter(NiImageConverter* conv)
{
    NiRefObject* p = (NiRefObject*)conv;
    if ((NiRefObject*)DAT_011f4a7c != p)
    {
        if (DAT_011f4a7c)
            ((NiRefObject*)DAT_011f4a7c)->DecRef();
        DAT_011f4a7c = conv;
        if (p)
            p->AcquireReference();
    }
}
}  // namespace fnv_00a76b60

inline NiPalette* NiPixelData::GetPalette() const throw()
{
    return (NiPalette*)m_spPalette.value;
}

void* _memmove(void* dst, const void* src, unsigned int size);
// The shared palette supplies the layout and construction; only its assignment
// entry point is still missing from the header.
struct PaletteCopyAccess : NiPalette
{
    void CopyFrom(const NiPalette& other);
};


// @fnv 0x00a76c10
NiPixelData* NiImageConverter::ConvertImageData(const NiPixelData& kSrc, const NiPixelFormat& kDestFmt,
                                                 NiPixelData* pkOptDest, bool bMipmap)
{
    if (kSrc.m_kPixelFormat.operator!=(kDestFmt))
        return 0;
    if (pkOptDest)
    {
        if (pkOptDest == &kSrc)
            return pkOptDest;
        if (pkOptDest->m_kPixelFormat.operator==(kDestFmt) &&
            *pkOptDest->m_puiWidth == *kSrc.m_puiWidth && *pkOptDest->m_puiHeight == *kSrc.m_puiHeight &&
            pkOptDest->m_uiMipmapLevels <= kSrc.m_uiMipmapLevels)
        {
            unsigned int uiMaxLevel = pkOptDest->m_uiMipmapLevels;
            for (unsigned int uiMip = 0; uiMip < uiMaxLevel; uiMip++)
            {
                _memmove(pkOptDest->m_pucPixels + pkOptDest->m_puiOffsetInBytes[uiMip],
                         kSrc.m_pucPixels + kSrc.m_puiOffsetInBytes[uiMip],
                         kSrc.m_puiOffsetInBytes[uiMip + 1] - kSrc.m_puiOffsetInBytes[uiMip]);
            }
            if (kSrc.m_spPalette.value)
            {
                if (!pkOptDest->m_spPalette.value)
                {
                    void* pal = BSFadeNode::operator new(0x24);
                    pkOptDest->NiPixelData_SetPalette(pal ? new (pal) NiPalette(*kSrc.GetPalette()) : 0);
                }
                else
                    ((PaletteCopyAccess*)pkOptDest->m_spPalette.value)->CopyFrom(*(NiPalette*)kSrc.m_spPalette.value);
            }
            return pkOptDest;
        }
    }
    void* pNewPixelData = BSFadeNode::operator new(0x74);
    return pNewPixelData ? ((NiPixelData*)pNewPixelData)->NiPixelData_Constructor(kSrc) : 0;
}

struct FUN_00aa27d0
{
    FUN_00aa27d0(const char* pcPath);

    char m_acPrefix[0x103];
    char m_acPath[0x301];
};

class Loader766
{
  public:
    virtual void v00();
    virtual bool CanLoad(const char* pcPath);
    virtual void v02();
    virtual bool Load(NiFile* pkFile, void* p4, void* p5, void* p2, void* p3, void* p6);
};

class Owner766
{
  public:
    bool LoadFile(const char* pcFile, void* p2, void* p3, void* p4, void* p5, void* p6);

    char pad[0x80];
    Loader766 m_kLoader;
};

// Builds a path from pcFile, checks the loader can load it, opens the file read-only, and delegates to the loader's Load, deleting the file handle.
// @fnv 0x00a766d0
bool Owner766::LoadFile(const char* pcFile, void* p2, void* p3, void* p4, void* p5, void* p6)
{
    FUN_00aa27d0 kPath(pcFile);
    if (!m_kLoader.CanLoad(kPath.m_acPath))
        return false;
    NiFile* pkFile = NiFile::GetFile(pcFile, NiFile::READ_ONLY, 0x8000);
    if (!pkFile)
        return false;
    if (*pkFile)
    {
        if (m_kLoader.Load(pkFile, p4, p5, p2, p3, p6))
        {
            delete pkFile;
            return true;
        }
        delete pkFile;
        return false;
    }
    delete pkFile;
    return false;
}

struct Fmt
{
    unsigned int m_auiMask[4];
    unsigned char m_aucShift[4];
    unsigned char m_aucBits[4];
};
static inline unsigned short Chan(unsigned int p, const Fmt* s, const Fmt* d, int c)
{
    unsigned char v = (unsigned char)((p & s->m_auiMask[c]) >> s->m_aucShift[c]);
    v = (unsigned char)(v << s->m_aucBits[c]);
    v = (unsigned char)(v >> d->m_aucBits[c]);
    return (unsigned short)((unsigned short)v << d->m_aucShift[c]) & (unsigned short)d->m_auiMask[c];
}
// Converts each 16-bit source pixel to the destination format by remapping its four channels through Chan and OR-ing them together.
// @fnv 0x00a76d70
// src: GAMEBRYO_LIB 0x00a76d70
// pdb: NiDevImageConverter::ConvertRGBA16ToBGRA16 | NiDevImageConverter.obj | retail, upstream name already matches, high
// pdb params: uiWidth, uiHeight, uiDestSize, pucDest, pkSrcPal, kDestBits, pucSrc, kSrcBits
void NiDevImageConverter_ConvertRGBA16ToBGRA16(unsigned int uiWidth, unsigned int uiHeight, unsigned int, unsigned char* pucDest, unsigned int,
                  const Fmt* kDestBits, const unsigned char* pucSrc, const Fmt* kSrcBits)
{
    const unsigned short* pSrcPixels = (const unsigned short*)pucSrc;
    unsigned short* pDstPixels = (unsigned short*)pucDest;
    for (unsigned int y = 0; y < uiHeight; y++)
    {
        for (unsigned int x = 0; x < uiWidth; x++)
        {
            *pDstPixels++ = Chan(*pSrcPixels, kSrcBits, kDestBits, 1) | Chan(*pSrcPixels, kSrcBits, kDestBits, 0) |
                            Chan(*pSrcPixels, kSrcBits, kDestBits, 2) | Chan(*pSrcPixels, kSrcBits, kDestBits, 3);
            pSrcPixels++;
        }
    }
}

struct PixelFormatBitLayout;
void __cdecl NiDevImageConverter_ConvertRGBA16ToBGRA16(unsigned int, unsigned int, unsigned int, unsigned char*, NiPalette const*,
                          PixelFormatBitLayout const&, unsigned char const*, PixelFormatBitLayout const&);

// @fnv 0x00a76e90
// src: GUESS 0x00a76e90 (confidence: medium)
void __cdecl NiPalette_NiDevImageConverter_ConvertRGBA16ToBGRA16_Thunk(unsigned int a, unsigned int b, unsigned int c, unsigned char* d, NiPalette const* e,
                          PixelFormatBitLayout const& f, unsigned char const* g, PixelFormatBitLayout const& h)
{
    NiDevImageConverter_ConvertRGBA16ToBGRA16(a, b, c, d, e, f, g, h);
}

void __cdecl BuildFullPath(void);

// @fnv 0x00aa29d0
// src: COMMUNITY 0x00aa29d0
// pdb: NiFilename::GetFullPath | NiFilename.obj | debug, upstream name already matches, high
// pdb params: pcFullPath, uiStrLen
void __cdecl NiFilename_GetFullPath(void)
{
    BuildFullPath();
}

#include <string.h>
void* _NiMalloc(unsigned int);
extern char* DAT_011f4a78;
int _strcpy_s(char*, unsigned int, const char*);
void _fnv_CopyFilePath(char*, unsigned int, const char*, unsigned int);

struct FileNameComponents
{
    char m_acFullPath[256];
    char m_acDriveLetter[3];
    char m_acFolderPath[256];
    char m_acBaseName[256];
    char m_acExtension[256];

    FileNameComponents(const char* pcPath);
    void SetExt(const char* pcExt)
    {
        _strcpy_s(m_acExtension, 0x100, pcExt);
    }
    void NiFilename_GetFullPath(char* pcDest, unsigned int uiDestLen);
};

// Populates a buffer from pcPath, setting its extension from DAT_011f4a78 when that value is non-null.
// @fnv 0x00a768b0
// pdb: NiImageConverter::ReadImageFile | NiImageConverter.obj | retail, object-file run extension, low
// pdb note: debug build links it to NiImageConverter::ConvertFilenameToPlatformSpecific
// pdb params: pcFilename, pkOptDest, apFile
// pdb locals: kFileName, pcExt, pkDest, kIst
char* GetPathWithExtension(const char* pcPath)
{
    char* pcDest = (char*)_NiMalloc(0x104);
    if (DAT_011f4a78)
    {
        FileNameComponents kFilename(pcPath);
        kFilename.SetExt(DAT_011f4a78);
        kFilename.NiFilename_GetFullPath(pcDest, 0x104);
    }
    else
    {
        _fnv_CopyFilePath(pcDest, 0x104, pcPath, strlen(pcPath));
    }
    return pcDest;
}

namespace fnv_00a76bb0 {
extern void* DAT_011f4a78;
void _NiFreeAlias(void*) throw();
struct Sub80
{
    void NiNIFImageReader_dtor() throw();
};

struct NiImageConverter_View3 : NiRefObject // src: XBOX_RETAIL_PDB 0x82c09178 (old: FUN_00a76bb0)
{
    char m_data[0x778];
    virtual ~NiImageConverter_View3();
    static void operator delete(void*, unsigned int);
};
// Frees and clears DAT_011f4a78, then calls FUN_00a8ada0 on the subobject at offset 0x80.
// @fnv 0x00a76bb0
// src: XBOX_RETAIL_PDB 0x82c09178
NiImageConverter_View3::~NiImageConverter_View3()
{
    if (DAT_011f4a78)
        _NiFreeAlias(DAT_011f4a78);
    DAT_011f4a78 = 0;
    ((Sub80*)((char*)this + 0x80))->NiNIFImageReader_dtor();
}
}  // namespace fnv_00a76bb0

struct ImageResult;
struct PathParts
{
    char directory[256];
    char drive[3];
    char extension[256];
    char filename[256];
    char platform[256];
    PathParts(const char*);
    const char* Ext() const
    {
        return extension;
    }
};
struct ImageLoader
{
    virtual ~ImageLoader();
    virtual bool Supports(const char*) const;
    virtual ImageResult* Read(NiFile&, ImageResult*);
};

struct ImageOwner
{
    int unk00;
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
    int unk2c;
    int unk30;
    int unk34;
    int unk38;
    int unk3c;
    int unk40;
    int unk44;
    int unk48;
    int unk4c;
    int unk50;
    int unk54;
    int unk58;
    int unk5c;
    int unk60;
    int unk64;
    int unk68;
    int unk6c;
    int unk70;
    int unk74;
    int unk78;
    int unk7c;
    ImageLoader loader;
    ImageResult* LoadImage(const char* name, ImageResult* destination, NiFile* supplied);
};
// Loads an image from a file path using the loader, returning the result or null on failure.
// @fnv 0x00a767c0
ImageResult* ImageOwner::LoadImage(const char* apPath, ImageResult* destination, NiFile* apInputFile)
{

    PathParts pathParts(apPath);
    if (loader.Supports(pathParts.Ext()))
    {
        NiFile* pInputFile = apInputFile ? apInputFile : NiFile::GetFile(apPath, NiFile::READ_ONLY, 32768);
        if (!pInputFile || !*pInputFile)
        {
            delete pInputFile;
            return 0;
        }
        ImageResult* result = loader.Read(*pInputFile, destination);
        if (result)
        {
            delete pInputFile;
            return result;
        }
        delete pInputFile;
    }
    else
    {
        delete apInputFile;
    }
    return 0;
}
