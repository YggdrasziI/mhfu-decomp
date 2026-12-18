/* unit_09D1FA78: module em02 (ULES01213)
 * Bounds (hypothesis): two functions, func_09D1FA78_em02 and func_09D1FAA0_em02.
 */
/* func_09D1FA78_em02: sets +0x4B5 to 1 and +0x4B0 to 1.0f, then calls the
 * virtual method at vtable +0x88 with (0, 1, 0).
 * func_09D1FAA0_em02: same flags; for a mode of 0 calls it with (2, 2, 0).
 * C++ for the virtual calls. */

#pragma exceptions off
#pragma optimize_for_size off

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
    char pad004[0x4B0 - 0x4];
    f32 f4B0; /* 0x4B0 */
    u8 b4B4; /* 0x4B4 */
    u8 flag4B5; /* 0x4B5 */
};

extern "C" {

void func_09D1FA78_em02(Obj *obj) {
    obj->flag4B5 = 1;
    obj->f4B0 = 1.0f;
    obj->vfunc_88(0, 1, 0);
}

void func_09D1FAA0_em02(Obj *obj, s32 mode) {
    obj->flag4B5 = 1;
    obj->f4B0 = 1.0f;
    switch ((u8)mode) {
    case 0:
        obj->vfunc_88(2, 2, 0);
        break;
    }
}
}
