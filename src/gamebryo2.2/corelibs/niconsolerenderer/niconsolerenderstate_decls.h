// gamebryo2.2/corelibs/niconsolerenderer/niconsolerenderstate_decls.h: declares ShaderPassRenderer

struct DepthDevice;
extern DepthDevice* g_pkE6EC20Device_0126f0d8;
extern bool g_bUseDynamicTextures;
typedef int(__stdcall* CreateExFunction)(unsigned int, DepthDevice**);
typedef DepthDevice*(__stdcall* CreateFunction)(unsigned int);
extern CreateExFunction g_pfnDirect3DCreate9Ex;
extern CreateFunction g_pfnE6EC20Create;
bool InitD3D9CreateFunctions();
class ShaderPassRenderer
{
  public:
    static unsigned int NiXenonRenderer_CreateDirect3D9(unsigned int);
};
