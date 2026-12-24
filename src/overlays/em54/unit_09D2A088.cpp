/* unit_09D2A088: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D2A088_em54.
 */
#include "unk_camera.h"
#include "unk_quest.h"

/* func_09D2A088_em54: close to func_09D23B50_em59
 * (src/overlays/em59/unit_09D23B50.cpp), states 0 to 3, timer at +0x414. C++ for the
 * virtual call. */

#pragma exceptions off

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;

struct Sub {
    char pad00[0x42];
    u8 b42; /* 0x42 */
};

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
    char pad0BE[0x1D5 - 0xBE];
    u8 state; /* 0x1D5 */
    char pad1D6[0x230 - 0x1D6];
    u8 b230; /* 0x230 */
    char pad231[0x280 - 0x231];
    u8 b280; /* 0x280 */
    char pad281[0x2BA - 0x281];
    s16 h2BA; /* 0x2BA */
    char pad2BC[0x410 - 0x2BC];
    s32 w410; /* 0x410 */
    s32 timer; /* 0x414 */
    char pad418[0x6DB - 0x418];
    u8 b6DB; /* 0x6DB */
    char pad6DC[0x790 - 0x6DC];
    Sub sub; /* 0x790 */
};

extern "C" {
extern Unk08A62C7C *D_08A62C7C;
extern Unk089CBBE4 *D_089CBBE4;

void func_09AC92B0(Obj *o, s32 a, s32 b);
void func_09AC5228(Obj *o, s32 idx, s32 a2, s32 a3);
void func_08812F90(Unk089CBBE4 *arg0, s32 arg1, Obj *arg2);
void func_0886AB7C(Unk08A62C7C *, Obj *o);
u8 func_08864348(float, char *, s32);
s32 func_09AC93D8(Obj *o);
s32 func_09AC9558(Obj *o);
u8 func_0886A3AC(Unk08A62C7C *, Obj *o);
void func_09AC9608(Obj *o);

void func_09D2A088_em54(Obj *o) {
    Sub *s;
    u8 st;

    o->h2BA = 5;
    s = &o->sub;
    func_09AC92B0(o, 0, 0);
    st = o->state;
    switch (st) {
    case 0:
        o->state = st + 1;
        func_09AC5228(o, 0x44, 0, 0);
        o->w410 &= ~2;
        o->b280 = 3;
        s->b42 = 0;
        func_0886AB7C(D_08A62C7C, o);
        break;
    case 1:
        if (func_08864348(414.0f, o->sub80, 0)) {
            func_08812F90(D_089CBBE4, 2, o);
        }
        if ((s32)((o->hBC & 1) != 0) != 0) break;
        o->timer = 0x708;
        o->state++;
        func_09AC93D8(o);
        o->w410 &= ~1;
        break;
    case 2:
        func_09AC9558(o);
        if (!func_0886A3AC(D_08A62C7C, o)) break;
        if (--o->timer <= 0) {
            o->state++;
            o->timer = 0x96;
            func_09AC9608(o);
        }
        break;
    case 3:
        if (o->timer > 0) {
            o->timer--;
        }
        if (o->timer <= 0) {
            if (o->b6DB != 0) {
                o->vfunc_88(5, 3, 4);
            }
        } else {
            o->b230 = (u32)(255.0f * ((f32)o->timer / 150.0f));
        }
        break;
    }
}
}
