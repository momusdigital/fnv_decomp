
// src/bsmenu/tilerect_ob1_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

#include "../../include/NiNode.h"
#include "../../include/NiExtraData.h"
#include "../../include/NiFixedString.h"
#include "../../include/Tile.h"
#include "../../include/TileRect.h"

// TileRect::CalculateNode (0x00a1f3b0, also bound by tilemenu.cpp) builds
// the tile's named node and attaches Tile::Extra (constructor 0x00a1f610).

inline void NiNode::IncRefCount()
{
    InterlockedIncrement((volatile long*)&m_uiRefCount);
}

inline void NiNode::DecRefCount()
{
    if (InterlockedDecrement((volatile long*)&m_uiRefCount) == 0)
        DeleteThis();
}

inline void NiNode::SetHidden(bool hidden, unsigned int mask)
{
    if (hidden)
        m_uFlags |= mask;
    else
        m_uFlags &= ~mask;
}

template <> inline NiPointer<NiNode>::operator NiNode*() const
{
    return m_pObject;
}

template <> inline NiNode* NiPointer<NiNode>::operator->() const
{
    return m_pObject;
}

template <> inline NiPointer<NiNode>& NiPointer<NiNode>::operator=(NiNode* object)
{
    if (m_pObject != object)
    {
        NiNode* oldObject = m_pObject;
        m_pObject = object;
        if (m_pObject != 0)
            m_pObject->IncRefCount();
        if (oldObject)
            oldObject->DecRefCount();
    }
    return *this;
}

extern const char DAT_010954cc[];

inline Tile::Extra::Extra(Tile* tile, NiNode* node) : pTile(tile), pNode(node)
{
    SetName(NiFixedString(DAT_010954cc));
}

NiNode* Interface_GetInterfaceRoot();
void Interface_SetNeedToUpdate(int abSet);

// @fnv 0x00a1f3b0
// pdb: TileRect::MakeNode | TileRect.obj | retail, vtable slot, high
// pdb locals: apParent
NiNode* TileRect::CalculateNode()
{
    NiNode* pkParent = GetUnderlyingNode();
    spModel = new NiNode(0);
    if (pkParent == 0)
        pkParent = Interface_GetInterfaceRoot();
    pkParent->AttachChildInAvailableSlot(static_cast<NiAVObject*>(spModel), true);
    spModel->SetName(NiFixedString(static_cast<const char*>(xName.pString)));
    spModel->SetHidden(!IsTraitNonZero(0xfa3), 1);
    spModel->UpdateProperties();
    Interface_SetNeedToUpdate(1);
    spModel->AddExtraData(new Tile::Extra(this, spModel));
    Tile::SetTraitValue(0xfa1, GetFloat(0xfa1), 0);
    Tile::SetTraitValue(0xfa2, GetFloat(0xfa2), 0);
    return spModel;
}
