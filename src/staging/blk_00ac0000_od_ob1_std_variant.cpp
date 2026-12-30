// src/staging/blk_00ac0000_od_ob1_std_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)
#include <map>
#include <string>

typedef std::map<std::string, std::string>::_Mybase StringTree;
struct StringTreeFind : StringTree
{
    iterator ProcessAndReturnValue_00acb200(const key_type& key);
};
// @fnv 0x00acb200
// src: GUESS 0x00acb200 (confidence: low)
StringTree::iterator StringTreeFind::ProcessAndReturnValue_00acb200(const key_type& key)
{
    iterator where = lower_bound(key);
    return (where == end() || comp(key, _Key(where._Mynode())) ? end() : where);
}
