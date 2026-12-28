// Copies two 16-byte halves of a Havok bounding box. The comment after the function is its address.
struct BoundsHalf
{
    unsigned a, b, c, d;
    BoundsHalf& operator=(const BoundsHalf& other)
    {
        a = other.a;
        b = other.b;
        c = other.c;
        d = other.d;
        return *this;
    }
};

void CopyBounds(void* to, const void* from)
{
    const BoundsHalf* source = (const BoundsHalf*)from;
    BoundsHalf* target = (BoundsHalf*)to;
    int count = 2;
    do
    {
        *target = *source;
        ++source;
        ++target;
    } while (--count > 0);
} // 0xcf8690
