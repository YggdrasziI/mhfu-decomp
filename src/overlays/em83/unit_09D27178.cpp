/* unit_09D27178: module em83 (ULES01213)
 * Bounds (hypothesis): one function, func_09D27178_em83.
 * State machine on the byte at +0x1D5 (states 0 to 6), timer at +0x414,
 * sub-state at +0x1D6 in state 5; the last two states are those of
 * func_09D26F88_em83 (src/overlays/em83/unit_09D26F88.cpp). C++ for the
 * virtual call.
 */
#include "unk_main.h"
#include "unk_quest.h"
#pragma exceptions off
#pragma optimize_for_size off
typedef int s32;
typedef signed char s8;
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
    u8 step; /* 0x1D6 */
    u8 wait; /* 0x1D7 */
    char pad1D8[0x1F4 - 0x1D8];
    s32 w1F4; /* 0x1F4 */
    char pad1F8[0x204 - 0x1F8];
    f32 f204; /* 0x204 */
    char pad208[0x230 - 0x208];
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
    char pad29A[0x2A0 - 0x29A];
    f32 f2A0; /* 0x2A0 */
    char pad2A4[0x2A8 - 0x2A4];
    f32 f2A8; /* 0x2A8 */
    char pad2AC[0x2BA - 0x2AC];
    s16 h2BA; /* 0x2BA */
    char pad2BC[0x410 - 0x2BC];
    s32 w410; /* 0x410 */
    s32 timer; /* 0x414 */
    char pad418[0x460 - 0x418];
    u8 b460; /* 0x460 */
    u8 b461; /* 0x461 */
    char pad462[0x4B0 - 0x462];
    s32 w4B0; /* 0x4B0 */
    char pad4B4[0x6DB - 0x4B4];
    u8 b6DB; /* 0x6DB */
    char pad6DC[0x790 - 0x6DC];
    s32 w790[32]; /* 0x790 */
};

extern "C" {
extern Unk08A62C7C *D_08A62C7C;
extern Unk08A631A0 *D_08A631A0;

void func_09AC92B0(Obj *o, s32 a, s32 b);
void func_09AC5228(Obj *o, s32 idx, s32 a2, s32 a3);
void func_0886AB7C(Unk08A62C7C *, Obj *o);
void func_09AC8CF8(Obj *o, s32 *q);
void func_09AC8DE0(Obj *o, s32 *q);
void func_08865E40(Obj *o);
u16 func_088900C4(Unk08A631A0 *, s32);
void func_09D28A78_em83(Obj *o, s32 a1);
s32 func_09AC93D8(Obj *o);
s32 func_09AC9558(Obj *o);
u8 func_0886A3AC(Unk08A62C7C *, Obj *o);
void func_09AC9608(Obj *o);

void func_09D27178_em83(Obj *o) {
    s32 *s;
    u8 st;

    o->h2BA = 5;
    s = o->w790;
    func_09AC92B0(o, 0, 0);
    st = o->state;
    switch (st) {
    case 0:
        o->state = st + 1;
        o->w410 &= ~2;
        func_09AC5228(o, 0x7E, 0, 0);
        func_08865E40(o);
        o->f244 = 60.0f;
        o->f254 = -2.75f;
        s[8] = 0;
        s[10] = 0;
        break;
    case 1:
        s[9] = o->w1F4;
        func_09AC8CF8(o, s + 8);
        if (o->f204 > o->f2A0) {
            o->state++;
            o->b280 = 2;
            func_09D28A78_em83(o, 0);
        }
        break;
    case 2:
        s[9] = o->w1F4;
        func_09AC8DE0(o, s + 8);
        if (o->f204 <= o->f2A0) {
            o->state++;
            o->b280 = 4;
            func_09D28A78_em83(o, 0);
            func_0886AB7C(D_08A62C7C, o);
        }
        break;
    case 3:
        if (o->f204 < o->f2A0) {
            o->state = st + 1;
            o->b280 = 4;
            o->f254 = 1.0f;
            func_09AC5228(o, 0x6F, 0, 0);
            o->f2A8 = 444.3f;
        } else {
            s[9] = o->w1F4;
            func_09AC8DE0(o, s + 8);
            if (o->b280 == 2) {
                if (o->f204 >= o->f2A0) {
                    o->b280 = 2;
                } else {
                    o->b280 = 4;
                }
            }
        }
        break;
    case 4:
        s[9] = o->w1F4;
        func_09AC8DE0(o, s + 8);
        if (o->f244 >= 5.0f) {
            o->f244 = 5.0f;
            o->f254 = 0.0f;
        }
        if (o->f204 >= o->f2A0) {
            o->f204 = o->f2A0;
            o->w4B0 = 0;
            o->state++;
            o->step = 0;
            func_09AC93D8(o);
            o->w410 &= ~1;
            o->timer = 0x708;
        }
        break;
    case 5:
        switch (o->step) {
        case 0:
            o->step++;
            o->f244 = -0.5f;
            o->wait = (func_088900C4(D_08A631A0, 0) & 3) * 10;
            break;
        case 1:
            s[9] = o->w1F4;
            func_09AC8CF8(o, s + 8);
            if ((s8)--o->wait <= 0) {
                o->step++;
                o->f244 = 1.0f;
            }
            break;
        case 2:
            s[9] = o->w1F4;
            func_09AC8CF8(o, s + 8);
            if (o->f204 >= o->f2A0) {
                o->f204 = o->f2A0;
                o->step = 0;
            }
            break;
        }
        func_09AC9558(o);
        if (!func_0886A3AC(D_08A62C7C, o)) break;
        if (--o->timer <= 0) {
            o->state++;
            o->timer = 0x96;
            func_09AC9608(o);
        }
        break;
    case 6:
        if (o->timer > 0) {
            o->timer--;
        }
        if (o->timer <= 0) {
            if (o->b6DB != 0) {
                o->vfunc_88(5, 4, 4);
            }
        } else {
            o->b230 = (u32)(255.0f * ((f32)o->timer / 150.0f));
        }
        break;
    }
}
}
