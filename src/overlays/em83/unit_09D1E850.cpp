/* unit_09D1E850: module em83 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1E850_em83.
 */
/* func_09D1E850_em83: sets the float at +0x4B0 to 1.0 and the byte at +0x4B5
 * to 1, clears bit 1 of the flags at +0x410, then for arg1 0 or 1 stores it
 * in the byte at +0x280 and calls the virtual method at vtable +0x88 with
 * (0, 1, 0) or (0, 3, 0). C++ for the virtual calls. */

#pragma exceptions off

typedef int s32;
typedef unsigned char u8;
typedef float f32;

struct Obj {
    virtual void vfunc_08(); virtual void vfunc_0C(); virtual void vfunc_10(); virtual void vfunc_14();
    virtual void vfunc_18(); virtual void vfunc_1C(); virtual void vfunc_20(); virtual void vfunc_24();
    virtual void vfunc_28(); virtual void vfunc_2C(); virtual void vfunc_30(); virtual void vfunc_34();
    virtual void vfunc_38(); virtual void vfunc_3C(); virtual void vfunc_40(); virtual void vfunc_44();
    virtual void vfunc_48(); virtual void vfunc_4C(); virtual void vfunc_50(); virtual void vfunc_54();
    virtual void vfunc_58(); virtual void vfunc_5C(); virtual void vfunc_60(); virtual void vfunc_64();
    virtual void vfunc_68(); virtual void vfunc_6C(); virtual void vfunc_70(); virtual void vfunc_74();
    virtual void vfunc_78(); virtual void vfunc_7C(); virtual void vfunc_80(); virtual void vfunc_84();
    virtual void vfunc_88(s32, s32, s32);
    char pad004[0x280 - 0x4];
    u8 mode280; /* 0x280 */
    char pad281[0x410 - 0x281];
    s32 flags410; /* 0x410 */
    char pad414[0x4B0 - 0x414];
    f32 f4B0; /* 0x4B0 */
    u8 byte4B4; /* 0x4B4 */
    u8 byte4B5; /* 0x4B5 */
};

extern "C" {
void func_09D1E850_em83(Obj *obj, s32 arg1) {
    obj->f4B0 = 1.0f;
    obj->flags410 &= ~2;
    obj->byte4B5 = 1;
    switch (arg1) {
    case 0:
        obj->mode280 = 0;
        obj->vfunc_88(0, 1, 0);
        break;
    case 1:
        obj->mode280 = 1;
        obj->vfunc_88(0, 3, 0);
        break;
    }
}
}
