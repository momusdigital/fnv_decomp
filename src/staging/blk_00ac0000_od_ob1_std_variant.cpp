// src/staging/blk_00ac0000_od_ob1_std_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)
#include <map>
#include <string>

typedef std::map<std::string, std::string>::_Mybase StringTree;
struct StringTreeFind : StringTree
{
    iterator std__Tree_find(const key_type& key);
};
// @fnv 0x00acb200
// src: XBOX_DEBUG_PDB 0x8302ec58
StringTree::iterator StringTreeFind::std__Tree_find(const key_type& key)
{
    iterator where = lower_bound(key);
    return (where == end() || comp(key, _Key(where._Mynode())) ? end() : where);
}
