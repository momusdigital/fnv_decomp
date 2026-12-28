// src/fallout_shared/havok/xblendsettings.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/_fallout3/platforms/common/code/fallout shared/havok/xblendsettings.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

struct Open_Class_005e0830
{
    bool Open_Class(const char* a, int b);
};
struct SettingCollection_Setting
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
// Calls Open_Class with the file name and 1; if it succeeds, calls vfn_20 and vfn_1c and returns the result.
// @fnv 0x005e01b0
// src: XBOX_RETAIL_PDB 0x005e01b0
// pdb: SettingCollection<Setting>::WriteSettingsToFile | XBlendSettings.obj | retail, call graph (shared callers), high
// pdb params: apFileName
// pdb locals: bres
bool SettingCollection_Setting::SettingCollection_Setting_WriteSettingsToFile(const char* apFileName)
{
    bool bres = reinterpret_cast<Open_Class_005e0830*>(this)->Open_Class(apFileName, 1);
    if (bres)
    {
        bres = vfn_20();
        vfn_1c();
    }
    return bres;
}
