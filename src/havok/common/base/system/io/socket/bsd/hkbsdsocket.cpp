
// src/havok/common/base/system/io/socket/bsd/hkbsdsocket.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/projects/fallout/code/havok/source/common/base/system/io/socket/bsd/hkbsdsocket.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

#include "../../../../../../../../include/hkBsdSocket.h"
#include "../../../../../../../../include/hkStringBuf.h"
#include "../../../../../../../../include/hkError.h"
#include "../../../../../../../../include/hkOstream.h"
#include "../../../../../../../../include/hkMemoryAllocator.h"
#include "../../../../../../../../include/hkMemoryRouter.h"
#include "../../../../../../../../include/sockaddr_in.h"

extern "C" void __stdcall closesocket(int);
// Keep the original out-of-line calls after consolidating the socket declarations.
// @fnv 0x00da2dc0
// src: XBOX_RETAIL_PDB 0x00da2dc0
// pdb: hkBsdSocket::close | hkBsdSocket.obj | retail, vtable slot, high
__declspec(noinline) void hkBsdSocket::CloseSocket()
{
    if (m_socket != -1)
    {
        closesocket(m_socket);
        m_socket = -1;
    }
}

extern int hkBaseObject_vtable;
extern int hkBsdSocket_vtable;

// @fnv 0x00da3080
__declspec(noinline) void __thiscall hkBsdSocket::Destroy()
{
    *(int*)this = (int)&hkBsdSocket_vtable;
    this->hkBsdSocket::CloseSocket();
    *(int*)((char*)this + 0x14) = (int)&hkBaseObject_vtable;
    *(int*)((char*)this + 8) = (int)&hkBaseObject_vtable;
    *(int*)this = (int)&hkBaseObject_vtable;
}

extern "C" void __cdecl hkSocket_View(void);
extern int hkBsdSocket_vtable;

// Calls hkSocket_View, sets the vtable to hkBsdSocket_vtable and m_pSocket to param, calls createSocket if param is -1, and returns this.
// @fnv 0x00da30a0
void* __thiscall hkBsdSocket::InitWithParam(int param)
{
    hkSocket_View();
    *(void**)this = &hkBsdSocket_vtable;
    m_socket = param;
    if (param == -1)
        createSocket();
    return this;
}

// @fnv 0x00da2db0
// src: GUESS 0x00da2db0 (confidence: high)
bool* hkBsdSocket::IsSocketOpen(bool* pOut)
{
    *pOut = (m_socket != -1);
    return pOut;
}

extern "C" int __stdcall SendToSocket(int, int, int, int);
extern "C" int __cdecl GetLastSocketError(void);

// @fnv 0x00da2e60
// src: XBOX_RETAIL_PDB 0x00da2e60
// pdb: hkBsdSocket::write | hkBsdSocket.obj | retail, vtable slot, high
// pdb params: buf, nbytes
int hkBsdSocket::hkBsdSocket_write(int buf, int nbytes)
{
    int r;
    if (m_socket != -1)
    {
        r = SendToSocket(m_socket, buf, nbytes, 0);
        if (r > 0 && r != -1)
            return r;
        if (GetLastSocketError() != 0x2733)
        {
            CloseSocket();
        }
    }
    return 0;
}

int __stdcall CreateSocket(int, int, int);

// @fnv 0x00da2de0
// src: XBOX_RETAIL_PDB 0x00da2de0
// pdb: hkBsdSocket::createSocket | hkBsdSocket.obj | retail, upstream name already matches, high
// pdb locals: assertBuf, ostr
__declspec(noinline) int hkBsdSocket::createSocket()
{
    this->CloseSocket();

    int result = CreateSocket(2, 1, 0);
    bool success = result == -1;
    m_socket = result;
    return success;
}

extern "C" int __stdcall SelectSocketEventsAsync(int, int, int, int);
// @fnv 0x00da2f90
// src: HAVOK_LIB 0x00da2f90
// pdb: hkBsdSocket::~hkBsdSocket | hkBsdSocket.obj | debug, object-file run extension, low
bool hkBsdSocket::asyncSelect(int aiArg1, int aiArg2, int c)
{
    return SelectSocketEventsAsync(m_socket, aiArg1, aiArg2, ((c & 3) | ((c & 0xc) << 2))) != 0;
}

// setsockopt_0: 6-byte 'jmp [IAT]' forwarder to WSOCK32 ordinal 21 (setsockopt, stdcall, 5 args).
extern "C" __declspec(dllimport) int __stdcall setsockopt(unsigned int s, int level, int optname, const char* optval,
                                                          int optlen);

// @fnv 0x00ee6d9e
// src: COMMUNITY 0x00ee6d9e
int __stdcall setsockopt_0(unsigned int s, int level, int optname, const char* optval, int optlen)
{
    return setsockopt(s, level, optname, optval, optlen);
}

extern "C" int __stdcall ReceiveFromSocket(int, void*, int, int);
extern "C" int __cdecl GetLastSocketError(void);

