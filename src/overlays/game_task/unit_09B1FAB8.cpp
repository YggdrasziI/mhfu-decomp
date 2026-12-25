/* unit_09B1FAB8: 0x09B1FAB8-0x09B1FB48, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B1FAB8_game_task.
 */
#include "unk_objects.h"

/* func_09B1FAB8_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;

extern "C" {
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09B27728_game_task(Unk09AC46B0 *);
void func_09B1FAB8_game_task(Unk09AC46B0 *o);
}

void func_09B1FAB8_game_task(Unk09AC46B0 *o) {
    switch (o->unk1D5) {
    case 0:
        (o->unk1D5)++;
        ((char *)o)[0x280] = 0;
        o->unk410 &= ~2;
        func_09AC5228_game_task(o, 0x33, 0, 0);
        o->unk414 = 30;
        break;
    case 1:
        if (--o->unk414 <= 0) {
            (o->unk1D5)++;
            func_09B27728_game_task(o);
        }
        break;
    }
}
