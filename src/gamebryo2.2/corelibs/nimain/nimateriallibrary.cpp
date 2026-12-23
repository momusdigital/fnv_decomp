// Xbox 360 source path: d:/_fallout3/platforms/common/code/gamebryo2.2/corelibs/nimain/nimateriallibrary.cpp

void* __cdecl _delete(void* p, unsigned int flags);

struct NiMaterialLibrary_View // src: XBOX_RETAIL_PDB 0x82c36fc0 (old: FUN_00a8fdb0_shell)
{
    void __thiscall NiMaterialLibrary_Destructor();
};

struct NiMaterialLibrary_View2 : NiMaterialLibrary_View // src: XBOX_RETAIL_PDB 0x82c37168 (old: FUN_00a8ff10_shell)
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};

// Calls the base cleanup, then frees this object with _delete when flags has bit 0 set, and returns this.
// @fnv 0x00a8ff10
// src: XBOX_RETAIL_PDB 0x82c37168
// pdb: NiMaterialLibrary::`scalar deleting destructor' | NiMaterialLibrary.obj | retail, object-file run extension, low
// pdb note: debug build links it to NiMaterialLibrary::SetName
void* __thiscall NiMaterialLibrary_View2::ScalarDeletingDestructor(unsigned int flags)
{
    NiMaterialLibrary_Destructor();
    if (flags & 1)
        _delete(this, 0xc);
    return this;
}
