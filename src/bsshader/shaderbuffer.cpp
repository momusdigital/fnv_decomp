#include "../../include/NiTStringPointerMap.h"
// bsshader/shaderbuffer.cpp: ShaderBufferCollection, SpawnedObject (5 functions)

#include "shaderbuffer_tables.h"
#include "MemoryManager.h"
#include "../../include/NiTStringPointerMap.h"

class ShaderBufferRecord;


class ShaderBufferCollection
{
  public:
    ~ShaderBufferCollection();
    ShaderBufferRecord* Get(const char* name);
    char* pFileName;
    char* m_pBufferName;
    NiTStringPointerMap<ShaderBufferRecord*> m_kBufferMap;
};

extern MemoryManager g_memoryManager;

// Looks up the entry for name in the string-pointer map and returns it, or null if not found.
// @fnv 0x00b7fac0
// pdb: ShaderBuffer::Get | ShaderBuffer.obj | retail, object-file run extension, low
// pdb params: apName
// pdb locals: pentry
ShaderBufferRecord* ShaderBufferCollection::Get(const char* name)
{
    ShaderBufferRecord* entry = 0;
    m_kBufferMap.GetAt(name, entry);
    return entry;
}

// @fnv 0x00b7fd50
// pdb: ShaderBuffer::~ShaderBuffer | ShaderBuffer.obj | retail, object-file run extension, low
ShaderBufferCollection::~ShaderBufferCollection()
{
    if (pFileName)
    {
        g_memoryManager.Deallocate(pFileName);
        pFileName = 0;
    }
    if (m_pBufferName)
    {
        g_memoryManager.Deallocate(m_pBufferName);
        m_pBufferName = 0;
    }
}

// Clears two global tables and assigns sequential index values to a series of global slots.
// @fnv 0x00b97c10
// pdb: ImageSpaceManager::RenderEffect | ImageSpaceManager.obj | debug, object-file run extension, low
// pdb params: aiEffect, apRenderer, apDestinationBuffer, apParam, abEndFrame
// pdb locals: tempMemContext, dest, peffect
void InitializeShaderBufferTables()
{
    fnv_zlib_memset(g_aiRenderStateSlotTable, -1, 0x3fc);
    fnv_zlib_memset(g_aiB7DE0PushCounts_011ff9d8, 0, 0x54);
    g_uiB7DE0Level = 0;
    g_uiZWriteEnableStateSlot = 1;
    g_uiRenderStateSlotTwo = 2;
    g_uiFloatAddStateSlot = 3;
    g_uiAlphaTestEnableStateSlot = 4;
    g_uiSecondChannelStateSlot = g_uiFirstChannelStateSlot = 5;
    g_uiDepthBufferStateIndex = 6;
    g_uiDestBlendStateSlot = g_uiSrcBlendStateSlot = 7;
    g_uiShaderBufferTableCount_1 = 8;
    g_B98070Index = 9;
    g_uiStencilPassStateSlot = g_uiStencilZFailStateSlot = g_uiStencilFailStateSlot = 10;
    g_uiStencilMaskStateSlot = g_uiStencilRefStateSlot = g_uiStencilFuncStateSlot = 11;
    g_uiRenderStateSlotTwelve = 12;
    g_uiShaderBufferTableIndex = 13;
    g_uiRenderStateSlotFifteen = 15;
    g_uiColorWriteStateIndex = 16;
    g_uiColorWriteMrtSlot_3 = g_uiColorWriteMrtSlot_2 = g_uiColorWriteMrtSlot_1 = 17;
    g_uiWireframeStateSlot = 18;
    g_uiShaderBufferTableCount_0 = 19;
}

struct MemoryManager_Manager
{
    void* MemoryManager_Deallocate(void* apMem);
};

extern MemoryManager_Manager g_memoryManager_011f6238_2;
extern void* NiTArray_V_NiPointer_VNiShaderConstantMapEntry_vtable;

extern void ImageSpaceManager_View(void* object);
extern void __stdcall DestroyArrayElements(void* base, unsigned int elementSize, unsigned int count, void (*destructor)(void*));

struct Destroy_Class
{
    void* unk00;
    void* unk04;

    void* Destroy(unsigned char flags);
};

