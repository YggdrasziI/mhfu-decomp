/* unit_09AEA940: 0x09AEA940-0x09AEA9E8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AEA940_game_task.
 */
#include "unk_objects.h"

/* func_09AEA940_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;

extern char D_09BD5BD8_game_task[];

extern void func_08865A9C(UnkObj_A *, s32);
extern void func_09AD9DD0_game_task(UnkObj_A *, char *);
extern s32 func_09AD9DE0_game_task(UnkObj_A *, char *);
extern void func_09AE93A8_game_task(Unk09AC46B0 *);

void func_09AEA940_game_task(Unk09AC46B0 *p) {
    u8 s = p->unk1D5;

    switch (s) {
    case 0:
        p->unk1D5 = s + 1;
        p->unk410 &= ~2;
        p->unk280 = 0;
        func_09AD9DD0_game_task((UnkObj_A *)p, D_09BD5BD8_game_task);
        break;
    case 1:
        if ((u8)func_09AD9DE0_game_task((UnkObj_A *)p, D_09BD5BD8_game_task) == 1) {
            p->unk1D5 += 1;
            func_08865A9C((UnkObj_A *)p, 0x20000);
            func_09AE93A8_game_task((Unk09AC46B0 *)(UnkObj_A *)p);
        }
        break;
    }
}
