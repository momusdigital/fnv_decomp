
// Xbox 360 source path: d:/build/20091222_000100_aianbecldeph/source/common/internal/convexhull/hkplaneequationutil.cpp

struct Arg
{
    void* data;
    int count;
};

struct B
{
    int f0;
    int f1;
    int f2;
    int f3;

    void* hkgpConvexHull_BuildConfig_BuildConfig();
};

struct A
{
    int f0;
    int f1;
    int f2;
    int f3;
    int f4;

    void hkgpConvexHull_Constructor();
    int hkgpConvexHull_buildFromPlanes(void*, int, void*);
    void hkgpConvexHull_fetchPositions(int, int);
    void hkgpConvexHull_Destructor();
};

// @fnv 0x00dd6270
int __cdecl ProcessArg(Arg* a, int second)
{
    if (a->count < 4)
    {
        return 1;
    }

    B objB;
    A objA;

    objA.hkgpConvexHull_Constructor();

    int count = a->count;
    void* data = a->data;

    void* q = objB.hkgpConvexHull_BuildConfig_BuildConfig();
    int iResult = objA.hkgpConvexHull_buildFromPlanes(data, count, q);

    if (iResult != -1)
    {
        objA.hkgpConvexHull_fetchPositions(1, second);
        objA.hkgpConvexHull_Destructor();
        return 0;
    }

    objA.hkgpConvexHull_Destructor();
    return 1;
}
