// gamebryo2.2/corelibs/nimain/nishaderfactory.cpp: NiShaderFactory, NiRefObject (11 functions)

#include "layout_support.h"
#include "../../../../include/NiFixedString.h"
#include "../../../../include/NiShaderFactory.h"
#include "../../../../include/NiD3DShaderProgram.h"
#include "../../../../include/NiGPUProgram.h"
#include "../../../../include/NiFile.h"

inline NiRefObject::NiRefObject()
{
    m_uiRefCount = 0;
    InterlockedIncrement(reinterpret_cast<volatile long*>(&ms_lObjectCount));
}

// @fnv 0x00a9fff0
NiShaderFactory* __cdecl NiShaderFactory::GetInstance()
{
    return ms_pShaderFactory;
}

void __cdecl __Dummy_00b6fef0(void* p, unsigned int size);
// @fnv 0x00aa06c0
NiShaderFactory* __fastcall DestroyShaderFactory(NiShaderFactory* pkFactory, void*, unsigned int flags)
{
    pkFactory->NiShaderFactory::~NiShaderFactory();
    if (flags & 1)
        __Dummy_00b6fef0(pkFactory, 0x24);
    return pkFactory;
}

extern char const* const NiD3DPixelShader_ms_RTTI_arg1;
// @fnv 0x00e89830
const NiRTTI* NiD3DShaderProgram::GetRTTI() const
{
    return (const NiRTTI*)&NiD3DPixelShader_ms_RTTI_arg1;
}

int __cdecl NiBinaryStream_DoByteSwap(void*, unsigned int, void*, void*);
// @fnv 0x00aa19e0
// src: GAMEBRYO_LIB 0x00aa19e0
// pdb: NiFile::ReadAndSwap | NiFile.obj | retail, upstream name already matches, high
// pdb params: pkThis, pvBuffer, uiBytes, puiComponentSizes, uiNumComponents
// pdb locals: uiBytesRead
unsigned int __cdecl NiFile_ReadAndSwap(NiFile* pkThis, void* pvBuffer, unsigned int uiBytes, void* puiComponentSizes, void* uiNumComponents)
{
    if (uiBytes <= 0)
        return 0;
    unsigned int r = pkThis->FileRead(pvBuffer, uiBytes);
    NiBinaryStream_DoByteSwap(pvBuffer, uiBytes, puiComponentSizes, uiNumComponents);
    return r;
}

extern char* _EmptyFS;

struct ShaderConstantMap : NiTFixedStringMap<NiGlobalConstantEntry*>
{
    void SetAt(NiFixedString* pkKey, NiGlobalConstantEntry* pkValue);
};

struct ShaderFactorySlot : NiShaderFactory
{
    static NiShaderFactory*& Get()
    {
        return ms_pShaderFactory;
    }
};

// Constructor 0x00aa00d0 and deleting destructor 0x00aa0190 identify this 24-byte NiRefObject; no shared header exists yet.
// pdb: class NiGlobalConstantEntry, size 0x18, bases: NiRefObject, 4 members
class NiGlobalConstantEntry : public NiRefObject
{
public:
    NiGlobalConstantEntry(const char* pcKey, unsigned int eType, unsigned int uiDataSize, const void* pvDataSource) throw();
    void* Destroy(int flag);

    NiFixedString m_kKey; // src: XBOX_RETAIL_PDB +0x8 (old: m_kName)
    unsigned int m_eType; // src: XBOX_RETAIL_PDB +0xc (old: m_uiCurrentValue)
    unsigned int m_uiDataSize; // src: XBOX_RETAIL_PDB +0x10 (old: m_uiSize)
    void* m_pvDataSource; // src: XBOX_RETAIL_PDB +0x14 (old: m_pResource)
};

void* __cdecl Object_DispatchCommandFour(unsigned int uiSize);

