#pragma once

#include "hkSocket.h"

// pdb: class hkBsdSocket, size 0x24, bases: hkSocket, 1 members
class hkBsdSocket : public hkSocket
{
public:
    virtual bool* __thiscall isOk_00da2db0(bool* pOut);
    virtual void __thiscall CloseSocket();
    virtual int Read(void* buf, int nbytes);
    virtual int hkBsdSocket_write(int buf, int nbytes);
    virtual int connect(const char* servername, int portNumber);
    virtual int listen(int port) throw();
    virtual bool asyncSelect(int a, int b, int c);
    virtual void* pollForNewClient();

    void __thiscall Destroy();
    void* __thiscall InitWithParam(int param);
    int createSocket();
    bool __thiscall SetNonBlocking(bool blocking);

    unsigned char unk08[0x18];
    int m_socket; // src: XBOX_RETAIL_PDB +0x20 (old: m_pSocket)
};
