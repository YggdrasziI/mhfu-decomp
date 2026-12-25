/* unit_09B52B40: 0x09B52B40-0x09B52BB8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B52B40_game_task.
 */
#include "unk_objects.h"

/* func_09B52B40_game_task: sets the byte at +0x4B6 to 2, then steps the byte
 * state at +0x1D5; step 0 advances it and calls
 * func_09AC5228_game_task(o, 0x3F, 0, 0), step 1 waits for bit 0 of +0xBC to
 * clear, advances it, clears +0x4B6 and calls func_09B52478_game_task(o). */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09B52478_game_task(Unk09AC46B0 *);
void func_09B52B40_game_task(Unk09AC46B0 *o);
}

void func_09B52B40_game_task(Unk09AC46B0 *o) {
    u8 s;

    o->unk4B6 = 2;
    s = o->unk1D5;
    switch (s) {
    case 0:
        o->unk1D5 = s + 1;
        func_09AC5228_game_task(o, 0x3F, 0, 0);
        break;
    case 1:
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            o->unk1D5 = s + 1;
            o->unk4B6 = 0;
            func_09B52478_game_task(o);
        }
        break;
    }
}