// The bare handle of an NiFixedString whose constructor and destructor these functions spell out inline (NiMain
// has no exception frames; a real NiFixedString local would add one to this /EHsc unit).
struct FixedStringHandle
{
    char* m_kHandle;
};

// @fnv 0x00aa0400
// src: XBOX_RETAIL_PDB 0x00aa0400
// pdb: NiShaderFactory::RegisterGlobalShaderConstant | NiShaderFactory.obj | retail, call graph, high
// pdb params: kKey, eType, uiDataSize, pvInitialData
// pdb locals: pkEntry, kGlobalKey
bool __cdecl NiShaderFactory_RegisterGlobalShaderConstant(const NiFixedString* kKey, unsigned int eType, unsigned int uiDataSize, unsigned int pvInitialData)
{
    if (ShaderFactorySlot::Get() == 0)
        return false;
    NiShaderFactory* pkFactory = ShaderFactorySlot::Get();
    FixedStringHandle kLocal;
    NiTMapItem<NiFixedString, NiGlobalConstantEntry*>* pkItem =
        pkFactory->m_kGlobalConstantMap
            .m_ppkHashTable[(unsigned int)kKey->m_kHandle % pkFactory->m_kGlobalConstantMap.m_uiHashSize];
    while (pkItem != 0)
    {
        if ((unsigned int)kKey->m_kHandle == (unsigned int)pkItem->m_key.m_kHandle)
        {
            NiGlobalConstantEntry* pkEntry = pkItem->m_val;
            if (pkEntry == 0)
                break;
            if (pkEntry->m_eType != eType)
                return false;
            InterlockedIncrement((long*)&pkEntry->m_uiRefCount);
            return true;
        }
        pkItem = pkItem->m_pkNext;
    }

    void* pvMem = Object_DispatchCommandFour(0x18);
    if (pvMem == 0)
        return false;
    const char* pcName = kKey->m_kHandle;
    NiGlobalConstantEntry* pkNew = new (pvMem) NiGlobalConstantEntry(pcName, eType, uiDataSize, (const void*)pvInitialData);
    if (pkNew == 0)
        return false;

    InterlockedIncrement((long*)&pkNew->m_uiRefCount);
    if (kKey->m_kHandle != _EmptyFS)
        InterlockedIncrement((long*)(kKey->m_kHandle - 8));

    char* pcHandle = kKey->m_kHandle;
    NiShaderFactory* pkMapOwner = ShaderFactorySlot::Get();
    kLocal.m_kHandle = pcHandle;
    ((ShaderConstantMap*)&pkMapOwner->m_kGlobalConstantMap)->SetAt(reinterpret_cast<NiFixedString*>(&kLocal), pkNew);

    if (pcHandle != _EmptyFS)
        InterlockedDecrement((long*)(pcHandle - 8));
    return true;
}

struct SpawnedArgBase : public NiRefObject
{
    int m_iArg08;
    SpawnedArgBase(int a2) throw()
    {
        m_iArg08 = a2;
    }
};

struct NiD3DShaderProgram_View : public SpawnedArgBase // src: EXE 0x010ef73c (old: FUN_00e897d0)
{
    virtual ~NiD3DShaderProgram_View() throw();
    virtual void DeleteThis();
    int m_unk0C;
    int m_unk10;
    int m_unk14;
    int m_unk18;
    int m_unk1C;
    int m_unk20;
    int m_unk24;
    int m_unk28;
    NiD3DShaderProgram_View(int pkRenderer, int eType) throw();
    void Init(int pkD3DRenderer);
};

// Constructs the object from a base argument and a1, zeroes eight fields, then calls Init(a1).
// @fnv 0x00e897d0
// src: XBOX_RETAIL_PDB 0x827df9d0
// pdb: NiD3DShaderProgram::NiD3DShaderProgram | NiD3DShaderProgram.obj | retail, call graph, high
// pdb params: pkRenderer, eType
NiD3DShaderProgram_View::NiD3DShaderProgram_View(int pkRenderer, int eType) throw() : SpawnedArgBase(eType)
{
    m_unk0C = 0;
    m_unk10 = 0;
    m_unk14 = 0;
    m_unk18 = 0;
    m_unk1C = 0;
    m_unk20 = 0;
    m_unk24 = 0;
    m_unk28 = 0;
    Init(pkRenderer);
}

