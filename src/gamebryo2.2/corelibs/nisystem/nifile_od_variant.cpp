
// src/gamebryo2.2/corelibs/nisystem/nifile_od_variant.cpp - flag-variant unit created 2026-10-17 by flag_variants.py for src/gamebryo2.2/corelibs/nisystem/nifile.cpp functions whose prologue its flags cannot
// produce (ebp frame in an /O2 unit). Declarations copied from that unit's skeleton; move the functions to their real unit once identified.

#include "nifile_packet.h"
// The dispatch helper retains the original unoptimized request construction.
#pragma optimize("", off)

class ConstructStringPointerArray_Class
{
  public:
    ConstructStringPointerArray_Class(int aiFlags);
    ~ConstructStringPointerArray_Class();
    int unk00;
};

struct FileFinder_AddPath_0_Dummy;
extern FileFinder_AddPath_0_Dummy* _g_fileFinder;
extern bool g_bFileFinderOption;

void FileFinder_GetFile_(const char* apPath, int aiArg, unsigned int auiArg);
void FileFinder_AccessFile();
void __cdecl NiFile_SetFileCreateFunc(void (*apfnCallback)(const char*, int, unsigned int));
void __cdecl NiFile_SetFileAccessFunc(void (*apfnCallback)());

class ConstructFileFinder_Class : public ConstructStringPointerArray_Class
{
  public:
    ConstructFileFinder_Class(int aiArg1, int aiArg2, bool abFlag);
};

// @fnv 0x00afdc60
// src: GUESS 0x00afdc60 (confidence: medium)
ConstructFileFinder_Class::ConstructFileFinder_Class(int aiArg1, int aiArg2, bool abFlag) : ConstructStringPointerArray_Class(0)
{
    int aiUnused[3];
    (void)aiUnused;
    if (!_g_fileFinder)
        _g_fileFinder = (FileFinder_AddPath_0_Dummy*)this;
    NiFile_SetFileCreateFunc(FileFinder_GetFile_);
    NiFile_SetFileAccessFunc(FileFinder_AccessFile);
    g_bFileFinderOption = abFlag;
}
