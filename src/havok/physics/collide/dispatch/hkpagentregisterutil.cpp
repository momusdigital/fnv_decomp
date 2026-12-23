
// Xbox 360 source path: d:/projects/fallout/code/havok/source/physics/collide/dispatch/hkpagentregisterutil.cpp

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
    void hkpCollisionDispatcher_setEnableChecks(FlagCBFD kFlag);
};

void __cdecl hkRegisterAlternateShapeTypes(WorldCBFD* pkWorld);
void __cdecl ConfigureVtblHandlers(WorldCBFD* pkWorld);
void __cdecl hkpMultiSphereAgent_registerAgent(WorldCBFD* dispatcher);
void __cdecl RegisterAll(WorldCBFD* pkWorld);
void __cdecl hkpShapeCollectionAgent_registerAgent(WorldCBFD* dispatcher);
void __cdecl hkpAgentRegisterUtil__registerListAgents(WorldCBFD* dis);
void __cdecl hkpTransformAgent_registerAgent(WorldCBFD* dispatcher);
void __cdecl hkpPhantomAgent_registerAgent(WorldCBFD* pkWorld);
void __cdecl hkpAgentRegisterUtil__registerTerminalAgents(WorldCBFD* dis);

// Calls a sequence of registration and configuration functions on pkWorld, toggling a flag between two of them.
// @fnv 0x00cbfd20
// pdb: hkpAgentRegisterUtil::registerAllAgents | hkpAgentRegisterUtil.obj | retail, object-file run extension, low
// pdb params: dis
void __cdecl InitializeWorld(WorldCBFD* pkWorld)
{
    hkRegisterAlternateShapeTypes(pkWorld);
    ConfigureVtblHandlers(pkWorld);
    hkpMultiSphereAgent_registerAgent(pkWorld);
    RegisterAll(pkWorld);
    pkWorld->hkpCollisionDispatcher_setEnableChecks(FlagCBFD(false));
    hkpShapeCollectionAgent_registerAgent(pkWorld);
    pkWorld->hkpCollisionDispatcher_setEnableChecks(FlagCBFD(true));
    hkpAgentRegisterUtil__registerListAgents(pkWorld);
    hkpTransformAgent_registerAgent(pkWorld);
    hkpPhantomAgent_registerAgent(pkWorld);
    hkpAgentRegisterUtil__registerTerminalAgents(pkWorld);
}
