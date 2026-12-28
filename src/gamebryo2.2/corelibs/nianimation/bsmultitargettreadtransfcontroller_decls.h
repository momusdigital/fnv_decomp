// gamebryo2.2/corelibs/nianimation/bsmultitargettreadtransfcontroller_decls.h: declares TreadEntry
class NiInterpolator;
#include "../../../../include/BSMultiTargetTreadTransfController.h"
class TreadEntry
{
    char data[0x34];
};
extern unsigned int g_uiAnimationInitRefCount;
extern char NiAnimationSDM_Init;
extern char ShutdownAnimationClasses;
void __cdecl NiStaticDataManager_AddLibrary(void*, void*);
class ConstructAnimationStaticDataInit_GlobalObject
{
  public:
    ConstructAnimationStaticDataInit_GlobalObject();
};
