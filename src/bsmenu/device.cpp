// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

struct GetValue_Class
{
    unsigned int dwFlags;
    void __thiscall RaceSexMenu_SetFlag(int aIndex, bool aSet);
};

// Sets or clears bit aIndex in the flags word at offset 0xec of this object, according to aSet.
// @fnv 0x007adc60
// src: XBOX_DEBUG_PDB 0x007adc60
// pdb: RaceSexMenu::MenuOption::GetValue | RaceSexMenu.obj | debug, call graph, medium
void __thiscall GetValue_Class::RaceSexMenu_SetFlag(int aIndex, bool aSet)
{
    if (aSet)
        ((unsigned int*)this)[0xec / 4] |= (1 << aIndex);
    else
        ((unsigned int*)this)[0xec / 4] &= ~(1 << aIndex);
}
