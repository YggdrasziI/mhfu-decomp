/* unit_09B0B5D8: 0x09B0B5D8-0x09B0B770, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B0B5D8_game_task.
 */
#include "unk_quest.h"

/* func_09B0B5D8_game_task: sets the byte at +0x575 to 2, calls
 * func_09AC92B0_game_task(obj, 0, 0), then steps the byte state at +0x1D5.
 * State 0 starts the motion 0x2D, fills the work record (+0x30..+0x38) and
 * sets the position words at +0x244/+0x248/+0x254 and a 40-frame timer at
 * +0x414; state 1 counts the timer down while fading the byte at +0x230,
 * then clears bit 0x8000 of +0x638 and calls the virtual method at vtable
 * +0x88 with (5, 4, 4). C++ for the virtual call. */

#pragma exceptions off

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

struct Work {
    char pad00[0x30];
    s32 w30; /* 0x30 */
    s32 w34; /* 0x34 */
    s32 w38; /* 0x38 */
    char pad3C[0x82 - 0x3C];
    u8 b82; /* 0x82 */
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
    char pad004[0x1D5 - 0x4];
    u8 state; /* 0x1D5 */
    char pad1D6[0x1F4 - 0x1D6];
    s32 w1F4; /* 0x1F4 */
    char pad1F8[0x230 - 0x1F8];
    u8 b230; /* 0x230 */
    char pad231[0x244 - 0x231];
    s32 w244; /* 0x244: f32 bits */
    s32 w248; /* 0x248: f32 bits */
    char pad24C[0x254 - 0x24C];
    s32 w254; /* 0x254: f32 bits */
    char pad258[0x276 - 0x258];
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

extern "C" {

extern Unk08A62C7C *D_08A62C7C;

s32 func_09AC92B0_game_task(Obj *o, u8 a, short b);
void func_0886AB7C(Unk08A62C7C *, Obj *o);
void func_09AC5228_game_task(Obj *o, s32 idx, s32 a2, s32 a3);
void func_08865E40(Obj *o);
void func_09AC8DE0_game_task(Obj *o, s32 *q);

void func_09B0B5D8_game_task(Obj *o, Work *w) {
    o->b575 = 2;
    func_09AC92B0_game_task(o, 0, 0);
    switch (o->state) {
    case 0:
        o->state++;
        w->b82 = 1;
        func_0886AB7C(D_08A62C7C, o);
        o->b280 = 2;
        func_09AC5228_game_task(o, 0x2D, 0, 0);
        o->b276 = 1;
        w->w30 = 0;
        w->w34 = o->w1F4;
        w->w38 = 0;
        func_08865E40(o);
        o->w244 = 0x41BACCCD; /* 23.4f */
        o->w248 = 0xC1D80000; /* -27.0f */
        o->w254 = 0xC0000000; /* -2.0f */
        o->timer = 40;
        break;
    case 1:
        func_09AC8DE0_game_task(o, &w->w30);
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
