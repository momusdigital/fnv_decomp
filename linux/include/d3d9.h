// Minimal D3D9 surface for the reference tree: only the interfaces, formats and methods it actually calls.
// Slot order follows the Direct3D 9 interface layout; unsupported slots are kept as padding.
#pragma once

#include <win32/windows.h>

typedef struct _GUID IID;
typedef struct _D3DMATRIX
{
    float m[4][4];
} D3DMATRIX;
typedef DWORD D3DCOLOR;
typedef struct _D3DPRESENT_PARAMETERS_ D3DPRESENT_PARAMETERS;
typedef struct _D3DCAPS9 D3DCAPS9;

typedef enum _D3DFORMAT
{
    D3DFMT_UNKNOWN = 0,
    D3DFMT_A8R8G8B8 = 21,
    D3DFMT_X8R8G8B8 = 22,
    D3DFMT_R5G6B5 = 23,
    D3DFMT_X1R5G5B5 = 24,
    D3DFMT_A1R5G5B5 = 25,
    D3DFMT_A4R4G4B4 = 26,
    D3DFMT_R8G8B8 = 20,
    D3DFMT_A8 = 28,
    D3DFMT_L8 = 50,
    D3DFMT_A8L8 = 51,
    D3DFMT_DXT1 = 0x31545844,
    D3DFMT_DXT3 = 0x33545844,
    D3DFMT_DXT5 = 0x35545844,
    D3DFMT_P8 = 41,
    D3DFMT_A8P8 = 40,
    D3DFMT_D16 = 80,
    D3DFMT_D24X8 = 77,
    D3DFMT_D24S8 = 75,
    D3DFMT_R16F = 111,
    D3DFMT_A16B16G16R16F = 113,
    D3DFMT_R32F = 114,
    D3DFMT_A32B32G32R32F = 116
} D3DFORMAT;

typedef enum _D3DDEVTYPE
{
    D3DDEVTYPE_HAL = 1,
    D3DDEVTYPE_REF = 2,
    D3DDEVTYPE_NULLREF = 4
} D3DDEVTYPE;

typedef enum _D3DPOOL
{
    D3DPOOL_DEFAULT = 0,
    D3DPOOL_MANAGED = 1,
    D3DPOOL_SYSTEMMEM = 2,
    D3DPOOL_SCRATCH = 3
} D3DPOOL;

typedef enum _D3DMULTISAMPLE_TYPE
{
    D3DMULTISAMPLE_NONE = 0,
    D3DMULTISAMPLE_2_SAMPLES = 2,
    D3DMULTISAMPLE_4_SAMPLES = 4,
    D3DMULTISAMPLE_8_SAMPLES = 8
} D3DMULTISAMPLE_TYPE;

typedef enum _D3DRESOURCETYPE
{
    D3DRTYPE_SURFACE = 1,
    D3DRTYPE_VOLUME = 2,
    D3DRTYPE_TEXTURE = 3,
    D3DRTYPE_VOLUMETEXTURE = 4,
    D3DRTYPE_CUBETEXTURE = 5,
    D3DRTYPE_VERTEXBUFFER = 6,
    D3DRTYPE_INDEXBUFFER = 7
} D3DRESOURCETYPE;

typedef enum _D3DSWAPEFFECT
{
    D3DSWAPEFFECT_DISCARD = 1,
    D3DSWAPEFFECT_FLIP = 2,
    D3DSWAPEFFECT_COPY = 3
} D3DSWAPEFFECT;

typedef enum _D3DBACKBUFFER_TYPE
{
    D3DBACKBUFFER_TYPE_MONO = 0
} D3DBACKBUFFER_TYPE;

typedef struct _D3DSURFACE_DESC
{
    D3DFORMAT Format;
    D3DRESOURCETYPE Type;
    DWORD Usage;
    D3DPOOL Pool;
    D3DMULTISAMPLE_TYPE MultiSampleType;
    DWORD MultiSampleQuality;
    UINT Width;
    UINT Height;
} D3DSURFACE_DESC, *LPD3DSURFACE_DESC;

typedef struct _D3DLOCKED_RECT
{
    INT Pitch;
    void *pBits;
} D3DLOCKED_RECT, *LPD3DLOCKED_RECT;

typedef struct _D3DINDEXBUFFER_DESC
{
    D3DFORMAT Format;
    D3DRESOURCETYPE Type;
    DWORD Usage;
    D3DPOOL Pool;
    UINT Size;
} D3DINDEXBUFFER_DESC, *LPD3DINDEXBUFFER_DESC;

