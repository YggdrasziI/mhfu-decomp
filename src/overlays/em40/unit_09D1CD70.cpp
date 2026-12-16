/* unit_09D1CD70: module em40 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1CD70_em40.
 * Same code as func_09D29170_em20 (src/overlays/em20/unit_09D29170.cpp) with other symbols.
 */
/* func_09D1CD70_em40: sets the byte at +0x4B5 to 1, then calls the virtual
 * method at vtable +0x88 with (0, 1, 0) or (2, 2, 0) by the byte at +0x280. */

#pragma exceptions off
#pragma optimize_for_size off

typedef int s32;
typedef unsigned char u8;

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
    u8 flag280; /* 0x280 */
    char pad281[0x4B5 - 0x281];
    u8 b4B5; /* 0x4B5 */
};

extern "C" {
void func_09D1CD70_em40(Obj *obj) {
    obj->b4B5 = 1;
    if (obj->flag280 == 0) {
        obj->vfunc_88(0, 1, 0);
    } else {
        obj->vfunc_88(2, 2, 0);
    }
}
}
