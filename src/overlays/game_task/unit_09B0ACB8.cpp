/* unit_09B0ACB8: 0x09B0ACB8-0x09B0AF50, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B0ACB8_game_task.
 */
#include "unk_objects.h"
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

extern "C" {

extern Unk08A62C7C *D_08A62C7C;

s32 func_09AC92B0_game_task(Unk09AC46B0 *o, u8 a, short b);
void func_0886AB7C(Unk08A62C7C *, Unk09AC46B0 *o);
void func_09AC5228_game_task(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
void func_08865E40(Unk09AC46B0 *o);
void func_09AC8DE0_game_task(Unk09AC46B0 *o, s32 *q);
s32 func_09AC93D8_game_task(Unk09AC46B0 *o);
s32 func_09AC9558_game_task(Unk09AC46B0 *o);
void func_09AC9608_game_task(Unk09AC46B0 *o);

void func_09B0ACB8_game_task(Unk09AC46B0 *o, Arg *a) {
    func_09AC92B0_game_task(o, 0, 0);
    switch (o->unk1D5) {
    case 0:
        o->unk1D5++;
        a->b82 = 1;
        func_0886AB7C(D_08A62C7C, o);
        func_09AC5228_game_task(o, 0x25, 0, 0);
        a->w30 = 0;
        a->w34 = (o->unk1F4 - 0x4000) & 0xFFFF;
        a->w38 = 0;
        func_08865E40(o);
        *(s32 *)&o->unk244 = 0x41BACCCD; /* 23.35f */
        *(s32 *)&o->unk248 = 0xC1D80000; /* -27.0f */
        *(s32 *)&o->unk254 = 0xC0000000; /* -2.0f */
        o->unk280 = 2;
        break;
    case 1:
        func_09AC8DE0_game_task(o, &a->w30);
        if (o->unk204 <= o->unk2CC) {
            o->unk1D5++;
            o->unk280 = 0;
            func_09AC5228_game_task(o, 0x26, 0, 0);
        }
        break;
    case 2:
        if ((bool)(o->unk80.unk10[0].unk2C & 1) == 0) {
            o->unk1D5++;
            func_09AC5228_game_task(o, 0x2E, 0, 0);
            o->unk410 &= ~1;
        }
        break;
    case 3:
        if ((bool)(o->unk80.unk10[0].unk2C & 1) == 0) {
            o->unk1D5++;
            func_09AC5228_game_task(o, 0x29, 0, 0);
            o->unk414 = 300;
            func_09AC93D8_game_task(o);
        }
        break;
    case 4:
        func_09AC9558_game_task(o);
        if (--o->unk414 <= 0) {
            o->unk1D5++;
            func_09AC9608_game_task(o);
            o->unk414 = 60;
        }
        break;
    case 5:
        if (--o->unk414 <= 0) {
            o->unk230 = 0;
            o->unk638 &= ~0x8000;
            o->vfunc_88(5, 4, 4);
        } else {
            o->unk230 = (u32)(255.0f * ((f32)o->unk414 / 60.0f));
        }
        break;
    }
}

}
