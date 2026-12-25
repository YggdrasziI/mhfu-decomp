/* unit_09AE1360: 0x09AE1360-0x09AE1490, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AE1360_game_task.
 */
#include "unk_objects.h"

/* func_09AE1360_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;

extern char D_09BD4528_game_task[];

extern void func_08865A64(UnkObj_A *, s32);
extern void func_08865A9C(UnkObj_A *, s32);
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09AD9DD0_game_task(UnkObj_A *, char *);
extern s32 func_09AD9DE0_game_task(UnkObj_A *, char *);
extern void func_09AE0AD0_game_task(Unk09AC46B0 *);

void func_09AE1360_game_task(Unk09AC46B0 *p, s32 a1) {
    u8 s = p->unk1D5;
    u32 d;

    switch (s) {
    case 0:
        p->unk1D5 = s + 1;
        p->unk280 = 0;
        if (a1 == 0) {
            func_09AD9DD0_game_task((UnkObj_A *)p, D_09BD4528_game_task);
        } else {
            p->unk76A = p->unk1F4 + 0x4000;
        }
        d = (u16)(p->unk76A - p->unk1F4);
        if (d <= 0x1000 || d >= 0xF000) {
            func_08865A64((UnkObj_A *)p, 0x20000);
            func_09AC5228_game_task((UnkObj_A *)p, 2, 0, 0);
        } else if (d >= 0x8000) {
            func_09AC5228_game_task((UnkObj_A *)p, 5, 0, 0);
        } else {
            func_09AC5228_game_task((UnkObj_A *)p, 4, 0, 0);
        }
        break;
    case 1:
        if ((u8)func_09AD9DE0_game_task((UnkObj_A *)p, D_09BD4528_game_task) == 1) {
            func_08865A9C((UnkObj_A *)p, 0x20000);
            func_09AE0AD0_game_task((Unk09AC46B0 *)(UnkObj_A *)p);
        }
        break;
    }
}
