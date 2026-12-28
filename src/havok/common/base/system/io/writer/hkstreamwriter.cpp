// src/havok/common/base/system/io/writer/hkstreamwriter.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/projects/fallout/code/havok/source/common/base/system/io/writer/hkstreamwriter.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

#include "havok/hkStreamWriter.h"

// @fnv 0x00cb15d0
// src: XBOX_DEBUG_PDB 0x00cb15d0
// pdb: hkStreamWriter::seek | hkStreamWriter.obj | debug, vtable slot, medium
// pdb params: offset, whence
int __stdcall hkStreamWriter_ReturnOne(int arg0, int arg1)
{
    return 1;
}

// @fnv 0x00cb15f0
// src: XBOX_RETAIL_PDB 0x00cb15f0
void __stdcall hkStreamWriter_seekTellSupported(unsigned char* flag)
{
    *flag = 0;
}

// @fnv 0x00cb15e0
// src: XBOX_DEBUG_PDB 0x00cb15e0
// pdb: hkStreamWriter::tell | hkStreamWriter.obj | debug, upstream name already matches, high
int __cdecl hkStreamWriter_tell()
{
    return -1;
}
