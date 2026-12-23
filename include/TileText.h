#pragma once

#include "NiPoint3.h"  // before Tile.h, which includes ShadowSceneLight.h inside an __if_exists block
#include "Tile.h"
#include "Tile3D.h"

class TextNode;

// pdb: class TileText, size 0x4c, bases: Tile, 3 members
class TileText : public Tile
{
  public:
    TileText(Tile3D* parent = 0);
    virtual ~TileText();
    virtual void Init(Tile* parent, const char* name, Tile* replacedChild);
    virtual NiNode* CalculateNode();
    virtual int GetType();
    virtual const char* GetTypeStr();
    virtual Tile* SetTraitValue(int valueID, float floatValue, const char* strValue);

    TextNode* GetNiNode();
    const char* TileText_GetTypeName();

    void SetPosition(const NiPoint3& p)
    {
        *reinterpret_cast<NiPoint3*>(&xOffset) = p;
    }

    unsigned int fTextWidth; // src: XBOX_RETAIL_PDB +0x38 (old: unk38)
    int xOffset; // src: XBOX_RETAIL_PDB +0x3c (old: unk3c)
    int unk40;
    int unk44;
    union
    {
        char unk48;
        bool multibyte;
    };
};
