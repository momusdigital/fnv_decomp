// fallout/misc/saveload/bgssaveloadheader.cpp: save header functions (4 functions)

#include "bgssaveloadheader_decls.h"
#include "../../../../include/BSFadeNode.h"
#include "../../../../include/BGSLoadGameBuffer.h"
#include "../../../../include/BGSSaveLoadManager.h"
#include "../../../../include/NiPixelData.h"

struct SaveContentDescriptor
{
    unsigned long DeviceID;
    unsigned long dwContentType;
    char szDisplayName[256];
    char szFileName[42];
    char _pad_132[2];
};
typedef char _sizecheck__XCONTENT_DATA[sizeof(SaveContentDescriptor) == 308 ? 1 : -1];

__declspec(dllimport) int __stdcall DeleteFileA(const char*);

// @fnv 0x00850030
// src: XBOX_RETAIL_PDB 0x825ff6a8 (was XBOX_PDB)
// pdb: BGSSaveLoadManager::OpenSaveFile | BGSSaveLoadManager.obj | retail, call graph, medium
// pdb params: apFileName, abWrite, aeBufferType, aiDeviceID
// pdb locals: iflags, bautosave, pfullFileName, pfile, ibufferSize, dwresult, contentData, pdisplayName
SaveLoadFile* BGSSaveLoadManager::BGSSaveLoadManager_OpenSaveFile(const char* apFileName, int abWrite, int aeBufferType, int aiDeviceID)
{
    unsigned int ibufferSize;
    SaveLoadFile* pfile;
    char pfullFileName[260];

    // The original entry point reads only the low byte of the shared integer parameter.
    GetFullPath(const_cast<char*>(apFileName), pfullFileName, *reinterpret_cast<bool*>(&abWrite));

    if (aeBufferType == 0)
        ibufferSize = 0x10000;
    else if (aeBufferType == 1)
        ibufferSize = 0x200000;
    else
        ibufferSize = 0x10000;

    if (*reinterpret_cast<bool*>(&abWrite))
    {
        if (FUN_00ecbf05(pfullFileName, 0) != -1)
            DeleteFileA(pfullFileName);
    }

    pfile = (SaveLoadFile*)BGSSaveLoadFile_Create(pfullFileName, *reinterpret_cast<bool*>(&abWrite), ibufferSize);
    ((BGSLoadGameBuffer*)pfile)->BGSSaveLoadFile_SetSaveFileName((SaveLoadFile*)apFileName);
    ((BGSLoadGameBuffer*)pfile)->BGSSaveLoadFile_Open();

    return pfile;
}

void* _fnv_zlib_memset(void* dst, int val, unsigned int size);

// @fnv 0x0084d8c0
// src: XBOX_RETAIL_PDB 0x825fb598
// pdb: BGSSaveLoadHeader::LoadHeader | BGSSaveLoadHeader.obj | retail, object-file run extension, low
// pdb params: apFile
// pdb locals: apLoadGameBuffer, iversion, iscreenshotWidth, loadBuffer, pheaderString, iscreenshotHeight, lname
int __cdecl BGSSaveLoadHeader_LoadHeader(SaveLoadFile* apFile)
{
    BGSLoadGameBuffer* apLoadGameBuffer;
    int iversion;
    unsigned int iresult;
    char pheaderString[260];
    pheaderString[0] = 0;
    _fnv_zlib_memset(&pheaderString[1], 0, sizeof(pheaderString) - 1);
    iresult = apFile->Read(pheaderString, strlen(pSaveGameHeaderString));
    if (iresult == 0)
        return 0;
    if (BSstrcmp(pheaderString, pSaveGameHeaderString))
        return -1;

    BGSLoadGameBuffer loadBuffer;
    loadBuffer.ReadAndVerifySize(apFile);
    apLoadGameBuffer = &loadBuffer;
    iversion = 0;
    apLoadGameBuffer->ReadDataBlock(&iversion, 4);
    if (iversion == 0x30)
    {
        char* pdata4 = apLoadGameBuffer->GetCombinedValue();
        if (pdata4[4] == '|')
        {
        }
        else
        {
            char lname[64];
            apLoadGameBuffer->ReadDataBlock(lname, 0x40);
        }
    }
    else
    {
        char lname[64];
        apLoadGameBuffer->ReadDataBlock(lname, 0x40);
    }
    unsigned int iscreenshotWidth2 = 0;
    unsigned int iscreenshotHeight = 0;
    apLoadGameBuffer->ReadDataBlock(&iscreenshotWidth2, 4);
    apLoadGameBuffer->ReadDataBlock(&iscreenshotHeight, 4);
    apFile->BGSSaveLoadFile_SeekCurrent(iscreenshotWidth2 * iscreenshotHeight * 3);
    return iversion;
}

