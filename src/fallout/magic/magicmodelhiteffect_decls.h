// Unit-private model loader and time declarations.
#ifndef FNV_MAGICMODELHITEFFECT_DECLS_H
#define FNV_MAGICMODELHITEFFECT_DECLS_H

struct NiRTTI;
class NiProperty;
class SkyShaderProperty;
class NiTimeController;
class NiNode;

class TimeGlobal
{
  public:
    unsigned int GetTimeStamp();
};

// pdb: class ModelLoader, size 0x30 (here 0x1), 12 members
class ModelLoader
{
  public:
    NiNode* LoadFile(const char*, int, bool, bool, bool, bool);
    void QueueModelLoad(const char*, bool, unsigned int);
};

extern ModelLoader* g_modelLoader;
extern TimeGlobal g_timeGlobal;
extern PlayerCharacter* g_thePlayer;
extern NiRTTI NiControllerManager_ms_RTTI; // src: XBOX_RETAIL_PDB 0x83104c3c (old: DAT_011f36ac)
SkyShaderProperty* __cdecl NiObject_DynamicCast(const NiRTTI*, NiProperty*);
NiAVObject* __cdecl MagicProjectile_Clone3D_2(const char*);
void __cdecl BSUtilities_ProcessSelectiveUpdate(NiAVObject*);
extern const char kMagicModelHitEffectName[];
#endif
