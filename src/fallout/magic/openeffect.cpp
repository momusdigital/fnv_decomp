
#include "../../../include/NonActorMagicTarget.h"
#include "../../../include/TESObjectREFR.h"

// src/fallout/magic/openeffect.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/_fallout3/platforms/common/code/fallout/magic/openeffect.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

struct OpenEffect
{
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void Install(OpenEffect*);
    float value04;
    void* object08;
    void* object0c;
    bool flag10, flag11, flag12, flag13;
    int unk14, unk18;
    float value1c, value20;
    int unk24;
    void* object28;
    int unk2c;
    int unk30, unk34, unk38, unk3c, unk40, unk44;
    OpenEffect(void*, void*, void*);
    OpenEffect* CloneAndInstall();
};
// Allocates a new OpenEffect from object28, object08 and object0c, installs it, and returns it.
// @fnv 0x008260e0
// src: XBOX_RETAIL_PDB 0x008260e0
// pdb: OpenEffect::Copy | OpenEffect.obj | retail, vtable slot, high
// pdb locals: presult
OpenEffect* OpenEffect::CloneAndInstall()
{
    OpenEffect* result = new OpenEffect(object28, object08, object0c);
    Install(result);
    return result;
}

int __cdecl NumericValueToEnum(int value);

// TESObjectREFR's shared header does not yet declare the lock-level accessor at 0x005691b0.
struct TESObjectREFR_Ref
{
    int TESObjectREFR_GetLockLevel();
};

struct OpenEffect_Effect
{
    MagicTarget* GetThreadID_0059bb30();
    float GetFloatAtOffset1C();
    void OpenEffect_Start();
};

// @fnv 0x00826190
// src: XBOX_RETAIL_PDB 0x00826190
// pdb: OpenEffect::Start | OpenEffect.obj | retail, upstream name already matches, high
// pdb locals: plock, pnaTarget, espellLevel, elockLevel
void OpenEffect_Effect::OpenEffect_Start()
{
    NonActorMagicTarget* target = dynamic_cast<NonActorMagicTarget*>(GetThreadID_0059bb30());
    if (!target || !target->GetMagicTargetReference())
    {
        return;
    }
    void* pLock = target->GetMagicTargetReference()->GetLock();
    int a = NumericValueToEnum((int)GetFloatAtOffset1C());
    int lockLevel = NumericValueToEnum(reinterpret_cast<TESObjectREFR_Ref*>(target->GetMagicTargetReference())->TESObjectREFR_GetLockLevel());
    if (pLock && a >= lockLevel)
    {
        target->GetMagicTargetReference()->Unlock();
    }
}
