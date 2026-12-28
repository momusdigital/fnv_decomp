
// src/gamebryo2.2/corelibs/nimain/bssegmentedtrishape_od_variant.cpp - flag-variant unit created 2026-10-17 by flag_variants.py for src/gamebryo2.2/corelibs/nimain/bssegmentedtrishape.cpp functions whose prologue its flags cannot
// produce (ebp frame in an /O2 unit). Declarations copied from that unit's skeleton; move the functions to their real unit once identified.

// src/gamebryo2.2/corelibs/nimain/bssegmentedtrishape.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/_fallout3/platforms/common/code/gamebryo2.2/corelibs/nimain/bssegmentedtrishape.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.
extern "C" void* BSSegmentedTriShape_ms_RTTI; // src: XBOX_RETAIL_PDB 0x011f5b40 (old: g_011f5b40)
void* __cdecl BSSegmentedTriShape_GetRTTI();
void __cdecl FinalizeEntries();
void __cdecl NiTriShape_RenderImmediate();
void __cdecl BSSegmentedTriShape_RenderImmediate();
struct SetEntryActive_Class
{
    void SetEntryActive(unsigned int index);
};

struct PointerSource
{
    int GetThreadID_0059bb30();
    int GetNext_0045cd60();
};
extern PointerSource* g_TES;

struct ScreenSize
{
    int* Setting_Int();
};
extern ScreenSize uGridsToLoad;

struct HitRect
{
    int unk00;
    int extent;
    short left;
    short top;
    bool BGSTerrainNode_CheckIntersectsLoadedRange();
};

// @fnv 0x006fede0
// src: COMMUNITY 0x006fede0
// pdb: BGSTerrainNode::UpdateWaterVisibility | BGSTerrainNode.obj | retail, object-file run extension, low
// pdb note: debug build links it to BGSTerrainNode::CheckIntersectsLoadedRange
// pdb params: apWater, abDebugOutput
// pdb locals: psegments, pactualWorld, x, y, pcell, isegment, icellx, icelly
bool HitRect::BGSTerrainNode_CheckIntersectsLoadedRange()
{
    int y;
    int x;
    x = g_TES->GetThreadID_0059bb30() - (int)((unsigned int)*uGridsToLoad.Setting_Int() >> 1);
    y = g_TES->GetNext_0045cd60() - (int)((unsigned int)*uGridsToLoad.Setting_Int() >> 1);
    if (x + *uGridsToLoad.Setting_Int() >= left && x <= left + extent && y + *uGridsToLoad.Setting_Int() >= top &&
        y <= top + extent)
    {
        return true;
    }
    return false;
}
