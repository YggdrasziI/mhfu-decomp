/* unit_09AF4740: 0x09AF4740-0x09AF47B8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AF4740_game_task.
 */
#include "unk_objects.h"

/* func_09AF4740_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09AF4288_game_task(Unk09AC46B0 *);
void func_09AF4740_game_task(Unk09AC46B0 *o);
}

void func_09AF4740_game_task(Unk09AC46B0 *o) {
    switch (o->unk1D5) {
    case 0:
        (o->unk1D5)++;
        if (o->unk324[0] != 0x3E9) {
            func_09AC5228_game_task(o, 1, 0, 0);
        }
        break;
    case 1:
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            func_09AF4288_game_task(o);
        }
        break;
    }
}
