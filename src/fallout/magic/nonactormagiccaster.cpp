// src/fallout/magic/nonactormagiccaster.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/_fallout3/platforms/common/code/fallout/magic/nonactormagiccaster.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

void NonActorMagicCaster();
void _Deallocate(void*);

struct BSExtraData
{
    void NonActorMagicCaster();
    void* ScalarDeletingDestructor(unsigned int flags);
};

// Calls NonActorMagicCaster, then deallocates this when bit 0 of flags is set, and returns this.
// @fnv 0x00825aa0
// src: EXE 0x00825aa0
// pdb: NonActorMagicCaster::`scalar deleting destructor' | NonActorMagicCaster.obj | retail, vtable slot, high
void* BSExtraData::ScalarDeletingDestructor(unsigned int flags)
{
    NonActorMagicCaster();
    if (flags & 1)
        _Deallocate(this);
    return this;
}