typedef struct _D3DVERTEXBUFFER_DESC
{
    D3DFORMAT Format;
    D3DRESOURCETYPE Type;
    DWORD Usage;
    D3DPOOL Pool;
    UINT Size;
    DWORD FVF;
} D3DVERTEXBUFFER_DESC, *LPD3DVERTEXBUFFER_DESC;

typedef struct _D3DVIEWPORT9
{
    DWORD X, Y, Width, Height;
    float MinZ, MaxZ;
} D3DVIEWPORT9, *LPD3DVIEWPORT9;

typedef struct _D3DPRESENT_PARAMETERS_
{
    UINT BackBufferWidth;
    UINT BackBufferHeight;
    D3DFORMAT BackBufferFormat;
    UINT BackBufferCount;
    D3DMULTISAMPLE_TYPE MultiSampleType;
    DWORD MultiSampleQuality;
    D3DSWAPEFFECT SwapEffect;
    HWND hDeviceWindow;
    BOOL Windowed;
    BOOL EnableAutoDepthStencil;
    D3DFORMAT AutoDepthStencilFormat;
    DWORD Flags;
    UINT FullScreen_RefreshRateInHz;
    UINT PresentationInterval;
} D3DPRESENT_PARAMETERS, *LPD3DPRESENT_PARAMETERS;

typedef struct _D3DCAPS9
{
    D3DDEVTYPE DeviceType;
    UINT AdapterOrdinal;
    DWORD Caps;
    DWORD Caps2;
    DWORD Caps3;
    DWORD PresentationIntervals;
    DWORD CursorCaps;
    DWORD DevCaps;
    DWORD PrimitiveMiscCaps;
    DWORD RasterCaps;
    DWORD ZCmpCaps;
    DWORD SrcBlendCaps;
    DWORD DestBlendCaps;
    DWORD AlphaCmpCaps;
    DWORD ShadeCaps;
    DWORD TextureCaps;
    DWORD TextureFilterCaps;
    DWORD CubeTextureFilterCaps;
    DWORD VolumeTextureFilterCaps;
    DWORD TextureAddressCaps;
    DWORD VolumeTextureAddressCaps;
    DWORD LineCaps;
    DWORD MaxTextureWidth;
    DWORD MaxTextureHeight;
    DWORD MaxVolumeExtent;
    DWORD MaxTextureRepeat;
    DWORD MaxTextureAspectRatio;
    DWORD MaxAnisotropy;
    float MaxVertexW;
    float GuardBandLeft;
    float GuardBandTop;
    float GuardBandRight;
    float GuardBandBottom;
    float ExtentsAdjust;
    DWORD StencilCaps;
    DWORD FVFCaps;
    DWORD TextureOpCaps;
    DWORD MaxTextureBlendStages;
    DWORD MaxSimultaneousTextures;
    DWORD VertexProcessingCaps;
    DWORD MaxActiveLights;
    DWORD MaxUserClipPlanes;
    DWORD MaxVertexBlendMatrices;
    DWORD MaxVertexBlendMatrixIndex;
    float MaxPointSize;
    DWORD MaxPrimitiveCount;
    DWORD MaxVertexIndex;
    DWORD MaxStreams;
    DWORD MaxStreamStride;
    DWORD VertexShaderVersion;
    DWORD MaxVertexShaderConst;
    DWORD PixelShaderVersion;
    float MaxPixelShaderValue;
} D3DCAPS9, *LPD3DCAPS9;

typedef struct IDirect3DDevice9 IDirect3DDevice9;
typedef struct IDirect3D9 IDirect3D9;
typedef struct IDirect3DSurface9 IDirect3DSurface9;
typedef struct IDirect3DBaseTexture9 IDirect3DBaseTexture9;
typedef struct IDirect3DTexture9 IDirect3DTexture9;
typedef struct IDirect3DCubeTexture9 IDirect3DCubeTexture9;
typedef struct IDirect3DVolumeTexture9 IDirect3DVolumeTexture9;
typedef struct IDirect3DIndexBuffer9 IDirect3DIndexBuffer9;
typedef struct IDirect3DVertexBuffer9 IDirect3DVertexBuffer9;
typedef struct IDirect3DVertexDeclaration9 IDirect3DVertexDeclaration9;
typedef struct IDirect3DVertexShader9 IDirect3DVertexShader9;
typedef struct IDirect3DPixelShader9 IDirect3DPixelShader9;
typedef struct IDirect3DStateBlock9 IDirect3DStateBlock9;

