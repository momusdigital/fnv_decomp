
// src/fallout/ai/combat/projectile_ob1_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)


extern "C" __declspec(thread) int tls_memContext;

inline int GetMemContext()
{
    return tls_memContext;
}
inline void SetMemContext(int aiMemoryContext)
{
    tls_memContext = aiMemoryContext;
}

struct MemContextGuard
{
    int m_iSaved;
    MemContextGuard(int aiMemoryContext)
    {
        m_iSaved = GetMemContext();
        SetMemContext(aiMemoryContext);
    }
    ~MemContextGuard()
    {
        SetMemContext(m_iSaved);
    }
};

class SoundResult
{
  public:
    unsigned int uiID;
    ~SoundResult();
};

class SoundSystem
{
  public:
    SoundResult BSAudioManager_GetSoundHandleByFilename(int apFilename, int aiTypeFlags, int apSettingsContext);
};

SoundSystem* BSAudioManager_QInstance_00ad9060();

class SoundWrapper
{
  public:
    SoundResult BSAudio_GetSoundHandleByFilename(int apFilename, int aiTypeFlags, int apSettingsContext);
};

// @fnv 0x00ad7480
// src: COMMUNITY 0x00ad7480
// pdb: BSAudio::GetSoundHandleByFilename | BSAudio.obj | retail, upstream name already matches, high
// pdb params: apFilename, aiTypeFlags, apSettingsContext
// pdb locals: tempMemContext
SoundResult SoundWrapper::BSAudio_GetSoundHandleByFilename(int apFilename, int aiTypeFlags, int apSettingsContext)
{
    MemContextGuard kGuard(11);
    return BSAudioManager_QInstance_00ad9060()->BSAudioManager_GetSoundHandleByFilename(apFilename, aiTypeFlags, apSettingsContext);
}
