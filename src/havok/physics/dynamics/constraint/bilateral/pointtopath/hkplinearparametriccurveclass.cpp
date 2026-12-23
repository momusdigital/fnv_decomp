
// Xbox 360 source path: d:/projects/fallout/code/havok/source/physics/dynamics/constraint/bilateral/pointtopath/hkplinearparametriccurveclass.cpp

struct Allocator
{
    virtual void ReportDiagnostic();
    virtual void unused1();
    virtual void freeBlock(void*, unsigned int);
};
struct ThreadState
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    Allocator* allocator;
};
ThreadState* __cdecl hkMemoryRouter_getInstance();
struct Object
{
    void* vtable;
    unsigned short allocationSize;
    void ReleaseBothArrays();
    Object* hkpLinearParametricCurve_ScalarDeletingDestructor(unsigned int flags);
};
// @fnv 0x00e00070
// src: XBOX_RETAIL_PDB 0x82b067f8
// pdb: hkpLinearParametricCurve::`scalar deleting destructor' | hkpLinearParametricCurveClass.obj | retail, vtable slot, high
Object* Object::hkpLinearParametricCurve_ScalarDeletingDestructor(unsigned int flags)
{
    ReleaseBothArrays();
    if (flags & 1)
    {
        ThreadState* state = hkMemoryRouter_getInstance();
        unsigned int size = allocationSize;
        state->allocator->freeBlock(this, size);
    }
    return this;
}
