/* unit_09B13958: 0x09B13958-0x09B13B20, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B13958_game_task.
 */
#include "unk_objects.h"
#include "unk_quest.h"

/* func_09B13958_game_task: calls func_09AC92B0_game_task(obj, 0, 0), then
 * steps the byte state at +0x1D5. State 0 calls func_0886AB7C, sets the
 * timer word at +0x414 to 60 and starts animation 0xF or 0x14 (by the byte
 * at +0x280) unless the half at +0x324 is already 0x3F7 / 0x3FC. State 1
 * sets the bytes at +0x575/+0x276 to 2, calls func_08864408 with 100.0 or
 * 50.0, counts the timer down while fading the byte at +0x230, and once bit
 * 0 of +0xBC is clear and the timer is out, calls the virtual method at
 * vtable +0x88 with (5, 2, 4). C++ for the virtual call and the bool flag
 * test. */

#pragma exceptions off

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
u8 func_08864408(f32, UnkObj_A_80 *, s32);

void func_09B13958_game_task(Unk09AC46B0 *o) {
    func_09AC92B0_game_task(o, 0, 0);
    switch (o->unk1D5) {
    case 0:
        func_0886AB7C(D_08A62C7C, o);
        o->unk1D5++;
        o->unk414 = 60;
        if (o->unk280 == 2) {
            if (o->unk324[0] != 0x3F7) {
                func_09AC5228_game_task(o, 0xF, 0, 0);
            }
        } else {
            if (o->unk324[0] != 0x3FC) {
                func_09AC5228_game_task(o, 0x14, 0, 0);
            }
        }
        break;
    case 1:
        o->unk575 = 2;
        o->unk276 = 2;
        if (func_08864408((f32)(o->unk324[0] == 0x3F7 ? 100 : 50), &o->unk80, 0)) {
            if (o->unk414 > 0) {
                o->unk414--;
            }
            o->unk230 = (u32)(255.0f * ((f32)o->unk414 / 60.0f));
            if ((bool)(o->unk80.unk10[0].unk2C & 1) == 0 && o->unk414 <= 0) {
                o->unk230 = 0;
                o->unk638 &= ~0x8000;
                o->vfunc_88(5, 2, 4);
            }
        }
        break;
    }
}

}
