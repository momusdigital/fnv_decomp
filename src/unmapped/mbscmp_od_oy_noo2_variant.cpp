// src/unmapped/mbscmp_od_oy_noo2_variant.cpp - flag-variant unit created 2026-10-24 by flag_proofs.py: contributor code for these functions matched byte for
// byte only under /MT /Od /GS /EHsc /Gy /Oy- (unit src/unmapped/mbscmp.cpp lists /MT /O2 /GS /EHsc /Gy). Declarations copied from that unit's skeleton; move the functions
// to their real unit once identified.

// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

int __cdecl CompareStrings_00ec8244(void* pvA, void* pvB);

// @fnv 0x00469880
// src: XBOX_DEBUG_PDB 0x00469880
// pdb: _tcscmp | TESDataHandler.obj | debug, upstream name already matches, high
// pdb params: _s1, _s2
int _tcscmp(void* _s1, void* _s2)
{
    return CompareStrings_00ec8244(_s1, _s2);
}
