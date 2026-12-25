/* unit_09B344B0: 0x09B344B0-0x09B34528, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B344B0_game_task.
 */
#include "unk_objects.h"

/* func_09B344B0_game_task (game_task.ovl, ULES01213) */

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09B31A10_game_task(Unk09AC46B0 *, s32, s32);
void func_09B344B0_game_task(Unk09AC46B0 *p);
}

void func_09B344B0_game_task(Unk09AC46B0 *p) {
    u8 st;

    st = p->unk1D5;
    switch (st) {
    case 0:
        p->unk1D5 = st + 1;
        func_09AC5228_game_task(p, 0x3E, 0, 0);
        break;
    case 1:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 = st + 1;
            func_09B31A10_game_task(p, 0, 0);
        }
        break;
    }
}
