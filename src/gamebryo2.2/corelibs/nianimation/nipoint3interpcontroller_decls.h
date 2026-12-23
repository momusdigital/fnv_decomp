extern unsigned char DAT_0109a914;
extern unsigned int NiBoolInterpolator_vftable; // src: EXE 0x0109a0b4 (old: DAT_0109a0b4)
extern unsigned int NiBoolInterpolator_ms_RTTI; // src: XBOX_RETAIL_PDB 0x8310543c (old: DAT_011f404c)
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);

inline void* operator new(unsigned int, NiBoolInterpController& p)
{
    return &p;
}
