/* unit_09D29778: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D29778_em75.
 */
/* func_09D29778_em75: optional reset of several fields, then a state machine
 * on the byte at +0x1D5 (states 0 to 2). C++ for the virtual calls. */

#pragma exceptions off

typedef int s32;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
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
    char pad004[0x80 - 0x4];
    char anim80[4]; /* 0x80 */
    char pad084[0xBC - 0x84];
    u16 flagsBC; /* 0xBC */
    char pad0BE[0x1D5 - 0xBE];
    u8 state; /* 0x1D5 */
    char pad1D6[0x1E8 - 0x1D6];
    u8 kind1E8; /* 0x1E8 */
    char pad1E9[0x276 - 0x1E9];
    u8 b276; /* 0x276 */
    char pad277[0x280 - 0x277];
    u8 b280; /* 0x280 */
    char pad281[0x2BA - 0x281];
    u16 h2BA; /* 0x2BA */
    char pad2BC[0x35E - 0x2BC];
    u16 h35E; /* 0x35E */
    char pad360[0x410 - 0x360];
    s32 flags410; /* 0x410 */
    char pad414[0x4B4 - 0x414];
    u8 b4B4; /* 0x4B4 */
    char pad4B5[0x4C0 - 0x4B5];
    u8 b4C0; /* 0x4C0 */
    char pad4C1[0x523 - 0x4C1];
    u8 b523; /* 0x523 */
    char pad524[0x575 - 0x524];
    u8 b575; /* 0x575 */
    char pad576[0x613 - 0x576];
    u8 b613; /* 0x613 */
    char pad614[0x6DB - 0x614];
    u8 b6DB; /* 0x6DB */
};

extern "C" {
void func_09AC5228(Obj *o, s32 idx, s32 a2, s32 a3);
void func_09D1D4D8_em75(Obj *o, u8 a1);
s32 func_08864348(f32, char *, s32);
void func_09D26208_em75(Obj *o);

void func_09D29778_em75(Obj *o, s8 flag) {
    if (flag != 0) {
        o->b613 = 1;
        o->h2BA = 2;
        o->b4C0 = 2;
        o->b523 = 1;
        o->b575 = 2;
        o->b276 = 2;
        o->flags410 &= ~1;
        o->h35E = 5;
        o->b4B4 = 5;
    }
    switch (o->state) {
    case 0:
        o->state++;
        o->b280 = 0;
        o->flags410 &= ~2;
        func_09AC5228(o, 0x5B, 0, 0);
        break;
    case 1:
        if ((u8)func_08864348(3.0f, o->anim80, 0) == 1) {
            if (o->kind1E8 == 0x4C) {
                func_09D1D4D8_em75(o, 0);
            } else {
                func_09D1D4D8_em75(o, 1);
            }
        }
        if ((u8)func_08864348(190.0f, o->anim80, 0) == 1) {
            o->b280 = 1;
        }
        if ((s32)((o->flagsBC & 1) != 0) == 0) {
            o->state++;
            o->b280 = 1;
            if (flag == 0) {
                func_09D26208_em75(o);
            } else {
                o->vfunc_88(1, 0x19, 4);
            }
        }
        break;
    case 2:
        if ((bool)o->b6DB == true) {
            o->vfunc_88(1, 0x19, 4);
        }
        break;
    }
}
}
