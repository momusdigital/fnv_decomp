// bssystem/bsfile_decls.h: the shared BSFile/NiFile/MemoryManager plus the externals bsfile.cpp calls
#ifndef FNV_BSFILE_PRIVATE_DECLS_H
#define FNV_BSFILE_PRIVATE_DECLS_H

#include "../../include/BSFile.h"
#include "../../include/MemoryManager.h"

extern MemoryManager g_memoryManager;
int __cdecl CheckFileAccess(const char* path, int mode);

#endif
