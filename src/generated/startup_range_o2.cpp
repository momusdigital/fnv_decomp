// The lowest value a vector can hold. Its own file: the executable has a second copy of the constant. The comment after each definition is the address of its start-up function.
struct Vector4 { Vector4(float v) { SetValues(v, v, v, v); } void SetValues(float, float, float, float); float data[4]; };
Vector4 g_NiBoundDefault(-3.402823466e+38f); // 0xfb5530