// IUnknown, then the resource slots the tree uses. Gaps are named placeholders.
#define FNV_COM_HEAD(game)                                                                                             \
    HRESULT(__stdcall *QueryInterface)(game *, const IID *, void **);                                                  \
    ULONG(__stdcall *AddRef)(game *);                                                                                  \
    ULONG(__stdcall *Release)(game *);

struct IDirect3DResource9
{
    FNV_COM_HEAD(IDirect3DResource9)
    HRESULT(__stdcall *GetDevice)(IDirect3DResource9 *, IDirect3DDevice9 **);
    HRESULT(__stdcall *SetPrivateData)(IDirect3DResource9 *, const IID *, const void *, DWORD, DWORD);
    HRESULT(__stdcall *GetPrivateData)(IDirect3DResource9 *, const IID *, void *, DWORD *);
    HRESULT(__stdcall *FreePrivateData)(IDirect3DResource9 *, const IID *);
    DWORD(__stdcall *SetPriority)(IDirect3DResource9 *, DWORD);
    DWORD(__stdcall *GetPriority)(IDirect3DResource9 *);
    void(__stdcall *PreLoad)(IDirect3DResource9 *);
    D3DRESOURCETYPE(__stdcall *GetType)(IDirect3DResource9 *);
};

struct IDirect3DBaseTexture9
{
    IDirect3DResource9 base;
    DWORD(__stdcall *SetLOD)(IDirect3DBaseTexture9 *, DWORD);
    DWORD(__stdcall *GetLOD)(IDirect3DBaseTexture9 *);
    DWORD(__stdcall *GetLevelCount)(IDirect3DBaseTexture9 *);
    HRESULT(__stdcall *SetAutoGenFilterType)(IDirect3DBaseTexture9 *, DWORD);
    DWORD(__stdcall *GetAutoGenFilterType)(IDirect3DBaseTexture9 *);
    void(__stdcall *GenerateMipSubLevels)(IDirect3DBaseTexture9 *);
};

struct IDirect3DTexture9
{
    IDirect3DBaseTexture9 base;
    HRESULT(__stdcall *GetLevelDesc)(IDirect3DTexture9 *, UINT, D3DSURFACE_DESC *);
    HRESULT(__stdcall *GetLevel)(IDirect3DTexture9 *, UINT, IDirect3DSurface9 **);
};

struct IDirect3DCubeTexture9
{
    IDirect3DBaseTexture9 base;
    HRESULT(__stdcall *GetLevelDesc)(IDirect3DCubeTexture9 *, UINT, D3DSURFACE_DESC *);
    HRESULT(__stdcall *GetCubeMapSurface)(IDirect3DCubeTexture9 *, D3DFORMAT, UINT, IDirect3DSurface9 **);
};

struct IDirect3DSurface9
{
    FNV_COM_HEAD(IDirect3DSurface9)
    HRESULT(__stdcall *GetDevice)(IDirect3DSurface9 *, IDirect3DDevice9 **);
    HRESULT(__stdcall *SetPrivateData)(IDirect3DSurface9 *, const IID *, const void *, DWORD, DWORD);
    HRESULT(__stdcall *GetPrivateData)(IDirect3DSurface9 *, const IID *, void *, DWORD *);
    HRESULT(__stdcall *FreePrivateData)(IDirect3DSurface9 *, const IID *);
    DWORD(__stdcall *SetPriority)(IDirect3DSurface9 *, DWORD);
    DWORD(__stdcall *GetPriority)(IDirect3DSurface9 *);
    void(__stdcall *PreLoad)(IDirect3DSurface9 *);
    D3DRESOURCETYPE(__stdcall *GetType)(IDirect3DSurface9 *);
    HRESULT(__stdcall *GetDesc)(IDirect3DSurface9 *, D3DSURFACE_DESC *);
    HRESULT(__stdcall *LockRect)(IDirect3DSurface9 *, D3DLOCKED_RECT *, const RECT *, DWORD);
    HRESULT(__stdcall *UnlockRect)(IDirect3DSurface9 *);
    HRESULT(__stdcall *GetDC)(IDirect3DSurface9 *, HDC *);
    HRESULT(__stdcall *ReleaseDC)(IDirect3DSurface9 *, HDC);
};

