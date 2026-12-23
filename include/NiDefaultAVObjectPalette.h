#pragma once

#include "NiAVObjectPalette.h"
#include "NiTFixedStringMap_NiAVObject___.h"

class NiAVObject;
class NiFixedString;
class NiStream;
class CloningProcess;

// pdb: class NiDefaultAVObjectPalette, size 0x1c, bases: NiAVObjectPalette, 2 members
class NiDefaultAVObjectPalette : public NiAVObjectPalette
{
public:
    virtual void LoadBinary(NiStream&);
    virtual void ProcessClone(CloningProcess&);
    virtual NiAVObject* FindAVObject(const NiFixedString&);
    virtual void AddNamedAVObject(const NiFixedString&, NiAVObject*);
    virtual void vf37(NiAVObject*);
    virtual NiAVObject* PrintInfo();

    void ResetAndFillFromScenegraph();
    void ProcessCloneBase(CloningProcess&);

    union
    {
        NiTFixedStringMap_NiAVObject___ m_kObjectMap;
        unsigned char unk08[0x10];
    };
    NiAVObject* m_pkScene;
};
