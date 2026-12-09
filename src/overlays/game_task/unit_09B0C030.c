/* unit_09B0C030: 0x09B0C030-0x09B0C0B8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B0C030_game_task.
 */

/* func_09B0C030_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;

extern char D_09BDA64C_game_task[];

extern void func_09AD9DD0_game_task(char *, char *);
extern s32 func_09AD9DE0_game_task(char *, char *);
extern void func_09B0DDC8_game_task(char *);

void func_09B0C030_game_task(char *p, s32 arg1) {
    u8 s = *(u8 *)(p + 0x1D5);

    switch (s) {
    case 0:
        *(u8 *)(p + 0x1D5) = s + 1;
        *(s32 *)(p + 0x410) &= ~2;
        func_09AD9DD0_game_task(p, D_09BDA64C_game_task);
        break;
    case 1:
        if ((u8)func_09AD9DE0_game_task(p, D_09BDA64C_game_task) == 1) {
            func_09B0DDC8_game_task(p);
        }
        break;
    }
}