struct IDirect3DIndexBuffer9
{
    IDirect3DResource9 base;
    HRESULT(__stdcall *Lock)(IDirect3DIndexBuffer9 *, UINT, DWORD, void **, DWORD);
    HRESULT(__stdcall *Unlock)(IDirect3DIndexBuffer9 *);
    HRESULT(__stdcall *GetDesc)(IDirect3DIndexBuffer9 *, D3DINDEXBUFFER_DESC *);
};

struct IDirect3DVertexBuffer9
{
    IDirect3DResource9 base;
    HRESULT(__stdcall *Lock)(IDirect3DVertexBuffer9 *, UINT, DWORD, void **, DWORD);
    HRESULT(__stdcall *Unlock)(IDirect3DVertexBuffer9 *);
    HRESULT(__stdcall *GetDesc)(IDirect3DVertexBuffer9 *, D3DVERTEXBUFFER_DESC *);
};

struct IDirect3DSwapChain9
{
    FNV_COM_HEAD(IDirect3DSwapChain9)
    HRESULT(__stdcall *Present)(IDirect3DSwapChain9 *, const RECT *, const RECT *, HWND, const void *, DWORD);
    HRESULT(__stdcall *GetFrontBufferData)(IDirect3DSwapChain9 *, IDirect3DSurface9 *);
    HRESULT(__stdcall *GetBackBuffer)(IDirect3DSwapChain9 *, UINT, D3DBACKBUFFER_TYPE, IDirect3DSurface9 **);
    HRESULT(__stdcall *GetRasterStatus)(IDirect3DSwapChain9 *, void *);
    HRESULT(__stdcall *GetDisplayMode)(IDirect3DSwapChain9 *, void *);
    HRESULT(__stdcall *GetDevice)(IDirect3DSwapChain9 *, IDirect3DDevice9 **);
    HRESULT(__stdcall *GetPresentParameters)(IDirect3DSwapChain9 *, D3DPRESENT_PARAMETERS *);
};

