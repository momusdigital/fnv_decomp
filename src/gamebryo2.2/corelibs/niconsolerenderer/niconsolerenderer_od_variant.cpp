
// produce (ebp frame in an /O2 unit). Declarations copied from that unit's skeleton; move the functions to their real unit once identified.

class NiRenderTargetGroup;
#include "niconsolerenderer_packet.h"
enum _D3DFORMAT
{
    D3DFMT_PACKET_FORCE_DWORD = 0x7fffffff
};
struct RendererPacketEntry
{
    unsigned int pad[2];
    void* resource;
};
#include "../../../../include/NiMemObject.h"
class GraphicsRenderer : public NiMemObject
{
  public:
    virtual ~GraphicsRenderer() throw();
    GraphicsRenderer() throw();
    unsigned int pad[7];
    unsigned int count;
    unsigned int pad24;
    RendererPacketEntry** entries;
    __declspec(noinline) bool HasPendingPackets();
    static const char* GetD3DFormatName(_D3DFORMAT);
    char remaining[0xb80 - 44];
    static GraphicsRenderer* Create(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int,
                                    unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int,
                                    unsigned int, unsigned int, unsigned int);
    bool Create(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int,
                unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int);
};
class RecursiveSpinLock
{
  public:
    unsigned int value;
    void Lock(const char*);
};
template <class T> class PoolAllocatorBase
{
  public:
    struct LinkedListEntry
    {
        LinkedListEntry* next;
        LinkedListEntry* prev;
        char* data;
    };
    static LinkedListEntry* ms_pFreeList;
    static RecursiveSpinLock ms_kPoolState;
};
extern unsigned int g_uiAlphaNodePoolUseCount;
template <class T> class NiTPointerAllocator
{
};
template <class Alloc, class T> class NiTPointerListBase
{
  public:
    typedef PoolAllocatorBase<unsigned int>::LinkedListEntry Node;
    Node* head;
    Node* tail;
    unsigned int count;
    T RemoveTail();
};
class ShaderPassRenderer
{
  public:
    static unsigned int Create(unsigned int);
};
class NiObject;
class NiStream
{
  public:
    static void UnregisterObjectLoader(const char*);
    static int RegisterObjectLoader(const char*, NiObject* (*)());
};
extern "C" int fnv_CopyFilePath(char*, unsigned int, const char*, unsigned int);
extern char g_acRendererLastError[256];
NiObject* NiPersistentSrcTextureRendererDataLoader();
extern const char str_CreationFailedCouldNotInitialize[];
extern const char str_NiDX9RendererCreateInvalidDeviceID[];
extern const char str_NiPersistentSrcTextureRendererData[];
extern const char str_UNKNOWN[];
extern const char str_D3DFMTUYVY[];
extern const char str_D3DFMTR8G8B8G8[];
extern const char str_D3DFMTDXT5[];
extern const char str_D3DFMTG8R8G8B8[];
extern const char str_D3DFMTDXT4[];
extern const char str_D3DFMTDXT3[];
extern const char str_D3DFMTYUY2[];
extern const char str_D3DFMTDXT1[];
extern const char str_D3DFMTDXT2[];
extern const char str_D3DFMTMULTI2ARGB8[];
extern const char str_D3DFMTCxV8U8[];
extern const char str_D3DFMTA32B32G32R32F[];
extern const char str_D3DFMTG32R32F[];
extern const char str_D3DFMTR32F[];
extern const char str_D3DFMTA16B16G16R16F[];
extern const char str_D3DFMTG16R16F[];
extern const char str_D3DFMTR16F[];
extern const char str_D3DFMTQ16W16V16U16[];
extern const char str_D3DFMTINDEX32[];
extern const char str_D3DFMTINDEX16[];
extern const char str_D3DFMTVERTEXDATA[];
extern const char str_D3DFMTL16[];
extern const char str_D3DFMTD24FS8[];
extern const char str_D3DFMTD32FLOCKABLE[];
extern const char str_D3DFMTD16[];
extern const char str_D3DFMTD24X4S4[];
extern const char str_D3DFMTD24X8[];
extern const char str_D3DFMTD24S8[];
extern const char str_D3DFMTD15S1[];
extern const char str_D3DFMTD32[];
extern const char str_D3DFMTD16LOCKABLE[];
extern const char str_D3DFMTA2W10V10U10[];
extern const char str_D3DFMTV16U16[];
extern const char str_D3DFMTQ8W8V8U8[];
extern const char str_D3DFMTX8L8V8U8[];
extern const char str_D3DFMTL6V5U5[];
extern const char str_D3DFMTV8U8[];
extern const char str_D3DFMTA4L4[];
extern const char str_D3DFMTA8L8[];
extern const char str_D3DFMTL8[];
extern const char str_D3DFMTP8[];
extern const char str_D3DFMTA8P8[];
extern const char str_D3DFMTA16B16G16R16[];
extern const char str_D3DFMTA2R10G10B10[];
extern const char str_D3DFMTG16R16[];
extern const char str_D3DFMTX8B8G8R8[];
extern const char str_D3DFMTA8B8G8R8[];
extern const char str_D3DFMTA2B10G10R10[];
extern const char str_D3DFMTX4R4G4B4[];
extern const char str_D3DFMTA8R3G3B2[];
extern const char str_D3DFMTA8[];
extern const char str_D3DFMTR3G3B2[];
extern const char str_D3DFMTA4R4G4B4[];
extern const char str_D3DFMTA1R5G5B5[];
extern const char str_D3DFMTX1R5G5B5[];
extern const char str_D3DFMTR5G6B5[];
extern const char str_D3DFMTX8R8G8B8[];
extern const char str_D3DFMTA8R8G8B8[];
extern const char str_D3DFMTR8G8B8[];
extern "C" void* g_kNiVertexColorPropertyRTTI;
void* __cdecl NiVertexColorProperty_GetRTTI();
extern "C" int NiZBufferProperty_ms_RTTI;
int __cdecl NiZBufferProperty_GetRTTI();
int __cdecl NiZBufferProperty_GetType_0();
int __cdecl ReturnTen();
struct NiDX9Renderer
{
    unsigned int pad[0x228];
    unsigned int m_8a0;
    unsigned int __thiscall NiDX9Renderer_GetMaxBuffersPerRenderTargetGroup();
};
struct NiDX9Renderer_GetIndependentBufferBitDepths_Class
{
    char pad[0x8a4];
    unsigned char flag;
    unsigned char NiDX9Renderer_GetIndependentBufferBitDepths();
};
struct NiDX9Renderer_GetDefaultRenderTargetGroup_Class
{
    unsigned int __thiscall NiDX9Renderer_GetDefaultRenderTargetGroup();
};
struct SetTwoValues_Class
{
    void SetTwoValues(unsigned int a, unsigned int b);
};
void NiDX9Renderer_SetLastErrorString(const char* path);
struct NiD3DShaderConstantMap_View
{
    unsigned int pad[8];
    unsigned int count;
    unsigned int pad24;
    unsigned int* entries;
    unsigned int GetEntry(unsigned int index);
};
unsigned int GetValueForIndex(unsigned int param);
#include "../../../../include/NiTransform.h"
extern NiPoint3 g_kWorldPositionOffset;
extern float g_fPosAdjustY;
extern float g_fPosAdjustZ;
struct NiWorldToSkin
{
    float r00, r10, r20;
    float tx;
    float r01, r11, r21;
    float ty;
    float r02, r12, r22;
    float tz;
    float pad[3];
    float scale;
};
void __cdecl BuildWorldToSkinTransform(NiWorldToSkin* out, const NiTransform* kWorldToRootParent,
                                       const NiPoint3* kIntersectionOffset, float fScale);