// @fnv 0x00da2e10
// src: XBOX_RETAIL_PDB 0x00da2e10
// pdb: hkBsdSocket::read | hkBsdSocket.obj | retail, vtable slot, high
// pdb params: buf, nbytes
int hkBsdSocket::Read(void* buf, int nbytes)
{
    if (m_socket != -1)
    {
        int res = ReceiveFromSocket(m_socket, buf, nbytes, 0);
        if (res > 0 && res != -1)
        {
            return res;
        }
        if (GetLastSocketError() != 0x2733)
        {
            CloseSocket();
        }
    }
    return 0;
}

// InitBuffer initializes the array; the finishing constructor avoids redundant stores.
inline hkStringBuf::hkStringBuf() throw() : m_string(FinishingFlag())
{
    hkStringBuf_ctor();
}

// MemberWriteFlags performs the complete array cleanup in this unit.
template <> __forceinline hkArray<char, hkContainerTempAllocator>::~hkArray()
{
}

inline hkStringBuf::~hkStringBuf() throw()
{
    Writer_MemberWriteFlags_dtor();
}

inline hkStringBuf& hkStringBuf::operator=(const char* s)
{
    AssignString(s);
    return *this;
}

// @fnv 0x00cbbd40
// src: XBOX_RETAIL_PDB 0x00cbbd40
// pdb: Writer::MemberWriteFlags::~MemberWriteFlags | hkBinaryTagfileWriter.obj | retail, call graph, high
__declspec(noinline) void hkStringBuf::Writer_MemberWriteFlags_dtor() throw()
{
    hkMemoryRouter* pHolder = (&hkMemoryRouter::getInstance());
    hkMemoryAllocator* r = reinterpret_cast<hkMemoryAllocator*>(pHolder->m_temp);
    int iOldValue = m_string.m_iCapacityState;
    m_string.m_iElementCount = 0;
    if (!(iOldValue & 0x80000000))
        r->bufFree(m_string.m_data, iOldValue & 0x3fffffff);
    m_string.m_data = 0;
    m_string.m_iCapacityState = 0x80000000;
}

extern "C" int __stdcall ControlSocketIoMode(unsigned int s, long lCmd, unsigned long* pulArg);

// Sets the socket to non-blocking mode via ControlSocketIoMode and returns whether the call succeeded.
// @fnv 0x00da2fc0
// pdb: hkBsdSocket::hkBsdSocket | hkBsdSocket.obj | debug, object-file run extension, low
// pdb params: s
bool hkBsdSocket::SetNonBlocking(bool blocking)
{
    bool* pBlocking = &blocking;
    volatile unsigned long ulNonBlocking;

    ulNonBlocking = (*pBlocking == 0);

    int result = ControlSocketIoMode(m_socket, 0x8004667e, const_cast<unsigned long*>(&ulNonBlocking));

    return !!result;
}

extern char g_bBsdNetworkStarted;
extern const char str_WindowsWSAStartupFailedWithError[];
extern const char str_SystemIoSocketBsdHkBsdSocketCpp[];
int __stdcall WSAStartup_0(unsigned short, void*);

extern hkError* s_instance_01268360;

// When the flag is clear, calls WSAStartup_0 with 0x202, reports failure, and sets the flag.
// @fnv 0x00da2ff0
// src: XBOX_RETAIL_PDB 0x00da2ff0
// pdb: hkBsdNetworkInit | hkBsdSocket.obj | retail, string-set bridge, high
// pdb locals: xnsp, wsaData, assertBuf, ostr
void hkBsdNetworkInit()
{
    if (g_bBsdNetworkStarted == 0)
    {
        struct
        {
            int wsa[0x64];
            int buf[0x80];
        } L;
        if (WSAStartup_0(0x202, L.wsa) == -1)
        {
            unsigned int streamStorage[sizeof(hkOstream) / sizeof(unsigned int)];
            hkOstream& ostr = *reinterpret_cast<hkOstream*>(streamStorage);
            ostr.hkErrStream_View(L.buf, 0x200);
            ostr.Append(str_WindowsWSAStartupFailedWithError);
            if (s_instance_01268360->message(3, 0x321825f8, (const char*)L.buf, str_SystemIoSocketBsdHkBsdSocketCpp, 0x48))
                __debugbreak();
            ostr.hkOstream_View();
        }
        g_bBsdNetworkStarted = 1;
    }
}

extern "C" void __cdecl hkString_memSet(void*, int, unsigned int);
extern "C" void __cdecl hkString_memCpy(void*, const void*, unsigned int);
extern "C" int __stdcall ConvertPortToNetworkOrder(int);
extern "C" int __stdcall ParseInternetAddress(const char*);
extern "C" int __stdcall GetHostByName(const char*);
extern "C" int __stdcall ConnectSocket(int, void*, int);
extern "C" int __cdecl GetLastSocketError(void);

// src: HAVOK_LIB 0x00da2eb0
static __declspec(noinline) bool* hkIsDigit(int c, bool* out)
{
    *out = false;
    if (c >= '0' && c <= '9')
        *out = true;
    return out;
}

struct HostEntry
{
    char* name;
    char** aliases;
    short address_type;
    short address_length;
    char** addresses;
};

