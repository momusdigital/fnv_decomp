
// src/havok/physics/dynamics/constraint/motor/callback/hkpcallbackconstraintmotor.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/projects/fallout/code/havok/source/physics/dynamics/constraint/motor/callback/hkpcallbackconstraintmotor.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

#include "havok/hkpCallbackConstraintMotor.h"

struct hkpCallbackConstraintMotor_View;

struct hkpCallbackConstraintMotor_Allocator
{
    virtual void unused() = 0;
    virtual void* allocate(unsigned int size) = 0;
};

struct hkpCallbackConstraintMotor_Router
{
    unsigned char padding[0x10];
    hkpCallbackConstraintMotor_Allocator* allocator;
};

struct clone_Class
{
    virtual void unused() = 0;
    unsigned short type;

    void ConstructCallbackConstraintMotorCopy_Class(hkpCallbackConstraintMotor_View* source);
};

struct hkpCallbackConstraintMotor_View
{
    void hkpCallbackConstraintMotor_clone();
};

hkpCallbackConstraintMotor_Router* __cdecl _D1A0E0GetMemoryRouter();

// Allocates a 0x28-byte object via the memory router's allocator, sets its type to 0x28, and passes this to its ConstructCallbackConstraintMotorCopy_Class method.
// @fnv 0x00e483d0
// src: XBOX_RETAIL_PDB 0x00e483d0
// pdb: hkpCallbackConstraintMotor::clone | hkpCallbackConstraintMotor.obj | retail, upstream name already matches, high
void hkpCallbackConstraintMotor_View::hkpCallbackConstraintMotor_clone()
{
    hkpCallbackConstraintMotor_Router* router = _D1A0E0GetMemoryRouter();
    clone_Class* object = static_cast<clone_Class*>(router->allocator->allocate(0x28));

    object->type = 0x28;
    object->ConstructCallbackConstraintMotorCopy_Class(this);
}
