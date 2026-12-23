// Xbox 360 source path: d:/_fallout3/platforms/common/code/fallout/magic/nonactormagiccaster.cpp

void NonActorMagicCaster_Destructor();
void _Deallocate(void*);

struct NonActorMagicCaster_View // src: XBOX_RETAIL_PDB 0x825da3b8 (old: FUN_00825aa0_shell)
{
    void NonActorMagicCaster_Destructor();
    void* ScalarDeletingDestructor(unsigned int flags);
};

// Calls NonActorMagicCaster_Destructor, then deallocates this when bit 0 of flags is set, and returns this.
// @fnv 0x00825aa0
// src: XBOX_RETAIL_PDB 0x825da3b8
// pdb: NonActorMagicCaster::`scalar deleting destructor' | NonActorMagicCaster.obj | retail, vtable slot, high
void* NonActorMagicCaster_View::ScalarDeletingDestructor(unsigned int flags)
{
    NonActorMagicCaster_Destructor();
    if (flags & 1)
        _Deallocate(this);
    return this;
}
