/* unit_09B03290: 0x09B03290-0x09B03458, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B03290_game_task.
 */
#include "unk_objects.h"
#include "unk_game.h"

/* func_09B03290_game_task: sets the byte at +0x4B4 and the halfword at
 * +0x35E to 5, then steps the byte state at +0x1D5 (states 0 to 4; state 4
 * waits for flag 0x15C of D_089CC438 and calls the virtual method at
 * vtable +0x88 with (5, 0, 3)). C++ for the virtual call and the bool
 * flag test. */

#pragma exceptions off

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern "C" {

extern Unk089CC438 *D_089CC438;

void func_09AD8638_game_task(Unk09AC46B0 *o);
void func_09AC5228_game_task(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
u8 func_0884FB38(Unk089CC438 *, s32);

void func_09B03290_game_task(Unk09AC46B0 *o) {
    o->unk4B4 = 5;
    o->unk35E = 5;
    switch (o->unk1D5) {
    case 0:
        o->unk1D5++;
        func_09AD8638_game_task(o);
        o->unk410 &= ~2;
        o->unk280 = 0;
        func_09AC5228_game_task(o, 1, 0, 0);
        *(s32 *)&o->unk200.x = 0x4628C000;
        *(s32 *)&o->unk200.y = 0x43960000;
        *(s32 *)&o->unk200.z = 0x4626B800;
        o->unk1F4 = 0x8E39;
        o->unk414 = 0x8C;
        break;
    case 1:
        if (--o->unk414 <= 0) {
            o->unk1D5++;
            func_09AC5228_game_task(o, 0x43, 0, 0);
        }
        break;
    case 2:
        if ((bool)(o->unk80.unk10[0].unk2C & 1) != 0) {
            break;
        }
        o->unk1D5++;
        func_09AC5228_game_task(o, 0x41, 0, 0x32);
        o->unk4B0 = 0.0f;
        o->unk414 = 0x1F2;
        break;
    case 3:
        if (--o->unk414 <= 0) {
            o->unk1D5++;
            *(s32 *)&o->unk200.x = 0x46107800;
            *(s32 *)&o->unk200.y = 0x43888000;
            *(s32 *)&o->unk200.z = 0x46379C00;
        }
        break;
    case 4:
        if (func_0884FB38(D_089CC438, 0x15C) == 1) {
            o->unk1D5++;
            o->unk2E4 = 0;
            o->vfunc_88(5, 0, 3);
        }
        break;
    }
}

}
