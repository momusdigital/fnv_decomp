// fallout_shared/distant terrain system/bgsterrainmanager_decls.h: declares FileFinder
#ifndef FNV_BGSTERRAINMANAGER_DECLS_H
#define FNV_BGSTERRAINMANAGER_DECLS_H


#include "../../../include/BSFile.h"
#include "../../../include/BGSTerrainManager.h"

// pdb: class FileFinder, size 0x10 (here 0x1), 1 members
class FileFinder
{
  public:
    enum FILE_LOCATION
    {
        NOTFOUND = 0,
        HARDDRIVE = 1,
        ARCHIVE = 2,
        CACHE = 3,
        PC = 4,
        DVD = 5,
        DVDTOHD = 6
    };
    static BSFile* GetFile(const char*, NiFile::OpenMode, unsigned int, unsigned int);
    static FILE_LOCATION __cdecl Exist(const char*, char*, unsigned int, unsigned int);
};


BGSTerrainManager* LipSynchAnim_LoadFromFile_2(BSFile*);

#endif
