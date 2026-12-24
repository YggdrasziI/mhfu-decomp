/* unit_09B0ACB8: 0x09B0ACB8-0x09B0AF50, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B0ACB8_game_task.
 */
#include "unk_quest.h"

/* func_09B0ACB8_game_task: calls func_09AC92B0_game_task(obj, 0, 0), then
 * steps the byte state at +0x1D5 (states 0 to 5, jump table at 0x09C0DEA8).
 * State 0 sets up the second argument's words at +0x30..+0x38 and the
 * floats at +0x244/+0x248/+0x254; state 1 runs func_09AC8DE0_game_task
 * until +0x204 reaches +0x2CC; states 2 and 3 wait for bit 0 of +0xBC to
 * clear; states 4 and 5 count down the word at +0x414, state 5 fading the
 * byte at +0x230 and calling the virtual method at vtable +0x88 with
 * (5, 4, 4). C++ for the virtual call. The floats at +0x244, +0x248 and
 * +0x254 are stored as their bit patterns (s32 fields): a float store loads
 * 23.35f from the constant pool instead of building it with lui/ori. */

#pragma exceptions off

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

struct Arg {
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
    char pad004[0xBC - 0x4];
    u16 flagBC; /* 0xBC */
    char pad0BE[0x1D5 - 0xBE];
    u8 state; /* 0x1D5 */
    char pad1D6[0x1F4 - 0x1D6];
    s32 w1F4; /* 0x1F4 */
    char pad1F8[0x204 - 0x1F8];
    f32 f204; /* 0x204 */
    char pad208[0x230 - 0x208];
    u8 b230; /* 0x230 */
    char pad231[0x244 - 0x231];
    s32 w244; /* 0x244: float bits */
    s32 w248; /* 0x248: float bits */
    char pad24C[0x254 - 0x24C];
    s32 w254; /* 0x254: float bits */
    char pad258[0x280 - 0x258];
    u8 b280; /* 0x280 */
    char pad281[0x2CC - 0x281];
    f32 f2CC; /* 0x2CC */
    char pad2D0[0x410 - 0x2D0];
    s32 w410; /* 0x410 */
    s32 timer; /* 0x414 */
    char pad418[0x638 - 0x418];
    s32 w638; /* 0x638 */
};

extern "C" {

extern Unk08A62C7C *D_08A62C7C;

s32 func_09AC92B0_game_task(Obj *o, u8 a, short b);
void func_0886AB7C(Unk08A62C7C *, Obj *o);
void func_09AC5228_game_task(Obj *o, s32 idx, s32 a2, s32 a3);
void func_08865E40(Obj *o);
void func_09AC8DE0_game_task(Obj *o, s32 *q);
s32 func_09AC93D8_game_task(Obj *o);
s32 func_09AC9558_game_task(Obj *o);
void func_09AC9608_game_task(Obj *o);

void func_09B0ACB8_game_task(Obj *o, Arg *a) {
    func_09AC92B0_game_task(o, 0, 0);
    switch (o->state) {
    case 0:
        o->state++;
        a->b82 = 1;
        func_0886AB7C(D_08A62C7C, o);
        func_09AC5228_game_task(o, 0x25, 0, 0);
        a->w30 = 0;
        a->w34 = (o->w1F4 - 0x4000) & 0xFFFF;
        a->w38 = 0;
        func_08865E40(o);
        o->w244 = 0x41BACCCD; /* 23.35f */
        o->w248 = 0xC1D80000; /* -27.0f */
        o->w254 = 0xC0000000; /* -2.0f */
        o->b280 = 2;
        break;
    case 1:
        func_09AC8DE0_game_task(o, &a->w30);
        if (o->f204 <= o->f2CC) {
            o->state++;
            o->b280 = 0;
            func_09AC5228_game_task(o, 0x26, 0, 0);
        }
        break;
    case 2:
        if ((bool)(o->flagBC & 1) == 0) {
            o->state++;
            func_09AC5228_game_task(o, 0x2E, 0, 0);
            o->w410 &= ~1;
        }
        break;
    case 3:
        if ((bool)(o->flagBC & 1) == 0) {
            o->state++;
            func_09AC5228_game_task(o, 0x29, 0, 0);
            o->timer = 300;
            func_09AC93D8_game_task(o);
        }
        break;
    case 4:
        func_09AC9558_game_task(o);
        if (--o->timer <= 0) {
            o->state++;
            func_09AC9608_game_task(o);
            o->timer = 60;
        }
        break;
    case 5:
        if (--o->timer <= 0) {
            o->b230 = 0;
            o->w638 &= ~0x8000;
            o->vfunc_88(5, 4, 4);
        } else {
            o->b230 = (u32)(255.0f * ((f32)o->timer / 60.0f));
        }
        break;
    }
}

}
