// Xbox 360 source path: d:/_fallout3/platforms/common/code/fallout/misc/screenshot.cpp

#include <windows.h>
#include <d3d9.h>
#include <wingdi.h>

struct AutoMemContext_View7 // src: XBOX_DEBUG_PDB 0x824a7ff8 (old: S_00878f60_AutoMem)
{
    int unk00;
    AutoMemContext_View7(int memContext, bool overridable, const char* file, int aiLine);
    ~AutoMemContext_View7();
};

struct NiFixedString_View2 // src: XBOX_RETAIL_PDB 0x82288458 (old: S_00878f60_FixedString)
{
    const char* m_kHandle;
    NiFixedString_View2(const char* s);
    ~NiFixedString_View2();
};

struct S_00878f60_FormatPrefs
{
    int m_ePreferredPixelLayout;
    int m_eAlphaFormat;
    int m_eMipFlag;
    S_00878f60_FormatPrefs();
};

struct S_00878f60_PixelFormat
{
    int unk00;
};

struct S_00878f60_TexData;

struct S_00878f60_RendererData
{
    S_00878f60_TexData* FUN_0059bb30();
};

struct BSRenderedTexture_View9 // src: XBOX_RETAIL_PDB 0x8222f508 (old: S_00878f60_Texture)
{
    S_00878f60_RendererData* BSRenderedTexture_GetTexture(int i);
};

struct NiPointer_View26 // src: XBOX_DEBUG_PDB 0x828e5360 (confidence: medium) (old: S_00878f60_TexPtr)
{
    BSRenderedTexture_View9* m_pObject;
    NiPointer_View26(BSRenderedTexture_View9* p);
    ~NiPointer_View26();
    operator BSRenderedTexture_View9*() const;
    BSRenderedTexture_View9* operator->() const;
    NiPointer_View26& operator=(BSRenderedTexture_View9* p);
};

struct S_00878f60_RenderedTexture;

struct MTRenderingSystem // src: XBOX_RETAIL_PDB 0x82247718 (old: S_00878f60_MTRender)
{
    void MTRenderingSystem_StartThreads();
    void MTRenderingSystem_SetThreadStage(int aiThreadIndex, int aiStage);
    void MTRenderingSystem_WaitOnThreadStage(int a, int b);
    void MTRenderingSystem_WaitForThreads();
};

struct BSShaderManager_View // src: XBOX_DEBUG_PDB 0x82621a68 (old: S_00878f60_ImageSpaceManager)
{
    static BSShaderManager_View* BSShaderManager_GetImageSpaceManager();
    void ImageSpaceManager_SetCustomViewPort(float a, float b, float c, float d);
    void ImageSpaceManager_ResetViewport();
};

struct PlayerCharacter_View55 // src: XBOX_RETAIL_PDB 0x826e1298 (old: S_00878f60_Player)
{
    void PlayerCharacter_UpdateCamera(bool a, bool b);
    void PlayerCharacter_UpdateFlyCamera(float afDelta, int abFreezeTime);
};

struct Main_View4 // src: XBOX_RETAIL_PDB 0x8224e2b8 (old: S_00878f60_Mgr)
{
    void Main_DrawWorld(BSRenderedTexture_View9* apDestination, int abRenderedMenuMode, int abSkipFirstPerson);
    bool TESRegionData_GetPriority();
};

BSRenderedTexture_View9* BSRenderedTexture_Create(const NiFixedString_View2& aName, unsigned int aiWidth, unsigned int aiHeight,
                                 S_00878f60_FormatPrefs* arPrefs, int aeMultiSamplePreference, int abDepthBuffer, int apSharedDepthBuffer, int apAliasTex, int uiAliasOffset);
MTRenderingSystem* FUN_004ea970();
int Renderer_GetScreenHeight();
int Renderer_GetScreenWidth();
void crt_Warning(const char* fmt, ...);
unsigned int BSstrlen(const char* s);
int BSSystemFile_DeleteFileA(const char* path);

extern PlayerCharacter_View55* crt_pPlayer; // src: XBOX_RETAIL_PDB 0x83077e10 (old: DAT_011dea3c)
extern Main_View4* appMain; // src: XBOX_RETAIL_PDB 0x83077ddc (old: DAT_011dea0c)
extern S_00878f60_PixelFormat NiPixelFormat_RGB24; // src: XBOX_RETAIL_PDB 0x83043df8 (old: DAT_011aa2e8)

