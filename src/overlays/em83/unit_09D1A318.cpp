/* unit_09D1A318: module em83 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1A318_em83.
 * Same code as func_09D1A318_em21 (src/overlays/em21/unit_09D1A318.cpp) with other symbols.
 */
/* func_09D1A318_em83 (em21.ovl, ULES01213)
 * Calls func_09D1A200_em83, sets the byte at +0x280 to 4 and calls the
 * virtual method at vtable +0x88 with (2, 0, 0). C++ for the virtual call. */

#pragma exceptions off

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
    u8 mode280; /* 0x280 */
};

extern "C" {
void func_09D1A200_em83(Obj *o, s32 a);

void func_09D1A318_em83(Obj *obj, s32 arg1) {
    func_09D1A200_em83(obj, arg1);
    obj->mode280 = 4;
    obj->vfunc_88(2, 0, 0);
}
}