struct HeaderFile
{
    void BGSSaveLoadFile_Write(const void*, unsigned int);
    const char* FUN_006815c0();
};
struct HeaderBuffer
{
    void* data;
    unsigned int unk04, unk08, unk0C, unk10;
    HeaderBuffer();
    ~HeaderBuffer();
    void BGSSaveGameBuffer_SaveData(const void*, unsigned int, bool);
    void SaveString(const char*, bool);
    void BGSSaveGameBuffer_Save(HeaderFile*);
};
struct HeaderPlayer
{
    const char* TESObjectREFR_GetFullName();
    unsigned short Actor_GetLevel();
};
struct HeaderSetting
{
    const char* Setting_String_2();
    unsigned char* Setting_Bool();
};
extern BGSSaveLoadManager* pSaveLoadManager; // src: XBOX_RETAIL_PDB 0x8307746c (old: DAT_011de134)
// Queries absent from the shared header; one fastcall argument preserves the original ECX receiver.
unsigned int __fastcall GetSaveHeaderVersion(BGSSaveLoadManager* manager);
unsigned int __fastcall GetSaveHeaderNumber(BGSSaveLoadManager* manager);
extern HeaderPlayer* crt_pPlayer; // src: XBOX_RETAIL_PDB 0x83077e10 (old: DAT_011dea3c)
extern HeaderSetting g_sLanguage, bOutputSaveGameScreenshot, sLocalSavePath_View; // src: XBOX_RETAIL_PDB 0x82ffa880 (old: DAT_011c3cb4)
void* ourMemset(void*, int, unsigned int);
void* FUN_00ec61c0(void*, int, unsigned int);
int FUN_00406d50(char*, unsigned int, const char*);
int BSstrcpy(char*, unsigned int, const char*);
int Renderer_GetScreenHeight();
int Renderer_GetScreenWidth();
NiPixelData* ScreenShot_TakeSaveGameScreenShot(int*, int*, const char*);
const char* TESActorBaseData_GetKarmicTitle(HeaderPlayer*);
// @fnv 0x0084d4b0
// src: COMMUNITY 0x0084d4b0
// pdb: BGSSaveLoadHeader::SaveHeader | BGSSaveLoadHeader.obj | retail, upstream name already matches, high
// pdb params: apFile
// pdb locals: pscreenshot, isaveGameNumber, iplayerLevel, plocation, bwideScreen, iversion, pfileName, iscreenshotWidth, lname, pplayTime, saveBuffer, apSaveGameBuffer, iscreenshotHeight, finverseAspectRatio
void BGSSaveLoadHeader_SaveHeader(HeaderFile* apFile)
{
    apFile->BGSSaveLoadFile_Write(pSaveGameHeaderString, strlen(pSaveGameHeaderString));
    HeaderBuffer buffer_;
    HeaderBuffer* stream = &buffer_;
    unsigned int version = GetSaveHeaderVersion(pSaveLoadManager);
    stream->BGSSaveGameBuffer_SaveData(&version, 4, false);
    char playerName3[64];
    ourMemset(playerName3, 0, 64);
    FUN_00406d50(playerName3, 64, g_sLanguage.Setting_String_2());
    stream->BGSSaveGameBuffer_SaveData(playerName3, 64, false);
    bool wide6 = (double)Renderer_GetScreenHeight() / Renderer_GetScreenWidth() < 0.75;
    int height5 = wide6 ? 512 : 432;
    int width2 = wide6 ? 512 : 432;
    char screenshotPath_2[260];
    screenshotPath_2[0] = 0;
    FUN_00ec61c0(screenshotPath_2 + 1, 0, 259);
    if (*bOutputSaveGameScreenshot.Setting_Bool())
    {
        BSstrcpy(screenshotPath_2, 260, sLocalSavePath_View.Setting_String_2());
        FUN_00406d50(screenshotPath_2, 260, apFile->FUN_006815c0());
        FUN_00406d50(screenshotPath_2, 260, ".bmp");
    }
    NiPixelData* pixels = 0;
    if (!pSaveLoadManager->InterfaceManager_GetMenuMode())
        pixels = ScreenShot_TakeSaveGameScreenShot(&height5, &width2, screenshotPath_2);
    else
    {
        float aspect3 = (double)Renderer_GetScreenHeight() / Renderer_GetScreenWidth();
        width2 = (int)(width2 * aspect3);
    }
    stream->BGSSaveGameBuffer_SaveData(&height5, 4, false);
    stream->BGSSaveGameBuffer_SaveData(&width2, 4, false);
    unsigned int numberVal = GetSaveHeaderNumber(pSaveLoadManager);
    stream->BGSSaveGameBuffer_SaveData(&numberVal, 4, false);
    stream->SaveString(crt_pPlayer->TESObjectREFR_GetFullName(), false);
    stream->SaveString(TESActorBaseData_GetKarmicTitle(crt_pPlayer), false);
    unsigned int level2 = crt_pPlayer->Actor_GetLevel();
    stream->BGSSaveGameBuffer_SaveData(&level2, 4, false);
    char location9[260];
    pSaveLoadManager->GetPlayerLocationName(location9);
    stream->SaveString(location9, false);
    char time[260];
    pSaveLoadManager->GetPlayTimeString(time, true);
    stream->SaveString(time, false);
    buffer_.BGSSaveGameBuffer_Save(apFile);
    if (!pSaveLoadManager->InterfaceManager_GetMenuMode())
        apFile->BGSSaveLoadFile_Write(pixels->NiPixelData_GetPixels(0, 0), height5 * width2 * 3);
    else
        apFile->BGSSaveLoadFile_Write(0, height5 * width2 * 3);
    delete pixels;
}

