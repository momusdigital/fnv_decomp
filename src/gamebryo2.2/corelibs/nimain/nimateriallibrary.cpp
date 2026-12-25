// Xbox 360 source path: d:/_fallout3/platforms/common/code/gamebryo2.2/corelibs/nimain/nimateriallibrary.cpp

void* __cdecl _delete(void* p, unsigned int flags);

struct FUN_00a8fdb0_shell
{
    void __thiscall ProcessEntries_00a8fdb0();
};

struct FUN_00a8ff10_shell : FUN_00a8fdb0_shell
{
    void* __thiscall FUN_00a8ff10(unsigned int flags);
};

// Calls the base cleanup, then frees this object with _delete when flags has bit 0 set, and returns this.
// @fnv 0x00a8ff10
// pdb: NiMaterialLibrary::`scalar deleting destructor' | NiMaterialLibrary.obj | retail, object-file run extension, low
// pdb note: debug build links it to NiMaterialLibrary::SetName
void* __thiscall FUN_00a8ff10_shell::FUN_00a8ff10(unsigned int flags)
{
    ProcessEntries_00a8fdb0();
    if (flags & 1)
        _delete(this, 0xc);
    return this;
}
