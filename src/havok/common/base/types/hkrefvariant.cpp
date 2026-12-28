
// src/havok/common/base/types/hkrefvariant.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/projects/fallout/code/havok/source/common/base/types/hkrefvariant.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

#include "../../../../../include/hkReferencedObject.h"
#include "../../../../../include/hkVtableClassRegistry.h"

struct hkRefVariant_View
{
    hkReferencedObject* m_pObject;
    void __thiscall SetObject(hkReferencedObject* object, int extra);
};

// @fnv 0x00d47770
// src: XBOX_DEBUG_PDB 0x00d47770
// pdb: hkRefVariant::set | hkRefVariant.obj | debug, call graph, medium
// pdb params: o, k
void __thiscall hkRefVariant_View::SetObject(hkReferencedObject* object, int extra)
{
    if (object)
        object->addReference();
    if (m_pObject)
        m_pObject->removeReference();
    m_pObject = object;
}

extern hkVtableClassRegistry* g_pVtableClassRegistry;

struct ReferencedObjectHolder
{
    hkReferencedObject* m_pObject;
    void* __thiscall hkRefVariant_getClass();
};

// @fnv 0x00d477a0
// src: XBOX_DEBUG_PDB 0x00d477a0
// pdb: hkRefVariant::getClass | hkRefVariant.obj | debug, upstream name already matches, high
void* ReferencedObjectHolder::hkRefVariant_getClass()
{
    hkReferencedObject* object = m_pObject;
    if (object)
        return const_cast<hkClass*>(g_pVtableClassRegistry->GetClassFromVirtualInstance(object));
    return 0;
}

extern int hkBinaryTagfileWriter_vtable;

struct SetBlk
{
    void* f00;
    unsigned short f04;
    unsigned short f06;
};

extern int(__thiscall* g_pfnSaveTagfile)(SetBlk* object, int value, int extra, int result);

extern "C" int stub_a(void);
extern "C" int stub_b(void);
extern "C" int stub_c(void);

// saveTagfile is reached by the game with a private register convention:
// the enable flag arrives in eax, the extra word in edx, the value on the
// stack. The trailing stub_caller exists only so VC9 negotiates that
// convention for the out-of-line body above.
// If enable is set, builds a SetBlk with f06=1 and f00 pointing to hkBinaryTagfileWriter_vtable, then calls g_pfnSaveTagfile; otherwise returns 1.
// @fnv 0x00d48560
// src: XBOX_RETAIL_PDB 0x00d48560
// pdb: _saveTagfile | hkSerializeUtil.obj | retail, object-file gap fill, high
// pdb params: object, writer, binary, listener
static __declspec(noinline) int _saveTagfile(int enable, int extra, int value)
{
    SetBlk v;
    if (enable)
    {
        v.f06 = 1;
        v.f00 = (void*)&hkBinaryTagfileWriter_vtable;
        return g_pfnSaveTagfile(&v, value, enable, extra);
    }
    return 1;
}

int stub_caller(void)
{
    return _saveTagfile(stub_a(), stub_b(), stub_c());
}

// @fnv 0x00d48620
// src: GUESS 0x00d48620 (confidence: medium)
int __cdecl SaveTagfileWithDefaults(int iThirdArg, int iFirstArg, int iUnused)
{
    return _saveTagfile(iFirstArg, 0, iThirdArg);
}