extern int g_uiSkippedMipLevels;
bool __stdcall NiDX9Renderer_SetMipmapSkipLevel(int value);
void __cdecl _NiAlignedFree(void*);
void __stdcall NiDX9Renderer_PurgeSkinInstance(void* a1);
extern RecursiveSpinLock ms_kPoolState_011c5f80;
extern unsigned int g_uiAlphaNodePoolUseCount;
struct LinkedListEntry
{
    LinkedListEntry* next;
    LinkedListEntry* prev;
    char* data;
};
void __stdcall NiTPointerListBase_DeleteItem(LinkedListEntry* a);
struct NiTMapBase_StandIn
{
    void RemoveAll();
};
extern "C" void __cdecl _NiFreeAlias(void*);
extern "C" void* __cdecl _DeallocateAlias(void*);
extern int NiTMapBase_V_NiTPointerAllocator_I_vtable_010eda84;
extern int NiTPointerMap_PAVNiRenderedCubeMap_vtable;
extern struct MemoryManager
{
    void* Deallocate(void*);
} g_memoryManager;
struct DestroyMap_Class : NiTMapBase_StandIn
{
    char pad[8];
    void* data;
    int __thiscall DestroyMap(int flag);
};
struct NodePoolView
{
    void* AddHead();
};
struct NiTPointerMap_NiNode_unsigned_int
{
    void* __thiscall NiTPointerMap_NiNode_unsigned_int_NewItem();
};
extern "C" void* NiDX9Renderer_ms_RTTI;
void* __cdecl NiDX9Renderer_GetRTTI();
struct NiDX9Renderer_IsVerticalDisplay_Class
{
    unsigned char* data;
    unsigned char NiDX9Renderer_IsVerticalDisplay();
};
struct GetSomeFloat_Class : GraphicsRenderer
{
    float GetSomeFloat();
};
struct NiDX9Renderer_SetBackgroundColor_Class
{
    unsigned int pad[0x5e0 / 4];
    unsigned int color;
    void NiDX9Renderer_SetBackgroundColor(float* param);
};
extern "C" void* NiShaderDeclaration_ms_RTTI;
void* __cdecl NiShaderDeclaration_GetRTTI();
struct PackColorToUInt_Class
{
    void PackColorToUInt(float* floats);
};
extern int g_apCurrentRenderTargets[];
void __cdecl NiDX92DBufferData_ClearRenderTarget(int* param1, int param2);
