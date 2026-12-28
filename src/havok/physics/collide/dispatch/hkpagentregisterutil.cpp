
// src/havok/physics/collide/dispatch/hkpagentregisterutil.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/projects/fallout/code/havok/source/physics/collide/dispatch/hkpagentregisterutil.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

struct FlagCBFD
{
    bool m_bValue;
    FlagCBFD(bool bValue) : m_bValue(bValue)
    {}
    FlagCBFD(const FlagCBFD& kOther) : m_bValue(kOther.m_bValue)
    {}
};

class WorldCBFD
{
  public:
    void SetEnableChecks_Class(FlagCBFD kFlag);
};

void __cdecl RegisterAlternateShapeTypes(WorldCBFD* pkWorld);
void __cdecl ConfigureVtblHandlers(WorldCBFD* pkWorld);
void __cdecl hkpMultiSphereAgent_registerAgent(WorldCBFD* dispatcher);
void __cdecl RegisterAll(WorldCBFD* pkWorld);
void __cdecl hkpShapeCollectionAgent_registerAgent(WorldCBFD* dispatcher);
void __cdecl hkpAgentRegisterUtil__registerListAgents(WorldCBFD* dis);
void __cdecl hkpTransformAgent_registerAgent(WorldCBFD* dispatcher);
void __cdecl RegisterPhantomAgent(WorldCBFD* pkWorld);
void __cdecl hkpAgentRegisterUtil__registerTerminalAgents(WorldCBFD* dis);

// Calls a sequence of registration and configuration functions on pkWorld, toggling a flag between two of them.
// @fnv 0x00cbfd20
// pdb: hkpAgentRegisterUtil::registerAllAgents | hkpAgentRegisterUtil.obj | retail, object-file run extension, low
// pdb params: dis
void __cdecl InitializeWorld(WorldCBFD* pkWorld)
{
    RegisterAlternateShapeTypes(pkWorld);
    ConfigureVtblHandlers(pkWorld);
    hkpMultiSphereAgent_registerAgent(pkWorld);
    RegisterAll(pkWorld);
    pkWorld->SetEnableChecks_Class(FlagCBFD(false));
    hkpShapeCollectionAgent_registerAgent(pkWorld);
    pkWorld->SetEnableChecks_Class(FlagCBFD(true));
    hkpAgentRegisterUtil__registerListAgents(pkWorld);
    hkpTransformAgent_registerAgent(pkWorld);
    RegisterPhantomAgent(pkWorld);
    hkpAgentRegisterUtil__registerTerminalAgents(pkWorld);
}
