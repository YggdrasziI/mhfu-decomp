/* unit_09B0BAB0: 0x09B0BAB0-0x09B0BC50, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B0BAB0_game_task.
 */
#include "unk_objects.h"
#include "unk_kinds.h"
#include "unk_quest.h"

/* func_09B0BAB0_game_task: sets the byte at +0x575 to 2, calls
 * func_09AC92B0_game_task(obj, 0, 0), then steps the byte state at +0x1D5.
 * State 0 starts the animation 0x2D, sets the angle words of the second
 * argument and arms the word at +0x414 to 40; state 1 calls
 * func_09AC8DE0_game_task, counts the word at +0x414 down while fading the
 * byte at +0x230, then calls the virtual method at vtable +0x88 with
 * (5, 4, 4). C++ for the virtual call. */

#pragma exceptions off
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern "C" {

extern Unk08A62C7C *D_08A62C7C;

s32 func_09AC92B0_game_task(Unk09AC46B0 *o, u8 a, short b);
void func_0886AB7C(Unk08A62C7C *, Unk09AC46B0 *o);
void func_09AC5228_game_task(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
void func_08865E40(Unk09AC46B0 *o);
void func_09AC8DE0_game_task(Unk09AC46B0 *o, s32 *q);

void func_09B0BAB0_game_task(Unk089BC65C *o, Unk089BC65C_790 *a) {
    o->unk575 = 2;
    func_09AC92B0_game_task(o, 0, 0);
    switch (o->unk1D5) {
    case 0:
        o->unk1D5++;
        a->unk82 = 1;
        func_0886AB7C(D_08A62C7C, o);
        o->unk280 = 2;
        func_09AC5228_game_task(o, 0x2D, 0, 0);
        o->unk276 = 1;
        a->unk30 = 0;
        a->unk34 = (u16)(o->unk1F4 + 0x4000);
        a->unk38 = 0;
        func_08865E40(o);
        o->unk240.y = 23.35f;
        o->unk240.z = -27.0f;
        o->unk250.y = -2.0f;
        o->unk414 = 40;
        break;
    case 1:
        func_09AC8DE0_game_task(o, &a->unk30);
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
