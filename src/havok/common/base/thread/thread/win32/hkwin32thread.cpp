// Xbox 360 source path: d:/projects/fallout/code/havok/source/common/base/thread/thread/win32/hkwin32thread.cpp

#include <windows.h>
class hkThread_View // src: XBOX_RETAIL_PDB 0x82a79e68 (old: FUN_00d87920_cls)
{
  public:
    void hkThread_stopThread();

    HANDLE m_hHandle;
};

// @fnv 0x00d87920
// src: HAVOK_LIB 0x00d87920
// pdb: hkThread::stopThread | hkWin32Thread.obj | retail, upstream name already matches, high
void hkThread_View::hkThread_stopThread()
{
    if (m_hHandle != 0)
    {
        CloseHandle(m_hHandle);
        m_hHandle = 0;
    }
}
