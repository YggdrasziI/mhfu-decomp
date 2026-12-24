/* unit_09B0B770: overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B0B770_game_task.
 * C++ for the virtual call.
 */
#include "unk_quest.h"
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
    char pad1D6[0x1E8 - 0x1D6];
    u8 b1E8; /* 0x1E8 */
    char pad1E9[0x1F4 - 0x1E9];
    s32 w1F4; /* 0x1F4 */
    char pad1F8[0x230 - 0x1F8];
    u8 b230; /* 0x230 */
    char pad231[0x240 - 0x231];
    f32 f240; /* 0x240 */
    f32 f244; /* 0x244 */
    f32 f248; /* 0x248 */
    char pad24C[0x250 - 0x24C];
    f32 f250; /* 0x250 */
    f32 f254; /* 0x254 */
    f32 f258; /* 0x258 */
    char pad25C[0x276 - 0x25C];
    u8 b276; /* 0x276 */
    char pad277[0x280 - 0x277];
    u8 b280; /* 0x280 */
    char pad281[0x414 - 0x281];
    s32 timer; /* 0x414 */
    char pad418[0x575 - 0x418];
    u8 b575; /* 0x575 */
    char pad576[0x638 - 0x576];
    s32 w638; /* 0x638 */
};

typedef struct Arg {
    char pad00[0x30];
    s32 w30; /* 0x30 */
    s32 w34; /* 0x34 */
    s32 w38; /* 0x38 */
    char pad3C[0x82 - 0x3C];
    u8 b82; /* 0x82 */
} Arg;

extern "C" {
extern Unk08A62C7C *D_08A62C7C;

s32 func_09AC92B0_game_task(Obj *o, u8 a, s16 b);
void func_09AC5228_game_task(Obj *o, s32 idx, s32 a2, s32 a3);
void func_0886AB7C(Unk08A62C7C *, Obj *o);
void func_08865E40(Obj *o);
void func_09AC8DE0_game_task(Obj *o, s32 *q);

void func_09B0B770_game_task(Obj *o, Arg *q) {
    u8 st;

    o->b575 = 2;
    func_09AC92B0_game_task(o, 0, 0);
    st = o->state;
    switch (st) {
    case 0:
        o->state = st + 1;
        q->b82 = 1;
        func_0886AB7C(D_08A62C7C, o);
        o->b280 = 2;
        func_09AC5228_game_task(o, 0x2D, 0, 0);
        o->b276 = 1;
        q->w30 = 0;
        q->w34 = (u16)(o->w1F4 + 0x8000);
        q->w38 = 0;
        func_08865E40(o);
        o->f244 = 23.35f;
        o->f248 = -27.0f;
        o->f254 = -2.0f;
        o->timer = 40;
        break;
    case 1:
        func_09AC8DE0_game_task(o, &q->w30);
        if (--o->timer <= 0) {
            o->b230 = 0;
            o->w638 &= ~0x8000;
            o->state++;
            o->vfunc_88(5, 4, 4);
        } else {
            o->b230 = (u32)(255.0f * ((f32)o->timer / 40.0f));
        }
        break;
    }
}
}
