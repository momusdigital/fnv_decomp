#if !defined(FNV_LAYOUT_FAIL) && defined(_WIN64)
#define FNV_LAYOUT_FAIL 1
#elif !defined(FNV_LAYOUT_FAIL)
#define FNV_LAYOUT_FAIL -1
#endif
#ifndef IMAGESPACEMANAGER_ARRAY_H
#define IMAGESPACEMANAGER_ARRAY_H
#include "../../include/NiTMallocInterface.h"
#include "../../include/NiTNewInterface.h"
#include "../../include/NiTArray.h"
#include "NiMemObject.h"
// yUI CommonLib/Gamebryo/NiTArray.hpp. Boolean receiver evidence: the
// DepthOfFieldTextures::kTextureStates field and covered caller at b8bc20.
typedef char ImageSpaceTextureStates_size_check[(sizeof(NiTArray<bool, NiTMallocInterface<bool> >) == 16) ? 1 : FNV_LAYOUT_FAIL];
#endif
