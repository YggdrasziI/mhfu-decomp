/* unit_09B35958: 0x09B35958-0x09B35A10, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B35958_game_task.
 */
#include "unk_objects.h"

/* func_09B35958_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;

extern "C" {
extern char D_09BF45F0_game_task[];

extern void func_09AD9DD0_game_task(UnkObj_A *, char *);
extern void func_09AD9DD8_game_task(UnkObj_A *, char *);
extern s32 func_09AD9DE0_game_task(UnkObj_A *, char *);
extern void func_09B31A10_game_task(Unk09AC46B0 *p, s32 a1, s32 a2);
void func_09B35958_game_task(Unk09AC46B0 *p, u8 a1);
}

void func_09B35958_game_task(Unk09AC46B0 *p, u8 a1) {
    u8 s = p->unk1D5;

    switch (s) {
    case 0:
        p->unk1D5 = s + 1;
        p->unk280 = 0;
        p->unk5F7 = 0;
        switch (a1) {
        case 0:
        default:
            func_09AD9DD0_game_task(p, D_09BF45F0_game_task);
            break;
        case 1:
            func_09AD9DD8_game_task(p, D_09BF45F0_game_task);
            break;
        }
        break;
    case 1:
        if ((u8)func_09AD9DE0_game_task(p, D_09BF45F0_game_task) == 1) {
            (p->unk1D5)++;
            func_09B31A10_game_task(p, 0, 0);
        }
        break;
    }
}
