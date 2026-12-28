
// src/havok/common/visualize/hkcommandrouter.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/projects/fallout/code/havok/source/common/visualize/hkcommandrouter.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

struct hkCommandRouter_Source
{
    virtual void ReportDiagnostic();
    virtual void unused1();
    virtual int GetBytes(const char** bytes, int* count);
};
struct hkMapBase_unsigned_long_unsigned_long_hkMapOperations_unsigned_long
{
    int unk00;
    int unk04;
    int hkMapBase_unsigned_long_unsigned_long_hkMapOperations_unsigned_long_remove(int value);
};
struct hkCommandRouter_Outer
{
    int unk00;
    int unk04;
    hkMapBase_unsigned_long_unsigned_long_hkMapOperations_unsigned_long output;
    void hkCommandRouter_unregisterProcess(hkCommandRouter_Source* handler);
};
// Gets a byte buffer and count from source and feeds each byte to output.remove.
// @fnv 0x00dd95b0
// src: XBOX_RETAIL_PDB 0x00dd95b0
// pdb: hkCommandRouter::unregisterProcess | hkCommandRouter.obj | retail, upstream name already matches, high
// pdb params: handler
// pdb locals: numCommands, commands
void hkCommandRouter_Outer::hkCommandRouter_unregisterProcess(hkCommandRouter_Source* handler)
{
    int count;
    const char* bytes;
    bytes = 0;
    count = 0;
    handler->GetBytes(&bytes, &count);
    for (int i = 0; i < count; ++i)
        output.hkMapBase_unsigned_long_unsigned_long_hkMapOperations_unsigned_long_remove((unsigned char)bytes[i]);
}

struct InputProvider
{
    virtual void reserved0();
    virtual void reserved1();
    virtual void GetData(unsigned char** data, int* length);
};
struct MessageContext
{
    void* unk00;
    void* unk04;
    void* unk08;
    void* unk0c;
    void* active;
};
MessageContext* __cdecl hkMemoryRouter_getInstance();
struct MessageSink
{
    void __thiscall hkMapBase_unsigned_long_unsigned_long_hkMapOperations_unsigned_long_insert(void* active, unsigned int value, InputProvider* source);
};
struct MessageProcessor
{
    void* unk00;
    void* unk04;
    MessageSink sink;
    void __thiscall hkCommandRouter_registerProcess(InputProvider* handler);
};
// Reads a byte buffer from source and, for each byte, fetches a MessageContext and passes its active pointer with the byte to sink.hkMapBase_unsigned_long_unsigned_long_hkMapOperations_unsigned_long_insert.
// @fnv 0x00dd9600
// src: XBOX_RETAIL_PDB 0x00dd9600
// pdb: hkCommandRouter::registerProcess | hkCommandRouter.obj | retail, call graph, high
// pdb params: handler
// pdb locals: numCommands, commands
void MessageProcessor::hkCommandRouter_registerProcess(InputProvider* handler)
{
    unsigned char* bytes = 0;
    int length = 0;
    handler->GetData(&bytes, &length);
    for (int i = 0; i < length; ++i)
    {
        unsigned char value = bytes[i];
        MessageContext* context = hkMemoryRouter_getInstance();
        sink.hkMapBase_unsigned_long_unsigned_long_hkMapOperations_unsigned_long_insert(context->active, value, handler);
    }
}

// Havok Visual Debugger: server-side command dispatch loop (hkServerProcessHandler-style).

typedef unsigned char hkUint8;
typedef unsigned __int64 hkUint64;

struct hkCommandRouter_Bool
{
    char m_cBooleanValue;
    hkCommandRouter_Bool(bool b)
    {
        m_cBooleanValue = (char)b;
    }
    operator bool() const
    {
        return m_cBooleanValue != 0;
    }
};

struct __declspec(align(16)) hkCommandRouter_Vector4
{
    float x;
    float y;
    float z;
    float w;
};

struct hkCommandRouter_Heap
{
    virtual void vfn00();
    virtual void vfn04();
    virtual void vfn08();
    virtual void vfn0c();
    virtual void ReturnMemory(void* p, int numBytes) throw();
};

struct hkCommandRouter_Router
{
    int unk00;
    int unk04;
    int unk08;
    hkCommandRouter_Heap* m_pStreamAllocator;

    static hkCommandRouter_Router& hkMemoryRouter_getInstance_00c85750() throw();
    hkCommandRouter_Heap& heap() throw()
    {
        return *m_pStreamAllocator;
    }
};

int __cdecl hkArrayUtil__reserve(hkCommandRouter_Heap& mem, void* array, int numElem, int sizeElem) throw();

struct hkCommandRouter_CharArrayLocalForm
{ // local form of hkArray: 0x00dd9660 needs the original inline/out-of-line helper split; shared replacement changes bytes.
    char* m_data;
    int m_iElementCount;
    int m_iCapacityState;