// Resolves the host to an IPv4 address, ensures a socket exists, and calls the connection routine with the address and port.
// @fnv 0x00da2ec0
// src: XBOX_RETAIL_PDB 0x00da2ec0
// pdb: hkBsdSocket::connect | hkBsdSocket.obj | retail, upstream name already matches, high
// pdb params: servername, portNumber
// pdb locals: server, assertBuf, ostr
int hkBsdSocket::connect(const char* servername, int portNumber)
{
    // Word storage preserves the original stack protection with the shared sin_zero character array.
    unsigned int targetStorage[sizeof(sockaddr_in) / sizeof(unsigned int)];
    sockaddr_in& target = *reinterpret_cast<sockaddr_in*>(targetStorage);
    hkString_memSet(&target, 0, sizeof(target));
    target.sin_family = 2;
    target.sin_port = (unsigned short)ConvertPortToNetworkOrder(portNumber);

    if (*hkIsDigit(servername[0], (bool*)&portNumber))
    {
        target.sin_addr.S_un.S_addr = ParseInternetAddress(servername);
    }
    else
    {
        HostEntry* pHostEntry = (HostEntry*)GetHostByName(servername);
        if (!pHostEntry)
            return 1;
        hkString_memCpy(&target.sin_addr.S_un.S_addr, pHostEntry->addresses[0], pHostEntry->address_length);
    }

    if (m_socket == -1 && createSocket())
        return 1;
    int iResult = ConnectSocket(m_socket, &target, sizeof(target));
    if (iResult != -1)
        goto success;
    if (GetLastSocketError() == 0x2733)
        goto success;
    CloseSocket();
    return 1;
success:
    return 0;
}

unsigned short __stdcall ConvertPortToNetworkOrder(unsigned short usHostShort);
int __stdcall bind_0(unsigned int s, const void* pvName, int iNameLen);
int __stdcall listen_0(unsigned int s, int iBacklog);
int __stdcall gethostname_0(char* pcName, int iNameLen);
extern "C" int __stdcall setsockopt_0(unsigned int s, int level, int option, const void* value, int size);

extern const char str_ListeningOnHost[];
extern const char str_Port[];

// Shared hkOstream lacks the overload taking hkStringBuf at 0x00cc05f0.
extern "C" __declspec(nothrow) void AppendSocketHost();
typedef hkOstream& (__thiscall *AppendSocketHostMethod)(hkOstream*, const hkStringBuf&);

// Binds the socket to the given port, sets it to listen with backlog 2, and logs the host name and port.
// @fnv 0x00da30d0
// src: XBOX_RETAIL_PDB 0x00da30d0
// pdb: hkBsdSocket::listen | hkBsdSocket.obj | retail, unique string literal, high
// pdb params: port
// pdb locals: xnHostAddr, local, addrString, option, assertBuf, ostr, reportBuf
int hkBsdSocket::listen(int port) throw()
{
    if (createSocket() != 0)
        return 1;

    // Word storage preserves the original stack protection with the shared sin_zero character array.
    unsigned int nameStorage[sizeof(sockaddr_in) / sizeof(unsigned int)];
    sockaddr_in& kName = *reinterpret_cast<sockaddr_in*>(nameStorage);
    kName.sin_family = 2;
    kName.sin_addr.S_un.S_addr = 0;
    kName.sin_port = ConvertPortToNetworkOrder((unsigned short)port);

    int iOn = 1;
    setsockopt_0(m_socket, 0xffff, 4, (const void*)&iOn, sizeof(int));

    if (bind_0(m_socket, &kName, sizeof(kName)) == -1)
    {
        CloseSocket();
        return 1;
    }
    if (listen_0(m_socket, 2) == -1)
    {
        CloseSocket();
        return 1;
    }

    hkStringBuf kHost;
    unsigned int auiHostName[64];
    gethostname_0((char*)auiHostName, sizeof(auiHostName));
    kHost = (const char*)auiHostName;
    {
        unsigned int auiReportBuf[128];
        hkOstream kReportStream(auiReportBuf, sizeof(auiReportBuf));
        reinterpret_cast<AppendSocketHostMethod>(AppendSocketHost)(
            &kReportStream.Append(str_ListeningOnHost), kHost).Append(str_Port).WriteInt(port);
        s_instance_01268360->message(0, -1, (const char*)auiReportBuf, str_SystemIoSocketBsdHkBsdSocketCpp, 364);
    }
    return 0;
}

// Scalar deleting wrapper: ECX holds self; the unused EDX preserves the thiscall stack arguments.
// @fnv 0x00da33d0
// pdb: hkBsdSocket::`scalar deleting destructor' | hkBsdSocket.obj | retail, vtable slot, high
hkBsdSocket* __fastcall DestroySocket(hkBsdSocket* self, void*, bool flag)
{
    self->Destroy();
    if (flag & 1)
    {
        hkMemoryRouter* router = (&hkMemoryRouter::getInstance());
        reinterpret_cast<hkMemoryAllocator*>(router->m_heap)->blockFree(self, self->m_memSizeAndFlags);
    }
    return self;
}
