#pragma once

#include "BSExtraData.h"
#include "BSSimpleList.h"

namespace extra_save
{
struct ListItem;
typedef BSSimpleList<ListItem*> ExtraSavePackageListView;
}

// pdb: class ExtraRunOncePacks, size 0x10, bases: BSExtraData, 1 members
class ExtraRunOncePacks : public BSExtraData
{
public:
    ExtraRunOncePacks();
    virtual ~ExtraRunOncePacks();
    virtual bool Compare(BSExtraData* extra);

    void SetExtra(int a, unsigned char b);
    void ExtraRunOncePacks_Destructor();
    void* ExtraRunOncePacks_ScalarDeletingDestructor(unsigned int flags);

    extra_save::ExtraSavePackageListView* list;
};