inline NiRefObject::~NiRefObject()
{
    InterlockedDecrement(reinterpret_cast<volatile long*>(&ms_lObjectCount));
}

void NiFree(void* p) throw();

extern char* g_pcEmptyFixedString;

struct FixedStr
{
    char* m_kHandle;
    FixedStr()
    {
        m_kHandle = g_pcEmptyFixedString;
    }
    ~FixedStr()
    {
        if (m_kHandle != g_pcEmptyFixedString)
            InterlockedDecrement((volatile long*)(m_kHandle - 8));
    }
};

// These operations are not yet declared by the shared map headers.
struct GlobalConstantMapOperations : NiTFixedStringMap<NiGlobalConstantEntry*>
{
    void GetNext(void*& rkPos, FixedStr& rkKey, NiGlobalConstantEntry*& rkVal) const throw();
    void* GetFirstPos() const
    {
        unsigned int uiHashSize = m_uiHashSize;
        for (unsigned int i = 0; i < uiHashSize; i++)
        {
            if (m_ppkHashTable[i])
                return m_ppkHashTable[i];
        }
        return 0;
    }
};

// The member map's two destructor stages, inlined into ~NiShaderFactory: NiTFixedStringMap<NiGlobalConstantEntry *>
// (vftable 0x010a2154), then NiTFixedStringMapBase (vftable 0x010a2138), which also frees the table.
template <>
__forceinline NiTFixedStringMap<NiGlobalConstantEntry*>::~NiTFixedStringMap()
{
    RemoveAll();
}
template <>
__forceinline NiTFixedStringMapBase<DFALL<NiTMapItem<NiFixedString, NiGlobalConstantEntry*> >, NiGlobalConstantEntry*>::~NiTFixedStringMapBase()
{
    RemoveAll();
    NiFree(m_ppkHashTable);
}

void __cdecl NiShaderFactory_ReleaseGlobalShaderConstant(char** kKey) throw();

// @fnv 0x00aa05a0
// pdb: NiShaderFactory::~NiShaderFactory | NiShaderFactory.obj | retail, upstream name already matches, high
// pdb locals: kIter, pkEntry, kName
NiShaderFactory::~NiShaderFactory() throw()
{
    if (ms_pShaderFactory)
        ms_pShaderFactory->v8();
    if (ms_pShaderFactory)
        ms_pShaderFactory->v13();

    GlobalConstantMapOperations& kMap = static_cast<GlobalConstantMapOperations&>(m_kGlobalConstantMap);
    void* pos = kMap.GetFirstPos();
    while (pos)
    {
        FixedStr kName;
        NiGlobalConstantEntry* pkEntry = 0;
        kMap.GetNext(pos, kName, pkEntry);
        if (pkEntry)
            NiShaderFactory_ReleaseGlobalShaderConstant(&kName.m_kHandle);
    }

    if (ms_pShaderFactory == this)
        ms_pShaderFactory = 0;

}

// @fnv 0x00a38de0
// src: COMMUNITY 0x00a38de0
int __stdcall _return0(int unk08)
{
    return 0;
}

extern int NiGlobalConstantEntry_vftable; // src: EXE 0x010a2148 (old: DAT_010a2148)
extern int NiRefObject_vftable; // src: EXE 0x0101dce4 (old: DAT_0101dce4)
extern void* DAT_0109b220;
extern int NiRefObject_ms_uiObjects; // src: XBOX_RETAIL_PDB 0x83105a00 (old: DAT_011f4400)

typedef int(__stdcall* FUN_00aa0190_Decrement)(void*);
extern FUN_00aa0190_Decrement DAT_00fdf1c4;

