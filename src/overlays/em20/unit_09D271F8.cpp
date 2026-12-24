/* func_09D271F8_em20: state machine on the byte at +0x1D5 (states 0 to 3),
 * timer at +0x414, effect slot at +0x790+0x39. C++ for the virtual call. */
#include "unk_camera.h"
#include "unk_quest.h"
#pragma exceptions off

typedef int s32;
typedef signed char s8;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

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
    u8 b1D6; /* 0x1D6 */
    char pad1D7[0x280 - 0x1D7];
    u8 b280; /* 0x280 */
    char pad281[0x2CC - 0x281];
    f32 f2CC; /* 0x2CC */
    char pad2D0[0x35E - 0x2D0];
    s16 h35E; /* 0x35E */
    char pad360[0x410 - 0x360];
    s32 w410; /* 0x410 */
    s32 timer; /* 0x414 */
    char pad418[0x523 - 0x418];
    u8 b523; /* 0x523 */
    char pad524[0x6DB - 0x524];
    u8 b6DB; /* 0x6DB */
    char pad6DC[0x790 - 0x6DC];
    char sub790[0x50]; /* 0x790 */
};

extern "C" {
extern Unk08A62C7C *D_08A62C7C;
extern Unk089CBBE4 *D_089CBBE4;

void func_09AC92B0(Obj *o, s32 a, s32 b);
void func_09ABAEF0(Obj *o);
void func_09AC5228(Obj *o, s32 idx, s32 a2, s32 a3);
u8 func_08864348(float, char *, s32);
void func_08812F90(Unk089CBBE4 *arg0, s32 arg1, Obj *arg2);
s32 func_09AD82C8(Obj *o);
void func_09D1C648_em20(Obj *p);
void func_08865F24(Obj *, Vec *, s16);
void func_0886CE4C(Unk08A62C7C *, s32, Vec *);
void func_09ACB610(Obj *o, s32 a1, s32 a2, s32 a3);

void func_09D271F8_em20(Obj *o, s32 mode) {
    char *sub = o->sub790;
    Vec v;
    u8 st;

    func_09AC92B0(o, 0, 0);
    st = o->state;
    switch (st) {
    case 0:
        o->state = st + 1;
        o->b1D6 = 0;
        o->b280 = 0;
        o->w410 &= ~2;
        func_09ABAEF0(o);
        func_09AC5228(o, 0x44, 0, 0);
        o->h35E = 5;
        o->b523 = 1;
        switch (mode) {
        default:
            o->timer = 0x12C;
            break;
        case 1:
            o->timer = 0x96;
            break;
        case 2:
            o->timer = 0x1E;
            break;
        }
        break;
    case 1:
        o->h35E = 5;
        if (func_08864348(212.0f, o->sub80, 0)) {
            func_08812F90(D_089CBBE4, 2, o);
        }
        if ((s32)((o->hBC & 1) != 0) != 0) break;
        o->state++;
        if ((s8)func_09AD82C8(o) != 0) {
            func_09D1C648_em20(o);
        }
        break;
    case 2:
        o->timer--;
        if ((s8)sub[0x39] != -1) {
            func_08865F24(o, &v, 2);
            v.y = o->f2CC;
            func_0886CE4C(D_08A62C7C, (s8)sub[0x39], &v);
        }
        if (o->timer < 0x1F && o->b1D6 == 0 && (u8)sub[0x4B] == 1) {
            o->b1D6++;
            func_09ACB610(o, 0x3C, 0x22, 0);
        }
        if (o->timer <= 0) {
            o->state++;
            o->vfunc_88(3, 0x20, 4);
        }
        break;
    case 3:
        if (o->b6DB != 0) {
            o->vfunc_88(3, 0x20, 4);
        }
        break;
    }
}
}
