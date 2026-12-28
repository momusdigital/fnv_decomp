
// src/havok/physics/collide/shape/compound/tree/mopp/hkpmopputility.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/projects/fallout/code/havok/source/physics/collide/shape/compound/tree/mopp/hkpmopputility.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

struct Search_CallTarget
{
    int Search(int, int, int, int);
};
struct SearchObject
{
    int _insertAt(unsigned int arg0, unsigned int arg1, unsigned int arg2);
};
// @fnv 0x00d5eda0
// src: GUESS 0x00d5eda0 (confidence: low)
int SearchObject::_insertAt(unsigned int arg0, unsigned int arg1, unsigned int arg2)
{
    unsigned int callResult0 =
        (unsigned int)((Search_CallTarget*)this)->Search((int)arg0, (int)arg1, (int)arg2, (int)1u);
    return (int)callResult0;
}
