/* unit_09B5DED8: 0x09B5DED8-0x09B5E008, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B5DED8_game_task.
 */
#include "unk_objects.h"

/* func_09B5DED8_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;

extern char D_09BFB618_game_task[];

extern void func_08865A64(UnkObj_A *, s32);
extern void func_08865A9C(UnkObj_A *, s32);
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09AD9DD0_game_task(UnkObj_A *, char *);
extern s32 func_09AD9DE0_game_task(UnkObj_A *, char *);
extern void func_09B5D6B0_game_task(Unk09AC46B0 *);

void func_09B5DED8_game_task(Unk09AC46B0 *p, s32 a1) {
    u8 s = p->unk1D5;
    u32 d;

    switch (s) {
    case 0:
        p->unk1D5 = s + 1;
        p->unk280 = 0;
        if (a1 == 0) {
            func_09AD9DD0_game_task((UnkObj_A *)p, D_09BFB618_game_task);
            break;
        }
        p->unk76A = p->unk1F4 + 0x4000;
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
        if ((u8)func_09AD9DE0_game_task((UnkObj_A *)p, D_09BFB618_game_task) == 1) {
            p->unk1D5 += 1;
            func_08865A9C((UnkObj_A *)p, 0x20000);
            func_09B5D6B0_game_task((Unk09AC46B0 *)(UnkObj_A *)p);
        }
        break;
    }
}
