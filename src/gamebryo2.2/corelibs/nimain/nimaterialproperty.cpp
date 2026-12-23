// gamebryo2.2/corelibs/nimain/nimaterialproperty.cpp (8 functions)

#include "../../../../include/BSFadeNode.h"
#include "../../../../include/NiBinaryStream.h"
#include "../../../../include/NiColor.h"
#include "../../../../include/NiMaterialProperty.h"
#include "../../../../include/NiPlane.h"
#include "../../../../include/NiProperty.h"
#include "../../../../include/NiRTTI.h"
#include "../../../../include/NiRenderer.h"
#include "../../../../include/NiStream.h"

// These overrides are not declared by the shared property headers yet.
// Call their external entry points with the game's member-function ABI.
extern "C" void NiProperty_SaveBinary();
extern "C" void NiProperty_IsEqual();
extern "C" void NiProperty_GetViewerStrings();
extern "C" void NiMaterialProperty_CopyMemberData();

inline NiColor::NiColor() : r(0.0f), g(0.0f), b(0.0f)
{}

inline unsigned int NiBinaryStream::Read(void* buffer, unsigned int bytes,
                                        unsigned int* componentSizes, unsigned int componentCount)
{
    unsigned int read = (*m_pfnRead)(this, buffer, bytes, componentSizes, componentCount);
    m_uiAbsoluteCurrentPos += read;
    return read;
}

inline unsigned int NiBinaryStream::Read(void* buffer, unsigned int bytes)
{
    unsigned int componentSize = bytes;
    return Read(buffer, bytes, &componentSize, 1);
}

inline unsigned int NiBinaryStream::BinaryWrite(const void* buffer, unsigned int bytes,
                                               unsigned int* componentSizes, unsigned int componentCount)
{
    unsigned int written = m_pfnWrite(this, buffer, bytes, componentSizes, componentCount);
    m_uiAbsoluteCurrentPos += written;
    return written;
}

template <class T> inline void ReadBinaryValue(NiStream& stream, T& value)
{
    stream.m_pkIstr->Read(&value, sizeof(T));
}

extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(volatile long*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);

// Preserve the property unit's inlined reference-count operations.
inline void NiRefObject::IncRefCount()
{
    InterlockedIncrement(reinterpret_cast<volatile long*>(&m_uiRefCount));
}

inline void NiRefObject::DecRefCount()
{
    if (InterlockedDecrement(reinterpret_cast<volatile long*>(&m_uiRefCount)) == 0)
        DeleteThis();
}

extern int NiMaterialProperty_vftable; // src: EXE 0x0109d6c4 (old: DAT_0109d6c4)
void __fastcall DestroyFogProperty(void*);

struct NiMemObject_Del
{
    static void __cdecl operator delete(void*, size_t);
};

// @fnv 0x00a756f0
void* __fastcall NiMaterialProperty_Destructor(NiMaterialProperty* pThis, int, unsigned int flags)
{
    *(int**)pThis = &NiMaterialProperty_vftable;
    if (NiRenderer::ms_pRenderer)
        (*(void(__thiscall**)(NiRenderer*, NiMaterialProperty*))(*(int*)NiRenderer::ms_pRenderer + 0xf4))(
            NiRenderer::ms_pRenderer, pThis);
    DestroyFogProperty(pThis);
    if (flags & 1)
        NiMemObject_Del::operator delete(pThis, 0x4c);
    return pThis;
}

// Loads a NiMaterialProperty from a stream, reading two colors and two or three floats depending on the stream version.
// @fnv 0x00a75790
// pdb: NiMaterialProperty::LoadBinary | NiMaterialProperty.obj | retail, upstream name already matches, high
// pdb params: stream
// pdb locals: kdummy
void NiMaterialProperty::LoadBinary(NiStream& stream)
{
    NiProperty::LoadBinary(stream);
    if (stream.m_BSStreamHeader.uiVersion < 26)
    {
        NiColor kDummy;
        kDummy.LoadBinary(stream);
        kDummy.LoadBinary(stream);
        reinterpret_cast<NiColor*>(&m_spec)->LoadBinary(stream);
        reinterpret_cast<NiColor*>(&m_emit)->LoadBinary(stream);
        ReadBinaryValue(stream, *reinterpret_cast<float*>(&m_fShine));
        ReadBinaryValue(stream, *reinterpret_cast<float*>(&m_fAlpha));
    }
    else
    {
        reinterpret_cast<NiColor*>(&m_spec)->LoadBinary(stream);
        reinterpret_cast<NiColor*>(&m_emit)->LoadBinary(stream);
        ReadBinaryValue(stream, *reinterpret_cast<float*>(&m_fShine));
        ReadBinaryValue(stream, *reinterpret_cast<float*>(&m_fAlpha));
        ReadBinaryValue(stream, *reinterpret_cast<float*>(&m_fEmitMult));
    }
}