struct IDirect3DDevice9
{
    FNV_COM_HEAD(IDirect3DDevice9)
    HRESULT(__stdcall *TestCooperativeLevel)(IDirect3DDevice9 *);
    UINT(__stdcall *GetAvailableTextureMem)(IDirect3DDevice9 *);
    HRESULT(__stdcall *EvictManagedResources)(IDirect3DDevice9 *);
    HRESULT(__stdcall *GetDirect3D)(IDirect3DDevice9 *, IDirect3D9 **);
    HRESULT(__stdcall *GetDeviceCaps)(IDirect3DDevice9 *, D3DCAPS9 *);
    HRESULT(__stdcall *GetDisplayMode)(IDirect3DDevice9 *, UINT, void *);
    HRESULT(__stdcall *GetCreationParameters)(IDirect3DDevice9 *, void *);
    HRESULT(__stdcall *SetCursorProperties)(IDirect3DDevice9 *, UINT, UINT, IDirect3DSurface9 *);
    void(__stdcall *SetCursorPosition)(IDirect3DDevice9 *, int, int, DWORD);
    BOOL(__stdcall *ShowCursor)(IDirect3DDevice9 *, BOOL);
    HRESULT(__stdcall *CreateAdditionalSwapChain)(IDirect3DDevice9 *, D3DPRESENT_PARAMETERS *, IDirect3DSwapChain9 **);
    HRESULT(__stdcall *GetSwapChain)(IDirect3DDevice9 *, UINT, IDirect3DSwapChain9 **);
    UINT(__stdcall *GetNumberOfSwapChains)(IDirect3DDevice9 *);
    HRESULT(__stdcall *Reset)(IDirect3DDevice9 *, D3DPRESENT_PARAMETERS *);
    HRESULT(__stdcall *Present)(IDirect3DDevice9 *, const RECT *, const RECT *, HWND, const void *, DWORD);
    HRESULT(__stdcall *GetBackBuffer)(IDirect3DDevice9 *, UINT, UINT, D3DBACKBUFFER_TYPE, IDirect3DSurface9 **);
    HRESULT(__stdcall *GetRasterStatus)(IDirect3DDevice9 *, UINT, void *);
    HRESULT(__stdcall *SetDialogBoxMode)(IDirect3DDevice9 *, BOOL);
    void(__stdcall *SetGammaRamp)(IDirect3DDevice9 *, UINT, DWORD, const void *);
    void(__stdcall *GetGammaRamp)(IDirect3DDevice9 *, UINT, void *);
    HRESULT(__stdcall *CreateTexture)(IDirect3DDevice9 *, UINT, UINT, UINT, DWORD, D3DFORMAT, D3DPOOL,
                                      IDirect3DTexture9 **, void *);
    HRESULT(__stdcall *CreateVolumeTexture)(IDirect3DDevice9 *, UINT, UINT, UINT, UINT, DWORD, D3DFORMAT, D3DPOOL,
                                            IDirect3DVolumeTexture9 **, void *);
    HRESULT(__stdcall *CreateCubeTexture)(IDirect3DDevice9 *, UINT, UINT, DWORD, D3DFORMAT, D3DPOOL,
                                          IDirect3DCubeTexture9 **, void *);
    HRESULT(__stdcall *CreateVertexBuffer)(IDirect3DDevice9 *, UINT, DWORD, DWORD, D3DPOOL, IDirect3DVertexBuffer9 **,
                                           void *);
    HRESULT(__stdcall *CreateIndexBuffer)(IDirect3DDevice9 *, UINT, DWORD, D3DFORMAT, D3DPOOL, IDirect3DIndexBuffer9 **,
                                          void *);
    HRESULT(__stdcall *CreateRenderTarget)(IDirect3DDevice9 *, UINT, UINT, D3DFORMAT, D3DMULTISAMPLE_TYPE, DWORD, BOOL,
                                           IDirect3DSurface9 **, void *);
    HRESULT(__stdcall *CreateDepthStencilSurface)(IDirect3DDevice9 *, UINT, UINT, D3DFORMAT, D3DMULTISAMPLE_TYPE, DWORD,
                                                  BOOL, IDirect3DSurface9 **, void *);
    HRESULT(__stdcall *UpdateSurface)(IDirect3DDevice9 *, IDirect3DSurface9 *, const RECT *, IDirect3DSurface9 *,
                                      const POINT *);
    HRESULT(__stdcall *UpdateTexture)(IDirect3DDevice9 *, IDirect3DBaseTexture9 *, IDirect3DBaseTexture9 *);
    HRESULT(__stdcall *GetRenderTargetData)(IDirect3DDevice9 *, IDirect3DSurface9 *, IDirect3DSurface9 *);
    HRESULT(__stdcall *GetFrontBufferData)(IDirect3DDevice9 *, UINT, IDirect3DSurface9 *);
    HRESULT(__stdcall *StretchRect)(IDirect3DDevice9 *, IDirect3DSurface9 *, const RECT *, IDirect3DSurface9 *,
                                    const RECT *, DWORD);
    HRESULT(__stdcall *ColorFill)(IDirect3DDevice9 *, IDirect3DSurface9 *, const RECT *, D3DCOLOR);
    HRESULT(__stdcall *CreateOffscreenPlainSurface)(IDirect3DDevice9 *, UINT, UINT, D3DFORMAT, D3DPOOL,
                                                    IDirect3DSurface9 **, void *);
    HRESULT(__stdcall *SetRenderTarget)(IDirect3DDevice9 *, DWORD, IDirect3DSurface9 *);
    HRESULT(__stdcall *GetRenderTarget)(IDirect3DDevice9 *, DWORD, IDirect3DSurface9 **);
    HRESULT(__stdcall *SetDepthStencilSurface)(IDirect3DDevice9 *, IDirect3DSurface9 *);
    HRESULT(__stdcall *GetDepthStencilSurface)(IDirect3DDevice9 *, IDirect3DSurface9 **);
    HRESULT(__stdcall *BeginScene)(IDirect3DDevice9 *);
    HRESULT(__stdcall *EndScene)(IDirect3DDevice9 *);
    HRESULT(__stdcall *Clear)(IDirect3DDevice9 *, DWORD, const RECT *, DWORD, D3DCOLOR, float, DWORD);
    HRESULT(__stdcall *SetTransform)(IDirect3DDevice9 *, DWORD, const void *);
    HRESULT(__stdcall *GetTransform)(IDirect3DDevice9 *, DWORD, void *);
    HRESULT(__stdcall *MultiplyTransform)(IDirect3DDevice9 *, DWORD, const void *);
    HRESULT(__stdcall *SetViewport)(IDirect3DDevice9 *, const D3DVIEWPORT9 *);
    HRESULT(__stdcall *GetViewport)(IDirect3DDevice9 *, D3DVIEWPORT9 *);
    HRESULT(__stdcall *SetMaterial)(IDirect3DDevice9 *, const void *);
    HRESULT(__stdcall *GetMaterial)(IDirect3DDevice9 *, void *);
    HRESULT(__stdcall *SetLight)(IDirect3DDevice9 *, DWORD, const void *);
    HRESULT(__stdcall *GetLight)(IDirect3DDevice9 *, DWORD, void *);
    HRESULT(__stdcall *LightEnable)(IDirect3DDevice9 *, DWORD, BOOL);
    HRESULT(__stdcall *GetLightEnable)(IDirect3DDevice9 *, DWORD, BOOL *);
    HRESULT(__stdcall *SetClipPlane)(IDirect3DDevice9 *, DWORD, const float *);
    HRESULT(__stdcall *GetClipPlane)(IDirect3DDevice9 *, DWORD, float *);
    HRESULT(__stdcall *SetRenderState)(IDirect3DDevice9 *, DWORD, DWORD);
    HRESULT(__stdcall *GetRenderState)(IDirect3DDevice9 *, DWORD, DWORD *);
    HRESULT(__stdcall *CreateStateBlock)(IDirect3DDevice9 *, DWORD, IDirect3DStateBlock9 **);
    HRESULT(__stdcall *BeginStateBlock)(IDirect3DDevice9 *);
    HRESULT(__stdcall *EndStateBlock)(IDirect3DDevice9 *, IDirect3DStateBlock9 **);
    HRESULT(__stdcall *SetClipStatus)(IDirect3DDevice9 *, const void *);
    HRESULT(__stdcall *GetClipStatus)(IDirect3DDevice9 *, void *);
    HRESULT(__stdcall *GetTexture)(IDirect3DDevice9 *, DWORD, IDirect3DBaseTexture9 **);
    HRESULT(__stdcall *SetTexture)(IDirect3DDevice9 *, DWORD, IDirect3DBaseTexture9 *);
    HRESULT(__stdcall *GetTextureStageState)(IDirect3DDevice9 *, DWORD, DWORD, DWORD *);
    HRESULT(__stdcall *SetTextureStageState)(IDirect3DDevice9 *, DWORD, DWORD, DWORD);
    HRESULT(__stdcall *GetSamplerState)(IDirect3DDevice9 *, DWORD, DWORD, DWORD *);
    HRESULT(__stdcall *SetSamplerState)(IDirect3DDevice9 *, DWORD, DWORD, DWORD);
    HRESULT(__stdcall *ValidateDevice)(IDirect3DDevice9 *, DWORD *);
    HRESULT(__stdcall *SetPaletteEntries)(IDirect3DDevice9 *, UINT, const PALETTEENTRY *);
    HRESULT(__stdcall *GetPaletteEntries)(IDirect3DDevice9 *, UINT, PALETTEENTRY *);
    HRESULT(__stdcall *SetCurrentTexturePalette)(IDirect3DDevice9 *, UINT);
    HRESULT(__stdcall *GetCurrentTexturePalette)(IDirect3DDevice9 *, UINT *);
    HRESULT(__stdcall *SetScissorRect)(IDirect3DDevice9 *, const RECT *);
    HRESULT(__stdcall *GetScissorRect)(IDirect3DDevice9 *, RECT *);
    HRESULT(__stdcall *SetSoftwareVertexProcessing)(IDirect3DDevice9 *, BOOL);
    BOOL(__stdcall *GetSoftwareVertexProcessing)(IDirect3DDevice9 *);
    HRESULT(__stdcall *SetNPatchMode)(IDirect3DDevice9 *, float);
    float(__stdcall *GetNPatchMode)(IDirect3DDevice9 *);
    HRESULT(__stdcall *DrawPrimitive)(IDirect3DDevice9 *, DWORD, UINT, UINT);
    HRESULT(__stdcall *DrawIndexedPrimitive)(IDirect3DDevice9 *, DWORD, INT, UINT, UINT, UINT, UINT);
    HRESULT(__stdcall *DrawPrimitiveUP)(IDirect3DDevice9 *, DWORD, UINT, const void *, UINT);
    HRESULT(__stdcall *DrawIndexedPrimitiveUP)(IDirect3DDevice9 *, DWORD, UINT, UINT, UINT, const void *, DWORD,
                                               const void *, UINT);
    HRESULT(__stdcall *ProcessVertices)(IDirect3DDevice9 *, UINT, UINT, UINT, IDirect3DVertexBuffer9 *,
                                        IDirect3DVertexDeclaration9 *, DWORD);
    HRESULT(__stdcall *CreateVertexDeclaration)(IDirect3DDevice9 *, const void *, IDirect3DVertexDeclaration9 **);
    HRESULT(__stdcall *SetVertexDeclaration)(IDirect3DDevice9 *, IDirect3DVertexDeclaration9 *);
    HRESULT(__stdcall *GetVertexDeclaration)(IDirect3DDevice9 *, IDirect3DVertexDeclaration9 **);
    HRESULT(__stdcall *SetFVF)(IDirect3DDevice9 *, DWORD);
    HRESULT(__stdcall *GetFVF)(IDirect3DDevice9 *, DWORD *);
    HRESULT(__stdcall *CreateVertexShader)(IDirect3DDevice9 *, const DWORD *, IDirect3DVertexShader9 **);
    HRESULT(__stdcall *SetVertexShader)(IDirect3DDevice9 *, IDirect3DVertexShader9 *);
    HRESULT(__stdcall *GetVertexShader)(IDirect3DDevice9 *, IDirect3DVertexShader9 **);
    HRESULT(__stdcall *SetVertexShaderConstantF)(IDirect3DDevice9 *, UINT, const float *, UINT);
    HRESULT(__stdcall *GetVertexShaderConstantF)(IDirect3DDevice9 *, UINT, float *, UINT);
    HRESULT(__stdcall *SetVertexShaderConstantI)(IDirect3DDevice9 *, UINT, const int *, UINT);
    HRESULT(__stdcall *GetVertexShaderConstantI)(IDirect3DDevice9 *, UINT, int *, UINT);
    HRESULT(__stdcall *SetVertexShaderConstantB)(IDirect3DDevice9 *, UINT, const BOOL *, UINT);
    HRESULT(__stdcall *GetVertexShaderConstantB)(IDirect3DDevice9 *, UINT, BOOL *, UINT);
    HRESULT(__stdcall *SetStreamSource)(IDirect3DDevice9 *, UINT, IDirect3DVertexBuffer9 *, UINT, UINT);
    HRESULT(__stdcall *GetStreamSource)(IDirect3DDevice9 *, UINT, IDirect3DVertexBuffer9 **, UINT *, UINT *);
    HRESULT(__stdcall *SetStreamSourceFreq)(IDirect3DDevice9 *, UINT, UINT);
    HRESULT(__stdcall *GetStreamSourceFreq)(IDirect3DDevice9 *, UINT, UINT *);
    HRESULT(__stdcall *SetIndices)(IDirect3DDevice9 *, IDirect3DIndexBuffer9 *);
    HRESULT(__stdcall *GetIndices)(IDirect3DDevice9 *, IDirect3DIndexBuffer9 **);
    HRESULT(__stdcall *CreatePixelShader)(IDirect3DDevice9 *, const DWORD *, IDirect3DPixelShader9 **);
    HRESULT(__stdcall *SetPixelShader)(IDirect3DDevice9 *, IDirect3DPixelShader9 *);
    HRESULT(__stdcall *GetPixelShader)(IDirect3DDevice9 *, IDirect3DPixelShader9 **);
    HRESULT(__stdcall *SetPixelShaderConstantF)(IDirect3DDevice9 *, UINT, const float *, UINT);
    HRESULT(__stdcall *GetPixelShaderConstantF)(IDirect3DDevice9 *, UINT, float *, UINT);
    HRESULT(__stdcall *SetPixelShaderConstantI)(IDirect3DDevice9 *, UINT, const int *, UINT);
    HRESULT(__stdcall *GetPixelShaderConstantI)(IDirect3DDevice9 *, UINT, int *, UINT);
    HRESULT(__stdcall *SetPixelShaderConstantB)(IDirect3DDevice9 *, UINT, const BOOL *, UINT);
    HRESULT(__stdcall *GetPixelShaderConstantB)(IDirect3DDevice9 *, UINT, BOOL *, UINT);
};

