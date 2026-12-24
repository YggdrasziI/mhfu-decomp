/* unit_09B17D80: 0x09B17D80-0x09B17EB8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B17D80_game_task.
 */
#include "unk_objects.h"

/* func_09B17D80_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern u8 func_08864408(f32, char *, s32);
extern void func_09B16BD0_game_task(UnkObj_A *, u8);
extern s32 func_09B16E90_game_task(UnkObj_A *);
extern void func_09B16F60_game_task(UnkObj_A *, s32, s32);

static inline u8 flag_bc(char *p) {
    return (*(u16 *)(p + 0xBC) & 1) != 0;
}

void func_09B17D80_game_task(char *p) {
    u8 r = 0;

    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        (*(u8 *)(p + 0x1D5))++;
        p[0x280] = 0;
        *(s32 *)(p + 0x410) &= ~2;
        func_09AC5228_game_task((UnkObj_A *)p, 3, 0, 0);
        func_09B16BD0_game_task((UnkObj_A *)p, 2);
        p[0x523] = 1;
        break;
    case 1:
        if (func_08864408(10.0f, p + 0x80, 0)) {
            p[0x280] = 2;
            r = func_09B16E90_game_task((UnkObj_A *)p);
        }
        if (r && *(f32 *)(p + 0x204) <= *(f32 *)(p + 0x2CC)) {
            (*(u8 *)(p + 0x1D5))++;
            p[0x280] = 0;
            func_09AC5228_game_task((UnkObj_A *)p, 5, 0, 0);
            p[0x523] = 0;
        }
        break;
    case 2:
        if (!flag_bc(p)) {
            (*(u8 *)(p + 0x1D5))++;
            func_09B16F60_game_task((UnkObj_A *)p, 0, 0);
        }
        break;
    }
}