void* __fastcall NiMaterialProperty_ctor(void* pThis);
extern void* NiMaterialProperty_ms_spDefault; // src: XBOX_RETAIL_PDB 0x831060d0 (old: DAT_011f4a64)

// @fnv 0x00a759e0
// src: XBOX_PDB 0x00a759e0
// pdb: NiMaterialProperty::_SDMInit | NiMaterialProperty.obj | retail, upstream name already matches, high
void __cdecl NiMaterialProperty__SDMInit()
{
    void* pMemory = BSFadeNode::operator new(0x4c);
    NiRefObject* pFadeNode = (NiRefObject*)(pMemory ? NiMaterialProperty_ctor(pMemory) : 0);
    if ((NiRefObject*)NiMaterialProperty_ms_spDefault != pFadeNode)
    {
        if (NiMaterialProperty_ms_spDefault)
            ((NiRefObject*)NiMaterialProperty_ms_spDefault)->DecRefCount();
        NiMaterialProperty_ms_spDefault = pFadeNode;
        if (pFadeNode)
            pFadeNode->IncRefCount();
    }
}

// @fnv 0x00a75960
// pdb: NiMaterialProperty::IsEqual | NiMaterialProperty.obj | retail, upstream name already matches, high
// pdb params: pObject
// pdb locals: pMat
bool __fastcall NiMaterialProperty_IsEqual(const NiMaterialProperty* pThis, void*, NiObject* apObject)
{
    const NiMaterialProperty* other = static_cast<const NiMaterialProperty*>(apObject);
    if (reinterpret_cast<bool(__thiscall*)(const NiProperty*, NiObject*)>(NiProperty_IsEqual)(pThis, apObject))
    {
        NiPlane* pPlaneA = (NiPlane*)&pThis->m_spec;
        NiPlane* b = (NiPlane*)&other->m_spec;
        if (!pPlaneA->operator==(*b))
        {
            NiPlane* pPlaneC = (NiPlane*)&pThis->m_emit;
            NiPlane* pPlaneD = (NiPlane*)&other->m_emit;
            if (!pPlaneC->operator==(*pPlaneD))
            {
                if (pThis->m_external_emit == other->m_external_emit)
                {
                    if (*reinterpret_cast<const float*>(&pThis->m_fShine) == *reinterpret_cast<const float*>(&other->m_fShine))
                    {
                        if (*reinterpret_cast<const float*>(&pThis->m_fAlpha) == *reinterpret_cast<const float*>(&other->m_fAlpha))
                        {
                            if (*reinterpret_cast<const float*>(&pThis->m_fEmitMult) == *reinterpret_cast<const float*>(&other->m_fEmitMult))
                                return true;
                        }
                    }
                }
            }
        }
    }
    return false;
}

extern void* NiMaterialProperty_ms_spDefault; // src: XBOX_RETAIL_PDB 0x831060d0 (old: DAT_011f4a64)
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
struct Holder
{
    virtual void f0();
    virtual void f1();
};
// If NiMaterialProperty_ms_spDefault is set, decrements its reference count at offset 4 and calls f1() when it reaches zero, then clears NiMaterialProperty_ms_spDefault.
// @fnv 0x00a75a40
// src: XBOX_RETAIL_PDB 0x00a75a40
// pdb: NiMaterialProperty::_SDMShutdown | NiMaterialProperty.obj | retail, call graph, high
void NiMaterialProperty__SDMShutdown()
{
    if (NiMaterialProperty_ms_spDefault)
    {
        Holder* pHolder = (Holder*)NiMaterialProperty_ms_spDefault;
        if (InterlockedDecrement((volatile long*)((char*)NiMaterialProperty_ms_spDefault + 4)) == 0)
            pHolder->f1();
        NiMaterialProperty_ms_spDefault = 0;
    }
}

// @fnv 0x00a75730
// pdb: NiMaterialProperty::`scalar deleting destructor' | NiMaterialProperty.obj | retail, object-file run extension, low
NiObject* __fastcall NiMaterialProperty_MakeClone(NiMaterialProperty* pThis, void*, CloningProcess& kCloning)
{
    if (pThis->m_spControllers)
    {
        void* memory = NiProperty::operator new(sizeof(NiMaterialProperty));
        NiMaterialProperty* pkClone = static_cast<NiMaterialProperty*>(memory ? NiMaterialProperty_ctor(memory) : 0);
        reinterpret_cast<void(__thiscall*)(NiMaterialProperty*, NiMaterialProperty*, CloningProcess&)>(
            NiMaterialProperty_CopyMemberData)(pThis, pkClone, kCloning);
        return pkClone;
    }
    pThis->NiObject::CopyMembersStream(pThis, &kCloning);
    return pThis;
}

