// Xbox 360 source path: d:/_fallout3/platforms/common/code/fallout shared/havok/xblendsettings.cpp

struct FUN_005e0830_shell
{
    bool FUN_005e0830(const char* a, int b);
};
struct SettingCollection_View7 // src: XBOX_RETAIL_PDB 0x8243b128 (old: FUN_005e01b0_shell)
{
    virtual void vfn_00();
    virtual void vfn_04();
    virtual void vfn_08();
    virtual void vfn_0c();
    virtual void vfn_10();
    virtual void vfn_14();
    virtual void vfn_18();
    virtual int vfn_1c();
    virtual bool vfn_20();
    bool SettingCollection_Setting_WriteSettingsToFile(const char* apFileName);
};
// Calls FUN_005e0830 with the file name and 1; if it succeeds, calls vfn_20 and vfn_1c and returns the result.
// @fnv 0x005e01b0
// src: XBOX_RETAIL_PDB 0x005e01b0 (was COMMUNITY)
// pdb: SettingCollection<Setting>::WriteSettingsToFile | XBlendSettings.obj | retail, call graph (shared callers), high
// pdb params: apFileName
// pdb locals: bres
bool SettingCollection_View7::SettingCollection_Setting_WriteSettingsToFile(const char* apFileName)
{
    bool bres = reinterpret_cast<FUN_005e0830_shell*>(this)->FUN_005e0830(apFileName, 1);
    if (bres)
    {
        bres = vfn_20();
        vfn_1c();
    }
    return bres;
}
