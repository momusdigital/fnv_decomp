#if !defined(FNV_LAYOUT_FAIL) && defined(_WIN64)
#define FNV_LAYOUT_FAIL 1
#elif !defined(FNV_LAYOUT_FAIL)
#define FNV_LAYOUT_FAIL -1
#endif
#ifndef FNV_NIPSYSBOUNDUPDATEMODIFIER_DECLS_H
#define FNV_NIPSYSBOUNDUPDATEMODIFIER_DECLS_H

#include "../../../../include/NiBound.h"
#include "../../../../include/NiPSysBoundUpdateModifier.h"
#include "../../../../include/NiPSysModifier.h"
#include "MemoryManager.h"

extern MemoryManager g_memoryManager;
extern "C" const NiPoint3 NiPoint3_ZERO;

typedef char BoundUpdate_NiBound_size_check[(sizeof(NiBound) == 0x10) ? 1 : FNV_LAYOUT_FAIL];
typedef char BoundUpdate_NiPSysModifier_size_check[(sizeof(NiPSysModifier) == 0x18) ? 1 : FNV_LAYOUT_FAIL];
typedef char BoundUpdate_size_check[(sizeof(NiPSysBoundUpdateModifier) == 0x20) ? 1 : FNV_LAYOUT_FAIL];
typedef char BoundUpdate_skip_offset_check[(offsetof(NiPSysBoundUpdateModifier, m_usUpdateSkip) == 0x18) ? 1 : FNV_LAYOUT_FAIL];
typedef char BoundUpdate_bounds_offset_check[(offsetof(NiPSysBoundUpdateModifier, m_pkBounds) == 0x1C) ? 1 : FNV_LAYOUT_FAIL];
#endif
