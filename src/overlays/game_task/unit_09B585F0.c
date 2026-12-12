/* unit_09B585F0: 0x09B585F0-0x09B58688, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B585F0_game_task.
 */

/* func_09B585F0_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern void func_09AC5228_game_task(char *, s32, s32, s32);
extern void func_09B58560_game_task(char *);

void func_09B585F0_game_task(char *o) {
    s32 t;

    switch (*(u8 *)(o + 0x1D5)) {
    case 0:
        *(u8 *)(o + 0x280) = 0;
        *(u8 *)(o + 0x1D5) += 1;
        *(s32 *)(o + 0x414) = ((*(u16 *)(o + 0x322) & 3) + 1) * 30;
        if (*(u16 *)(o + 0x324) != 0x403) {
            func_09AC5228_game_task(o, 0x1B, 0, 0);
        }
        break;
    case 1:
        t = *(s32 *)(o + 0x414) - 1;
        *(s32 *)(o + 0x414) = t;
        if (t <= 0) {
            func_09B58560_game_task(o);
        }
        break;
    }
}
