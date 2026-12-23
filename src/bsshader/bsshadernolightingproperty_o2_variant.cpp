
// src/bsshader/bsshadernolightingproperty_o2_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

// Xbox 360 source path: d:/_fallout3/platforms/common/code/bsshader/bsshadernolightingproperty.cpp

struct S_00b6fa40_Link
{
    int unk00, unk04, unk08, unk0c;
    int unk10;
};
struct S_00b6fa40_Prop
{
    int unk00, unk04, unk08, unk0c, unk10, unk14, unk18;
    int unk1c;
    unsigned int unk20;
    int unk24, unk28, unk2c, unk30, unk34;
    int unk38;
    S_00b6fa40_Link* unk3c;
    void CopySourceValues(const float* f);
};
struct NiAVObject_View76 // src: XBOX_RETAIL_PDB 0x82214a80 (old: S_00b6fa40_Obj)
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual NiAVObject_View76* v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual int v7();
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    int unk20;
    int unk24;
    int unk28;
    int unk2c;
    int unk30;
    int unk34;
    int unk38;
    int unk3c;
    int unk40;
    int unk44;
    int unk48;
    int unk4c;
    int unk50;
    int unk54;
    int unk58;
    int unk5c;
    int unk60;
    int unk64;
    int unk68;
    int unk6c;
    int unk70;
    int unk74;
    int unk78;
    int unk7c;
    int unk80;
    int unk84;
    int unk88;
    int unk8c;
    int unk90;
    int unk94;
    int unk98;
    int unk9c;
    NiAVObject_View76** unka0;
    short unka4;
    unsigned short unka6;
    S_00b6fa40_Prop* NiAVObject_GetProperty(int mode);
};

static inline int IsLighting(S_00b6fa40_Prop* p)
{
    if (!p)
        return 0;
    return p->unk1c == 0x15;
}

// @fnv 0x00b6fa40
// src: XBOX_PDB 0x00b6fa40
// pdb: BSShaderNoLightingProperty::SetFalloffRecurse | BSShaderNoLightingProperty.obj | retail, upstream name already matches, high
// pdb params: apObject, aFalloffData
// pdb locals: pgeometry, pproperty, pnlprop, pnode, ucount, uindex, pchild
void __cdecl BSShaderNoLightingProperty_SetFalloffRecurse(NiAVObject_View76* apObject, const float* aFalloffData)
{
    if (!apObject)
        return;
    if (apObject->v7())
    {
        S_00b6fa40_Prop* p = apObject->NiAVObject_GetProperty(3);
        if (!IsLighting(p))
            return;
        if (*aFalloffData != -1.0f)
        {
            if (!((char)p->unk20 & 0x40))
            {
                p->unk38 = 0;
            }
            p->unk20 |= 0x40;
            p->CopySourceValues(aFalloffData);
        }
        else
        {
            if ((char)p->unk20 & 0x40)
            {
                p->unk38 = 0;
            }
            p->unk20 &= ~0x40;
        }
        if (p->unk3c)
        {
            p->unk3c->unk10 = 0;
        }
        return;
    }
    NiAVObject_View76* n = apObject->v3();
    if (n)
    {
        unsigned int count = n->unka6;
        for (unsigned int i = 0; i < count; i++)
        {
            NiAVObject_View76* c = n->unka0[i];
            if (c)
            {
                BSShaderNoLightingProperty_SetFalloffRecurse(c, aFalloffData);
            }
        }
    }
}
