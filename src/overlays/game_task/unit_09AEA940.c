/* unit_09AEA940: 0x09AEA940-0x09AEA9E8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AEA940_game_task.
 */

/* func_09AEA940_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;

extern char D_09BD5BD8_game_task[];

extern void func_08865A9C(char *, s32);
extern void func_09AD9DD0_game_task(char *, char *);
extern s32 func_09AD9DE0_game_task(char *, char *);
extern void func_09AE93A8_game_task(char *);

void func_09AEA940_game_task(char *p) {
    u8 s = *(u8 *)(p + 0x1D5);

    switch (s) {
    case 0:
        *(u8 *)(p + 0x1D5) = s + 1;
        *(u32 *)(p + 0x410) &= ~2;
        *(u8 *)(p + 0x280) = 0;
        func_09AD9DD0_game_task(p, D_09BD5BD8_game_task);
        break;
    case 1:
        if ((u8)func_09AD9DE0_game_task(p, D_09BD5BD8_game_task) == 1) {
            *(u8 *)(p + 0x1D5) += 1;
            func_08865A9C(p, 0x20000);
            func_09AE93A8_game_task(p);
        }
        break;
    }
}
