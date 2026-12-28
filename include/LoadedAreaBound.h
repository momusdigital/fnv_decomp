#pragma once
#include <cstddef>
#include "NiRefObject.h"

class TESObjectCELL;

// pdb: class LoadedAreaBound, size 0x44 (here 0x8), bases: NiRefObject, 7 members
class LoadedAreaBound : public NiRefObject
{
  public:
    virtual ~LoadedAreaBound();
    void LoadedAreaBound_View();
    void* ScalarDeletingDestructor(unsigned int flags);
    void Clear();
    void LoadedAreaBound_Update(TESObjectCELL*, void*);
};
