#ifndef NAVMESHARRAY_DECLS_H
#define NAVMESHARRAY_DECLS_H

class NavMesh;
#include "../../../include/NavMeshPtr.h"
class BSSimpleArray_View // src: XBOX_DEBUG_PDB 0x824e6118 (old: GlobalObject_00869f00)
{
  public:
    unsigned int GetSize();
    NavMesh*& GetAt(unsigned int);
};
NavMeshPtr NavMeshPtr_MakeNavMeshPtr(NavMesh*);
#endif
