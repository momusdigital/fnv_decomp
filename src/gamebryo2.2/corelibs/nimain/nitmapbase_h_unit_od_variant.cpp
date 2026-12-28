
// src/gamebryo2.2/corelibs/nimain/nitmapbase_h_unit_od_variant.cpp - flag-variant unit created 2026-10-17 by flag_variants.py for src/gamebryo2.2/corelibs/nimain/nitmapbase_h_unit.cpp functions whose prologue its flags cannot
// produce (ebp frame in an /O2 unit). Declarations copied from that unit's skeleton; move the functions to their real unit once identified.

#include "nitmapbase.inl"

struct SettingCollection_Setting
{
    void __thiscall SettingCollection_Setting_Destruct();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};

// @fnv 0x00404cd0
// src: EXE 0x00404cd0
// pdb: SettingCollection<Setting>::`scalar deleting destructor' | EffectItem.obj | retail, vtable slot, high
void* __thiscall SettingCollection_Setting::ScalarDeletingDestructor(unsigned int flags)
{
    SettingCollection_Setting_Destruct();
    if (flags & 1)
        operator delete(this);
    return this;
}
