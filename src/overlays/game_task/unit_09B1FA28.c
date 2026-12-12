/* unit_09B1FA28: 0x09B1FA28-0x09B1FAB8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B1FA28_game_task.
 */

/* func_09B1FA28_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;

extern void func_09AC5228_game_task(char *, s32, s32, s32);
extern void func_09B27728_game_task(char *);

void func_09B1FA28_game_task(char *o) {
    switch (*(u8 *)(o + 0x1D5)) {
    case 0:
        *(u8 *)(o + 0x1D5) += 1;
        *(u8 *)(o + 0x280) = 0;
        *(s32 *)(o + 0x410) &= ~2;
        func_09AC5228_game_task(o, 1, 0, 0);
        *(s32 *)(o + 0x414) = 30;
        break;
    case 1:
        if (--*(s32 *)(o + 0x414) <= 0) {
            *(u8 *)(o + 0x1D5) += 1;
            func_09B27728_game_task(o);
        }
        break;
    }
}
