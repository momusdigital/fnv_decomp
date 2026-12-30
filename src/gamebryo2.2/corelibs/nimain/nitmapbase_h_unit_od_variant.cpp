
// src/gamebryo2.2/corelibs/nimain/nitmapbase_h_unit_od_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

#include "nitmapbase.inl"

struct FUN_00404cd0_Class
{
    void __thiscall UpdateFields_00404c80();
    void* __thiscall FUN_00404cd0(unsigned int flags);
};

// @fnv 0x00404cd0
// pdb: SettingCollection<Setting>::`scalar deleting destructor' | EffectItem.obj | retail, vtable slot, high
void* __thiscall FUN_00404cd0_Class::FUN_00404cd0(unsigned int flags)
{
    UpdateFields_00404c80();
    if (flags & 1)
        operator delete(this);
    return this;
}
