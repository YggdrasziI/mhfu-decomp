/* unit_09B0B5D8: 0x09B0B5D8-0x09B0B770, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B0B5D8_game_task.
 */
#include "unk_objects.h"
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

extern "C" {

extern Unk08A62C7C *D_08A62C7C;

s32 func_09AC92B0_game_task(Unk09AC46B0 *o, u8 a, short b);
void func_0886AB7C(Unk08A62C7C *, Unk09AC46B0 *o);
void func_09AC5228_game_task(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
void func_08865E40(Unk09AC46B0 *o);
void func_09AC8DE0_game_task(Unk09AC46B0 *o, s32 *q);

void func_09B0B5D8_game_task(Unk09AC46B0 *o, Work *w) {
    o->unk575 = 2;
    func_09AC92B0_game_task(o, 0, 0);
    switch (o->unk1D5) {
    case 0:
        o->unk1D5++;
        w->b82 = 1;
        func_0886AB7C(D_08A62C7C, o);
        o->unk280 = 2;
        func_09AC5228_game_task(o, 0x2D, 0, 0);
        o->unk276 = 1;
        w->w30 = 0;
        w->w34 = o->unk1F4;
        w->w38 = 0;
        func_08865E40(o);
        *(s32 *)&o->unk244 = 0x41BACCCD; /* 23.4f */
        *(s32 *)&o->unk248 = 0xC1D80000; /* -27.0f */
        *(s32 *)&o->unk254 = 0xC0000000; /* -2.0f */
        o->unk414 = 40;
        break;
    case 1:
        func_09AC8DE0_game_task(o, &w->w30);
        if (--o->unk414 <= 0) {
            o->unk230 = 0;
            o->unk638 &= ~0x8000;
            o->unk1D5++;
            o->vfunc_88(5, 4, 4);
        } else {
            o->unk230 = (u32)(255.0f * ((f32)o->unk414 / 40.0f));
        }
        break;
    }
}

}
