// Unit-private declarations for the new processlists.cpp matches.
// Placeholders live here so they can be renamed later in one place.
#ifndef FNV_PROCESSLISTS_PRIVATE_DECLS_H
#define FNV_PROCESSLISTS_PRIVATE_DECLS_H
#include "../../../../include/SETTING_VALUE.h"

// Placeholder carrier for canonical binding ?IsUnk28Set@FOPipboyManager@@QAE_NXZ.

// Exe 0x00408d60: shared Setting::Bool reads value at +4 and preserves its null fallback.

class INISettingCollection;

#include "../../../../include/SettingT.h"

// Placeholder globals.
extern int g_bAD6F40DefaultEnabled;
extern MobileObject* g_ref_011e0e38;

// 0x00c68f00 canonical binding: ?SetWorldActive@bhkWorld@@QAEX_N@Z
void ProcessPendingItems();

extern float g_fProcessListsAdvanceTime;
extern double kDouble_100000;
extern "C" int FNV_IsNaN(double);
extern "C" int FNV_Finite(double);
// No checked include/Crime.h exists yet; keep its method declarations together.
// pdb: class Crime, size 0x3c (here 0x1), 14 members
class Crime
{
  public:
    void Crime_InitLoadGame(BGSLoadGameBuffer*);
    TESObjectREFR* GetTarget();
};
int MinInt(int, int);
// 0x00975cf0 resets global state; it does not use a NiTMap instance.
void BSTempEffect_RemoveAllDecals();
namespace bsrandom_singleton {
class MersenneTwister
{
  public:
    static MersenneTwister* GetRandomGenerator();
};
}
void BGSDecalNode_RemoveAllDecals();
void BGSDecalManager_RemoveAllDecals();
class MagicShaderHitEffect;
class NiAVObject;
class NiObject_GlobalObject;
extern NiObject_GlobalObject MagicShaderHitEffect_ms_RTTI;
bool NiObject_IsKindOf(const NiRTTI*, NiAVObject*);
#endif
