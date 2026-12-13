/* unit_09D1E3D8: module em21 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1E3D8_em21.
 * Same code as func_09ADC010_game_task (src/overlays/game_task/unit_09ADC010.cpp) with other symbols.
 */
/* func_09D1E3D8_em21: sets the float at +0x4B0 to 1.0f, clears the
 * byte at +0x280 and bit 1 of the word at +0x410, sets the byte at +0x4B5,
 * then tail-calls its virtual method at vtable +0x88 with (0, 1, 0).
 * C++ for the virtual call. */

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
};

extern "C" {
void func_09D1E3D8_em21(Obj *obj) {
    *(float *)((char *)obj + 0x4B0) = 1.0f;
    *((u8 *)obj + 0x280) = 0;
    *(u32 *)((char *)obj + 0x410) &= ~2;
    *((u8 *)obj + 0x4B5) = 1;
    obj->vfunc_88(0, 1, 0);
}
}
