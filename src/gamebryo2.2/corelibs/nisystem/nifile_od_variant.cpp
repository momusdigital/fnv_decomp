
// src/gamebryo2.2/corelibs/nisystem/nifile_od_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

#include "nifile_packet.h"
// The dispatch helper retains the original unoptimized request construction.

class BSSimpleArray_View467 // src: XBOX_DEBUG_PDB 0x83002ad8 (old: FUN_00afe9f0)
{
  public:
    BSSimpleArray_View467(int aiFlags);
    ~BSSimpleArray_View467();
    int unk00;
};

struct Dummy_0086bce0;
extern Dummy_0086bce0* _g_fileFinder;
extern bool DAT_011f81e0;

void FileFinder_GetFile_(const char* apPath, int aiArg, unsigned int auiArg);
void FileFinder_AccessFile();
void __cdecl NiFile_SetFileCreateFunc(void (*apfnCallback)(const char*, int, unsigned int));
void __cdecl NiFile_SetFileAccessFunc(void (*apfnCallback)());

class FileFinder_View3 : public BSSimpleArray_View467 // src: XBOX_RETAIL_PDB 0x82813bb0 (old: FUN_00afdc60)
{
  public:
    FileFinder_View3(int aiArg1, int aiArg2, bool abFlag);
};

// @fnv 0x00afdc60
// src: XBOX_RETAIL_PDB 0x82813bb0
FileFinder_View3::FileFinder_View3(int aiArg1, int aiArg2, bool abFlag) : BSSimpleArray_View467(0)
{
    int aiUnused[3];
    (void)aiUnused;
    if (!_g_fileFinder)
        _g_fileFinder = (Dummy_0086bce0*)this;
    NiFile_SetFileCreateFunc(FileFinder_GetFile_);
    NiFile_SetFileAccessFunc(FileFinder_AccessFile);
    DAT_011f81e0 = abFlag;
}
