/* unit_09B52558: 0x09B52558-0x09B525D0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B52558_game_task.
 */
#include "unk_objects.h"

/* func_09B52558_game_task: two-step state machine on the byte at +0x1D5.
 * Step 0 advances it and calls func_09AC5228_game_task(o, 1, 0, 0) unless the
 * halfword at +0x324 is 0x3E9; step 1 calls func_09B52478_game_task(o) once
 * bit 0 of +0xBC is clear. */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09B52478_game_task(Unk09AC46B0 *);
void func_09B52558_game_task(Unk09AC46B0 *o);
}

void func_09B52558_game_task(Unk09AC46B0 *o) {
    u8 s = o->unk1D5;
    switch (s) {
    case 0:
        o->unk1D5 = s + 1;
        if (o->unk324[0] != 0x3E9) {
            func_09AC5228_game_task(o, 1, 0, 0);
        }
        break;
    case 1:
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            func_09B52478_game_task(o);
        }
        break;
    }
}
