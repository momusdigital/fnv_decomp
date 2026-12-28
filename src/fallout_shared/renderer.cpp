// fallout_shared/renderer.cpp: Renderer, Setting (13 functions)
#include "../../include/NiColorA.h"

#include "renderer_decls.h"
#include "../../include/GO.h"
#include "../../include/Setting.h"
#include "../../include/SettingT_GameSettingCollection_.h"

// Stores color into g_kBackgroundColor and, if GetNIRenderer() succeeds, passes a copy with alpha 0.0f to its SetBackgroundColor (slot 43) and returns true.
// @fnv 0x004dce50
// src: XBOX_RETAIL_PDB 0x004dce50
// pdb: Renderer::SetBackgroundColor | Renderer.obj | retail, upstream name already matches, high
// pdb params: arColor
// pdb locals: kaColor
bool Renderer::SetBackgroundColor(NiColor& arColor)
{
    g_kBackgroundColor = arColor;
    if (Renderer_GetNIRenderer())
    {
        NiColorA background(0.0f, 0.0f, 0.0f, 0.0f);
        background.r = g_kBackgroundColor.r;
        background.g = g_kBackgroundColor.g;
        background.b = g_kBackgroundColor.b;
        background.a = 0.0f;
        Renderer_GetNIRenderer()->SetBackgroundColor(reinterpret_cast<NiVector4*>(&background)); // slot 43 (+0xac)
        return true;
    }
    return false;
}

// Returns true when g_bRenderCheckRequired is unset or Cmd_Default_Execute returns true.
// @fnv 0x00452540
// pdb: Renderer::QCurrentThreadOwnsRenderer | Renderer.obj | retail, call graph, low
// pdb note: debug build links it to Renderer::QCanResume
// pdb locals: irendererThread
bool Renderer::CanRender()
{
    return !g_bRenderCheckRequired || Cmd_Default_Execute();
}

double __cdecl Power_00ec9ac0(double, double);

// Returns the result of Power_00ec9ac0(_X, _Y) cast to float.
// @fnv 0x004dd150
// src: XBOX_PDB 0x004dd150
// pdb: powf | Renderer.obj | debug, object-file run extension, low
// pdb params: _X, _Y
float __cdecl xPow(float _X, float _Y)
{
    return (float)Power_00ec9ac0(_X, _Y);
}

// Renderer setting operations not yet declared by the shared Setting header.
struct RendererSetting : public Setting
{
    void SetValue(float);
    RendererSetting* SetFloat(float f);
    void Setting_SetValueB(int);
};
// @fnv 0x004ed780
// src: GUESS 0x004ed780 (confidence: low)
// pdb: NiTPointerListSingleThread<PlaceableWaterGroup *>::NiTPointerListSingleThread<PlaceableWaterGroup *> | TESWater.obj | debug, object-file run extension, low
RendererSetting* RendererSetting::SetFloat(float f)
{
    SetValue(f);
    return this;
}

struct GetFieldAt204_Class
{
    void* GetFieldAt204();
};

// @fnv 0x004da650
void* GetFieldAt204_Class::GetFieldAt204()
{
    return reinterpret_cast<char*>(this) + 0x204;
}

extern "C" void* __cdecl NiDX9SystemDesc_Get(void);
extern "C" void* g_pSystemDesc;

// @fnv 0x004dce30
// src: COMMUNITY 0x004dce30
// pdb: Renderer::QFullScreen | Renderer.obj | debug, object-file run extension, low
void* __cdecl TESRenderer_GetSystemDesc()
{
    if (g_pSystemDesc == 0)
        g_pSystemDesc = NiDX9SystemDesc_Get();
    return g_pSystemDesc;
}

namespace fnv_pow {
extern "C" float __cdecl xPow(float, float);

// @fnv 0x004dd130
// src: XBOX_DEBUG_PDB 0x004dd130
// pdb: pow | Renderer.obj | debug, call graph (shared callers), high
// pdb params: _X, _Y
float pow_004dd130(float _X, float _Y)
{
    return xPow(_X, _Y);
}
}  // namespace fnv_pow

namespace fnv_GetFltValueAt {
struct Flt
{
    operator unsigned int();
    unsigned int GetElementOrZero(unsigned int);
};
void* __cdecl TESRenderer_GetSystemDesc();
extern Flt* g_pSystemDesc;
// Returns the value at index a1 from g_pSystemDesc when TESRenderer_GetSystemDesc() succeeds and a1 is in range, otherwise 0.
// @fnv 0x004dcdb0
// pdb: Renderer::SetErrorString | Renderer.obj | debug, object-file run extension, low
// pdb params: apReason
unsigned int __cdecl GetFltValueAt(unsigned int auiIndex)
{
    unsigned int uiValue;
    if (TESRenderer_GetSystemDesc() && auiIndex < (unsigned int)*g_pSystemDesc)
        uiValue = g_pSystemDesc->GetElementOrZero(auiIndex);
    else
        uiValue = 0;
    return uiValue;
}
}  // namespace fnv_GetFltValueAt

struct ShaderReference
{
    unsigned int BSstrcat_00726070_2();
};

GO g_spGRRenderer_011c73b4;

void __cdecl BSShaderManager_Free(bool);
void __cdecl MessageHandler_ForceNextWarningToDisplay();
void __cdecl _FNV_Warning(const char*, ...);

// Calls Free, and on final kill releases the renderer via MessageHandler_ForceNextWarningToDisplay, warning if smart pointers remain, then clears g_spGRRenderer_011c73b4.
// @fnv 0x004da4d0
// src: XBOX_RETAIL_PDB 0x004da4d0
// pdb: Renderer::Kill | Renderer.obj | retail, upstream name already matches, high
// pdb params: abFinalKill
void __cdecl Renderer_Kill(bool abFinalKill)
{
    BSShaderManager_Free(abFinalKill);

    if (abFinalKill)
    {
        if (g_spGRRenderer_011c73b4.operator unsigned int() && reinterpret_cast<ShaderReference*>(g_spGRRenderer_011c73b4.operator unsigned int())->BSstrcat_00726070_2() != 1)
        {
            MessageHandler_ForceNextWarningToDisplay();

            if (reinterpret_cast<ShaderReference*>(g_spGRRenderer_011c73b4.operator unsigned int())->BSstrcat_00726070_2() == 2)
            {
                _FNV_Warning(
                    "SHADERS: There is 1 object with a smart pointer to the renderer we are trying to release.");
            }
            else
            {
                _FNV_Warning(
                    "SHADERS: There are %d objects with smart pointers to the renderer we are trying to release.",
                    reinterpret_cast<ShaderReference*>(g_spGRRenderer_011c73b4.operator unsigned int())->BSstrcat_00726070_2() - 1);
            }
        }
    }

    g_spGRRenderer_011c73b4.operator=(0);
}

namespace fnv_ProcessCustomINI {
struct GetFieldAt204_Class
{
    void* GetFieldAt204();
};

struct TgtOps : public GetFieldAt204_Class
{
    void* GetPosition();
};

extern Setting sD3DDevice;
extern char kIncludeListDelimiter[];

void* __cdecl TESRenderer_GetSystemDesc();
TgtOps* __cdecl GetFltValueAt(int);
char* __cdecl ___insecure_strcpy(char*, char const*);
char* __cdecl BNStrcat(char*, char const*);
int __cdecl __stricmp(char const*, char const*);

// @fnv 0x004da570
// src: COMMUNITY 0x004da570
bool __cdecl ProcessCustomINI()
{
    char buffer[260];

    if (TESRenderer_GetSystemDesc())
    {
        TgtOps* target = GetFltValueAt(0);
        if (target)
        {
            char const* pcMenuState = static_cast<char const*>(target->GetFieldAt204());
            {
                void* position = target->GetPosition();
            }

            if (__stricmp(sD3DDevice.String(), pcMenuState) != 0)
                return true;
        }
    }

    ___insecure_strcpy(buffer, kIncludeListDelimiter);
    BNStrcat(buffer, sD3DDevice.String());
    BNStrcat(buffer, kIncludeListDelimiter);
    sD3DDevice.AssignStringValue(buffer);
    return false;
}
}  // namespace fnv_ProcessCustomINI

struct GRRamp
{
    unsigned short red[256];
    unsigned short green[256];
    unsigned short blue[256];
};

