/* unit_09B0BCE8: 0x09B0BCE8-0x09B0BD70, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B0BCE8_game_task.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09B0BCE8_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;

extern "C" {
extern char D_09BDA630_game_task[];

extern void func_09AD9DD0_game_task(UnkObj_A *, char *);
extern s32 func_09AD9DE0_game_task(UnkObj_A *, char *);
extern void func_09B0DDC8_game_task(Unk09AC46B0 *);
void func_09B0BCE8_game_task(Unk089BC65C *p, Unk089BC65C_790 *arg1);
}

void func_09B0BCE8_game_task(Unk089BC65C *p, Unk089BC65C_790 *arg1) {
    u8 s = p->unk1D5;

    switch (s) {
    case 0:
        p->unk1D5 = s + 1;
        p->unk410 &= ~2;
        func_09AD9DD0_game_task((UnkObj_A *)p, D_09BDA630_game_task);
        break;
    case 1:
        if ((u8)func_09AD9DE0_game_task((UnkObj_A *)p, D_09BDA630_game_task) == 1) {
            func_09B0DDC8_game_task((Unk09AC46B0 *)(UnkObj_A *)p);
        }
        break;
    }
}
