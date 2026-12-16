/* unit_09D1D148: module em82 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1D148_em82.
 * Same code as func_09D1A3D0_em01 (src/overlays/em01/unit_09D1A3D0.cpp) with other symbols.
 */
/* func_09D1D148_em82: sets +0x4B5 to 1 and +0x4B0 to 1.0f, then for a mode of
 * 0 or 1 calls the virtual method at vtable +0x88 with 2 and 14 or 15. C++ for
 * the virtual call. */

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

void func_09D1D148_em82(Obj *obj, u8 mode) {
    obj->flag4B5 = 1;
    obj->f4B0 = 1.0f;
    switch (mode) {
    case 0:
        obj->vfunc_88(2, 14, 0);
        break;
    case 1:
        obj->vfunc_88(2, 15, 0);
        break;
    }
}
}