typedef IDirect3DDevice9 *LPDIRECT3DDEVICE9;
typedef IDirect3D9 *LPDIRECT3D9;
typedef IDirect3DSurface9 *LPDIRECT3DSURFACE9;
typedef IDirect3DTexture9 *LPDIRECT3DTEXTURE9;
typedef IDirect3DBaseTexture9 *LPDIRECT3DBASETEXTURE9;
typedef IDirect3DCubeTexture9 *LPDIRECT3DCUBETEXTURE9;
typedef IDirect3DIndexBuffer9 *LPDIRECT3DINDEXBUFFER9;
typedef IDirect3DVertexBuffer9 *LPDIRECT3DVERTEXBUFFER9;
typedef IDirect3DVertexDeclaration9 *LPDIRECT3DVERTEXDECLARATION9;
typedef IDirect3DVertexShader9 *LPDIRECT3DVERTEXSHADER9;
typedef IDirect3DPixelShader9 *LPDIRECT3DPIXELSHADER9;
typedef IDirect3DStateBlock9 *LPDIRECT3DSTATEBLOCK9;

struct IDirect3D9
{
    FNV_COM_HEAD(IDirect3D9)
    HRESULT(__stdcall *RegisterSoftwareDevice)(IDirect3D9 *, void *);
    UINT(__stdcall *GetAdapterCount)(IDirect3D9 *);
    HRESULT(__stdcall *GetAdapterIdentifier)(IDirect3D9 *, UINT, DWORD, void *);
    UINT(__stdcall *GetAdapterModeCount)(IDirect3D9 *, UINT, D3DFORMAT);
    HRESULT(__stdcall *EnumAdapterModes)(IDirect3D9 *, UINT, D3DFORMAT, UINT, void *);
    HRESULT(__stdcall *GetAdapterDisplayMode)(IDirect3D9 *, UINT, void *);
    HRESULT(__stdcall *CheckDeviceType)(IDirect3D9 *, UINT, D3DDEVTYPE, D3DFORMAT, D3DFORMAT, BOOL);
    HRESULT(__stdcall *CheckDeviceFormat)(IDirect3D9 *, UINT, D3DDEVTYPE, D3DFORMAT, DWORD, D3DRESOURCETYPE, D3DFORMAT);
    HRESULT(__stdcall *CheckDeviceMultiSampleType)(IDirect3D9 *, UINT, D3DDEVTYPE, D3DFORMAT, BOOL,
                                                   D3DMULTISAMPLE_TYPE, DWORD *);
    HRESULT(__stdcall *CheckDepthStencilMatch)(IDirect3D9 *, UINT, D3DDEVTYPE, D3DFORMAT, D3DFORMAT, D3DFORMAT);
    HRESULT(__stdcall *CheckDeviceFormatConversion)(IDirect3D9 *, UINT, D3DDEVTYPE, D3DFORMAT, D3DFORMAT);
    HRESULT(__stdcall *GetDeviceCaps)(IDirect3D9 *, UINT, D3DDEVTYPE, D3DCAPS9 *);
    HMONITOR(__stdcall *GetAdapterMonitor)(IDirect3D9 *, UINT);
    HRESULT(__stdcall *CreateDevice)(IDirect3D9 *, UINT, D3DDEVTYPE, HWND, DWORD, D3DPRESENT_PARAMETERS *,
                                     IDirect3DDevice9 **);
};

