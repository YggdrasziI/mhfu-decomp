/* unit_09B33AE0: 0x09B33AE0-0x09B33B48, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B33AE0_game_task.
 */

/* func_09B33AE0_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern void func_09AC5228_game_task(char *, s32, s32, s32);

void func_09B33AE0_game_task(char *p) {
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(u8 *)(p + 0x280) = 0;
        func_09AC5228_game_task(p, 1, 0, 0);
        break;
    case 1:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x4B5) = 1;
        }
        break;
    }
}
