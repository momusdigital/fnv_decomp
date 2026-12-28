// Fallout: New Vegas - original source reconstruction.
// Source unit: d:/_fallout3/platforms/common/code/fallout shared/magic/magicitemobject.h
//
// Covered functions (MSVC9 SP1 15.00.30729.01, /Od /Oy- /GS /EHsc /Gy):
//   0x00402990  MagicItemForm::SetAltered        (26 bytes)
#ifndef FNV_MAGICITEMOBJECT_H
#define FNV_MAGICITEMOBJECT_H

#include "../../../include/TESForm.h"
#include "../../../include/MagicItemForm.h"

// @fnv 0x00402990
// src: XBOX_DEBUG_PDB 0x00402990
// pdb: MagicItemForm::SetAltered | EnchantmentItem.obj | debug, upstream name already matches, high
// pdb params: abValue
void MagicItemForm::SetAltered(bool abValue)
{
    TESForm::SetAltered(abValue);
}

#endif
