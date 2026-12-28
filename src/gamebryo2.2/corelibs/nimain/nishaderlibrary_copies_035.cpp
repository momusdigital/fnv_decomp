
// Provisional build file (plan B2): exact copies of the nishaderlibrary recipe for other original addresses.
// Twin_<addr>/FUN_<addr> are placeholder names; the original identities of these functions are unknown.
#include "NiRefObject.h"

class RefCountedNamedObject : public NiRefObject
{
  public:
    char* m_pcName;

    const char* GetName();
};

struct GetFlags_Twin : public RefCountedNamedObject
{
    const char* GetName();
};
// @fnv 0x0044ddc0
const char* GetFlags_Twin::GetName()
{
    return m_pcName;
}

struct GetName_Twin : public RefCountedNamedObject
{
    const char* GetName();
};
// @fnv 0x00aa7870
const char* GetName_Twin::GetName()
{
    return m_pcName;
}