template <class T>
inline void BinaryStreamSave(NiBinaryStream& stream, const T* value, unsigned int count = 1)
{
    unsigned int size = sizeof(T);
    stream.BinaryWrite(value, count * size, &size, 1);
}

template <class T> inline void SaveBinaryValue(NiStream& stream, const T& value)
{
    BinaryStreamSave(*stream.m_pkOstr, &value);
}

// Saves the base property, ambient and diffuse colors, shine, alpha and emit multiplier to the stream.
// @fnv 0x00a758c0
// pdb: NiMaterialProperty::SaveBinary | NiMaterialProperty.obj | retail, upstream name already matches, high
// pdb params: stream
void __fastcall NiMaterialProperty_SaveBinary(NiMaterialProperty* pThis, void*, NiStream& kStream)
{
    reinterpret_cast<void(__thiscall*)(NiProperty*, NiStream&)>(NiProperty_SaveBinary)(pThis, kStream);
    reinterpret_cast<NiColor*>(&pThis->m_spec)->SaveBinary(kStream);
    reinterpret_cast<NiColor*>(&pThis->m_emit)->SaveBinary(kStream);
    SaveBinaryValue(kStream, *reinterpret_cast<float*>(&pThis->m_fShine));
    SaveBinaryValue(kStream, *reinterpret_cast<float*>(&pThis->m_fAlpha));
    SaveBinaryValue(kStream, *reinterpret_cast<float*>(&pThis->m_fEmitMult));
}

struct MaterialViewerStringsArray
{
    void* m_ppVirtualMethodTable;
    char** m_pBase;
    unsigned short m_usMaxSize;
    unsigned short m_usSize;
    unsigned short m_usESize;
    unsigned short m_usGrowBy;
    void SetSize(unsigned int uiMaxSize);
    void SetAt(unsigned int uiIndex, char* const& element);
    unsigned int Add(char* const& element)
    {
        unsigned int idx = m_usSize;
        if (idx >= m_usMaxSize)
            SetSize(idx + m_usGrowBy);
        SetAt(idx, element);
        return idx;
    }
};

extern NiRTTI NiMaterialProperty_ms_RTTI; // src: XBOX_RETAIL_PDB 0x011f4a5c (old: DAT_011f4a5c/g_011f4a5c)
char* __cdecl NiViewerStrings_NiGetViewerString_Title(const char* pcText);
char* __cdecl NiGetViewerString_9(const char* pcPrefix, float fValue);

// Appends the RTTI name, spec, emit (external or local), shine, alpha and emit multiplier strings to the viewer strings array.
// @fnv 0x00a75a70
// pdb: NiMaterialProperty::GetViewerStrings | NiMaterialProperty.obj | retail, string-set bridge, high
// pdb params: pStrings
void __fastcall NiMaterialProperty_GetViewerStrings(NiMaterialProperty* pThis, void*, MaterialViewerStringsArray* pkStrings)
{
    reinterpret_cast<void(__thiscall*)(NiProperty*, MaterialViewerStringsArray*)>(
        NiProperty_GetViewerStrings)(pThis, pkStrings);
    pkStrings->Add(NiViewerStrings_NiGetViewerString_Title(NiMaterialProperty_ms_RTTI.m_pcName));
    pkStrings->Add(reinterpret_cast<NiColor*>(&pThis->m_spec)->GetViewerString("m_spec"));
    NiColor* externalEmit = reinterpret_cast<NiColor*>(pThis->m_external_emit);
    if (externalEmit)
        pkStrings->Add(externalEmit->GetViewerString("m_external_emit"));
    else
        pkStrings->Add(reinterpret_cast<NiColor*>(&pThis->m_emit)->GetViewerString("m_emit"));
    pkStrings->Add(NiGetViewerString_9("m_fShine", *reinterpret_cast<float*>(&pThis->m_fShine)));
    pkStrings->Add(NiGetViewerString_9("m_fAlpha", *reinterpret_cast<float*>(&pThis->m_fAlpha)));
    pkStrings->Add(NiGetViewerString_9("m_fEmitMult", *reinterpret_cast<float*>(&pThis->m_fEmitMult)));
}