struct GRDevice
{
    virtual long __stdcall v00();
    virtual long __stdcall v04();
    virtual long __stdcall v08();
    virtual long __stdcall v0C();
    virtual long __stdcall v10();
    virtual long __stdcall v14();
    virtual long __stdcall v18();
    virtual long __stdcall v1C();
    virtual long __stdcall v20();
    virtual long __stdcall v24();
    virtual long __stdcall v28();
    virtual long __stdcall v2C();
    virtual long __stdcall v30();
    virtual long __stdcall v34();
    virtual long __stdcall v38();
    virtual long __stdcall v3C();
    virtual long __stdcall v40();
    virtual long __stdcall v44();
    virtual long __stdcall v48();
    virtual long __stdcall v4C();
    virtual long __stdcall v50();
    virtual long __stdcall SetGammaRamp(unsigned int auiSwapChain, unsigned long aulFlags, const GRRamp* apRamp);
};

struct GRRenderer
{
    GRDevice* GetD3DDevice();
};

struct GRRendererPtr
{
    operator GRRenderer*() const;
};

float __cdecl GRApplyGamma(float _X, float _Y);

extern bool g_bGRGammaDirty;
extern float g_fGRGamma;
extern RendererSetting g_kGRGammaSetting;
extern GRRendererPtr g_spGRRenderer;

// Clears the gamma-dirty flag, stores g_fGRGamma, builds a 256-entry gamma ramp via GRApplyGamma and applies it to swap chain 0 with SetGammaRamp.
// @fnv 0x004dcef0
// pdb: Renderer::UpdateGamma | Renderer.obj | retail, object-file run extension, low
// pdb locals: kGammaRamp, eD3DFBFormat, us
void __cdecl ApplyGammaRamp()
{
    GRRamp kRamp4;
    unsigned short i;

    g_bGRGammaDirty = false;
    g_kGRGammaSetting.SetFloat(g_fGRGamma);
    for (i = 0; i < 256; i++)
    {
        kRamp4.red[i] = (unsigned short)(GRApplyGamma((float)(i / 255.0), g_fGRGamma) * 65535.0 + 0.5);
        kRamp4.green[i] = (unsigned short)(GRApplyGamma((float)(i / 255.0), g_fGRGamma) * 65535.0 + 0.5);
        kRamp4.blue[i] = (unsigned short)(GRApplyGamma((float)(i / 255.0), g_fGRGamma) * 65535.0 + 0.5);
    }
    ((GRRenderer*)g_spGRRenderer)->GetD3DDevice()->SetGammaRamp(0, 1, &kRamp4);
}

#include <string.h>
struct P03MM
{
    void* Allocate(unsigned int);
    void _DeallocateAlias(void*);
};
extern P03MM _g_memoryManager;

