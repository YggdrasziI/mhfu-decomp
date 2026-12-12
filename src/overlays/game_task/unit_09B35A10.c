/* unit_09B35A10: 0x09B35A10-0x09B35AE8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B35A10_game_task.
 */

/* func_09B35A10_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;

extern void func_09AC5228_game_task(char *, s32, s32, s32);
extern u8 func_09AD9A10_game_task(char *, s32, u8);
extern void func_09B31A10_game_task(char *p, s32 a1, s32 a2);

void func_09B35A10_game_task(char *p, u8 a1) {
    u8 s = *(u8 *)(p + 0x1D5);

    switch (s) {
    case 0:
        *(u8 *)(p + 0x1D5) = s + 1;
        *(u8 *)(p + 0x280) = 0;
        *(u8 *)(p + 0x5F7) = 0;
        if (a1 != 1) {
            if (*(u8 *)(p + 0x1E8) == 0x3D) {
                *(u8 *)(p + 0x769) = 0x19;
            }
            func_09AC5228_game_task(p, 3, 0, 0);
        } else {
            func_09AC5228_game_task(p, 9, 0, 0);
        }
        break;
    case 1:
        if (func_09AD9A10_game_task(p, 0x80, 0) == 1) {
            (*(u8 *)(p + 0x1D5))++;
            func_09B31A10_game_task(p, 0, 0);
        }
        break;
    }
}
