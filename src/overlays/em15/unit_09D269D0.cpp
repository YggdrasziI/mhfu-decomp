/* unit_09D269D0: module em15 (ULES01213)
 * Bounds (hypothesis): one function, func_09D269D0_em15.
 */
#include "unk_camera.h"
#pragma exceptions off
#pragma optimize_for_size off
typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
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
    char sub80[0xBC - 0x80]; /* 0x80 */
    u16 hBC; /* 0xBC */
    char padBE[0x1D5 - 0xBE];
    u8 state; /* 0x1D5 */
    char pad1D6[0x1F0 - 0x1D6];
    s32 ang[3]; /* 0x1F0 */
    char pad1FC[0x204 - 0x1FC];
    f32 f204; /* 0x204 */
    char pad208[0x224 - 0x208];
    f32 f224; /* 0x224 */
    char pad228[0x230 - 0x228];
    u8 b230; /* 0x230 */
    char pad231[0x244 - 0x231];
    f32 f244; /* 0x244 */
    char pad248[0x254 - 0x248];
    f32 f254; /* 0x254 */
    char pad258[0x280 - 0x258];
    u8 b280; /* 0x280 */
    char pad281[0x298 - 0x281];
    u8 b298; /* 0x298 */
    u8 b299; /* 0x299 */
    char pad29A[0x2BA - 0x29A];
    s16 h2BA; /* 0x2BA */
    char pad2BC[0x2CC - 0x2BC];
    f32 f2CC; /* 0x2CC */
    char pad2D0[0x410 - 0x2D0];
    s32 w410; /* 0x410 */
    s32 timer; /* 0x414 */
    char pad418[0x460 - 0x418];
    u8 b460; /* 0x460 */
    u8 b461; /* 0x461 */
    char pad462[0x523 - 0x462];
    u8 b523; /* 0x523 */
    char pad524[0x6DB - 0x524];
    u8 b6DB; /* 0x6DB */
};

extern "C" {
extern Unk089CBBE4 *D_089CBBE4;

void func_09AC5228(Obj *o, s32 idx, s32 a2, s32 a3);
void func_08865E40(Obj *o);
void func_09AC8CF8(Obj *o, s32 *q);
u8 func_08864348(float, char *, s32);
void func_08812F90(Unk089CBBE4 *arg0, s32 arg1, Obj *arg2);
void func_09D27C00_em15(Obj *o);
void func_09D1EBE8_em15(Obj *p);

void func_09D269D0_em15(Obj *o) {
    f32 d;
    f32 v;
    u8 st;

    st = o->state;
    switch (st) {
    case 0:
        o->state = st + 1;
        o->b280 = 2;
        o->w410 &= ~2;
        o->ang[0] = 0;
        o->ang[2] = 0;
        func_09AC5228(o, 0xF, 0, 0);
        func_08865E40(o);
        o->f244 = -10.0f;
        func_09D27C00_em15(o);
        o->b523 = 1;
        d = o->f204 - (1000.0f + o->f2CC);
        if (d > 0.0f) {
            do {
                v = o->f244 - 0.75f;
                d += v;
                o->f244 = v;
            } while (!(d <= 0.0f) && !(v < -200.0f));
        }
        break;
    case 1:
        func_09AC8CF8(o, o->ang);
        if (o->f244 < -10.0f) {
            o->f244 += 0.75f;
        }
        if (o->f2CC + 630.0f * o->f224 > o->f204) {
            if (func_08864348(10.0f, o->sub80, 0) || func_08864348(86.0f, o->sub80, 0) ||
                func_08864348(160.0f, o->sub80, 0)) {
                o->state++;
                func_09AC5228(o, 0xB, 0, 0);
                v = (o->f2CC - o->f204) / 30.0f;
                o->f244 = v;
                if (v >= 0.0f) {
                    o->f244 = -10.0f;
                }
                o->timer = 0x1E;
            }
        }
        break;
    case 2:
        func_09AC8CF8(o, o->ang);
        if (--o->timer < 0) {
            o->state++;
            func_09AC5228(o, 0x13, 0, 0);
            o->f204 = o->f2CC;
            o->ang[0] = 0;
            o->ang[2] = 0;
            o->b280 = 0;
            func_08812F90(D_089CBBE4, 1, o);
        }
        break;
    case 3:
        if ((s32)((o->hBC & 1) != 0) != 0) break;
        o->state = st + 1;
        o->vfunc_88(3, 0xD, 1);
        break;
    case 4:
        if (o->b6DB != 0) {
            o->vfunc_88(3, 0xD, 1);
        }
        break;
    }
    if (o->f204 < o->f2CC) {
        o->f204 = o->f2CC;
    }
}
}
