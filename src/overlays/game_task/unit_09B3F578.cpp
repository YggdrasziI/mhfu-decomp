/* unit_09B3F578: 0x09B3F578-0x09B3F668, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B3F578_game_task.
 */
#include "unk_objects.h"
#include "unk_game.h"

/* func_09B3F578_game_task: sets the byte at +0x4B4 and the halfword at
 * +0x35E to 5, then steps the byte state at +0x1D5 (states 0 to 2); state 2
 * waits for flag 0x156 of D_089CC438 and calls the virtual method at vtable
 * +0x88 with (0, 0x2A, 0). C++ for the virtual call. */

#pragma exceptions off

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {

extern Unk089CC438 *D_089CC438;

u8 func_0884FB38(Unk089CC438 *, s32);

void func_09B3F578_game_task(Unk09AC46B0 *o) {
    o->unk4B4 = 5;
    o->unk35E = 5;
    switch (o->unk1D5) {
    case 0:
        o->unk638 &= ~0x8000;
        o->unk1D5++;
        o->unk414 = 0x31E;
        break;
    case 1:
        o->unk414--;
        if (o->unk414 < 0) {
            o->unk638 |= 0x8000;
            o->unk1D5++;
        }
        break;
    case 2:
        if (func_0884FB38(D_089CC438, 0x156) == 1) {
            o->unk638 |= 0x8000;
            o->unk523 = 1;
            o->vfunc_88(0, 0x2A, 0);
        }
        break;
    }
}

}
