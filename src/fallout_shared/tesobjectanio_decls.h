#if !defined(FNV_LAYOUT_FAIL) && defined(_WIN64)
#define FNV_LAYOUT_FAIL 1
#elif !defined(FNV_LAYOUT_FAIL)
#define FNV_LAYOUT_FAIL -1
#endif
// fallout_shared/tesobjectanio_decls.h: TESObjectANIO and what its units call, from include/
#ifndef FNV_TESOBJECTANIO_DECLS_H
#define FNV_TESOBJECTANIO_DECLS_H


extern "C" void* __cdecl _alloca(unsigned int);
#pragma intrinsic(_alloca)

#include "../../include/TESFile.h"
#include "../../include/TESObjectANIO.h"

typedef char TESObjectANIOSizeCheck[(sizeof(TESObjectANIO) == 0x3c) ? 1 : FNV_LAYOUT_FAIL];
#endif
