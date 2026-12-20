/* unit_09D29940: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D29940_em75.
 */
/* func_09D29940_em75: optional reset of several fields, then a state machine
 * on the byte at +0x1D5 (states 0 to 2) with a timer at +0x414. C++ for the
 * virtual calls. */

#pragma exceptions off

typedef int s32;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Sub {
    char pad00[0x18];
    u8 b18; /* 0x18 */
    char pad19[2];
    u8 b1B; /* 0x1B */
    char pad1C[0x24];
    s32 rot40[3]; /* 0x40 */
    char pad4C[8];
    s32 w54; /* 0x54 */
} Sub;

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
    char pad1D6[0x1F4 - 0x1D6];
    s32 rot1F4; /* 0x1F4 */
    char pad1F8[0x200 - 0x1F8];
    Vec pos200; /* 0x200 */
    char pad210[0x276 - 0x210];
    u8 b276; /* 0x276 */
    char pad277[0x280 - 0x277];
    u8 b280; /* 0x280 */
    char pad281[0x2BA - 0x281];
    u16 h2BA; /* 0x2BA */
    char pad2BC[0x35E - 0x2BC];
    u16 h35E; /* 0x35E */
    char pad360[0x410 - 0x360];
    s32 flags410; /* 0x410 */
    s32 timer414; /* 0x414 */
    char pad418[0x4B4 - 0x418];
    u8 b4B4; /* 0x4B4 */
    char pad4B5[0x4C0 - 0x4B5];
    u8 b4C0; /* 0x4C0 */
    char pad4C1[0x523 - 0x4C1];
    u8 b523; /* 0x523 */
    char pad524[0x575 - 0x524];
    u8 b575; /* 0x575 */
    char pad576[0x5D0 - 0x576];
    Vec tgt5D0; /* 0x5D0 */
    char pad5E0[0x613 - 0x5E0];
    u8 b613; /* 0x613 */
    char pad614[0x6DB - 0x614];
    u8 b6DB; /* 0x6DB */
    char pad6DC[0x76A - 0x6DC];
    u16 h76A; /* 0x76A */
    char pad76C[0x790 - 0x76C];
    Sub sub; /* 0x790 */
};

extern "C" {
void func_09AC5228(Obj *o, s32 idx, s32 a2, s32 a3);
void func_09D26208_em75(Obj *o);
u16 func_09AC8AF0(Obj *o, Vec *a, Vec *b);
s32 func_09AD9B50(Obj *o, u16 a1, s32 a2);

void func_09D29940_em75(Obj *o, s8 flag) {
    Sub *sub = &o->sub;
    s32 done;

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
        o->flags410 &= ~2;
        o->b280 = 1;
        func_09AC5228(o, 0x5C, 0, 0);
        sub->w54 = 0x180;
        o->h76A = func_09AC8AF0(o, &o->pos200, &o->tgt5D0);
        o->h76A = o->h76A - o->rot1F4;
        o->timer414 = 0x96;
        break;
    case 1:
        done = (u8)func_09AD9B50(o, sub->w54, 1);
        if (--o->timer414 <= 0 || done != 0) {
            o->state++;
            if (flag == 0) {
                func_09D26208_em75(o);
            } else {
                o->vfunc_88(1, 0x1A, 4);
            }
        }
        break;
    case 2:
        if ((bool)o->b6DB == true) {
            o->vfunc_88(1, 0x1A, 4);
        }
        break;
    }
}
}
