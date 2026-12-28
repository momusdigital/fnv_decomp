// bscore/bsrandom_precipitation.h: unit-local aggregate and list lifetime helpers
#ifndef BSRANDOM_PRECIPITATION_H
#define BSRANDOM_PRECIPITATION_H
#include "../../include/NiPointer.h"
#include "../../include/NiMemObject.h"
#include "../../include/BSShaderManager.h"
#include "../../include/NiCamera.h"
// The shared BSShaderAccumulator declares unsized operator delete. This unit's
// original new-expression unwind uses NiMemObject's sized delete, so retain the
// allocation view until the shared declarations can represent that cleanup.
class BSShaderAccumulatorAlloc : public NiMemObject
{
  public:
    BSShaderAccumulatorAlloc(BSShaderManager::BATCHRENDERER_CREATION_MODE, unsigned int, unsigned int);
    char storage[0x280];
};
class ConstructStringPointerList_GlobalObject
{
  public:
    ConstructStringPointerList_GlobalObject();
    ~ConstructStringPointerList_GlobalObject();
    float xyz[3];
};
class ConstructStringPointerList_GlobalObject_d0049fe00 : public ConstructStringPointerList_GlobalObject
{
  public:
    ConstructStringPointerList_GlobalObject_d0049fe00()
    {}
    ~ConstructStringPointerList_GlobalObject_d0049fe00();
};
// ConstructRenderCameraSetup_Class: unit-local; what 0x0049fcd0 constructs is not Precipitation (RTTI vftable 0x0104ed98, 0x18 bytes): no vftable store, NiPointers at +0/+0x20/+0x24 and two 12-byte values at +8/+0x14
class ConstructRenderCameraSetup_Class
{
  public:
    ConstructRenderCameraSetup_Class();
    NiPointer<NiAVObject> node;
    int unused;
    ConstructStringPointerList_GlobalObject_d0049fe00 a;
    ConstructStringPointerList_GlobalObject b;
    NiPointer<NiAVObject> accumulator, object;
};
#endif
