/* unit_09B01258: 0x09B01258-0x09B012D8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B01258_game_task.
 */
#include "unk_objects.h"

/* func_09B01258_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;

extern "C" {
extern char D_09BD90C8_game_task[];

extern void func_09AD9DD0_game_task(UnkObj_A *, char *);
extern s32 func_09AD9DE0_game_task(UnkObj_A *, char *);
extern void func_09B049F0_game_task(Unk09AC46B0 *);
void func_09B01258_game_task(Unk09AC46B0 *p);
}

void func_09B01258_game_task(Unk09AC46B0 *p) {
    u8 s = p->unk1D5;

    switch (s) {
    case 0:
        p->unk1D5 = s + 1;
        p->unk769 = 0x32;
        func_09AD9DD0_game_task(p, D_09BD90C8_game_task);
        break;
    case 1:
        if ((u8)func_09AD9DE0_game_task(p, D_09BD90C8_game_task) == 1) {
            func_09B049F0_game_task(p);
        }
        break;
    }
}
