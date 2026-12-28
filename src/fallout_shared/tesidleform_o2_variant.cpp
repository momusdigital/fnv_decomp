
// src/fallout_shared/tesidleform_o2_variant.cpp - flag-variant unit created 2026-10-17 by flag_variants.py for src/fallout_shared/tesidleform.cpp functions whose prologue its flags cannot
// produce (frameless code in an /Od unit). Declarations copied from that unit's skeleton; move the functions to their real unit once identified.

#include "tesidleform_match_decls.h"
// layout_support.h already defines BSSimpleList.
#define FNV64_BSSIMPLELIST_DEFINED
#include "../../include/LowProcess.h"
// strrchr comes from <string.h> (read through include/TESFile.h)
extern "C" int __cdecl stricmp(const char* string1, const char* string2);
template <int N> struct EndianSizeTag
{
};
void __cdecl BSEndian(unsigned short*, EndianSizeTag<2>);
struct IDLE_DATA
{
    void SwapEndian();
};
struct TESIdleForm_SetIdleAnimGroupSection_Class
{
    char pad[0x38];
    unsigned char m_0x38;
    void TESIdleForm_SetIdleAnimGroupSection(bool set);
};
struct TESIdleForm_GetAllowNoFile_Class : public TESIdleForm
{
    bool TESIdleForm_GetAllowNoFile();
};
struct IsFlag40Set_Class
{
    unsigned char m_0x38;
    bool IsFlag40Set();
};
struct SetFlag40_Class
{
    void SetFlag40(bool bFlag);
};
struct TESIdleForm_GetNoAttacking_Class
{
    unsigned char m_3e;
    bool TESIdleForm_GetNoAttacking();
};
struct GetChildCount_Class : public TESIdleForm
{
    unsigned int TESIdleForm_GetChildCount();
};
struct GetFlagsMasked_Class : public TESIdleForm
{
    int GetFlagsMasked();
};
struct NiTStringTemplateMap_NiTMap_char_const_IDLE_ANIM_ROOT_IDLE_ANIM_ROOT_View
{
    void NiTStringTemplateMap_NiTMap_char_const_IDLE_ANIM_ROOT_IDLE_ANIM_ROOT();
};
struct NiTStringMap_IDLE_ANIM_ROOT_View
{
    void NiTStringMap_IDLE_ANIM_ROOT_dtor();
};

// ForwardIdleFormModelSlot4 : 8-byte MSVC this-adjusting (virtual) thunk.
//     sub ecx, 0x18 ; jmp ScalarDeletingDestructor
//
// MSVC emits such a stub in the vtable of a class that inherits the same
// virtual slot through two bases: the slot of the second base holds a tiny
// stub that moves `this` back onto the complete object (sub ecx, size of the
// primary base) and tail-jumps to the implementation.
//
// The subtracted offset is therefore the size of the primary base: a vtable
// pointer plus 5 int members (4 + 20 = 0x18 bytes).  Both bases declare the
// same virtual function; the derived class redeclares it and defines only its
// constructor, which is what makes the compiler emit the vtables and the
// adjusting thunk.
struct IdlePrimaryBase
{
    virtual void ForwardIdleFormModelSlot4();
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
};

struct IdleSecondaryBase
{
    virtual void ForwardIdleFormModelSlot4();
};

struct IdleDerived : IdlePrimaryBase, IdleSecondaryBase
{
    IdleDerived();
// @fnv 0x005ff880
// src: GUESS 0x005ff880 (confidence: low)
    virtual void ForwardIdleFormModelSlot4();
};

IdleDerived::IdleDerived()
{}
