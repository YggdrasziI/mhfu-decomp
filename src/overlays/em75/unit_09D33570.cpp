/* unit_09D33570: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D33570_em75.
 */
#include "unk_quest.h"

/* State machine on the byte at +0x1D5 (states 0 to 5 and 0x63), timer at +0x414.
 * C++ for the virtual call. Names are hypotheses. */
#pragma exceptions off
typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;

struct Sub {
    char pad00[0x9];
    u8 b9; /* 0x9 */
    char pad0A[0x40 - 0xA];
    s32 v40[3]; /* 0x40 */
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
    char padBE[0x1D5 - 0xBE];
    u8 state; /* 0x1D5 */
    char pad1D6[0x1E8 - 0x1D6];
    u8 b1E8; /* 0x1E8 */
    char pad1E9[0x1F4 - 0x1E9];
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
    char pad462[0x638 - 0x462];
    s32 w638; /* 0x638 */
    char pad63C[0x6DB - 0x63C];
    u8 b6DB; /* 0x6DB */
    char pad6DC[0x790 - 0x6DC];
    Sub sub790; /* 0x790 */
};

extern "C" {
extern Unk08A62C7C *D_08A62C7C;

void func_09AC92B0(Obj *o, s32 a, s32 b);
void func_09AC5228(Obj *o, s32 idx, s32 a2, s32 a3);
void func_0886AB7C(Unk08A62C7C *, Obj *o);
void func_09AC8DE0(Obj *o, s32 *q);
void func_08865E40(Obj *o);
s32 func_09AC93D8(Obj *o);
s32 func_09AC9558(Obj *o);
u8 func_0886A3AC(Unk08A62C7C *, Obj *o);
void func_09AC9608(Obj *o);
void func_09D26158_em75(Obj *p, s16 a1, s32 a2);

void func_09D33570_em75(Obj *o) {
    Sub *q;
    u8 st;

    o->h2BA = 5;
    q = &o->sub790;
    func_09AC92B0(o, 0, 0);
    st = o->state;
    switch (st) {
    case 0:
        o->state = st + 1;
        o->b280 = 2;
        o->w410 &= ~2;
        func_09AC5228(o, 0x4D, 0, 0);
        if (o->f244 > -50.0f) {
            o->f244 = -50.0f;
        }
        o->f254 = -10.0f;
        q->v40[0] = 0;
        q->v40[2] = 0;
        if (o->b1E8 == 0x51 && (s32)((o->w638 & 0x20) != 0) != 0) {
            q->b9 = 1;
        }
        break;
    case 1:
        q->v40[1] = o->w1F4;
        func_09AC8DE0(o, q->v40);
        if (o->f204 <= o->f2CC) {
            o->state++;
            o->f204 = o->f2CC;
            o->b280 = 0;
            func_09AC5228(o, 0x4E, 0, 0);
            func_08865E40(o);
        }
        break;
    case 2:
        if ((s32)((o->hBC & 1) != 0) != 0) break;
        o->state = st + 1;
        o->timer = 0;
        func_09AC5228(o, 0x44, 0, 0);
        o->b280 = 3;
        func_0886AB7C(D_08A62C7C, o);
        break;
    case 3:
        if ((s32)((o->hBC & 1) != 0) != 0) break;
        o->timer = 0xA8C;
        o->state++;
        func_09AC93D8(o);
        o->w410 &= ~1;
        break;
    case 4:
        func_09AC9558(o);
        if (!func_0886A3AC(D_08A62C7C, o)) break;
        if (--o->timer <= 0) {
            o->state++;
            func_09AC9608(o);
            o->timer = 0x96;
        }
        break;
    case 5:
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
    case 0x63:
        if ((s32)((o->hBC & 1) != 0) != 0) break;
        o->b280 = 0;
        func_09D26158_em75(o, 0, 0);
        o->b460 = o->b298;
        o->b461 = o->b299;
        break;
    }
}
}
