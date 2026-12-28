// src/gamebryo2.2/corelibs/nimain/nimateriallibrary.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/_fallout3/platforms/common/code/gamebryo2.2/corelibs/nimain/nimateriallibrary.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

void* __cdecl _delete(void* p, unsigned int flags);

struct DestroyNiMaterialLibrary_Class
{
    void __thiscall DestroyNiMaterialLibrary();
};

struct NiRefObject : DestroyNiMaterialLibrary_Class
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};

// Calls the base cleanup, then frees this object with _delete when flags has bit 0 set, and returns this.
// @fnv 0x00a8ff10
// src: EXE 0x00a8ff10
// pdb: NiMaterialLibrary::`scalar deleting destructor' | NiMaterialLibrary.obj | retail, object-file run extension, low
// pdb note: debug build links it to NiMaterialLibrary::SetName
void* __thiscall NiRefObject::ScalarDeletingDestructor(unsigned int flags)
{
    DestroyNiMaterialLibrary();
    if (flags & 1)
        _delete(this, 0xc);
    return this;
}
