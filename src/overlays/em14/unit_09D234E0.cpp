/* unit_09D234E0: module em14 (ULES01213)
 * Bounds (hypothesis): one function, func_09D234E0_em14.
 * Same code as func_09D233A0_em14 (src/overlays/em14/unit_09D233A0.cpp) with other symbols and constants.
 */
/* func_09D234E0_em14: steps the byte state at +0x1D5: state 0 advances,
 * clears the byte at +0x280 and bit 1 of the word at +0x410 and calls
 * func_09AC5228(obj, 0x11, 0, 0); state 1, while the byte at +0x637 is set,
 * advances with func_09AC5228(obj, 0x6B, 0, 0) when func_09AD9A10(obj, 0x40, 1)
 * returns 1, else calls the virtual method at vtable +0x88 with (0, 2, 1)
 * when func_09D1F928_em14 returns nonzero; otherwise it counts the timer at
 * +0x414 down and advances the same way at zero; state 2 advances and calls
 * func_09D1FAB0_em14 once bit 0 of the halfword at +0xBC is clear. C++ for
 * the virtual call. */

#pragma exceptions off
#pragma optimize_for_size off

typedef int s32;
typedef unsigned short u16;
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
    char pad004[0xBC - 0x4];
    u16 flagsBC; /* 0xBC */
    char padBE[0x1D5 - 0xBE];
    u8 state; /* 0x1D5 */
    char pad1D6[0x280 - 0x1D6];
    u8 flag280; /* 0x280 */
    char pad281[0x410 - 0x281];
    s32 flags410; /* 0x410 */
    s32 timer; /* 0x414 */
    char pad418[0x637 - 0x418];
    u8 flag637; /* 0x637 */
};

extern "C" {
void func_09AC5228(Obj *o, s32 idx, s32 a2, s32 a3);
s32 func_09AD9A10(Obj *o, s32 arg1, u8 flags);
s32 func_09D1F928_em14(Obj *o);
void func_09D1FAB0_em14(Obj *o);

void func_09D234E0_em14(Obj *obj) {
    switch (obj->state) {
    case 0:
        obj->state++;
        obj->flag280 = 0;
        obj->flags410 &= ~2;
        func_09AC5228(obj, 0x11, 0, 0);
        break;
    case 1:
        if (obj->flag637 != 0) {
            if ((u8)func_09AD9A10(obj, 0x40, 1) == 1) {
                func_09AC5228(obj, 0x6B, 0, 0);
                obj->state++;
            } else if (func_09D1F928_em14(obj) != 0) {
                obj->vfunc_88(0, 2, 1);
            }
        } else {
            if (--obj->timer <= 0) {
                func_09AC5228(obj, 0x6B, 0, 0);
                obj->state++;
            }
        }
        break;
    case 2:
        if ((bool) (obj->flagsBC & 1) == 0) {
            obj->state++;
            func_09D1FAB0_em14(obj);
        }
        break;
    }
}
}
