
// Xbox 360 source path: d:/projects/fallout/code/havok/source/physics/collide/shape/compound/tree/mopp/hkpmopputility.cpp

struct CallTarget_00d5ed80
{
    int Search(int, int, int, int);
};
struct SearchObject
{
    int ProcessAndReturnValue_00d5eda0(unsigned int arg0, unsigned int arg1, unsigned int arg2);
};
// @fnv 0x00d5eda0
// src: GUESS 0x00d5eda0 (confidence: low)
int SearchObject::ProcessAndReturnValue_00d5eda0(unsigned int arg0, unsigned int arg1, unsigned int arg2)
{
    unsigned int callResult0 =
        (unsigned int)((CallTarget_00d5ed80*)this)->Search((int)arg0, (int)arg1, (int)arg2, (int)1u);
    return (int)callResult0;
}
