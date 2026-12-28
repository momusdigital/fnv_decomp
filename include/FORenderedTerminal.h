#pragma once

#include "FORenderedMenu.h"
#include "NiPoint3.h"

class TilePX;

// pdb: class FORenderedTerminal, size 0xf0, bases: FORenderedMenu, 4 members
class FORenderedTerminal : public FORenderedMenu
{
public:
    struct NodeHandle
    {
        NiAVObject* m_pObject;

        NodeHandle(int);
        ~NodeHandle();
        operator NiAVObject*() const;
    };

    FORenderedTerminal();
    virtual ~FORenderedTerminal();

    NiAVObject* GetTerminalScreenObject();
    NiAVObject* GetParentNodeToRender();
    void DestroyTerminalMenu();
    void* DestroyIfFlagged(unsigned int);
    void FORenderedTerminal_FadeOut();
    void FORenderedTerminal_Construct_00984f60(TilePX* item);
    void NiPick_SetTarget(NiNode* node);
    void Refresh();

    NiPoint3 OriginalPos; // src: XBOX_RETAIL_PDB +0xd8 (old: pt)
    NodeHandle spExitButton; // src: XBOX_RETAIL_PDB +0xe4 (old: node)
    float fLastFadePercent; // src: XBOX_RETAIL_PDB +0xe8 (old: unkE8)
    unsigned char bFadingOut; // src: XBOX_RETAIL_PDB +0xec (old: unkEC)
    unsigned char unkED[3];
};
