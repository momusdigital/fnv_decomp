
// src/fallout/magic/bhkcharacterlistenerspell.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/_fallout3/platforms/common/code/fallout/magic/bhkcharacterlistenerspell.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

#include "../../../include/NiObject.h"
#include "../../../include/NiRTTI.h"
#include "../../../include/bhkCharacterProxy.h"

extern const NiRTTI bhkCharacterProxy_ms_RTTI; // src: XBOX_RETAIL_PDB 0x01268344 (old: g_01268344)

// @fnv 0x00806f00
const NiRTTI* bhkCharacterProxy::GetRTTI() const
{
    return &bhkCharacterProxy_ms_RTTI;
}

// @fnv 0x00806f10
// src: GUESS 0x00806f10 (confidence: medium)
unsigned int __fastcall bhkCharacterController_GetCinfoSize(bhkCharacterProxy*)
{
    return 0xc0;
}

const char* __cdecl hkVector4_getZero();
int __fastcall GetReferenceFlags(void*);
struct ProxyHolder
{
    const char* hkpCharacterProxy_getLinearVelocity();
};
struct bhkCharacterProxy_Holder
{
    const char* bhkCharacterProxy_GethkLinearVelocity();
};
// Looks up a proxy holder via GetReferenceFlags; if found, returns its hkpCharacterProxy_getLinearVelocity result, otherwise returns hkVector4_getZero's result.
// @fnv 0x00807080
// src: XBOX_RETAIL_PDB 0x00807080
// pdb: bhkCharacterProxy::GethkLinearVelocity | bhkCharacterListenerSpell.obj | retail, upstream name already matches, high
// pdb locals: vretVal, pp
const char* bhkCharacterProxy_Holder::bhkCharacterProxy_GethkLinearVelocity()
{
    ProxyHolder* pProxy = (ProxyHolder*)GetReferenceFlags(this);
    const char* pResult = hkVector4_getZero();
    if (pProxy)
    {
        ((NiObject*)this)->NiObject::GetStreamableRTTI();
        pResult = pProxy->hkpCharacterProxy_getLinearVelocity();
        ((NiObject*)this)->NiObject::GetStreamableRTTI();
    }
    return pResult;
}

#include <xmmintrin.h>
struct Owner1;
struct Item;
struct Node;
struct Arg2;

struct Node2
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    void* __thiscall hkpCollidable_getCollisionFilterInfo();
};

struct Node
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    int unk20;
    int unk24;
    int unk28;
    int unk2C;
    int unk30;
    int unk34;
    int unk38;
    int unk3C;
    int unk40;
    int unk44;
    Node2* m_48;
    int unk4C;
};

struct Str20
{
    int unk00;
    void __thiscall ConstructChangeFlags_Class(void* p);
    int __thiscall CFilter_GetLayer();
};

struct __declspec(align(16)) Vec16
{
    __m128 m_v;
    int __thiscall hkVector4_hkVector4(float a, float b, float c, float d);
};

struct Item
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    int unk20;
    int unk24;
    int unk28;
    int unk2C;
    int unk30;
    int unk34;
    int unk38;
    int unk3C;
    void __thiscall SetValue(int p);
};

struct ItemSub
{
    void __thiscall SetValue(int p);
};

struct Arg2
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    int unk20;
    int unk24;
    int unk28;
    int unk2C;
    int unk30;
    int unk34;
    int unk38;
    int unk3C;
    int unk40;
    int unk44;
    Item* m_48;
    int m_4C;
};

struct Owner1
{
    Node* __thiscall GetEntryAt(int i);
};

struct Global
{
    int __thiscall PlayerCharacter_GetGrabObject();
};

extern Global* g_pGlobalDea3c;
int __cdecl hkpGetRigidBody(void* p);

struct ProxyUpdate
{
    int __thiscall bhkCharacterProxy_GethkLinearVelocity();
    int __thiscall bhkCharacterListenerSpell_GetObjectREFR(void* apCollidable);
    void __thiscall bhkCharacterListenerSpell_processConstraintsCallback(Owner1* arManifold, Arg2* arInput);
};

// For each item, checks its node's m_48 and calls SetValue on the item when branch conditions are met.
// @fnv 0x00806f20
// src: XBOX_RETAIL_PDB 0x00806f20
// pdb: bhkCharacterListenerSpell::processConstraintsCallback | bhkCharacterListenerSpell.obj | retail, upstream name already matches, high
// pdb params: arManifold, arInput
// pdb locals: iorigConstraints, i, elayer, pbody, ifilter, rsurface, rpnt, ptarget
void ProxyUpdate::bhkCharacterListenerSpell_processConstraintsCallback(Owner1* arManifold, Arg2* arInput)
{
    int count = arInput->m_4C;
    for (int i = 0; i < count; i++)
    {
        Item* item = arInput->m_48 + i;
        Node* pNode = arManifold->GetEntryAt(i);
        int iResult1 = hkpGetRigidBody(pNode->m_48);
        Str20 s;
        s.ConstructChangeFlags_Class(pNode->m_48->hkpCollidable_getCollisionFilterInfo());
        int iResult3 = s.CFilter_GetLayer();
        if (iResult1 == 0)
        {
            if (iResult3 != 0x1e)
            {
                ((ItemSub*)&item->unk10)->SetValue(this->bhkCharacterProxy_GethkLinearVelocity());
                Vec16 t;
                item->SetValue(t.hkVector4_hkVector4(0.0f, 0.0f, 0.0f, 1.0f));
            }
        }
        else
        {
            int iResult4 = this->bhkCharacterListenerSpell_GetObjectREFR(pNode->m_48);
            if (iResult4 != 0 && iResult4 == g_pGlobalDea3c->PlayerCharacter_GetGrabObject())
            {
                ((ItemSub*)&item->unk10)->SetValue(this->bhkCharacterProxy_GethkLinearVelocity());
                Vec16 t;
                item->SetValue(t.hkVector4_hkVector4(0.0f, 0.0f, 0.0f, 1.0f));
                break;
            }
        }
    }
}
