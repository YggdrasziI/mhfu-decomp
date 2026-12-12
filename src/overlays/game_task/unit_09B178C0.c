/* unit_09B178C0: 0x09B178C0-0x09B17954, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B178C0_game_task.
 */

/* func_09B178C0_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;

extern char D_09BE0300_game_task[];

extern void func_09AD9DD0_game_task(char *, char *);
extern s32 func_09AD9DE0_game_task(char *, char *);
extern void func_09B16F60_game_task(char *, s32, s32);

void func_09B178C0_game_task(char *p) {
    u8 s = *(u8 *)(p + 0x1D5);

    switch (s) {
    case 0:
        *(u8 *)(p + 0x1D5) = s + 1;
        *(u8 *)(p + 0x280) = 0;
        *(s32 *)(p + 0x410) &= ~2;
        func_09AD9DD0_game_task(p, D_09BE0300_game_task);
        break;
    case 1:
        if ((u8)func_09AD9DE0_game_task(p, D_09BE0300_game_task) == 1) {
            func_09B16F60_game_task(p, 0, 0);
        }
        break;
    }
}
