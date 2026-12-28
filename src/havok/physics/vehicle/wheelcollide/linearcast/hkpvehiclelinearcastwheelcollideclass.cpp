// src/havok/physics/vehicle/wheelcollide/linearcast/hkpvehiclelinearcastwheelcollideclass.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/projects/fallout/code/havok/source/physics/vehicle/wheelcollide/linearcast/hkpvehiclelinearcastwheelcollideclass.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

void hkpVehicleLinearCastWheelCollide_Destruct();
void* hkMemoryRouter_getInstance();

class PCls
{
  public:
    virtual void PV0();
    virtual void PV1();
    virtual void PV2(void* a1, unsigned int a2);
};

class SELF
{
  public:
    int pad;
    unsigned short w;
    SELF* ScalarDeletingDestructor(unsigned char flag);
};

// Calls hkpVehicleLinearCastWheelCollide_Destruct, and if bit 0 of flag is set, calls PV2 on the object at offset 0x10 of hkMemoryRouter_getInstance's result with this and w, then returns this.
// @fnv 0x00dfbd80
// src: EXE 0x00dfbd80
// pdb: hkpVehicleLinearCastWheelCollide::`scalar deleting destructor' | hkpVehicleLinearCastWheelCollideClass.obj | retail, vtable slot, high
SELF* SELF::ScalarDeletingDestructor(unsigned char flag)
{
    hkpVehicleLinearCastWheelCollide_Destruct();
    if (flag & 1)
    {
        void* gp = hkMemoryRouter_getInstance();
        (*(PCls**)((char*)gp + 0x10))->PV2(this, (unsigned int)w);
    }
    return this;
}
