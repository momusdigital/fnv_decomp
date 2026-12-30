
// Xbox 360 source path: d:/projects/fallout/code/havok/source/physics/collide/shape/compound/tree/mopp/modifiers/hkpremoveterminalsmoppmodifierclass.cpp

struct FUN_00e00910_cls
{
    virtual ~FUN_00e00910_cls()
    {}

    FUN_00e00910_cls* Destroy(unsigned char acFlags);
    static void operator delete(void* apMemory) throw();
};

// Destroys the object, calling the destructor and freeing memory when acFlags has bit 0 set.
// @fnv 0x00e00910
// pdb: hkpMoppModifier::`scalar deleting destructor' | hkpRemoveTerminalsMoppModifierClass.obj | retail, vtable slot, high
FUN_00e00910_cls* FUN_00e00910_cls::Destroy(unsigned char acFlags)
{
    this->FUN_00e00910_cls::~FUN_00e00910_cls();
    if (acFlags & 1)
    {
        operator delete(this);
    }
    return this;
}