#ifdef __cplusplus
extern "C"
{
#endif
    IDirect3D9 *__stdcall Direct3DCreate9(UINT sdkVersion);
    HRESULT __stdcall Direct3DCreate9Ex(UINT sdkVersion, IDirect3D9 **out);
#ifdef __cplusplus
}
#endif

#define D3D_SDK_VERSION 32
#define D3DADAPTER_DEFAULT 0
#define D3DCREATE_FPU_PRESERVE 0x00000002
#define D3DCREATE_MULTITHREADED 0x00000004
#define D3DCREATE_HARDWARE_VERTEXPROCESSING 0x00000040
#define D3DCREATE_SOFTWARE_VERTEXPROCESSING 0x00000020
#define D3DCREATE_MIXED_VERTEXPROCESSING 0x00000080
#define D3DCREATE_PUREDEVICE 0x00000010
#define D3DPRESENT_INTERVAL_DEFAULT 0
#define D3DPRESENT_INTERVAL_IMMEDIATE 0x80000000u
#define D3DPRESENT_RATE_DEFAULT 0
#define D3DERR_INVALIDCALL 0x8876086cu
#define D3DERR_NOTAVAILABLE 0x8876086au
#define D3DERR_DEVICELOST 0x88760868u
#define D3D_OK 0
#define D3DDMAPSAMPLER 256
#define D3DVERTEXTEXTURESAMPLER0 257
#define D3DTSS_COLOROP 1
#define D3DTSS_TEXTUREMAP 0
#define D3DTSS_TEXCOORDINDEX 11
#define D3DTSS_RESULTARG 28
