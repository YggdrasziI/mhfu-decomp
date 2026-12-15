/* unit_09B07F58: 0x09B07F58-0x09B07FF0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B07F58_game_task.
 */

/* func_09B07F58_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern void func_09AC5228_game_task(char *, s32, s32, s32);

void func_09B07F58_game_task(char *o, s32 arg1) {
    *(f32 *)(o + 0x4B0) = 1.2f;
    switch (*(u8 *)(o + 0x1D5)) {
    case 0:
        *(u8 *)(o + 0x1D5) += 1;
        *(s32 *)(o + 0x414) = ((*(u16 *)(o + 0x322) & 3) + 1) * 30;
        if (*(u16 *)(o + 0x324) != 1001) {
            func_09AC5228_game_task(o, 1, 0, 0);
        }
        break;
    case 1: {
        s32 t = *(s32 *)(o + 0x414) - 1;
        *(s32 *)(o + 0x414) = t;
        if (t <= 0) {
            *(u8 *)(o + 0x4B5) = 1;
        }
        break;
    }
    }
}
