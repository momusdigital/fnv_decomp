#include "../../../../../../../../include/hkArray.h"

// src/havok/physics/collide/query/multithreaded/collisionquery/cpu/hkpcpumoppaabbjob.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/projects/fallout/code/havok/source/physics/collide/query/multithreaded/collisionquery/cpu/hkpcpumoppaabbjob.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

extern "C" void _ReadWriteBarrier(void);
extern "C" unsigned __int64 __rdtsc(void);
#include <xmmintrin.h>
#include <windows.h>
inline void* __cdecl operator new(unsigned int, void* where) throw()
{
    return where;
}

extern DWORD g_pMonitorStream_0126835c;

struct hkCpuMoppAabbQueryJob_TimerCommand
{
    const char* m_pCommandName;
    unsigned int m_uiStartTicks;
    unsigned int m_uiEndTicks;
    void setTime()
    {
        volatile unsigned int t = (unsigned int)__rdtsc();
        m_uiStartTicks = t;
    }
};

struct hkCpuMoppAabbQueryJob_MonitorStream
{
    char* m_kRayStart;
    char* m_kRayEnd;
    char* m_pRayCursor;
    char* m_pCurrentCommand;
    static hkCpuMoppAabbQueryJob_MonitorStream& GetMonitorStream()
    {
        return *(hkCpuMoppAabbQueryJob_MonitorStream*)TlsGetValue(g_pMonitorStream_0126835c);
    }
    bool memoryAvailable() const
    {
        return m_kRayEnd < m_pCurrentCommand;
    }
    void timer(const char* name)
    {
        if (memoryAvailable())
        {
            hkCpuMoppAabbQueryJob_TimerCommand* h = (hkCpuMoppAabbQueryJob_TimerCommand*)m_kRayEnd;
            h->m_pCommandName = name;
            _ReadWriteBarrier();
            h->setTime();
            m_kRayEnd = (char*)(h + 1);
        }
    }
};

struct hkCpuMoppAabbQueryJob_Allocator
{
    virtual void unk00();
    virtual void unk04();
    virtual void unk08();
    virtual void unk0C();
    virtual void ReturnMemory(void* p, int numBytes);
};

struct hkCpuMoppAabbQueryJob_Router
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    hkCpuMoppAabbQueryJob_Allocator* m_pStreamAllocator;
    hkCpuMoppAabbQueryJob_Allocator& heap()
    {
        return *m_pStreamAllocator;
    }
};

hkCpuMoppAabbQueryJob_Router* hkMemoryRouter_getInstance() throw();
void ResizeAudioStream(hkCpuMoppAabbQueryJob_Allocator& mem, void* array, int sizeElem) throw();

static __forceinline void hkCpuMoppAabbQueryJob_HitArray_destroy(hkArrayBase<unsigned int>& self) throw();

static __forceinline void hkCpuMoppAabbQueryJob_HitArray__clearAndDeallocate(hkArrayBase<unsigned int>& self, hkCpuMoppAabbQueryJob_Allocator& alloc);

static __forceinline void hkCpuMoppAabbQueryJob_HitArray__pushBack(hkArrayBase<unsigned int>& self, hkCpuMoppAabbQueryJob_Allocator& alloc, const unsigned int& e);

static __forceinline void hkCpuMoppAabbQueryJob_HitArray_AddBack(hkArrayBase<unsigned int>& self, const unsigned int& e);

static __forceinline void hkCpuMoppAabbQueryJob_HitArray_destroy(hkArrayBase<unsigned int>& self) throw()
{
        hkCpuMoppAabbQueryJob_HitArray__clearAndDeallocate(self, hkMemoryRouter_getInstance()->heap());
    }

static __forceinline void hkCpuMoppAabbQueryJob_HitArray__clearAndDeallocate(hkArrayBase<unsigned int>& self, hkCpuMoppAabbQueryJob_Allocator& alloc)
{
        self.m_iElementCount = 0;
        if ((self.m_iCapacityState & 0x80000000) == 0)
            alloc.ReturnMemory(self.m_data, (self.m_iCapacityState & 0x3fffffff) * sizeof(unsigned int));
        self.m_data = 0;
        self.m_iCapacityState = 0x80000000;
    }

static __forceinline void hkCpuMoppAabbQueryJob_HitArray__pushBack(hkArrayBase<unsigned int>& self, hkCpuMoppAabbQueryJob_Allocator& alloc, const unsigned int& e)
{
        if (self.m_iElementCount == self.getCapacity())
            ResizeAudioStream(alloc, (&self), sizeof(unsigned int));
        new (self.m_data + self.m_iElementCount) unsigned int(e);
        self.m_iElementCount++;
    }

static __forceinline void hkCpuMoppAabbQueryJob_HitArray_AddBack(hkArrayBase<unsigned int>& self, const unsigned int& e)
{
        hkCpuMoppAabbQueryJob_HitArray__pushBack(self, hkMemoryRouter_getInstance()->heap(), e);
    }

