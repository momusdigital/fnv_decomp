
// src/staging/blk_00ae0000_od_ob1.cpp: functions whose original source file is not known yet
// non-pooled "Data\\" copy, so it is not from archive.cpp, which is /GF). Not a real source path.

#include "../../include/layout_support.h"

extern bool ArchiveManager_bInvalidateOlderFiles; // src: XBOX_RETAIL_PDB 0x8308de8e (old: DAT_011acdf9)
int __cdecl _strcpy_s(char*, unsigned int, const char*);
int __cdecl _strcat_s(char*, unsigned int, const char*);
int __cdecl FUN_00ecbf05(const char* path, int mode);
struct FUN_00afb190_entry
{
    unsigned int uiHashLow;
    unsigned int uiHashHigh;
    unsigned int uiSizeFlags;
    unsigned int uiElapsedMilliseconds;

    bool IsChecked() const
    {
        return (uiSizeFlags & 0x80000000) ? true : false;
    }
    void SetChecked(bool b)
    {
        b ? (uiSizeFlags |= 0x80000000) : (uiSizeFlags &= ~0x80000000);
    }
    void SetOffset(unsigned int o)
    {
        uiElapsedMilliseconds = (o & 0x7fffffff) | (uiElapsedMilliseconds & 0x80000000);
    }
};
struct Archive_View // src: XBOX_RETAIL_PDB 0x8280d730 (old: FUN_00afb190_shell)
{
    bool Archive_CheckInvalidateFile(FUN_00afb190_entry* apFile, const char* apFileName);
};
// @fnv 0x00afb190
// src: COMMUNITY 0x00afb190
// pdb: Archive::CheckInvalidateFile | Archive.obj | retail, upstream name already matches, high
// pdb params: apFile, apFileName
// pdb locals: pfilename
bool Archive_View::Archive_CheckInvalidateFile(FUN_00afb190_entry* apFile, const char* apFileName)
{
    char path[0x104];
    if (ArchiveManager_bInvalidateOlderFiles && !apFile->IsChecked())
    {
        if (apFileName)
        {
            _strcpy_s(path, 0x104, "Data\\");
            _strcat_s(path, 0x104, apFileName);
            if (FUN_00ecbf05(path, 0) != -1)
            {
                apFile->SetOffset(0);
                return true;
            }
        }
        apFile->SetChecked(true);
    }
    return false;
}

// @fnv 0x00af2d30
// src: GUESS 0x00af2d30 (confidence: high)
void Runtime_DoNothing()
{}