// Copies apString to the string value; if pKey exists, copies it into a new buffer, changes its first byte to 'S', and frees old pKey only when it starts with 'S'.
// @fnv 0x00c33170
// src: GUESS 0x00c33170 (confidence: medium)
// pdb: Setting::operator= | Setting.obj | retail, call graph (shared callers), high
// pdb params: apString
// pdb locals: ikeyLen, pstr, ilen, cp
Setting& Setting::SetStringAndPromoteKeyOwnership(const char* apString)
{
    if (this)
    {
        unsigned int ikeyLen;
        {
            unsigned int ilen;
            {
                char* pstr;
                {
                    char* cp;
                    {
                        void* pmem;
                        {
                            char* pold;
                            {
                                const char* pkey;
                                {
                                    const char* psrc;
                                    ikeyLen = pKey ? (pkey = pKey, strlen(pkey) + 1) : 0;
                                    if (apString)
                                    {
                                        ilen = strlen(apString) + 1;
                                        pmem = _g_memoryManager.Allocate(ilen + ikeyLen);
                                        pstr = (char*)pmem;
                                        if (pstr)
                                        {
                                            cp = pstr + ikeyLen;
                                            strcpy(cp, apString);
                                            *reinterpret_cast<const char**>(&uValue) = cp;
                                            if (ikeyLen)
                                            {
                                                psrc = pKey;
                                                strcpy_s(pstr, ikeyLen, psrc);
                                                *pstr = 'S';
                                                if (*pKey == 'S')
                                                {
                                                    pold = const_cast<char*>(pKey);
                                                    _g_memoryManager._DeallocateAlias(pold);
                                                }
                                                pKey = pstr;
                                            }
                                        }
                                    }
                                    else
                                    {
                                        *reinterpret_cast<const char**>(&uValue) = 0;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    return *this;
}

namespace fnv_Init {
struct S4eb0
{
    int context;
    S4eb0(int, bool, const char*, int);
    ~S4eb0();
};
struct RendObj;
struct Rect4
{
    int a;
    int b;
    int c;
    int d;
};
char* __cdecl BSUtilities_GetPersonalPath();
int __cdecl _sprintf_s(char*, unsigned int, const char*, ...);
void* __cdecl _fopen(const char*, const char*);
extern "C" int __cdecl _fclose(void*);
bool __cdecl is_bEyeFinity();
float __cdecl Get_1280();
float __cdecl Get_720();
void __cdecl InitEyefinityDisplayInfo();
bool __cdecl TESRenderer_ValidateSettings(int);
int __cdecl Renderer_GetScreenWidth();
int __cdecl Renderer_GetScreenHeight();
int __cdecl TESRenderer_GetHWND();
int __cdecl TESRenderer_GetAdapterIndex();
int __cdecl TESRenderer_GetFlags();
int __cdecl TESRenderer_GetDeviceType();
int __cdecl TESRenderer_GetSwapEffect();
int __cdecl TESRenderer_GetBackBufferCount();
int __cdecl TESRenderer_GetRefreshRate();
int __cdecl TESRenderer_GetFrameBufferFormat();
int __cdecl TESRenderer_GetDepthStencilFormat();
int __cdecl TESRenderer_GetFrameBufferMode();
int __cdecl TESRenderer_GetPresentInterval();
bool __cdecl DispatchFormValue(int, int);
int __cdecl GetRenderModeName();
int __cdecl PrintFormattedToFile(void*, const char*, ...);
int __cdecl Create_00e76210(int, int, int, int, int, int, int, int, int, int, int, int, int, int, int);
__declspec(dllimport) int __stdcall g_pfnCreateWindowEx(int, int, int, int, int, int, int, int, int, int, int, int);
__declspec(dllimport) int __stdcall g_pfnGetClassLong(int, int);
__declspec(dllimport) int __stdcall g_pfnGetWindowLong(int, int, int);
__declspec(dllimport) int __stdcall g_pfnAdjustWindowRect(void*, int);
__declspec(dllimport) int __stdcall g_pfnSetWindowPos(int, int, int, int, int, int, int);
__declspec(dllimport) int __stdcall g_pfnGetSystemMetrics(int);
extern int g_hMainWindow;
extern int g_hAppInstance;
extern int g_iPresentInterval;
extern int g_hRenderWindow;
extern int g_uiScreenWidth;
extern int g_uiScreenHeight;
extern int g_uiRendererInitFlags;
extern int g_pcGameWindowName;
extern int g_iMultiSampleLevel;
extern SettingT_GameSettingCollection_ iPresentInterval;
extern SettingT_GameSettingCollection_ bAllowScreenShot;
extern Setting Renderer_iINIScreenWidth;
extern Setting Renderer_iINIScreenHeight;
extern Setting iMultiSample;
extern Setting Renderer_iLocationY;
extern Setting Renderer_iLocationX;
extern Setting bEnableEyefinity;
extern Setting Renderer_bFullScreen;
extern SettingT_GameSettingCollection_ bDoHighDynamicRange;
extern RendererSetting bTransparencyMultisampling;
extern unsigned char g_bShaderPassToggle;
extern char kRendererLogOpenMode_0;
extern char str_MultisampleSettingIsNotSupportedWith;
extern GO g_spGRRenderer_011c73b4_2;
extern char kRendererLogOpenMode_1;

struct DevObj
{
    virtual void vfn_0();
    virtual void vfn_4();
    virtual void vfn_8();
    virtual void vfn_c();
    virtual void vfn_10();
    virtual void vfn_14();
    virtual void vfn_18();
    virtual void vfn_1c();
    virtual void vfn_20();
    virtual void vfn_24();
    virtual int __stdcall vfn_28(int, int, int, int, int, int);
};
struct RendObj
{
    virtual void vfn_0();
    virtual void vfn_4();
    virtual void vfn_8();
    virtual void vfn_c();
    virtual void vfn_10();
    virtual void vfn_14();
    virtual void vfn_18();
    virtual void vfn_1c();
    virtual void vfn_20();
    virtual void vfn_24();
    virtual void vfn_28();
    virtual void vfn_2c();
    virtual void vfn_30();
    virtual void vfn_34();
    virtual void vfn_38();
    virtual void vfn_3c();
    virtual void vfn_40();
    virtual void vfn_44();
    virtual void vfn_48();
    virtual void vfn_4c();
    virtual void vfn_50();
    virtual void vfn_54();
    virtual void vfn_58();
    virtual void vfn_5c();
    virtual void vfn_60();
    virtual void vfn_64();
    virtual void vfn_68();
    virtual void vfn_6c();
    virtual void vfn_70();
    virtual void vfn_74();
    virtual void vfn_78();
    virtual void vfn_7c();
    virtual void vfn_80();
    virtual void vfn_84();
    virtual void vfn_88();
    virtual void vfn_8c();
    virtual void vfn_90();
    virtual void vfn_94();
    virtual void vfn_98();
    virtual void vfn_9c();
    virtual void vfn_a0();
    virtual void vfn_a4();
    virtual void vfn_a8();
    virtual void vfn_ac();
    virtual void vfn_b0(unsigned int);
    virtual void vfn_b4();
    virtual void vfn_b8();
    virtual void vfn_bc();
    virtual void vfn_c0();
    virtual void vfn_c4();
    virtual void vfn_c8();
    virtual void vfn_cc();
    virtual void vfn_d0();
    virtual void vfn_d4();
    virtual void vfn_d8();
    virtual void vfn_dc();
    virtual void vfn_e0();
    virtual void vfn_e4();
    virtual void vfn_e8();
    virtual void vfn_ec();
    virtual void vfn_f0();
    virtual void vfn_f4();
    virtual void vfn_f8();
    virtual void vfn_fc();
    virtual void vfn_100();
    virtual void vfn_104();
    virtual void vfn_108();
    virtual void vfn_10c();
    virtual void vfn_110();
    virtual void vfn_114();
    virtual void vfn_118();
    virtual void vfn_11c();
    virtual void vfn_120();
    virtual void vfn_124();
    virtual void vfn_128();
    virtual void vfn_12c();
    virtual void vfn_130();
    virtual void vfn_134();
    virtual void vfn_138();
    virtual int __stdcall vfn_13c(float);
    RendObj* NiXenonRenderer_GetD3DDevice();
    static DevObj* NiDX9Renderer_GetDirect3D();
};
struct ShaderInitializer
{
    int unk000;
    int unk004;
    int unk008;
    int unk00c;
    int unk010;
    int unk014;
    int unk018;
    int unk01c;
    int unk020;
    int unk024;
    int unk028;
    int unk02c;
    int unk030;
    int unk034;
    int unk038;
    int unk03c;
    int unk040;
    int unk044;
    int unk048;
    int unk04c;
    int unk050;
    int unk054;
    int unk058;
    int unk05c;
    int unk060;
    int unk064;
    int unk068;
    int unk06c;
    int unk070;
    int unk074;
    int unk078;
    int unk07c;
    int unk080;
    int unk084;
    int unk088;
    int unk08c;
    int unk090;
    int unk094;
    int unk098;
    int unk09c;
    int unk0a0;
    int unk0a4;
    int unk0a8;
    int unk0ac;
    int unk0b0;
    int unk0b4;
    int unk0b8;
    int unk0bc;
    int unk0c0;
    int unk0c4;
    int unk0c8;
    int unk0cc;
    int unk0d0;
    int unk0d4;
    int unk0d8;
    int unk0dc;
    int unk0e0;
    int unk0e4;
    int unk0e8;
    int unk0ec;
    int unk0f0;
    int unk0f4;
    int unk0f8;
    int unk0fc;
    int unk100;
    int unk104;
    int unk108;
    int unk10c;
    int unk110;
    int unk114;
    int unk118;
    int unk11c;
    int unk120;
    int unk124;
    int unk128;
    int unk12c;
    int unk130;
    int unk134;
    int unk138;
    int unk13c;
    int unk140;
    int unk144;
    int unk148;
    int unk14c;
    int unk150;
    int unk154;
    int unk158;
    int unk15c;
    int unk160;
    int unk164;
    int unk168;
    int unk16c;
    int unk170;
    int unk174;
    int unk178;
    int unk17c;
    int unk180;
    int unk184;
    int unk188;
    int unk18c;
    int unk190;
    int unk194;
    int unk198;
    int unk19c;
    int unk1a0;
    int unk1a4;
    int unk1a8;
    int unk1ac;
    int unk1b0;
    int unk1b4;
    int unk1b8;
    int unk1bc;
    int unk1c0;
    int unk1c4;
    int unk1c8;
    int unk1cc;
    int unk1d0;
    int unk1d4;
    int unk1d8;
    int unk1dc;
    int unk1e0;
    int unk1e4;
    int unk1e8;
    int unk1ec;
    int unk1f0;
    int unk1f4;
    int unk1f8;
    int unk1fc;
    int unk200;
    int unk204;
    int unk208;
    int unk20c;
    int unk210;
    int unk214;
    int unk218;
    int unk21c;
    int unk220;
    int unk224;
    int unk228;
    int unk22c;
    int unk230;
    int unk234;
    int unk238;
    int unk23c;
    int unk240;
    int unk244;
    int unk248;
    int unk24c;
    int unk250;
    int unk254;
    int unk258;
    int unk25c;
    int unk260;
    int unk264;
    int unk268;
    int unk26c;
    int unk270;
    int unk274;
    int unk278;
    int unk27c;
    int unk280;
    int unk284;
    int unk288;
    int unk28c;
    int unk290;
    int unk294;
    int unk298;
    int unk29c;
    int unk2a0;
    int unk2a4;
    int unk2a8;
    int unk2ac;
    int unk2b0;
    int unk2b4;
    int unk2b8;
    int unk2bc;
    int unk2c0;
    int unk2c4;
    int unk2c8;
    int unk2cc;
    int unk2d0;
    int unk2d4;
    int unk2d8;
    int unk2dc;
    int unk2e0;
    int unk2e4;
    int unk2e8;
    int unk2ec;
    int unk2f0;
    int unk2f4;
    int unk2f8;
    int unk2fc;
    int unk300;
    int unk304;
    int unk308;
    int unk30c;
    int unk310;
    int unk314;
    int unk318;
    int unk31c;
    int unk320;
    int unk324;
    int unk328;
    int unk32c;
    int unk330;
    int unk334;
    int unk338;
    int unk33c;
    int unk340;
    int unk344;
    int unk348;
    int unk34c;
    int unk350;
    int unk354;
    int unk358;
    int unk35c;
    int unk360;
    int unk364;
    int unk368;
    int unk36c;
    int unk370;
    int unk374;
    int unk378;
    int unk37c;
    int unk380;
    int unk384;
    int unk388;
    int unk38c;
    int unk390;
    int unk394;
    int unk398;
    int unk39c;
    int unk3a0;
    int unk3a4;
    int unk3a8;
    int unk3ac;
    int unk3b0;
    int unk3b4;
    int unk3b8;
    int unk3bc;
    int unk3c0;
    int unk3c4;
    int unk3c8;
    int unk3cc;
    int unk3d0;
    int unk3d4;
    int unk3d8;
    int unk3dc;
    int unk3e0;
    int unk3e4;
    int unk3e8;
    int unk3ec;
    int unk3f0;
    int unk3f4;
    int unk3f8;
    int unk3fc;
    int unk400;
    int unk404;
    int unk408;
    int unk40c;
    int unk410;
    int unk414;
    int unk418;
    int unk41c;
    int unk420;
    int unk424;
    int unk428;
    int unk42c;
    int unk430;
    int unk434;
    int unk438;
    int unk43c;
    int unk440;
    int unk444;
    int unk448;
    int unk44c;
    int unk450;
    int unk454;
    int unk458;
    int unk45c;
    int unk460;
    int unk464;
    int unk468;
    int unk46c;
    int unk470;
    int unk474;
    int unk478;
    int unk47c;
    int unk480;
    int unk484;
    int unk488;
    int unk48c33V3;
    int unk490;
    int unk494;
    int unk498;
    int unk49c;
    int unk4a0;
    int unk4a4;
    int unk4a8;
    int unk4ac;
    int unk4b0;
    int unk4b4;
    int unk4b8;
    int unk4bc;
    int unk4c0;
    int unk4c4;
    int unk4c8;
    int unk4cc;
    int unk4d0;
    int unk4d4;
    int unk4d8;
    int unk4dc;
    int unk4e0;
    int unk4e4;
    int unk4e8;
    int unk4ec;
    int unk4f0;
    int unk4f4;
    int unk4f8;
    int unk4fc;
    int unk500;
    int unk504;
    int unk508;
    int unk50c;
    int unk510;
    int unk514;
    int unk518;
    int unk51c;
    int unk520;
    int unk524;
    int unk528;
    int unk52c;
    int unk530;
    int unk534;
    int unk538;
    int unk53c;
    int unk540;
    int unk544;
    int unk548;
    int unk54c;
    int unk550;
    int unk554;
    int unk558;
    int unk55c;
    int unk560;
    int unk564;
    int unk568;
    int unk56c;
    int unk570;
    int unk574;
    int unk578;
    int unk57c;
    int unk580;
    int unk584;
    int unk588;
    int unk58c;
    int unk590;
    int unk594;
    int unk598;
    int unk59c;
    int unk5a0;
    int unk5a4;
    int unk5a8;
    int unk5ac;
    int unk5b0;
    int unk5b4;
    int unk5b8;
    int unk5bc;
    int unk5c0;
    int unk5c4;
    int unk5c8;
    int unk5cc;
    int unk5d0;
    int unk5d4;
    int unk5d8;
    int unk5dc;
    int unk5e0;
    int unk5e4;
    int unk5e8;
    int unk5ec;
    int unk5f0;
    int unk5f4;
    int unk5f8;
    int unk5fc;
    int unk600;
    int unk604;
    int unk608;
    int unk60c;
    int unk610;
    int unk614;
    int unk618;
    int unk61c;
    int unk620;
    int unk624;
    int unk628;
    int unk62c;
    int unk630;
    int unk634;
    int unk638;
    int unk63c;
    int unk640;
    int unk644;
    int unk648;
    int unk64c;
    int unk650;
    int unk654;
    int unk658;
    int unk65c;
    int unk660;
    int unk664;
    int unk668;
    int unk66c;
    int unk670;
    int unk674;
    int unk678;
    int unk67c;
    int unk680;
    int unk684;
    int unk688;
    int unk68c;
    int unk690;
    int unk694;
    int unk698;
    int unk69c;
    int unk6a0;
    int unk6a4;
    int unk6a8;
    int unk6ac;
    int unk6b0;
    int unk6b4;
    int unk6b8;
    int unk6bc;
    int unk6c0;
    int unk6c4;
    int unk6c8;
    int unk6cc;
    int unk6d0;
    int unk6d4;
    int unk6d8;
    int unk6dc;
    int unk6e0;
    int unk6e4;
    int unk6e8;
    int unk6ec;
    int unk6f0;
    int unk6f4;
    int unk6f8;
    int unk6fc;
    int unk700;
    int unk704;
    int unk708;
    int unk70c;
    int unk710;
    int unk714;
    int unk718;
    int unk71c;
    int unk720;
    int unk724;
    int unk728;
    int unk72c;
    int unk730;
    int unk734;
    int unk738;
    int unk73c;
    int unk740;
    int unk744;
    int unk748;
    int unk74c;
    int unk750;
    int unk754;
    int unk758;
    int unk75c;
    int unk760;
    int unk764;
    int unk768;
    int unk76c;
    int unk770;
    int unk774;
    int unk778;
    int unk77c;
    int unk780;
    int unk784;
    int unk788;
    int unk78c;
    int unk790;
    int unk794;
    int unk798;
    int unk79c;
    int unk7a0;
    int unk7a4;
    int unk7a8;
    int unk7ac;
    int unk7b0;
    int unk7b4;
    int unk7b8;
    int unk7bc;
    int unk7c0;
    int unk7c4;
    int unk7c8;
    int unk7cc;
    int unk7d0;
    int unk7d4;
    int unk7d8;
    int unk7dc;
    int unk7e0;
    int unk7e4;
    int unk7e8;
    int unk7ec;
    int unk7f0;
    int unk7f4;
    int unk7f8;
    int unk7fc;
    int unk800;
    int unk804;
    int unk808;
    int unk80c;
    int unk810;
    int unk814;
    int unk818;
    int unk81c;
    int unk820;
    int unk824;
    int unk828;
    int unk82c;
    int unk830;
    int unk834;
    int unk838;
    int unk83c;
    int unk840;
    int unk844;
    int unk848;
    int unk84c;
    int unk850;
    int unk854;
    int unk858;
    int unk85c;
    int unk860;
    int unk864;
    int unk868;
    int unk86c;
    int unk870;
    int unk874;
    int unk878;
    int unk87c;
    int unk880;
    int unk884;
    int unk888;
    int unk88c;
    int unk890;
    int unk894;
    int unk898;
    int unk89c;
    int unk8a0;
    int unk8a4;
    int unk8a8;
    int unk8ac;
    int unk8b0;
    int unk8b4;
    int unk8b8;
    int unk8bc;
    int unk8c0;
    int unk8c4;
    int unk8c8;
    int unk8cc;
    int unk8d0;
    int unk8d4;
    int unk8d8;
    int unk8dc;
    int unk8e0;
    int unk8e4;
    int unk8e8;
    int unk8ec;
    int unk8f0;
    int unk8f4;
    int unk8f8;
    int unk8fc;
    int unk900;
    int unk904;
    int unk908;
    int unk90c;
    int unk910;
    int unk914;
    int unk918;
    int unk91c;
    int unk920;
    int unk924;
    int unk928;
    int unk92c;
    int unk930;
    int unk934;
    int unk938;
    int unk93c;
    int unk940;
    int unk944;
    int unk948;
    int unk94c;
    int unk950;
    int unk954;
    int unk958;
    int unk95c;
    int unk960;
    int unk964;
    int unk968;
    int unk96c;
    int unk970;
    int unk974;
    int unk978;
    int unk97c;
    int unk980;
    int unk984;
    int unk988;
    int unk98c;
    int unk990;
    int unk994;
    int unk998;
    int unk99c;
    int unk9a0;
    int unk9a4;
    int unk9a8;
    int unk9ac;
    int unk9b0;
    int unk9b4;
    int unk9b8;
    int unk9bc;
    int unk9c0;
    int unk9c4;
    int unk9c8;
    int unk9cc;
    int unk9d0;
    int unk9d4;
    int unk9d8;
    int unk9dc;
    int unk9e0;
    int unk9e4;
    int unk9e8;
    int unk9ec;
    int unk9f0;
    int unk9f4;
    int unk9f8;
    int unk9fc;
    ShaderInitializer();
    static void* operator new(unsigned int);
    static void operator delete(void*, unsigned int);
};
struct Sub130
{
    int unk000;
    int unk004;
    int unk008;
    unsigned int f0c;
    int unk010;
    int unk014;
    int unk018;
    int unk01c;
    int unk020;
    int unk024;
    int unk028;
    int unk02c;
    int unk030;
    int unk034;
    int unk038;
    int f3c;
    unsigned int f40;
    int unk044;
    int unk048;
    int unk04c;
    int unk050;
    int unk054;
    int unk058;
    int unk05c;
    int unk060;
    int unk064;
    int unk068;
    int unk06c;
    int unk070;
    int unk074;
    int unk078;
    int unk07c;
    int unk080;
    int unk084;
    int unk088;
    int unk08c;
    int unk090;
    int unk094;
    int unk098;
    int unk09c;
    int unk0a0;
    int unk0a4;
    int unk0a8;
    int unk0ac;
    int unk0b0;
    int unk0b4;
    int unk0b8;
    int unk0bc;
    int unk0c0;
    int fc4;
    int unk0c8;
    int fcc;
    int unk0d0;
    int unk0d4;
    int unk0d8;
    int unk0dc;
    int unk0e0;
    int unk0e4;
    int unk0e8;
    int unk0ec;
    int unk0f0;
    int unk0f4;
    int unk0f8;
    int unk0fc;
    int unk100;
    int unk104;
    int unk108;
    int unk10c;
    int f110;
    int unk114;
    short f118;
};
struct DbcObj
{
    void* GetFieldAt204();
    void* GetPosition_00717e50();
    Sub130* NiXAdapaterDesc_GetDeviceCaps(int);
};
void* __cdecl Object_DispatchCommandFour(unsigned int);
void __cdecl AssignImageConverter(void*);
void __cdecl NiSourceTexture_SetUsePreloading(bool);
int __cdecl NiTexture_SetMipmapByDefault(int);
DbcObj* __cdecl GetFltValueAt(int);
int __cdecl BSShaderManager_kBackgroundColor_Get();
int __cdecl TESRenderer_GetNPatchSegments();
void __cdecl CopyStringToGlobal(const char*);
void __stdcall D3DPERF_SetOptions_009f9968(int);
extern char str_UnknownErrorCreatingTheGamebryo;
extern char str_GetAdapterDescFailed;
extern char str_NiXAdapaterDescGetDeviceCapsFailed;
extern unsigned char g_bSeparateAlphaBlendSupported;
extern bool g_bSupportsFullscreenGamma;
extern unsigned char g_bHDRFormatSupported;
extern unsigned char g_bHDRFormatSupported_011f941f;
extern bool g_bLowResHDRCapSupported;
extern unsigned char g_bUseNonPow2Textures;
extern unsigned char xg_b_11f9426;
extern unsigned char g_bRendererCapabilityFlag;
extern int g_iWaterMultiSamples;
extern int g_iWaterReflectWidth;
extern int g_iWaterReflectHeight;
extern int g_iInitialTexMipMapSkip;
extern int g_uiTexMipMapMinimum;
extern SettingT_GameSettingCollection_ iWaterMultiSamples;
extern SettingT_GameSettingCollection_ iWaterReflectWidth;
extern SettingT_GameSettingCollection_ iWaterReflectHeight;
extern SettingT_GameSettingCollection_ iTexMipMapSkip;
extern SettingT_GameSettingCollection_ iTexMipMapMinimum;
extern SettingT_GameSettingCollection_ bForcePow2Textures;
extern SettingT_GameSettingCollection_ bUseResolvableDepth;
extern SettingT_GameSettingCollection_ bUseFakeFullScreenMotionBlur;
extern SettingT_GameSettingCollection_ bUseBlurShader;
extern SettingT_GameSettingCollection_ bAllow20HairShader;
extern SettingT_GameSettingCollection_ bForce1XShaders;
extern SettingT_GameSettingCollection_ iShadowMapResolution;
extern SettingT_GameSettingCollection_ iActorShadowCountInt;
extern SettingT_GameSettingCollection_ iActorShadowCountExt;
extern SettingT_GameSettingCollection_ bUseRefractionShader;
extern RendererSetting bShadowsOnGrass;
extern unsigned char g_bNoSky_011f941e_2;
extern unsigned char g_bUseResolvableDepth;
extern unsigned char g_bUseFakeFullScreenMotionBlur;
extern unsigned char g_bUseBlurShader;
extern unsigned char g_bAllow20HairShader;
extern unsigned char g_bUseClearAllMode;
extern unsigned char g_bOcclusionQueryEnabled;
extern unsigned char g_bStretchDebugTextWidth;

extern int g_iScreenWidth;
extern int xg_i_11f9434;
extern int g_uiVertexShaderVersion;
extern int g_uiPixelShaderVersion;
extern NiColorA g_kTileShaderViewportRect;
extern NiColorA g_kRendererInitColor;
int __cdecl DetectGpuVendor(int, int, int, void*, void*, int);
int __cdecl GetSupportedShaderLevel_004dc060(int);
int __cdecl BSRenderState_GetGPUVendor();
void __cdecl BSShaderManager_SetMaxShadowMaps(int);
int __cdecl MaxI_00647b70(int, int);
void __cdecl BSShaderManager_EnableUseRefractionShader(int);
bool __cdecl TESRenderer_GetMultiSampleEnabled();
int __cdecl nvapi_load();
int __cdecl QueryNvDriverVersion(int, int*);
int __cdecl QueryDeviceStatusByIndex(int, int*);
int __cdecl QueryDeviceDisplayInfo(int*, unsigned int*);
int __cdecl CallFunctionPointerB(int*, unsigned int*);
int __cdecl QueryDirect3DVersionInfo(void*, int*);
void* __cdecl NiXenonRenderer_GetRenderer();
extern "C" void* __cdecl fnv_zlib_memset(void*, int, unsigned int);
struct DriverVersion
{
    int version;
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
    int unk80;
    int unk84;
    int unk88;
};
struct DevInfo
{
    int unk000;
    int unk004;
    int unk008;
    int unk00c;
    int unk010;
    int unk014;
    int unk018;
    int unk01c;
    int unk020;
    int unk024;
    int unk028;
    int unk02c;
    int unk030;
    int unk034;
    int unk038;
    int unk03c;
    int unk040;
    int unk044;
    int unk048;
    int unk04c;
    int unk050;
    int unk054;
    int unk058;
    int unk05c;
    int unk060;
    int unk064;
    int unk068;
    int unk06c;
    int unk070;
    int unk074;
    int unk078;
    int unk07c;
    int unk080;
    int unk084;
    int unk088;
    int unk08c;
    int unk090;
    int unk094;
    int unk098;
    int unk09c;
    int unk0a0;
    int unk0a4;
    int unk0a8;
    int unk0ac;
    int unk0b0;
    int unk0b4;
    int unk0b8;
    int unk0bc;
    int unk0c0;
    int unk0c4;
    int unk0c8;
    int unk0cc;
    int unk0d0;
    int unk0d4;
    int unk0d8;
    int unk0dc;
    int unk0e0;
    int unk0e4;
    int unk0e8;
    int unk0ec;
    int unk0f0;
    int unk0f4;
    int unk0f8;
    int unk0fc;
};
struct Unk48c
{
    int f0;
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
    int unk80;
    int unk84;
    int unk88;
    int unk8c;
    int unk90;
    int unk94;
    int unk98;
    int unk9c;
    int unka0;
    int unka4;
    int unka8;
    int unkac;
    int unkb0;
    int unkb4;
    int unkb8;
    int unkbc;
    int unkc0;
    int unkc4;
    int unkc8;
    int unkcc;
    int unkd0;
    int unkd4;
    int unkd8;
    int unkdc;
    int unke0;
    int unke4;
    int unke8;
    int unkec;
    int unkf0;
    int unkf4;
    int unkf8;
    int unkfc;
};
struct Ver654
{
    int f0;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
};
typedef int(__cdecl* Fn0)();
__declspec(dllimport) void* __stdcall g_pfnLoadLibrary(const char*);
__declspec(dllimport) void* __stdcall g_pfnGetProcAddress(void*, const char*);
__declspec(dllimport) void* __stdcall IMP_g_pfnE6EC20FreeLibrary(void*);
extern char str_ATIMGPUDDll;
extern char str_AtiQueryMgpuCount;
extern char g_abListSlotFlags[15];
extern unsigned char g_bShadowMapFormatSupported;
extern char str_RendererInfoTxt;
extern char str_RendererDeviceInformation;
extern char str_RenderPath;
extern char str_PSversion;
extern char str_VSversion;
extern char str_VStarget;
extern char str_PStarget;
extern char str_PS2xtarget;
extern char str_MaxPS20inst;
extern unsigned char g_bGrassShaderSupported;
extern unsigned char g_bRenderBatchesDebugFlag;
extern char str_Yes;
extern char str_No;
extern char str_30Support;
extern char str_30Lighting;
extern char str_Nonpowerof2textures;
extern char str_FP16ARGBBlending;
extern char str_FP16ARGBFiltering;
extern char str_HighDynamicRange;
extern char str_BloomLighting;
extern char str_Refraction;
extern char str_20Hairw;
extern char str_SLIMode;
extern char str_WaterShader;
extern char str_WaterReflections;
extern char str_WaterDisplacement;
extern char str_WaterHighRes;
extern char str_MultisampleType;
extern char str_TransparencyMS;
extern char str_ShaderPackage;
extern char str_HWThreadCount;
extern Setting bUseWaterShader;
extern Setting bUseWaterReflections_011c7b6c;
extern Setting bUseWaterDisplacements;
extern Setting bUseWaterHiRes;
extern SettingT_GameSettingCollection_ iNumHWThreads_011c3ea4;
bool __cdecl BSShaderManager_GetUseRefractionShader();
int __cdecl ShaderBuffer_GetCurrentBufferType();
void __cdecl _fclose_00ec9907(void*);
extern int g_usShadowMapResolution;
extern SettingT_GameSettingCollection_ iShadowMode;
extern int shaderPassCount_011f91b0;
extern int g_iMultiSampleSetting;
extern float fSunlightDimmer_011f9190;
extern float g_fTreeDimmer;
extern float fGrassDimmer_011f9188;
extern float g_fLightFadeStartDistance;
extern float g_fLightFadeEndDistance;
extern float g_fShadowFadeStartDistance;
extern float g_fShadowFadeEndDistance;
extern float g_fSpecularLODFadeStart;
extern float g_fFadeDistanceFlag01;
extern float g_fEnvMapLODFadeStart;
extern float g_fFadeDistanceFlag80;
extern float g_fEyeEnvMapLODFadeStart;
extern float g_fDecalFadeDistance;
extern float g_fDecalLODDistance;
extern float g_fFadeDistanceFlag27;
extern float g_fSkinnedDecalLOD1;
extern float g_fSkinnedDecalLOD2;
extern float g_fLODNoiseMipBias;
extern float g_fB9BB10Duration;
extern float g_fLandLODFadeSeconds;

extern unsigned char g_bCreateShaderPackage;
extern unsigned char g_bShaderPackageSecondaryFlag;
extern unsigned char g_bMTRenderingEnabled;
extern unsigned char g_bLODNoiseAniso;
extern unsigned char g_bUseGrassVertexShader30;
extern SettingT_GameSettingCollection_ bCreateShaderPackage;
extern SettingT_GameSettingCollection_ bMTRendering;
extern SettingT_GameSettingCollection_ bLODNoiseAniso;
extern SettingT_GameSettingCollection_ b30GrassVS;
extern SettingT_GameSettingCollection_ iShadowFilter;
extern Setting fSunlightDimmer_011c7488;
extern Setting fSunlightDimmer;
extern Setting fTreeDimmer;
extern Setting fGrassDimmer;
extern Setting g_LightLODStartSetting;
extern Setting fLightLODRange;
extern Setting g_kGammaSetting;
extern Setting fShadowLODRange;
extern Setting g_SpecularLODStartSetting;
extern Setting fSpecularLODRange;
extern Setting fEnvMapLOD1;
extern Setting fEnvMapLOD2;
extern Setting fEyeEnvMapLOD1;
extern Setting fEyeEnvMapLOD2;
extern Setting fDecalLOD1;
extern Setting fDecalLOD2;
extern Setting fSkinnedDecalLOD1;
extern Setting fSkinnedDecalLOD2;
extern Setting fShadowFadeTime;
extern Setting fLODNoiseMipBias;
extern Setting fLandLOFadeSeconds;
extern Setting fInterfaceTintB;
extern Setting fInterfaceTintG;
extern Setting fInterfaceTintR;
void __cdecl SetBSStringCapacity(int);

extern Setting fGamma;
void __cdecl Renderer_SetGamma(float);
int __cdecl GetVertexShaderProfile();
int __cdecl GetPixelShaderProfile_00b4f380(int);

// Initializes the renderer device, queries GPU capabilities, writes RendererInfo.txt, and caches float/bool settings into globals.
// @fnv 0x004da670
// src: XBOX_RETAIL_PDB 0x004da670
// pdb: Renderer::Init | Renderer.obj | retail, unique string literal, high
// pdb params: ahWnd, ahInstance
// pdb locals: pdrivername, eoldMode, eproc, bnonpow2tex, tempMemContext, pdevicename, pcaps, ipixelinstructions, affin, bcanDoRefraction, videoMode
int __cdecl Renderer_Init(int ahWnd, int ahInstance)
{
    S4eb0 tracker10(4, true, "D:\\_Fallout3\\Platforms\\Common\\Code\\Fallout Shared\\Renderer.cpp", 377);
    g_hMainWindow = ahWnd;
    g_hAppInstance = ahInstance;
    char buf21[260];
    _sprintf_s(buf21, 260, "%sRendererInfo.txt", BSUtilities_GetPersonalPath());
    void* file32 = _fopen(buf21, (const char*)&kRendererLogOpenMode_1);
    if (file32 != 0)
    {
        _fclose(file32);
    }
    g_iPresentInterval = *iPresentInterval.Setting_Int();
    g_uiScreenWidth = Renderer_iINIScreenWidth.GetUInt();
    g_uiScreenHeight = Renderer_iINIScreenHeight.GetUInt();
    if (bEnableEyefinity.GetBoolValue())
    {
        InitEyefinityDisplayInfo();
    }
    if (is_bEyeFinity())
    {
        g_uiScreenWidth = (unsigned int)Get_1280();
        g_uiScreenHeight = (unsigned int)Get_720();
        iMultiSample.SetValue_0045ce80((*iMultiSample.Int() < 2) ? *iMultiSample.Int() : 2);
    }
    if (TESRenderer_ValidateSettings(1))
    {
        if (Renderer_bFullScreen.GetBoolValue())
        {
            g_uiRendererInitFlags |= 4;
            g_hRenderWindow = g_hMainWindow;
        }
        else
        {
            g_hRenderWindow = g_pfnCreateWindowEx(0, g_pcGameWindowName, 0, 0x50000000, 0, 0, Renderer_GetScreenWidth(), Renderer_GetScreenHeight(),
                                      g_hMainWindow, 0, g_hAppInstance, 0);
            Rect4 rect13;
            rect13.a = 0;
            rect13.b = 0;
            rect13.c = Renderer_GetScreenWidth();
            rect13.d = Renderer_GetScreenHeight();
            g_pfnAdjustWindowRect(&rect13, g_pfnGetWindowLong(g_hMainWindow, -16, g_pfnGetClassLong(g_hRenderWindow, -8)));
            int w3 = rect13.c - rect13.a;
            int h11 = rect13.d - rect13.b;
            g_pfnSetWindowPos(g_hMainWindow, 0, Renderer_iLocationX.GetUInt(), Renderer_iLocationY.GetUInt(), w3, h11, 0x40);
        }
        g_iMultiSampleLevel = 0;
        if (*bAllowScreenShot.Bool_00408d60())
        {
            if (g_iMultiSampleLevel == 0)
            {
                g_iMultiSampleLevel = 1;
            }
        }
        bool flag2 = false;
        if (Renderer_bFullScreen.GetBoolValue())
        {
            if (g_pfnGetSystemMetrics(0x50) > 1)
            {
                int t113 = g_pfnGetSystemMetrics(1);
                int t212 = g_pfnGetSystemMetrics(0);
                if (t113 != Renderer_GetScreenHeight())
                {
                    flag2 = true;
                }
                else if (t212 != Renderer_GetScreenWidth())
                {
                    flag2 = true;
                }
            }
        }
        g_spGRRenderer_011c73b4_2.operator=(reinterpret_cast<void*>(Create_00e76210(Renderer_GetScreenWidth(), Renderer_GetScreenHeight(), TESRenderer_GetFlags(), TESRenderer_GetHWND(),
                                               TESRenderer_GetHWND(), TESRenderer_GetAdapterIndex(), TESRenderer_GetDeviceType(), TESRenderer_GetFrameBufferFormat(),
                                               TESRenderer_GetDepthStencilFormat(), TESRenderer_GetPresentInterval(), TESRenderer_GetSwapEffect(), TESRenderer_GetFrameBufferMode(),
                                               TESRenderer_GetBackBufferCount(), TESRenderer_GetRefreshRate(), flag2)));
    }
    else
    {
        return 0;
    }
    if (*iMultiSample.Int() > 0)
    {
        if (DispatchFormValue(*iMultiSample.Int(), 0x71) || !*bDoHighDynamicRange.Bool_00408d60())
        {
            switch (iMultiSample.GetUInt())
            {
            default:
                g_iMultiSampleLevel = 0;
                break;
            case 2:
            case 3:
                g_iMultiSampleLevel = 2;
                break;
            case 4:
                g_iMultiSampleLevel = 4;
                break;
            case 8:
                g_iMultiSampleLevel = 8;
                break;
            }
        }
        else
        {
            int ft = GetRenderModeName();
            (void)ft;
            _sprintf_s(buf21, 260, "%sRendererInfo.txt", BSUtilities_GetPersonalPath());
            file32 = _fopen(buf21, (const char*)&kRendererLogOpenMode_0);
            if (file32 != 0)
            {
                PrintFormattedToFile(file32, (const char*)&str_MultisampleSettingIsNotSupportedWith, *iMultiSample.Int());
            }
            bTransparencyMultisampling.Setting_SetValueB(0);
            g_bShaderPassToggle = 0;
        }
    }
    if (reinterpret_cast<RendObj*>(g_spGRRenderer_011c73b4_2.operator unsigned int()) != 0)
    {
        reinterpret_cast<RendObj*>(g_spGRRenderer_011c73b4_2.operator unsigned int())->vfn_b0(BSShaderManager_kBackgroundColor_Get());
        if (g_bSeparateAlphaBlendSupported != 0)
        {
            RendObj* sub = reinterpret_cast<RendObj*>(g_spGRRenderer_011c73b4_2.operator unsigned int())->NiXenonRenderer_GetD3DDevice();
            if (sub != 0)
            {
                sub->vfn_13c((float)TESRenderer_GetNPatchSegments());
            }
        }
    }
    else
    {
        CopyStringToGlobal((const char*)&str_UnknownErrorCreatingTheGamebryo);
        return 0;
    }
    AssignImageConverter(new ShaderInitializer);
    NiSourceTexture_SetUsePreloading(true);
    NiTexture_SetMipmapByDefault(0);
    DbcObj* dbc15 = GetFltValueAt(TESRenderer_GetAdapterIndex());
    void* spells117 = dbc15->GetFieldAt204();
    void* spells218 = dbc15->GetPosition_00717e50();
    (void)spells117;
    (void)spells218;
    if (dbc15 == 0)
    {
        CopyStringToGlobal((const char*)&str_GetAdapterDescFailed);
        return 0;
    }
    D3DPERF_SetOptions_009f9968(1);
    Sub130* sub13013 = dbc15->NiXAdapaterDesc_GetDeviceCaps(1);
    if (sub13013 == 0)
    {
        CopyStringToGlobal((const char*)&str_NiXAdapaterDescGetDeviceCapsFailed);
        return 0;
    }
    if (Renderer_bFullScreen.GetBoolValue())
    {
        g_bSupportsFullscreenGamma = ((sub13013->f0c & 0x20000) != 0);
    }
    else
    {
        g_bSupportsFullscreenGamma = 0;
    }
    unsigned short wval40 = sub13013->f118;
    if (wval40 > 0x60)
    {
        if (sub13013->f110 < 0x20)
        {
            wval40 = 0x60;
        }
    }
    int hr62 = reinterpret_cast<RendObj*>(g_spGRRenderer_011c73b4_2.operator unsigned int())->NiDX9Renderer_GetDirect3D()->vfn_28(0, 1, 0x16, 0x80000, 3, 0x71);
    g_bHDRFormatSupported = (int)(hr62 >= 0);
    hr62 = reinterpret_cast<RendObj*>(g_spGRRenderer_011c73b4_2.operator unsigned int())->NiDX9Renderer_GetDirect3D()->vfn_28(0, 1, 0x16, 0x20000, 3, 0x71);
    g_bHDRFormatSupported_011f941f = (int)(hr62 >= 0);
    g_iWaterMultiSamples = *iWaterMultiSamples.Setting_Int();
    g_iWaterReflectWidth = *iWaterReflectWidth.Setting_Int();
    g_iWaterReflectHeight = *iWaterReflectHeight.Setting_Int();
    g_bLowResHDRCapSupported = ((sub13013->f40 & 0x400) != 0);
    bool b12;
    b12 = ((sub13013->f3c & 2) != 0 && (sub13013->f3c & 0x100) == 0) ? 0 : 1;
    g_bUseNonPow2Textures = (b12 && !*bForcePow2Textures.Bool_00408d60()) ? 1 : 0;
    g_iInitialTexMipMapSkip = *iTexMipMapSkip.Setting_Int();
    g_uiTexMipMapMinimum = *iTexMipMapMinimum.Setting_Int();
    xg_b_11f9426 = g_bRendererCapabilityFlag;
    if (g_bRendererCapabilityFlag != 0)
    {
        float rf = (float)(((double)(unsigned int)g_uiScreenHeight - *Renderer_iINIScreenHeight.Int()) /
                           (double)(unsigned int)g_uiScreenHeight / 2.0);
        g_kTileShaderViewportRect = NiColorA(0.0f, 1.0f, 1.0f - rf, rf);
        g_iScreenWidth = *Renderer_iINIScreenWidth.Int();
        xg_i_11f9434 = *Renderer_iINIScreenHeight.Int();
    }
    g_bNoSky_011f941e_2 = (*bDoHighDynamicRange.Bool_00408d60() && g_bHDRFormatSupported != 0) ? 1 : 0;
    g_bUseResolvableDepth = *bUseResolvableDepth.Bool_00408d60();
    g_bUseFakeFullScreenMotionBlur = *bUseFakeFullScreenMotionBlur.Bool_00408d60();
    g_bUseBlurShader = (!g_bNoSky_011f941e_2 && *bUseBlurShader.Bool_00408d60()) ? 1 : 0;
    g_bAllow20HairShader = *bAllow20HairShader.Bool_00408d60();
    DetectGpuVendor(g_uiPixelShaderVersion, g_uiVertexShaderVersion, *bForce1XShaders.Bool_00408d60(), spells117, spells218, wval40);
    if (GetSupportedShaderLevel_004dc060(0) < 5)
    {
        bShadowsOnGrass.Setting_SetValueB(0);
    }
    *(short*)&g_usShadowMapResolution = *reinterpret_cast<short*>(iShadowMapResolution.Setting_Int());
    if (BSRenderState_GetGPUVendor() == 1)
    {
        hr62 = reinterpret_cast<RendObj*>(g_spGRRenderer_011c73b4_2.operator unsigned int())->NiDX9Renderer_GetDirect3D()->vfn_28(0, 1, 0x16, 0, 1, 0x434f5441);
    }
    else if (BSRenderState_GetGPUVendor() == 2)
    {
        hr62 = 0;
    }
    else if (BSRenderState_GetGPUVendor() == 3)
    {
        hr62 = (int)0x88760866;
    }
    else
    {
        hr62 = (int)0x88760866;
    }
    g_bShaderPassToggle = (hr62 >= 0 && *bTransparencyMultisampling.Bool() && *iMultiSample.Int() > 1) ? 1 : 0;
    BSShaderManager_SetMaxShadowMaps(MaxI_00647b70(*iActorShadowCountExt.Setting_Int(), *iActorShadowCountInt.Setting_Int()));
    bool flag27 = true;
    if (BSRenderState_GetGPUVendor() == 2)
    {
        void* hmod = g_pfnLoadLibrary((const char*)&str_ATIMGPUDDll);
        if (hmod != 0)
        {
            void* proc = g_pfnGetProcAddress(hmod, (const char*)&str_AtiQueryMgpuCount);
            if (proc != 0)
            {
                int res = ((Fn0)proc)();
                if (res > 1)
                {
                    g_bUseClearAllMode = 1;
                    g_bOcclusionQueryEnabled = 0;
                }
            }
            IMP_g_pfnE6EC20FreeLibrary(hmod);
        }
    }
    else if (BSRenderState_GetGPUVendor() == 1)
    {
        DriverVersion driverVersionV52;
        int queryStatusV22;
        int arr1V6[128];
        Unk48c unk48c33V3;
        int cnt57V6;
        DevInfo dinfo2V19;
        unsigned int countA23V9;
        unsigned int countB2V25;
        int idx33V7;
        {
            queryStatusV22 = nvapi_load();
            driverVersionV52.version = 0;
            fnv_zlib_memset(&driverVersionV52.unk04, 0, 0x88);
            driverVersionV52.version = 0x1008c;
            queryStatusV22 = QueryNvDriverVersion(0, &driverVersionV52.version);
            if (queryStatusV22 != 0)
                goto gpuQueryDone;
            cnt57V6 = 0;
            queryStatusV22 = 0;
            for (idx33V7 = 0; queryStatusV22 == 0 && idx33V7 < 0x80; idx33V7++)
            {
                queryStatusV22 = QueryDeviceStatusByIndex(idx33V7, &arr1V6[idx33V7]);
                if (queryStatusV22 == 0)
                    cnt57V6++;
            }
            queryStatusV22 = QueryDeviceDisplayInfo(&dinfo2V19.unk000, &countA23V9);
            if (queryStatusV22 != 0)
                goto gpuQueryDone;
            queryStatusV22 = CallFunctionPointerB(&unk48c33V3.f0, &countB2V25);
            if (queryStatusV22 != 0)
                goto gpuQueryDone;
            Ver654 ver654;
            ver654.f0 = 0x1001c;
            queryStatusV22 = QueryDirect3DVersionInfo(((RendObj*)NiXenonRenderer_GetRenderer())->NiDX9Renderer_GetDirect3D(), &ver654.f0);
            if (queryStatusV22 != 0)
            {
                if (countA23V9 < countB2V25)
                {
                    g_bUseClearAllMode = 1;
                    g_bOcclusionQueryEnabled = 0;
                }
            }
            else
            {
                if (countB2V25 > 0)
                {
                    g_bUseClearAllMode = 1;
                    g_bOcclusionQueryEnabled = 0;
                }
            }
        gpuQueryDone:;
        }
    }
    else if (BSRenderState_GetGPUVendor() == 3)
    {
        if (TESRenderer_GetMultiSampleEnabled())
        {
        }
    }
    else
    {
        if (TESRenderer_GetMultiSampleEnabled())
        {
        }
    }
    if (flag27 && *bUseRefractionShader.Bool_00408d60())
    {
        BSShaderManager_EnableUseRefractionShader(1);
    }
    else
    {
        BSShaderManager_EnableUseRefractionShader(0);
    }
    if ((double)Renderer_GetScreenHeight() / (double)Renderer_GetScreenWidth() == 0.75)
    {
        g_bStretchDebugTextWidth = 0;
    }
    else
    {
        g_bStretchDebugTextWidth = 1;
    }
    int fmt33;
    {
        int li10;
        DevObj* dev413;
        int rr1;
        DevObj* dev53;
        int r510;
        for (li10 = 0; li10 < 15; li10++)
        {
            switch (li10)
            {
            case 0:
                fmt33 = 0x17;
                break;
            case 1:
                fmt33 = 0x18;
                break;
            case 2:
                fmt33 = 0x19;
                break;
            case 3:
                fmt33 = 0x1a;
                break;
            case 4:
                fmt33 = 0x51;
                break;
            case 5:
                fmt33 = 0x14;
                break;
            case 6:
                fmt33 = 0x15;
                break;
            case 7:
                fmt33 = 0x16;
                break;
            case 8:
                fmt33 = 0x72;
                break;
            case 10:
                fmt33 = 0x24;
                break;
            case 9:
                fmt33 = 0x71;
                break;
            case 11:
                fmt33 = 0x74;
                break;
            case 12:
                fmt33 = 0x32;
                break;
            case 13:
                fmt33 = 0x22;
                break;
            case 14:
                fmt33 = 0x70;
                break;
            default:
                fmt33 = 0;
                break;
            }
            dev413 = reinterpret_cast<RendObj*>(g_spGRRenderer_011c73b4_2.operator unsigned int())->NiDX9Renderer_GetDirect3D();
            rr1 = dev413->vfn_28(0, 1, 0x16, 0, 3, fmt33);
            if (rr1 >= 0)
            {
                g_abListSlotFlags[li10] = 1;
            }
            else
            {
                g_abListSlotFlags[li10] = 0;
            }
        }
        dev53 = reinterpret_cast<RendObj*>(g_spGRRenderer_011c73b4_2.operator unsigned int())->NiDX9Renderer_GetDirect3D();
        r510 = dev53->vfn_28(0, 1, 0x16, 0x80000, 3, 0x24);
        g_bShadowMapFormatSupported = (int)(r510 >= 0);
    }
    Renderer_SetGamma(*fGamma.Float());
    int t1404 = GetRenderModeName();
    _sprintf_s(buf21, 260, "%sRendererInfo.txt", BSUtilities_GetPersonalPath());
    file32 = _fopen(buf21, (const char*)&kRendererLogOpenMode_0);
    if (file32 != 0)
    {
        PrintFormattedToFile(file32, (const char*)&str_RendererDeviceInformation, spells117, spells218);
        PrintFormattedToFile(file32, (const char*)&str_RenderPath, t1404);
        PrintFormattedToFile(file32, (const char*)&str_PSversion, sub13013->fcc & 0xffff);
        PrintFormattedToFile(file32, (const char*)&str_VSversion, sub13013->fc4 & 0xffff);
        PrintFormattedToFile(file32, (const char*)&str_VStarget, GetVertexShaderProfile());
        PrintFormattedToFile(file32, (const char*)&str_PStarget, GetPixelShaderProfile_00b4f380(0));
        PrintFormattedToFile(file32, (const char*)&str_PS2xtarget, GetPixelShaderProfile_00b4f380(1));
        PrintFormattedToFile(file32, (const char*)&str_MaxPS20inst, (int)wval40);
        PrintFormattedToFile(file32, (const char*)&str_30Support,
                     g_bGrassShaderSupported ? (const char*)&str_Yes : (const char*)&str_No);
        PrintFormattedToFile(file32, (const char*)&str_30Lighting,
                     g_bRenderBatchesDebugFlag ? (const char*)&str_Yes : (const char*)&str_No);
        PrintFormattedToFile(file32, (const char*)&str_Nonpowerof2textures, b12 ? (const char*)&str_Yes : (const char*)&str_No);
        PrintFormattedToFile(file32, (const char*)&str_FP16ARGBBlending,
                     g_bHDRFormatSupported ? (const char*)&str_Yes : (const char*)&str_No);
        PrintFormattedToFile(file32, (const char*)&str_FP16ARGBFiltering,
                     g_bHDRFormatSupported_011f941f ? (const char*)&str_Yes : (const char*)&str_No);
        PrintFormattedToFile(file32, (const char*)&str_HighDynamicRange,
                     g_bNoSky_011f941e_2 ? (const char*)&str_Yes : (const char*)&str_No);
        PrintFormattedToFile(file32, (const char*)&str_BloomLighting,
                     g_bUseBlurShader ? (const char*)&str_Yes : (const char*)&str_No);
        PrintFormattedToFile(file32, (const char*)&str_Refraction,
                     BSShaderManager_GetUseRefractionShader() ? (const char*)&str_Yes : (const char*)&str_No);
        PrintFormattedToFile(file32, (const char*)&str_20Hairw,
                     g_bAllow20HairShader ? (const char*)&str_Yes : (const char*)&str_No);
        PrintFormattedToFile(file32, (const char*)&str_SLIMode,
                     g_bUseClearAllMode ? (const char*)&str_Yes : (const char*)&str_No);
        PrintFormattedToFile(file32, (const char*)&str_WaterShader,
                     bUseWaterShader.GetBoolValue() ? (const char*)&str_Yes : (const char*)&str_No);
        PrintFormattedToFile(file32, (const char*)&str_WaterReflections,
                     bUseWaterReflections_011c7b6c.GetBoolValue() ? (const char*)&str_Yes : (const char*)&str_No);
        PrintFormattedToFile(file32, (const char*)&str_WaterDisplacement,
                     bUseWaterDisplacements.GetBoolValue() ? (const char*)&str_Yes : (const char*)&str_No);
        PrintFormattedToFile(file32, (const char*)&str_WaterHighRes,
                     bUseWaterHiRes.GetBoolValue() ? (const char*)&str_Yes : (const char*)&str_No);
        PrintFormattedToFile(file32, (const char*)&str_MultisampleType, g_iMultiSampleLevel);
        PrintFormattedToFile(file32, (const char*)&str_TransparencyMS,
                     g_bShaderPassToggle ? (const char*)&str_Yes : (const char*)&str_No);
        PrintFormattedToFile(file32, (const char*)&str_ShaderPackage, ShaderBuffer_GetCurrentBufferType());
        PrintFormattedToFile(file32, (const char*)&str_HWThreadCount, *iNumHWThreads_011c3ea4.Setting_Int());
        _fclose_00ec9907(file32);
    }
    fSunlightDimmer_011f9190 = *bDoHighDynamicRange.Bool_00408d60() ? *fSunlightDimmer_011c7488.Float() : *fSunlightDimmer.Float();
    g_fTreeDimmer = *fTreeDimmer.Float();
    fGrassDimmer_011f9188 = *fGrassDimmer.Float();
    g_fLightFadeStartDistance = *g_LightLODStartSetting.Float();
    g_fLightFadeEndDistance = *g_LightLODStartSetting.Float() + *fLightLODRange.Float();
    g_fShadowFadeStartDistance = *g_kGammaSetting.Float();
    g_fShadowFadeEndDistance = *g_kGammaSetting.Float() + *fShadowLODRange.Float();
    g_fSpecularLODFadeStart = *g_SpecularLODStartSetting.Float();
    g_fFadeDistanceFlag01 = *g_SpecularLODStartSetting.Float() + *fSpecularLODRange.Float();
    g_fEnvMapLODFadeStart = *fEnvMapLOD1.Float();
    g_fFadeDistanceFlag80 = *fEnvMapLOD2.Float();
    g_fEyeEnvMapLODFadeStart = *fEyeEnvMapLOD1.Float();
    g_fDecalFadeDistance = *fEyeEnvMapLOD2.Float();
    g_fDecalLODDistance = *fDecalLOD1.Float();
    g_fFadeDistanceFlag27 = *fDecalLOD2.Float();
    g_fSkinnedDecalLOD1 = *fSkinnedDecalLOD1.Float();
    g_fSkinnedDecalLOD2 = *fSkinnedDecalLOD2.Float();
    g_bCreateShaderPackage = *bCreateShaderPackage.Bool_00408d60();
    g_fB9BB10Duration = *fShadowFadeTime.Float();
    g_bShaderPackageSecondaryFlag = 0;
    g_bMTRenderingEnabled = *bMTRendering.Bool_00408d60();
    g_bLODNoiseAniso = *bLODNoiseAniso.Bool_00408d60();
    g_fLODNoiseMipBias = *fLODNoiseMipBias.Float();
    g_fLandLODFadeSeconds = *fLandLOFadeSeconds.Float();
    shaderPassCount_011f91b0 = (*iShadowMode.Setting_Int() >= 0 && *iShadowMode.Setting_Int() <= 3) ? *iShadowMode.Setting_Int() : 3;
    g_iMultiSampleSetting = g_iMultiSampleLevel;
    g_kRendererInitColor =
        NiColorA(*fInterfaceTintR.Float(), *fInterfaceTintG.Float(), *fInterfaceTintB.Float(), 1.0f);
    SetBSStringCapacity(*iShadowFilter.Setting_Int());
    g_bUseGrassVertexShader30 = *b30GrassVS.Bool_00408d60();
    return (int)reinterpret_cast<RendObj*>(g_spGRRenderer_011c73b4_2.operator unsigned int());
}
}  // namespace fnv_Init
