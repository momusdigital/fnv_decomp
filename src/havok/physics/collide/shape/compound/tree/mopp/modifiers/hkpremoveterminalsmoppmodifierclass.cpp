
// Xbox 360 source path: d:/projects/fallout/code/havok/source/physics/collide/shape/compound/tree/mopp/modifiers/hkpremoveterminalsmoppmodifierclass.cpp

struct hkpMoppModifier_View // src: EXE 0x010e8894 (old: FUN_00e00910_cls)
{
    virtual ~hkpMoppModifier_View()
    {}

    hkpMoppModifier_View* Destroy(unsigned char acFlags);
    static void operator delete(void* apMemory) throw();
};

// Destroys the object, calling the destructor and freeing memory when acFlags has bit 0 set.
// @fnv 0x00e00910
// src: XBOX_RETAIL_PDB 0x82b072f8
// pdb: hkpMoppModifier::`scalar deleting destructor' | hkpRemoveTerminalsMoppModifierClass.obj | retail, vtable slot, high
hkpMoppModifier_View* hkpMoppModifier_View::Destroy(unsigned char acFlags)
{
    this->hkpMoppModifier_View::~hkpMoppModifier_View();
    if (acFlags & 1)
    {
        operator delete(this);
    }
    return this;
}
