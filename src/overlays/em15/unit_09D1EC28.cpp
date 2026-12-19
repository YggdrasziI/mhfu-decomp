/* unit_09D1EC28: module em15 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1EC28_em15.
 */
/* func_09D1EC28_em15: stores the common fields and 5 at +0x529, then tail-calls
 * the method at vtable +0x88 with (2, 0x19, 0). */
#pragma exceptions off

typedef int s32;
typedef unsigned char u8;

/* VObj: placeholder class; the method at vtable offset 0x88 is called. */
struct VObj {
    virtual void vfunc_08();
    virtual void vfunc_0C();
    virtual void vfunc_10();
    virtual void vfunc_14();
    virtual void vfunc_18();
    virtual void vfunc_1C();
    virtual void vfunc_20();
    virtual void vfunc_24();
    virtual void vfunc_28();
    virtual void vfunc_2C();
    virtual void vfunc_30();
    virtual void vfunc_34();
    virtual void vfunc_38();
    virtual void vfunc_3C();
    virtual void vfunc_40();
    virtual void vfunc_44();
    virtual void vfunc_48();
    virtual void vfunc_4C();
    virtual void vfunc_50();
    virtual void vfunc_54();
    virtual void vfunc_58();
    virtual void vfunc_5C();
    virtual void vfunc_60();
    virtual void vfunc_64();
    virtual void vfunc_68();
    virtual void vfunc_6C();
    virtual void vfunc_70();
    virtual void vfunc_74();
    virtual void vfunc_78();
    virtual void vfunc_7C();
    virtual void vfunc_80();
    virtual void vfunc_84();
    virtual void vfunc_88(s32, s32, s32);
    char pad4[0x280 - 4];
    u8 b280; /* 0x280 */
    char pad281[0x410 - 0x281];
    s32 w410; /* 0x410 */
    char pad414[0x4B0 - 0x414];
    float f4B0; /* 0x4B0 */
    char pad4B4;
    u8 b4B5; /* 0x4B5 */
    char pad4B6[0x529 - 0x4B6];
    u8 b529; /* 0x529 */
};

extern "C" void func_09D1EC28_em15(VObj *o)
{
    o->f4B0 = 1.0f;
    o->b280 = 2;
    o->w410 &= ~2;
    o->b4B5 = 1;
    o->b529 = 5;
    o->vfunc_88(2, 0x19, 0);
}
