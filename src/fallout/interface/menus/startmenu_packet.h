// Private declarations for the startmenu packet.
#ifndef FNV_STARTMENU_PACKET_H
#define FNV_STARTMENU_PACKET_H

#include "../../../../include/StartMenu.h"

#pragma pack(push, 4)

template <class T> class ListBoxItem
{
  public:
    Tile* pTile;       // +0x0
    T data;            // +0x4
    bool m_bFiltered;  // +0x8
};

class ConstructRegisteredFloatSetting_GlobalObject
{
  public:
    float real_00450410();
};
// 0x007d1b30 calls the routine at 0x00450410 through the receiver's own class and
// discards the result with no fstp, so at this call site it is the void variant
// (canonical binds the float variant ?real_00450410@ConstructRegisteredFloatSetting_GlobalObject@@QAEMXZ
// to the same folded address).
class ConstructPrefFloatSetting_GlobalObject
{
  public:
    void real_00450410();
};
class INIPrefSetting_GlobalObject
{
  public:
    void GetBoolValue();
};

#pragma pack(pop)

#endif

// ---- identities used by this packet (mapped in manifest.json) ----
extern bool g_bStartMenuFlag_011a0294;                 // ?g_bStartMenuFlag_011a0294@@3_NA
extern ConstructPrefFloatSetting_GlobalObject fGamma_011c71ac;  // ?fGamma_011c71ac@@3VGlobalObject_004de370@@A
extern float g_afFadeDistanceMultTable[];              // ?g_afFadeDistanceMultTable@@3PAMA
extern INIPrefSetting_GlobalObject bDisable360Controller;  // ?bDisable360Controller@@3VGlobalObject_00709f00@@A