    __forceinline int getCapacity() const
    {
        return m_iCapacityState & 0x3fffffff;
    }
    __forceinline void GrowArrayCapacity(hkCommandRouter_Heap& alloc, int n) throw()
    {
        const int capacity = getCapacity();
        if (capacity < n)
        {
            int cap2 = 2 * capacity;
            int newSize = (n < cap2) ? cap2 : n;
            hkArrayUtil__reserve(alloc, this, newSize, sizeof(char));
        }
    }
    __forceinline void _setSize(hkCommandRouter_Heap& alloc, int n) throw()
    {
        GrowArrayCapacity(alloc, n);
        m_iElementCount = n;
    }
    __forceinline void SetSizeAndGrow(int n) throw()
    {
        _setSize(hkCommandRouter_Router::hkMemoryRouter_getInstance_00c85750().heap(), n);
    }
    __forceinline void _clearAndDeallocate(hkCommandRouter_Heap& alloc) throw()
    {
        m_iElementCount = 0;
        if ((m_iCapacityState & 0x80000000) == 0)
        {
            alloc.ReturnMemory(m_data, getCapacity() * sizeof(char));
        }
        m_data = 0;
        m_iCapacityState = 0x80000000;
    }
    __forceinline ~hkCommandRouter_CharArrayLocalForm() throw()
    {
        _clearAndDeallocate(hkCommandRouter_Router::hkMemoryRouter_getInstance_00c85750().heap());
    }
    char& operator[](int i)
    {
        return m_data[i];
    }
};

struct hkCommandRouter_InplaceCharArray : hkCommandRouter_CharArrayLocalForm
{
    // 128 chars of inline storage, as words so /GS treats it like Havok's build (no cookie)
    unsigned int m_kStorage[32];

    __forceinline hkCommandRouter_InplaceCharArray() throw()
    {
        m_data = (char*)m_kStorage;
        m_iElementCount = 0;
        m_iCapacityState = 128 | 0x80000000;
    }
};

struct hkStringBuf_StringBuf
{
    hkCommandRouter_InplaceCharArray m_kStringBuffer;

    __forceinline hkStringBuf_StringBuf() throw()
    {
        m_kStringBuffer.SetSizeAndGrow(1);
        m_kStringBuffer[0] = 0;
    }
    __forceinline void clear() throw()
    {
        m_kStringBuffer[0] = 0;
    }
    void hkStringBuf_printf(const char* fmt, ...) throw();
};

struct hkCommandRouter_StreamReader;

struct hkIArchive_IArchive
{
    int unk00;
    int unk04;
    hkCommandRouter_StreamReader* m_pStreamReader;
    char m_bStreamResult;

    void hkIArchive_readArrayGeneric(void* array, int elemsize, int arraySize);
    void readQuadVector4(hkCommandRouter_Vector4& v);
    hkCommandRouter_Bool GetStreamResult();

    __forceinline hkUint8 read8u()
    {
        hkUint8 c;
        hkIArchive_readArrayGeneric(&c, 1, 1);
        return c;
    }
    __forceinline hkUint64 read64u()
    {
        hkUint64 c;
        hkIArchive_readArrayGeneric(&c, 8, 1);
        return c;
    }
};

struct hkCommandRouter_Process
{
    virtual void vfn00();
    virtual void vfn04();
    virtual void vfn08();
    virtual void ExecuteCommand(hkUint8 command);
};

struct hkMapBase_unsigned_long_unsigned_long_hkMapOperations_unsigned_long_CommandMap
{
    int LookupBucketValue(unsigned long key, hkCommandRouter_Process** out);
};

struct hkCommandRouter_Handler
{
    int unk00;
    int unk04;
    hkMapBase_unsigned_long_unsigned_long_hkMapOperations_unsigned_long_CommandMap m_kCommandMap;

    hkCommandRouter_Bool hkCommandRouter_consumeCommands(hkIArchive_IArchive* stream);
};

// @fnv 0x00dd9660
// src: XBOX_RETAIL_PDB 0x00dd9660
// pdb: hkCommandRouter::consumeCommands | hkCommandRouter.obj | retail, string-set bridge, high
// pdb params: stream
// pdb locals: assertBuf, ostr, str, t
hkCommandRouter_Bool hkCommandRouter_Handler::hkCommandRouter_consumeCommands(hkIArchive_IArchive* stream)
{
    hkUint8 command;
    do
    {
        command = stream->read8u();
        if (command != 0xf0)
        {
            hkCommandRouter_Process* p;
            if (m_kCommandMap.LookupBucketValue(command, &p) == 0 && p)
            {
                p->ExecuteCommand(command);
            }
            else
            {
                hkCommandRouter_Vector4 v;
                if (command == 0xb0)
                {
                    stream->readQuadVector4(v);
                    hkUint64 id = stream->read64u();
                }
                else if (command == 0xb1)
                {
                    stream->readQuadVector4(v);
                }
                hkStringBuf_StringBuf buf;
                buf.clear();
                buf.hkStringBuf_printf("VDB: Found a command (%x) with no handler. Could corrupt the stream.", command);
            }
        }
    } while (stream->GetStreamResult() && command != 0xf0);
    return true;
}
