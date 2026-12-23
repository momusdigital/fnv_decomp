
// src/gamebryo2.2/corelibs/nimain/nitmapbase_h_unit_od_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

#include "nitmapbase.inl"

struct SettingCollection_View2 // src: XBOX_DEBUG_PDB 0x824a7958 (old: FUN_00404cd0_Class)
{
    void __thiscall SettingCollection_Destructor();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};

// @fnv 0x00404cd0
// src: XBOX_RETAIL_PDB 0x82265ab8
// pdb: SettingCollection<Setting>::`scalar deleting destructor' | EffectItem.obj | retail, vtable slot, high
void* __thiscall SettingCollection_View2::ScalarDeletingDestructor(unsigned int flags)
{
    SettingCollection_Destructor();
    if (flags & 1)
        operator delete(this);
    return this;
}
