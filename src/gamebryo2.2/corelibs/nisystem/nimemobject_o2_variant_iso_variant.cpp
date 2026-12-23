// src/gamebryo2.2/corelibs/nisystem/nimemobject_o2_variant_iso_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

// src/gamebryo2.2/corelibs/nisystem/nimemobject_o2_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)
#include "nimemobject_decls.h"
#include "../../../../include/NiAllocator.h"

struct NiObjectNET_View16 : ::NiObjectWords // src: XBOX_RETAIL_PDB 0x8223c958 (old: FUN_00a5c200)
{
    ::FixedStringHandle name;
    void* controller;
    void* extraData;
    unsigned short extraDataSize, extraDataCapacity;
    NiObjectNET_View16();
};
// @fnv 0x00a5c200
// src: XBOX_RETAIL_PDB 0x8223c958
// pdb: NiObjectNET::NiObjectNET | NiObjectNET.obj | retail, call graph, medium
NiObjectNET_View16::NiObjectNET_View16()
{
    words[0] = (unsigned int)::NiObjectNET_vftable;
    name = ::EmptyFS;
    controller = 0;
    extraData = 0;
    extraDataSize = 0;
    extraDataCapacity = 0;
}

#include "../../../../include/NiMemObject.h"

// NiMemManager stand-in: NiMemManager_ms_pkMemManager holds the allocator, whose vftable has Allocate at +4 and Deallocate at +8.
namespace NiMemDetail {
enum NiMemEventType
{
    NI_OPER_NEW_ARRAY = 2,
    NI_OPER_DELETE = 3
};

class NiMemManager
{
  public:
    ::NiAllocator* m_pkAllocator;
    static NiMemManager& Get()
    {
        return *static_cast<NiMemManager*>(::NiMemManager_ms_pkMemManager);
    }
};
}

// @fnv 0x00aa1420
// pdb: NiBlendTransformInterpolator::NiBlendTransformInterpolator | NiBlendTransformInterpolator.obj | retail, call graph, low
// pdb note: debug build links it to NiMemObject::operator new[]
// pdb params: bManagerControlled, fWeightThreshold, ucArraySize
void* NiMemObject::operator new[](size_t stSizeInBytes)
{
    // The exe keeps the size (zero becomes 1) in a local and reuses the parameter's slot for the alignment (4); the
    // volatile stores pin the order in which it writes them around the argument pushes.
    size_t stSize;
    NiAllocator* pkAllocator;
    return pkAllocator->vfn_04((*(volatile size_t*)&stSizeInBytes = 4, stSize), stSizeInBytes, NiMemDetail::NI_OPER_NEW_ARRAY,
                                 false,
                                 (*(volatile size_t*)&stSize = stSizeInBytes ? stSizeInBytes : 1,
                                  pkAllocator = NiMemDetail::NiMemManager::Get().m_pkAllocator, (const char*)0),
                                 -1, 0);
}

// @fnv 0x00aa1460
// pdb: NiMemObject::operator delete | NiMemObject.obj | debug, call graph, medium
// pdb params: pvMem, stElementSize
void NiMemObject::operator delete(void* pvMem, size_t stElementSize)
{
    if (pvMem)
    {
        NiAllocator* pkAllocator = NiMemDetail::NiMemManager::Get().m_pkAllocator;
        // The shared header leaves the +8 virtual slot untyped (vf02).
        typedef void (__thiscall* DeallocateFunction)(NiAllocator*, void*, int, size_t);
        reinterpret_cast<DeallocateFunction>((*reinterpret_cast<void***>(pkAllocator))[2])(
            pkAllocator, pvMem, NiMemDetail::NI_OPER_DELETE, stElementSize);
    }
}
