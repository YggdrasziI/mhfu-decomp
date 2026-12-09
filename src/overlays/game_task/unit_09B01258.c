/* unit_09B01258: 0x09B01258-0x09B012D8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B01258_game_task.
 */

/* func_09B01258_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;

extern char D_09BD90C8_game_task[];

extern void func_09AD9DD0_game_task(char *, char *);
extern s32 func_09AD9DE0_game_task(char *, char *);
extern void func_09B049F0_game_task(char *);

void func_09B01258_game_task(char *p) {
    u8 s = *(u8 *)(p + 0x1D5);

    switch (s) {
    case 0:
        *(u8 *)(p + 0x1D5) = s + 1;
        *(u8 *)(p + 0x769) = 0x32;
        func_09AD9DD0_game_task(p, D_09BD90C8_game_task);
        break;
    case 1:
        if ((u8)func_09AD9DE0_game_task(p, D_09BD90C8_game_task) == 1) {
            func_09B049F0_game_task(p);
        }
        break;
    }
}
