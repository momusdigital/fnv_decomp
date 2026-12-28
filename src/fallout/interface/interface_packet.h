#include "../../../include/InterfaceManager.h"
// fallout/interface/interface_packet.h: declares InterfaceManager

class Tile;
class NiNode;

InterfaceManager* InterfaceManager_GetSingleton();
float InterfaceManager_GetScreenHeight();
float InterfaceManager_GetRealScreenHeight();
float InterfaceManager_GetRealScreenWidth();
bool Renderer_GetWidescreen();
unsigned int NiVertexColorProperty_GetType();
bool DialogMenu_IsDialogActive();
unsigned int HudMainMenu_GetMenuID();

extern bool g_bDialogActive;
extern bool g_bStretchDebugTextWidth;