// Releases the owned buffer at unk04 via DestroyArrayElements and the manager, optionally frees this, and returns this.
// @fnv 0x00b7e2b0
void* Destroy_Class::Destroy(unsigned char flags)
{
    void* base = unk04;
    *reinterpret_cast<void**>(this) = &NiTArray_V_NiPointer_VNiShaderConstantMapEntry_vtable;

    if (base != 0)
    {
        void* allocation = static_cast<char*>(base) - 4;
        unsigned int count = *reinterpret_cast<unsigned int*>(allocation);

        DestroyArrayElements(base, 4, count, ImageSpaceManager_View);
        g_memoryManager_011f6238_2.MemoryManager_Deallocate(allocation);
    }

    if ((flags & 1) != 0)
    {
        g_memoryManager_011f6238_2.MemoryManager_Deallocate(this);
    }

    return this;
}

namespace fnv_ShaderBufferData {
class ShaderLookupTable
{
  public:
    void* Find(unsigned int key);
};
extern ShaderLookupTable g_memoryManager_011f6238_2;

void FNVRegisterEntry(void* found, void* name, unsigned int flags);
void FNVClearRange(void* object, unsigned int value, unsigned int size);
void FNVSetOwner(void* object, unsigned int size, void* owner);

class SpawnedObject
{
  public:
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0C;
    unsigned int unk10;
    unsigned int unk14;
    unsigned int unk18;
    unsigned int unk1C;
    unsigned int unk20;
    unsigned int unk24;
    unsigned int unk28;
    unsigned int unk2C;
    unsigned int unk30;
    unsigned int unk34;
    unsigned int unk38;
    unsigned int unk3C;
    unsigned int unk40;
    unsigned int unk44;
    unsigned int unk48;
    unsigned int unk4C;
    unsigned int unk50;
    unsigned int unk54;
    unsigned int unk58;
    unsigned int unk5C;
    unsigned int unk60;
    unsigned int unk64;
    unsigned int unk68;
    unsigned int unk6C;
    unsigned int unk70;
    unsigned int unk74;
    unsigned int unk78;
    unsigned int unk7C;
    unsigned int unk80;
    unsigned int unk84;
    unsigned int unk88;
    unsigned int unk8C;
    unsigned int unk90;
    unsigned int unk94;
    unsigned int unk98;
    unsigned int unk9C;
    unsigned int unkA0;
    unsigned int unkA4;
    unsigned int unkA8;
    unsigned int unkAC;
    unsigned int unkB0;
    unsigned int unkB4;
    unsigned int unkB8;
    unsigned int unkBC;
    unsigned int unkC0;
    unsigned int unkC4;
    unsigned int unkC8;
    unsigned int unkCC;
    unsigned int unkD0;
    unsigned int unkD4;
    unsigned int unkD8;
    unsigned int unkDC;
    unsigned int unkE0;
    unsigned int unkE4;
    unsigned int unkE8;
    unsigned int unkEC;
    unsigned int unkF0;
    unsigned int unkF4;
    unsigned int unkF8;
    unsigned int unkFC;
    unsigned int m_100;
    void* m_104;
    SpawnedObject* ShaderBufferData_ShaderBufferData(void* arg1, void* apData, unsigned int aiSize);
};

// Stores arg3 in m_100, looks up arg3 in g_memoryManager_011f6238_2 and registers arg2 when both are non-zero, clears the first 0x100 bytes, and sets arg1 as owner if non-null.
// @fnv 0x00b7fa40
// src: XBOX_RETAIL_PDB 0x00b7fa40
// pdb: ShaderBufferData::ShaderBufferData | ShaderBuffer.obj | retail, upstream name already matches, high
// pdb params: apName, apData, aiSize
SpawnedObject* SpawnedObject::ShaderBufferData_ShaderBufferData(void* apOwner, void* apData, unsigned int aiSize)
{
    m_100 = aiSize;
    if (aiSize != 0)
    {
        if (apData != 0)
        {
            void* found = g_memoryManager_011f6238_2.Find(aiSize);
            m_104 = found;
            FNVRegisterEntry(found, apData, m_100);
            goto done;
        }
    }
    m_104 = 0;
done:
    FNVClearRange(this, 0, 0x100);
    if (apOwner != 0)
    {
        FNVSetOwner(this, 0x100, apOwner);
    }
    return this;
}
}  // namespace fnv_ShaderBufferData
