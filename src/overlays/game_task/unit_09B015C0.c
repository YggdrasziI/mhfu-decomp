/* unit_09B015C0: 0x09B015C0-0x09B01668, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B015C0_game_task.
 */

/* func_09B015C0_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern void func_09AC5228_game_task(char *, s32, s32, s32);
extern void func_09B049F0_game_task(char *);

void func_09B015C0_game_task(char *p) {
    u8 s = *(u8 *)(p + 0x1D5);

    switch (s) {
    case 0:
        *(u8 *)(p + 0x1D5) = s + 1;
        func_09AC5228_game_task(p, 2, 0, 0);
        break;
    case 1:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) = s + 1;
            func_09AC5228_game_task(p, 7, 0, 0);
        }
        break;
    case 2:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) = s + 1;
            func_09B049F0_game_task(p);
        }
        break;
    }
}