void __cdecl _NiFree_2(void* p);
void __cdecl NiMemObject_OperatorDelete(void* p, unsigned int size);

// @fnv 0x00aa0190
// pdb: NiGlobalConstantEntry::~NiGlobalConstantEntry | NiShaderFactory.obj | retail, object-file run extension, low
// pdb note: debug build links it to NiGlobalConstantEntry::`scalar deleting destructor'
void* __thiscall NiGlobalConstantEntry::Destroy(int aiFlags)
{
    void* saved = m_pvDataSource;
    *(int**)this = &NiGlobalConstantEntry_vftable;
    _NiFree_2(saved);

    void* head = m_kKey.m_kHandle;
    FUN_00aa0190_Decrement decrement = DAT_00fdf1c4;
    if (head != DAT_0109b220)
    {
        decrement(static_cast<char*>(head) - 8);
    }

    *(int**)this = &NiRefObject_vftable;
    decrement(&NiRefObject_ms_uiObjects);

    if ((aiFlags & 1) != 0)
    {
        NiMemObject_OperatorDelete(this, 0x18);
    }

    return this;
}

// Returns 0 regardless of its three arguments.
// @fnv 0x00b57fc0
// src: COMMUNITY 0x00b57fc0
int __stdcall NiShaderFactory_Func000(int arg0, int arg1, int arg2)
{
    return 0;
}

extern char* _EmptyFS;

struct Stub
{
    __declspec(noalias) void NiTStringPointerMap_NiAVObject_RemoveAt(NiFixedString* kKey);
};

// Finds the global constant entry for pkName in the shader factory, decrements its ref count, and deletes it when it reaches zero.
// @fnv 0x00aa04e0
// src: XBOX_RETAIL_PDB 0x00aa04e0
// pdb: NiShaderFactory::ReleaseGlobalShaderConstant | NiShaderFactory.obj | retail, call graph, high
// pdb params: kKey
// pdb locals: pkEntry, kRemoveKey
bool NiShaderFactory_ReleaseGlobalShaderConstant(const NiFixedString* kKey)
{
    NiShaderFactory* pkFactory = ShaderFactorySlot::Get();
    if (pkFactory == 0)
        return false;

    unsigned int uiKey = (unsigned int)kKey->m_kHandle;
    ShaderConstantMap* pkMap = (ShaderConstantMap*)&pkFactory->m_kGlobalConstantMap;
    NiTMapItem<NiFixedString, NiGlobalConstantEntry*>* pkItem = pkMap->m_ppkHashTable[uiKey % pkMap->m_uiHashSize];
    NiRefObject* pkEntry = 0;
    while (pkItem != 0)
    {
        if (uiKey == (unsigned int)pkItem->m_key.m_kHandle)
        {
            pkEntry = (NiRefObject*)pkItem->m_val;
            break;
        }
        pkItem = pkItem->m_pkNext;
    }
    if (pkEntry == 0)
        return false;

    if (kKey->m_kHandle != _EmptyFS)
        InterlockedIncrement((long*)(kKey->m_kHandle - 8));
    pkFactory = ShaderFactorySlot::Get();

    FixedStringHandle kLocal;
    char* pcHandle = kKey->m_kHandle;
    kLocal.m_kHandle = pcHandle;
    if (pkEntry->m_uiRefCount == 1)
    {
        ((Stub*)&pkFactory->m_kGlobalConstantMap)->NiTStringPointerMap_NiAVObject_RemoveAt(reinterpret_cast<NiFixedString*>(&kLocal));
        if (InterlockedDecrement((long*)&pkEntry->m_uiRefCount) == 0)
            pkEntry->DeleteThis();
    }
    else
    {
        if (InterlockedDecrement((long*)&pkEntry->m_uiRefCount) == 0)
            pkEntry->DeleteThis();
    }

    if (pcHandle != _EmptyFS)
        InterlockedDecrement((long*)(pcHandle - 8));
    return true;
}
