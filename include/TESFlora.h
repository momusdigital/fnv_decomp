#pragma once
#if !defined(FNV_LAYOUT_FAIL) && defined(_WIN64)
#define FNV_LAYOUT_FAIL 1
#elif !defined(FNV_LAYOUT_FAIL)
#define FNV_LAYOUT_FAIL -1
#endif

#include "TESProduceForm.h"
#include "TESObjectACTI.h"

// pdb: class TESFlora, size 0x9c, bases: TESProduceForm, TESObjectACTI, 0 members
class TESFlora : public TESProduceForm, public TESObjectACTI
{
public:
    TESFlora();

    void Copy_00508990(TESForm* apCopy);
};

typedef char TESFlora_size_check[(sizeof(TESFlora) == 0x9C) ? 1 : FNV_LAYOUT_FAIL];
