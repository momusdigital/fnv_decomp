
// src/bsmenu/xuserinterface.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/_fallout3/platforms/common/code/bsmenu/xuserinterface.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

#include "../../include/GameTimerRecord.h"
#include "../../include/OSGlobals.h"

extern "C" __declspec(dllimport) int __stdcall MessageBoxA(void* hWnd, const char* lpText, const char* lpCaption,
                                                           unsigned int uType);
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

struct SettingBool
{
    unsigned char* Bool();
};

struct LockObj
{
    void Lock();
    void Unlock();
};

struct SettingStr
{
    const char* String();
};

// pdb: class Controls, size 0x470 (here 0x1), bases: XInputManager, 19 members
struct Controls
{
    int Controls_IsMouseInBackground();
    void RecreateDevice(int v);
};


extern SettingBool bBlockMessageBoxes;
extern LockObj g_timeGlobal_011f6394_2;
extern SettingStr sYesToAllText;
extern SettingStr sYesText;
extern SettingStr sNoText;
extern OSGlobals* g_osGlobals_011dea0c;
extern unsigned char g_bUseInGameMessageBox;

unsigned char __cdecl TESRenderer_GetFullScreen();
int __cdecl TESRenderer_GetHWND();
void __cdecl MessageMenuCallback();
int __cdecl MessageHandler_GetWarningContext();
unsigned char __cdecl Interface_CreateMessageMenu(const char* a1, int a2, int a3, void* a4, int a5, int a6, float a7, float a8,
                                   const char* a9, const char* a10, const char* a11, int a12);

// @fnv 0x0086a580
// src: COMMUNITY 0x0086a580
// pdb: MessageBox | Main.obj | debug, object-file run extension, low
// pdb params: apText, apCaption, aiType
// pdb locals: cmenuType, ibutton, button, type, cbuttonPushed, pbutton1, pbutton2, pbutton3, ifirstButton
int MessageBoxA_0(const char* text, const char* caption, unsigned int flags)
{
    int result = 6;
    {
        signed char mode;

        if (*bBlockMessageBoxes.Bool())
        {
            signed char type = flags & 0xf;
            signed char ret;
            switch (type)
            {
            case 2:
                ret = 5;
                break;
            default:
                ret = 6;
                break;
            }
            return ret;
        }

        g_timeGlobal_011f6394_2.Lock();
        mode = flags & 0xf;
        if (g_bUseInGameMessageBox && g_osGlobals_011dea0c && g_osGlobals_011dea0c->GetInputControls())
        {
            g_bUseInGameMessageBox = 0;
            {
                signed char kind = (signed char)0xff;
            }
            int a = 0;
            const char* c = 0;
            const char* d = 0;
            const char* b = 0;

            switch (mode)
            {
            case 3:
                b = sYesToAllText.String();
            case 4:
                c = sYesText.String();
                d = sNoText.String();
                break;
            }

            if (mode == 2 || mode == 0 ||
                !Interface_CreateMessageMenu(text, 0, 0, (void*)MessageMenuCallback, a, MessageHandler_GetWarningContext(), 0.0f, 0.0f, c, d, b, 0))
            {
                if (!TESRenderer_GetFullScreen() || !TESRenderer_GetHWND())
                {
                    if (g_osGlobals_011dea0c && GetCurrentThreadId() != g_osGlobals_011dea0c->GetThreadId() &&
                        g_osGlobals_011dea0c->GetInputControls() && !g_osGlobals_011dea0c->GetInputControls()->Controls_IsMouseInBackground())
                    {
                        g_osGlobals_011dea0c->GetInputControls()->RecreateDevice(1);
                    }
                    result = MessageBoxA(0, text, caption, flags);
                }
                else
                {
                    switch (mode)
                    {
                    case 2:
                        result = 5;
                        break;
                    case 3:
                    case 4:
                        result = 6;
                        break;
                    }
                }
            }
            g_bUseInGameMessageBox = 1;
        }
        else
        {
            if (!TESRenderer_GetFullScreen() || !TESRenderer_GetHWND())
            {
                if (g_osGlobals_011dea0c && GetCurrentThreadId() != g_osGlobals_011dea0c->GetThreadId() &&
                    g_osGlobals_011dea0c->GetInputControls() && !g_osGlobals_011dea0c->GetInputControls()->Controls_IsMouseInBackground())
                {
                    g_osGlobals_011dea0c->GetInputControls()->RecreateDevice(1);
                }
                result = MessageBoxA(0, text, caption, flags);
            }
        }
    }

    g_timeGlobal_011f6394_2.Unlock();
    return result;
}

extern "C" __declspec(dllimport) unsigned long __stdcall GetTickCount();


// When m_ucFirstTimerByte is zero before incrementing, subtracts both stored values from GetTickCount() and stores the results.
// @fnv 0x00aa50a0
// src: XBOX_RETAIL_PDB 0x00aa50a0
// pdb: BSTimer::Disable | BSTimer.obj | retail, upstream name already matches, high
// pdb locals: itickCount
void GameTimerRecord::BSTimer_Disable()
{
    if (cDisableCounter++ == 0)
    {
        unsigned int uiTickCount = GetTickCount();
        iLastTime = uiTickCount - iLastTime;
        iFirstTime = uiTickCount - iFirstTime;
    }
}
