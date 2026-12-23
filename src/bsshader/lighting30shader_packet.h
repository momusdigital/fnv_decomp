struct Lighting30Packet4
{
    unsigned int x, y, z, w;
};
struct Lighting30PacketState
{
    char pad[8];
    bool dirty;
};
extern Lighting30Packet4 NiColorA_BLACK, DAT_01201b30; // src: XBOX_RETAIL_PDB 0x83043c0c (old: DAT_011a9bd0)
extern Lighting30PacketState* Lighting30Shader_pPixelConstantMapEntry; // src: XBOX_RETAIL_PDB 0x830998e4 (confidence: medium) (old: DAT_012010c4)
extern bool Lighting30Shader_bModifiedAmbient, Lighting30Shader_bModifiedMatAlpha; // src: XBOX_RETAIL_PDB 0x830994dc (confidence: medium) (old: DAT_01200bf4)
