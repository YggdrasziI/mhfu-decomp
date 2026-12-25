/* unit_09B37128: 0x09B37128-0x09B371E8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B37128_game_task.
 */
#include "unk_objects.h"

/* func_09B37128_game_task: sets the byte at +0x613 to 1 and the halfword at
 * +0x2BA to 2; when func_09B31CC8_game_task returns 0 calls
 * func_09B31A10_game_task(o, 0, 0), else steps the byte state at +0x1D5:
 * state 0 starts func_09AC5228_game_task(o, 4, 0, 0) with a 90-frame
 * countdown at +0x414, state 1 calls func_09B31A40_game_task when it ends. */

#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned char u8;

extern u8 func_09B31CC8_game_task(UnkObj_A *);
extern void func_09B31A10_game_task(Unk09AC46B0 *, s32, s32);
extern void func_09B31A40_game_task(Unk09AC46B0 *);
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);

void func_09B37128_game_task(Unk09AC46B0 *o) {
    o->unk613 = 1;
    o->unk2BA = 2;
    if (func_09B31CC8_game_task((UnkObj_A *)o) == 0) {
        func_09B31A10_game_task((Unk09AC46B0 *)(UnkObj_A *)o, 0, 0);
        return;
    }
    switch (o->unk1D5) {
    case 0:
        o->unk1D5 = o->unk1D5 + 1;
        o->unk280 = 0;
        o->unk5F7 = 0;
        func_09AC5228_game_task((UnkObj_A *)o, 4, 0, 0);
        o->unk414 = 0x5A;
        break;
    case 1:
        if (--o->unk414 <= 0) {
            o->unk1D5 = o->unk1D5 + 1;
            func_09B31A40_game_task((Unk09AC46B0 *)(UnkObj_A *)o);
        }
        break;
    }
}
