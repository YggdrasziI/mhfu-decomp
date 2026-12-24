/* unit_09B17AE8: 0x09B17AE8-0x09B17B60, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B17AE8_game_task.
 */
#include "unk_objects.h"

/* func_09B17AE8_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09B16F60_game_task(UnkObj_A *, s32, s32);

void func_09B17AE8_game_task(char *p) {
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        (*(u8 *)(p + 0x1D5))++;
        p[0x280] = 0;
        func_09AC5228_game_task((UnkObj_A *)p, 8, 0, 0);
        break;
    case 1:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            (*(u8 *)(p + 0x1D5))++;
            func_09B16F60_game_task((UnkObj_A *)p, 0, 0);
        }
        break;
    }
}