struct S_00878f60_Cam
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
};

struct S_00878f60_RendererObj
{
    S_00878f60_Cam* FUN_00878f20();
};

struct S_00878f60_Renderer
{
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void NiGPUProgramCache_Clear();
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual void PrintInfo();
    virtual void vf3C();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4C();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5C();
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
    virtual void vf6C();
    virtual void vf70();
    virtual void vf74();
    virtual void vf78();
    virtual void vf7C();
    virtual void vf80();
    virtual void vf84();
    virtual void vf88();
    virtual void vf8C();
    virtual void vf90();
    virtual void vf94();
    virtual void vf98();
    virtual void vf9C();
    virtual void vfA0();
    virtual void vfA4();
    virtual void vfA8();
    virtual void vfAC();
    virtual void vfB0();
    virtual void vfB4();
    virtual void vfB8();
    virtual void vfBC();
    virtual void vfC0();
    virtual void vfC4();
    virtual void vfC8();
    virtual void vfCC();
    virtual void vfD0();
    virtual S_00878f60_RendererObj* vfD4();
    IDirect3DDevice9* NiXenonRenderer_GetD3DDevice();
};

struct S_00878f60_TexData
{
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void NiGPUProgramCache_Clear();
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual void PrintInfo();
    virtual void vf3C();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4C();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5C();
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
    virtual void vf6C();
    virtual void vf70();
    virtual void vf74();
    virtual void vf78();
    virtual void vf7C();
    virtual void vf80();
    virtual void vf84();
    virtual void vf88();
    virtual void vf8C();
    virtual void vf90();
    virtual void vf94();
    virtual void vf98();
    virtual IDirect3DTexture9* vf9C();
    virtual void vfA0();
    virtual S_00878f60_TexData* vfA4();
};

struct BSFile_View3 // src: XBOX_RETAIL_PDB 0x82815e68 (old: S_00878f60_File)
{
    virtual ~BSFile_View3();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual bool vf20(int a, int b);
    int unk004;
    int unk008;
    int unk00C;
    int unk010;
    int unk014;
    int unk018;
    int unk01C;
    int unk020;
    int unk024;
    int unk028;
    int unk02C;
    int unk030;
    int unk034;
    int unk038;
    int unk03C;
    int unk040;
    int unk044;
    int unk048;
    int unk04C;
    int unk050;
    int unk054;
    int unk058;
    int unk05C;
    int unk060;
    int unk064;
    int unk068;
    int unk06C;
    int unk070;
    int unk074;
    int unk078;
    int unk07C;
    int unk080;
    int unk084;
    int unk088;
    int unk08C;
    int unk090;
    int unk094;
    int unk098;
    int unk09C;
    int unk0A0;
    int unk0A4;
    int unk0A8;
    int unk0AC;
    int unk0B0;
    int unk0B4;
    int unk0B8;
    int unk0BC;
    int unk0C0;
    int unk0C4;
    int unk0C8;
    int unk0CC;
    int unk0D0;
    int unk0D4;
    int unk0D8;
    int unk0DC;
    int unk0E0;
    int unk0E4;
    int unk0E8;
    int unk0EC;
    int unk0F0;
    int unk0F4;
    int unk0F8;
    int unk0FC;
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
    BSFile_View3(const char* name, int mode, unsigned int bufSize, bool b);
    void NiBinaryStream_Write(const void* data, unsigned int size);
};

struct NiPixelData_View // src: XBOX_RETAIL_PDB 0x82c0fb48 (old: S_00878f60_PixelData)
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
    NiPixelData_View(unsigned int uiWidth, unsigned int uiHeight, const S_00878f60_PixelFormat& kFormat, unsigned int uiMipmapLevels,
                         unsigned int uiFaces);
    static void* operator new(unsigned int size);
    static void operator delete(void* p);
    unsigned char* NiPixelData_GetPixels(int mip, int face);
    int DetailedActorPathHandler_GetCurrentNodeIndex();
};

S_00878f60_Renderer* Renderer_GetNIRenderer();

