// gamebryo2.2/corelibs/nimain/nismartpointer_h_unit.cpp: free functions (1 function)

#include "nismartpointer.h"

struct AssignFrom_Struct
{
    NiPointer<WaitableObject> f0;
    int f4;
    int f8;
    NavMeshPtr fC;
    AssignFrom_Struct& AssignFrom(AssignFrom_Struct const*);
};
// @fnv 0x006c89e0
// pdb: ObstacleTaskNavMeshOperation::operator= | NavMeshObstacleTask.obj | debug, call graph, medium
// pdb params: __that
AssignFrom_Struct& AssignFrom_Struct::AssignFrom(AssignFrom_Struct const* apSource)
{
    f0 = apSource->f0;
    f4 = apSource->f4;
    f8 = apSource->f8;
    fC = apSource->fC;
    return *this;
}
