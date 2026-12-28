extern unsigned char kInvalidBoolValue;
extern unsigned int NiBoolInterpA535_vtable;
extern unsigned int g_kBoolInterpolatorRTTI;
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);

inline void* operator new(unsigned int, NiBoolInterpController& p)
{
    return &p;
}
