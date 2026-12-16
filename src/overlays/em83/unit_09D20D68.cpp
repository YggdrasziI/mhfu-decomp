/* unit_09D20D68: module em83 (ULES01213)
 * Bounds (hypothesis): one function, func_09D20D68_em83.
 * Same code as func_09D20288_em21 (src/overlays/em21/unit_09D20288.cpp) with other symbols.
 */
/* func_09D20D68_em83 (em21.ovl, ULES01213)
 *
 * State step (meaning is a hypothesis): steps the byte state at +0x1D5.
 * State 0 advances, clears bit 1 of the word at +0x410, calls
 * func_09D1E958_em83(o, 4, 0) and func_09AD9DD0; state 1 advances once
 * func_09AD9DE0 returns 1 and calls the virtual method at vtable +0x88 with
 * (2, 0xA, 3); state 2 does the same call while the byte at +0x6DB is set.
 * C++ for the virtual call.
 */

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
    char pad004[0x1D5 - 0x4];
    u8 state; /* 0x1D5 */
    char pad1D6[0x410 - 0x1D6];
    s32 flags410; /* 0x410 */
    char pad414[0x6DB - 0x414];
    u8 flag6DB; /* 0x6DB */
};

extern char D_09D2EA90_em83[];

extern "C" {
void func_09AD9DD0(Obj *o, char *a1);
s32 func_09AD9DE0(Obj *o, char *a1);
void func_09D1E958_em83(Obj *o, s32 a, s32 b);

void func_09D20D68_em83(Obj *o) {
    switch (o->state) {
    case 0:
        o->state++;
        o->flags410 &= ~2;
        func_09D1E958_em83(o, 4, 0);
        func_09AD9DD0(o, D_09D2EA90_em83);
        break;
    case 1:
        if ((u8)func_09AD9DE0(o, D_09D2EA90_em83) == 1) {
            o->state++;
            o->vfunc_88(2, 0xA, 3);
        }
        break;
    case 2:
        if (o->flag6DB) {
            o->vfunc_88(2, 0xA, 3);
        }
        break;
    }
}
}
