
// src/bsmain/queuedfiles_o2_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

#include "../../include/BSTask.h"
#include "../../include/IOTask.h"
#include "../../include/QueuedChildren.h"
#include "../../include/QueuedFile.h"
#include "../../include/QueuedParents.h"
#include "../../include/QueuedFileEntry.h"
#include "../../include/BSStream.h"

inline BSStream::BSStream()
{
    m_5c4 = 0;
}

struct GrassLoadTask : QueuedFileEntry // src: XBOX_RETAIL_PDB 0x8289c8b8 (old: FUN_00b60640)
{
    BSStream m_stream;
    GrassLoadTask(char const* filename);
    virtual ~GrassLoadTask();
};

// @fnv 0x00b60640
// src: XBOX_RETAIL_PDB 0x8289c8b8
// pdb: GrassLoadTask::GrassLoadTask | TallGrassShaderProperty.obj | retail, call graph, medium
// pdb params: apName
GrassLoadTask::GrassLoadTask(char const* filename) : QueuedFileEntry(2)
{
    QueuedFileEntry_SetFileName(filename);
    LookupFileEntryByArchive(0);
}
