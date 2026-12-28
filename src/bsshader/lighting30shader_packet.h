struct Lighting30Packet4
{
    unsigned int x, y, z, w;
};
struct Lighting30PacketState
{
    char pad[8];
    bool dirty;
};
extern Lighting30Packet4 g_kDefaultColor_011a9bd0, extraConstants_01201b30;
extern Lighting30PacketState* shaderSettings_012010c4;
extern bool g_bLighting30AlphaOverride, g_bLighting30ColorStateDirty;
