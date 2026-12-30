
// src/fallout_shared/tesammo_o2_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

#include "tesammo_load.h"
#include <malloc.h>
#include <string.h>

// The claimed function is a compiler-generated this-adjusting thunk:
//     sub ecx, 0x3c
//     jmp  <the most derived class' implementation of the virtual>
// MSVC emits it for the second copy of a duplicated common base: the most
// derived class inherits the same common base twice, so the vtable slot of
// the second copy has to move `this` back onto the first copy.
class ThunkCommonBase
{
  public:
    virtual void FUN_00503bb0();
};

class ThunkPrimaryBase : public ThunkCommonBase
{
  public:
    int m_pad01[14];
};

class ThunkSecondaryBase : public ThunkCommonBase
{
  public:
};

class ThunkDerived : public ThunkPrimaryBase, public ThunkSecondaryBase
{
  public:
// @fnv 0x00503bb0
    virtual void FUN_00503bb0();
    ThunkDerived();
};

ThunkDerived::ThunkDerived()
{}

ThunkDerived g_thunkDerived;
