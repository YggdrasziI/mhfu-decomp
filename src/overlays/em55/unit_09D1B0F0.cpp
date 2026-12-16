/* unit_09D1B0F0: module em55 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1B0F0_em55.
 * Same code as func_09D1EC00_em07 (src/overlays/em07/unit_09D1EC00.cpp) with other symbols and constants.
 */
/* func_09D1B0F0_em55: sets the float at +0x4B0 to 1.0f, clears bit 1 of the
 * word at +0x410, sets the byte at +0x4B5, then toggles the byte at +0x280
 * and calls its virtual method at vtable +0x88 with (0, 2, 0) when it was 0,
 * (0, 1, 0) otherwise. C++ for the virtual call. */

#pragma exceptions off

typedef int s32;
typedef unsigned int u32;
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
    char pad[0x27C];
    u8 b280;
};

extern "C" {
void func_09D1B0F0_em55(Obj *obj) {
    *(float *)((char *)obj + 0x4B0) = 1.0f;
    *(u32 *)((char *)obj + 0x410) &= ~2;
    *((u8 *)obj + 0x4B5) = 1;
    if (obj->b280 == 0) {
        obj->b280 = 0;
        obj->vfunc_88(0, 2, 0);
    } else {
        obj->b280 = 1;
        obj->vfunc_88(0, 1, 0);
    }
}
}
