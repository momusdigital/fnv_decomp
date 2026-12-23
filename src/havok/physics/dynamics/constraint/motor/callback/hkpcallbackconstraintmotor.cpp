
// Xbox 360 source path: d:/projects/fallout/code/havok/source/physics/dynamics/constraint/motor/callback/hkpcallbackconstraintmotor.cpp

#include "havok/hkpCallbackConstraintMotor.h"

struct hkpCallbackConstraintMotor_View2;

struct FUN_00e483d0_Allocator
{
    virtual void unused() = 0;
    virtual void* allocate(unsigned int size) = 0;
};

struct FUN_00e483d0_Router
{
    unsigned char padding[0x10];
    FUN_00e483d0_Allocator* allocator;
};

struct hkpCallbackConstraintMotor_View3 // src: XBOX_RETAIL_PDB 0x82b5efd0 (old: FUN_00e483d0_Object)
{
    virtual void unused() = 0;
    unsigned short type;

    void hkpCallbackConstraintMotor_Constructor(hkpCallbackConstraintMotor_View2* source);
};

struct hkpCallbackConstraintMotor_View2 // src: XBOX_RETAIL_PDB 0x82b5f018 (old: FUN_00e483d0_Class)
{
    void hkpCallbackConstraintMotor_clone();
};

FUN_00e483d0_Router* __cdecl _D1A0E0GetMemoryRouter();

// Allocates a 0x28-byte object via the memory router's allocator, sets its type to 0x28, and passes this to its hkpCallbackConstraintMotor_Constructor method.
// @fnv 0x00e483d0
// src: HAVOK_LIB 0x00e483d0
// pdb: hkpCallbackConstraintMotor::clone | hkpCallbackConstraintMotor.obj | retail, upstream name already matches, high
void hkpCallbackConstraintMotor_View2::hkpCallbackConstraintMotor_clone()
{
    FUN_00e483d0_Router* router = _D1A0E0GetMemoryRouter();
    hkpCallbackConstraintMotor_View3* object = static_cast<hkpCallbackConstraintMotor_View3*>(router->allocator->allocate(0x28));

    object->type = 0x28;
    object->hkpCallbackConstraintMotor_Constructor(this);
}
