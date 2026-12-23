// fallout_shared/teslight_scene.h: scene helper declarations
#ifndef FNV_TESLIGHT_SCENE_H
#define FNV_TESLIGHT_SCENE_H

#include "../../include/NiAVObject.h"
#include "../../include/NiPointer.h"

class TESObjectREFR;

#include "../../include/NiMemObject.h"

template <class T> unsigned int __cdecl BSStringLength(const T* string);
bool __cdecl NiObject_IsKindOf(const NiRTTI* type, NiAVObject* object);
extern NiRTTI NiLight_ms_RTTI; // src: XBOX_RETAIL_PDB 0x83106094 (old: DAT_011f4a28)

#endif
