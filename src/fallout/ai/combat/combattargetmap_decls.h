class CombatTargetMapLock
{
  public:
    void BSReadWriteLock_LockForWrite();
    void BSReadWriteLock_UnlockWrite();
};