// Captures the current render target to a pixel buffer, optionally writes a BMP file, and returns the pixel data.
// @fnv 0x00878f60
// src: XBOX_PDB 0x00878f60
// pdb: ScreenShot::TakeSaveGameScreenShot | ScreenShot.obj | retail, upstream name already matches, high
// pdb params: aiWidth, aiHeight, apScreenshotFileName
// pdb locals: inewHeight, kprefs, sptexture, puntiledTexture, destinationSurfaceDesc, kPixFmt, pDXRenderer, pdataOut, pLocalSurf, destinationLockRect, ipitch, prenderedTextureCopy, offset, tempMemContext, d3dTextureSurfaceDesc, textureData, ptextureBufferData, ppixelData, dxPixelFormat, ptiledSurface, lockRect, sourceSurfaceDesc, sourceLockRect, pdataIn ...
NiPixelData_View* ScreenShot_TakeSaveGameScreenShot(int* aiWidth, int* aiHeight, const char* apScreenshotFileName)
{
    AutoMemContext_View7 theMemContext(0x11, true,
                                     "D:\\_Fallout3\\Platforms\\Common\\Code\\Fallout\\Misc\\ScreenShot.cpp", 0x139);
    S_00878f60_Renderer* r = Renderer_GetNIRenderer();
    FUN_004ea970()->MTRenderingSystem_StartThreads();
    IDirect3DDevice9* pDevice = r->NiXenonRenderer_GetD3DDevice();
    S_00878f60_Cam frustum = *r->vfD4()->FUN_00878f20();
    S_00878f60_FormatPrefs prefs2;
    prefs2.m_eMipFlag = 0;
    prefs2.m_eAlphaFormat = 0;
    NiPointer_View26 eTex(
        BSRenderedTexture_Create(NiFixedString_View2("Screenshot RT"), *aiWidth, *aiHeight, &prefs2, 0, 1, 0, 0, 0));
    if (!eTex)
    {
        crt_Warning("DEFAULT: (ScreenShot) Unable to create render texture.");
        return 0;
    }

    float aspect = (double)Renderer_GetScreenHeight() / Renderer_GetScreenWidth();
    int outHeight = (int)(*aiHeight * aspect);
    crt_pPlayer->PlayerCharacter_UpdateCamera(false, false);
    BSShaderManager_View::BSShaderManager_GetImageSpaceManager()->ImageSpaceManager_SetCustomViewPort(0.0f, 1.0f, 1.0f, 1.0f - aspect);
    appMain->Main_DrawWorld(eTex, 0, 0);
    BSShaderManager_View::BSShaderManager_GetImageSpaceManager()->ImageSpaceManager_ResetViewport();
    if (appMain->TESRegionData_GetPriority())
        crt_pPlayer->PlayerCharacter_UpdateFlyCamera(0.0f, 1);
    FUN_004ea970()->MTRenderingSystem_SetThreadStage(0, 0x17);
    FUN_004ea970()->MTRenderingSystem_WaitOnThreadStage(1, 0x17);
    FUN_004ea970()->MTRenderingSystem_WaitForThreads();

    S_00878f60_TexData* localTexData = eTex->BSRenderedTexture_GetTexture(0)->FUN_0059bb30();
    localTexData = localTexData->vfA4();
    IDirect3DTexture9* d3dTexture = localTexData->vf9C();
    D3DSURFACE_DESC d3dDesc;
    d3dTexture->GetLevelDesc(0, &d3dDesc);
    IDirect3DSurface9* rtSurface;
    d3dTexture->GetSurfaceLevel(0, &rtSurface);
    IDirect3DSurface9* destSurface;
    if (pDevice->CreateOffscreenPlainSurface(*aiHeight, *aiWidth, d3dDesc.Format, D3DPOOL_SYSTEMMEM, &destSurface, 0))
    {
        crt_Warning("DEFAULT: (ScreenShot) Unable to create image surface.");
        return 0;
    }
    pDevice->GetRenderTargetData(rtSurface, destSurface);
    rtSurface->Release();
    D3DLOCKED_RECT locked;
    destSurface->LockRect(&locked, 0, D3DLOCK_NOSYSLOCK);
    const S_00878f60_PixelFormat* pFormat = &NiPixelFormat_RGB24;
    *aiHeight = outHeight;
    NiPixelData_View* thePixelData = new NiPixelData_View(*aiWidth, *aiHeight, *pFormat, 1, 1);
    unsigned char* in = (unsigned char*)locked.pBits;
    unsigned char* dst_ = thePixelData->NiPixelData_GetPixels(0, 0);
    int jVal = 0;
    for (int i = 0; i < *aiWidth * *aiHeight * 4; i += 4)
    {
        dst_[jVal] = in[i + 2];
        jVal++;
        dst_[jVal] = in[i + 1];
        jVal++;
        dst_[jVal] = in[i];
        jVal++;
    }
    destSurface->UnlockRect();
    destSurface->Release();
    eTex = 0;

    if (apScreenshotFileName && BSstrlen(apScreenshotFileName))
    {
        BSSystemFile_DeleteFileA(apScreenshotFileName);
        BSFile_View3* file = new BSFile_View3(apScreenshotFileName, 1, 0x4000, false);
        if (file->vf20(0, 0))
        {
            unsigned int width = *aiWidth;
            unsigned int height = *aiHeight;
            int bpp = thePixelData->DetailedActorPathHandler_GetCurrentNodeIndex();
            unsigned char* pix = thePixelData->NiPixelData_GetPixels(0, 0);
            unsigned char* buffer = (unsigned char*)operator new(width * height * 3);
            int idx = 0;
            for (int y = height - 1; y >= 0; y--)
            {
                for (unsigned int x = 0; x < width; x++)
                {
                    int offset = width * bpp * y + x * bpp;
                    buffer[idx] = pix[offset + 2];
                    buffer[idx + 1] = pix[offset + 1];
                    buffer[idx + 2] = pix[offset];
                    idx += 3;
                }
            }
            bpp = 3;
            // BITMAPFILEHEADER immediately followed by BITMAPINFOHEADER (54 bytes, packed)
            unsigned int bmpHeader[14];
            ((BITMAPFILEHEADER*)bmpHeader)->bfType = 0x4d42;
            ((BITMAPFILEHEADER*)bmpHeader)->bfSize = width * height * bpp + 0x36;
            ((BITMAPFILEHEADER*)bmpHeader)->bfReserved1 = 0;
            ((BITMAPFILEHEADER*)bmpHeader)->bfReserved2 = 0;
            ((BITMAPFILEHEADER*)bmpHeader)->bfOffBits = 0x36;
            ((BITMAPINFOHEADER*)((char*)bmpHeader + sizeof(BITMAPFILEHEADER)))->biSize = 0x28;
            ((BITMAPINFOHEADER*)((char*)bmpHeader + sizeof(BITMAPFILEHEADER)))->biWidth = width;
            ((BITMAPINFOHEADER*)((char*)bmpHeader + sizeof(BITMAPFILEHEADER)))->biHeight = height;
            ((BITMAPINFOHEADER*)((char*)bmpHeader + sizeof(BITMAPFILEHEADER)))->biPlanes = 1;
            ((BITMAPINFOHEADER*)((char*)bmpHeader + sizeof(BITMAPFILEHEADER)))->biBitCount = bpp * 8;
            ((BITMAPINFOHEADER*)((char*)bmpHeader + sizeof(BITMAPFILEHEADER)))->biCompression = 0;
            ((BITMAPINFOHEADER*)((char*)bmpHeader + sizeof(BITMAPFILEHEADER)))->biSizeImage = width * height * bpp;
            ((BITMAPINFOHEADER*)((char*)bmpHeader + sizeof(BITMAPFILEHEADER)))->biXPelsPerMeter = 0;
            ((BITMAPINFOHEADER*)((char*)bmpHeader + sizeof(BITMAPFILEHEADER)))->biYPelsPerMeter = 0;
            ((BITMAPINFOHEADER*)((char*)bmpHeader + sizeof(BITMAPFILEHEADER)))->biClrUsed = 0;
            ((BITMAPINFOHEADER*)((char*)bmpHeader + sizeof(BITMAPFILEHEADER)))->biClrImportant = 0;
            file->NiBinaryStream_Write(bmpHeader, 0x36);
            file->NiBinaryStream_Write(buffer, width * height * bpp);
            operator delete(buffer);
        }
        else
        {
            crt_Warning("SAVELOAD: (ScreenShot) Unable to create file '%s'.", apScreenshotFileName);
        }
        delete file;
    }
    return thePixelData;
}
