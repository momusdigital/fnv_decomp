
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

struct FUN_00b60640 : QueuedFileEntry
{
    BSStream m_stream;
    FUN_00b60640(char const* filename);
    virtual ~FUN_00b60640();
};

// @fnv 0x00b60640
// pdb: GrassLoadTask::GrassLoadTask | TallGrassShaderProperty.obj | retail, call graph, medium
// pdb params: apName
FUN_00b60640::FUN_00b60640(char const* filename) : QueuedFileEntry(2)
{
    SetFileName_00c3cee0(filename);
    LookupFileEntryByArchive(0);
}
