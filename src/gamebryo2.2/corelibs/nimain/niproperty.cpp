// gamebryo2.2/corelibs/nimain/niproperty.cpp: NiProperty (3 functions)

#include "../../../../include/NiTimeController.h"
#include "../../../../include/NiProperty.h"
#include "../../../../include/NiStream.h"
#include "../../../../include/NiBinaryStream.h"
#include "../../../../include/NiUpdateData.h"
#include "../../../../include/StrArr.h"

// The shared declaration does not expose the stream position or callbacks.
template <class T> inline void NiBinaryStream::Read(T& value)
{
    unsigned int size = sizeof(T);
    *reinterpret_cast<unsigned int*>(reinterpret_cast<char*>(this) + 4) +=
        (*reinterpret_cast<ReadFunction*>(reinterpret_cast<char*>(this) + 8))(this, &value, sizeof(T), &size, 1);
}

// Accessors for the stream's opaque fields retain the original layout.
inline unsigned int NiStream::GetFileVersion() const
{
    return *reinterpret_cast<const unsigned int*>(reinterpret_cast<const char*>(this) + 0xd8);
}

inline NiBinaryStream* NiStream::GetBinaryStream()
{
    return *reinterpret_cast<NiBinaryStream**>(reinterpret_cast<char*>(this) + 0x24c);
}

inline void NiStream::SetLastNiTimeControllerFlags(unsigned short flags)
{
    *reinterpret_cast<unsigned short*>(reinterpret_cast<char*>(this) + 0x288) = flags;
}

// @fnv 0x00a5d7f0
// src: XBOX_RETAIL_PDB 0x00a5d7f0
// pdb: NiProperty::LoadBinary | NiProperty.obj | retail, upstream name already matches, high
// pdb params: kStream
// pdb locals: usFlags
void NiProperty::LoadBinary(NiStream& kStream)
{
    NiObjectNET::LoadBinary(kStream);

    if (kStream.GetFileVersion() < 0x0a000102)
    {
        // Pre-10.0.1.2 files carry the block's property flags in the stream.
        unsigned short usPropertyFlags;
        kStream.GetBinaryStream()->Read(usPropertyFlags);
        kStream.SetLastNiTimeControllerFlags(usPropertyFlags);
    }
}

struct NiProperty_PropHack
{
    char _pad[12];
    NiTimeController* m_pControllers;
    void UpdateControllerChain(NiUpdateData& UpdateData);
};
// @fnv 0x00a5d7c0
// src: XBOX_RETAIL_PDB 0x00a5d7c0
// pdb: NiProperty::Update | NiProperty.obj | retail, vtable slot, high
// pdb params: UpdateData
// pdb locals: pkControl
void NiProperty_PropHack::UpdateControllerChain(NiUpdateData& UpdateData)
{
    NiTimeController* pkControl = m_pControllers;
    while (pkControl)
    {
        pkControl->Update(UpdateData);
        pkControl = pkControl->m_spNext.m_pObject;
    }
}

inline unsigned short StrArr::GetSize() const
{
    return m_usSize;
}
inline unsigned short StrArr::GetMaxSize() const
{
    return m_usMaxSize;
}
inline unsigned short StrArr::GetGrowBy() const
{
    return m_usGrowBy;
}
struct NiProperty_View
{
    void NiObjectNET_GetViewerStrings(StrArr*);
    void AppendString(StrArr*);
};
extern char const* const NiAlphaProperty_ms_RTTI_arg1;
char* __cdecl NiGetViewerString_00a7d330(char const*);
// Appends the string returned by NiGetViewerString_00a7d330(NiAlphaProperty_ms_RTTI_arg1) to pkStrings, growing the array if it is full.
// @fnv 0x00a5d850
// src: XBOX_RETAIL_PDB 0x00a5d850
// pdb: NiProperty::GetViewerStrings | NiProperty.obj | retail, call graph, high
// pdb params: pkStrings
void NiProperty_View::AppendString(StrArr* pkStrings)
{
    NiObjectNET_GetViewerStrings(pkStrings);
    char* pcStr = NiGetViewerString_00a7d330(NiAlphaProperty_ms_RTTI_arg1);
    unsigned int uiSize = static_cast<const StrArr*>(pkStrings)->GetSize();
    if (uiSize >= pkStrings->GetMaxSize())
        pkStrings->SetSize(uiSize + pkStrings->GetGrowBy());
    pkStrings->SetAt(uiSize, pcStr);
}