extern const NiPixelFormat kScreenshotPixelFormat;

struct ScreenshotTexFormat
{
    ScreenshotTexFormat();
    int iPixelLayout;
    int iAlphaFormat;
    int iMipMapped;
};

struct ScreenshotName
{
    ScreenshotName(const char* str);
    ~ScreenshotName();
    operator const char*() const;
    const char* pString;
};

NiTexture* __cdecl CreateScreenshotTexture(NiPixelData* pixelData, const char* name,
                                           ScreenshotTexFormat* format);

// Seeks to offset in file, reads width*height*3 bytes into a new NiPixelData, and creates a texture named BGSSaveLoadHeader_Screenshot.
// @fnv 0x0084dda0
// src: XBOX_RETAIL_PDB 0x0084dda0
// pdb: BGSSaveLoadHeader::LoadHeaderScreenshot | BGSSaveLoadHeader.obj | retail, string-set bridge, high
// pdb params: apFile, aiOffset, aiWidth, aiHeight
// pdb locals: pixelFormat, ppixelData, prefs
NiTexture* __cdecl BGSSaveLoadHeader_LoadHeaderScreenshot(SaveLoadFile* apFile, unsigned int aiOffset, unsigned int aiWidth,
                                         unsigned int aiHeight)
{
    apFile->SeekSet(aiOffset);
    NiPixelFormat format = kScreenshotPixelFormat;
    NiPixelData* pixelData2 = new NiPixelData(aiWidth, aiHeight, format, 1, 1);
    apFile->Read(pixelData2->NiPixelData_GetPixels(0, 0), aiWidth * aiHeight * 3);
    ScreenshotTexFormat aTexFormat;
    aTexFormat.iPixelLayout = 2;
    aTexFormat.iMipMapped = 0;
    aTexFormat.iAlphaFormat = 0;
    return CreateScreenshotTexture(pixelData2, ScreenshotName("BGSSaveLoadHeader_Screenshot"), &aTexFormat);
}