struct hkCpuMoppAabbQueryJob_HitArrayPolicy
{
    static __forceinline void destroy(hkArrayBase<unsigned int>& self) { hkCpuMoppAabbQueryJob_HitArray_destroy(self); }
};

struct hkCpuMoppAabbQueryJob_Aabb
{
    float m_kMinimumCorner[4];
    float m_kMaximumCorner[4];
};

struct hkCpuMoppAabbQueryJob_Query
{
    hkCpuMoppAabbQueryJob_Aabb m_kBounds;
    unsigned int* m_pResultBuffer;
    int unk24;
    int unk28;
    int unk2C;
};

struct hkCpuMoppAabbQueryJob_Vector4
{
    __m128 m_vComponents;
    hkCpuMoppAabbQueryJob_Vector4& operator=(const hkCpuMoppAabbQueryJob_Vector4& v)
    {
        m_vComponents = v.m_vComponents;
        return *this;
    }
};

static __forceinline void hkCpuMoppAabbQueryJob_ByteArray_set(hkArrayBase<const unsigned char>& self, const unsigned char* d, int size, int cap);

static __forceinline void hkCpuMoppAabbQueryJob_ByteArray_set(hkArrayBase<const unsigned char>& self, const unsigned char* d, int size, int cap)
{
        self.m_data = d;
        self.m_iElementCount = size;
        self.m_iCapacityState = cap;
    }

struct hkCpuMoppAabbQueryJob_MoppCode
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    hkCpuMoppAabbQueryJob_Vector4 m_offset;
    hkArrayBase<const unsigned char> m_data;
    unsigned char m_eBuildType;
};

struct hkCpuMoppAabbQueryJob_Input
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    hkCpuMoppAabbQueryJob_Vector4 m_codeOffset;
    const unsigned char* m_codeData;
    int unk34;
    hkCpuMoppAabbQueryJob_Query* m_queries;
    int m_numQueries;
};

struct hkpMoppObbVirtualMachine_VirtualMachine
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    int unk20;
    int unk24;
    int unk28;
    int unk2C;
    int unk30;
    int unk34;
    int unk38;
    int unk3C;
    void hkpMoppObbVirtualMachine_queryAabb(const hkCpuMoppAabbQueryJob_MoppCode* code, const hkCpuMoppAabbQueryJob_Aabb& aabb, hkArray<unsigned int, hkCpuMoppAabbQueryJob_HitArrayPolicy>* primitives_out) throw();
};

struct hkJobQueue_Output
{
    void ProcessCallback(const hkCpuMoppAabbQueryJob_Input* oldJob, const hkCpuMoppAabbQueryJob_Input* jobOut, int waitStatus) throw();
};

// Runs MOPP AABB queries against the input code data, appending a sentinel to each result buffer, then forwards the input to the output.
// @fnv 0x00df7010
// src: XBOX_RETAIL_PDB 0x00df7010
// pdb: hkCpuMoppAabbQueryJob | hkpCpuMoppAabbJob.obj | retail, string-set bridge, high
// pdb params: jobQueue, nextJobOut
// pdb locals: rootCodePtrBuffer, query
void __cdecl hkCpuMoppAabbQueryJob(hkJobQueue_Output* jobQueue, const hkCpuMoppAabbQueryJob_Input* nextJobOut) throw()
{
    hkCpuMoppAabbQueryJob_MonitorStream::GetMonitorStream().timer("TtCollQueryMoppAabbQuery");

    // aligned storage for a stand-in MOPP code object (non-char buffer: no GS cookie)
    unsigned int buffer[16];
    hkCpuMoppAabbQueryJob_MoppCode* code = (hkCpuMoppAabbQueryJob_MoppCode*)(((unsigned int)buffer + 15) & ~15);
    code->m_offset = nextJobOut->m_codeOffset;
    hkCpuMoppAabbQueryJob_ByteArray_set(code->m_data, nextJobOut->m_codeData, 0x200, 0x200);
    code->m_eBuildType = 2;

    for (int i = 0; i < nextJobOut->m_numQueries; i++)
    {
        hkCpuMoppAabbQueryJob_Query& query = nextJobOut->m_queries[i];
        hkArray<unsigned int, hkCpuMoppAabbQueryJob_HitArrayPolicy> hits(query.m_pResultBuffer, 0, 0x1000);
        hkpMoppObbVirtualMachine_VirtualMachine vm;
        vm.hkpMoppObbVirtualMachine_queryAabb(code, query.m_kBounds, &hits);
        hkCpuMoppAabbQueryJob_HitArray_AddBack(hits, 0xffffffff);
    }

    hkCpuMoppAabbQueryJob_MonitorStream::GetMonitorStream().timer("Et");
    jobQueue->ProcessCallback(nextJobOut, nextJobOut, 0);
}


template <class T, class A> __forceinline hkArray<T, A>::~hkArray()
{
    __if_exists(A::destroy) { A::destroy(*this); }
    __if_not_exists(A::destroy) { clearAndDeallocate(); }
}
