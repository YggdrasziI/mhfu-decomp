/* unit_09B16FA8: 0x09B16FA8-0x09B17020, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B16FA8_game_task.
 */

/* func_09B16FA8_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern void func_09AC5228_game_task(char *, s32, s32, s32);

void func_09B16FA8_game_task(char *o) {
    u8 s = *(u8 *)(o + 0x1D5);
    switch (s) {
    case 0:
        *(u8 *)(o + 0x1D5) = s + 1;
        *(u8 *)(o + 0x280) = 0;
        if (*(u16 *)(o + 0x324) != 0x3E9) {
            func_09AC5228_game_task(o, 1, 0, 0);
        }
        break;
    case 1:
        if ((s32)((*(u16 *)(o + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(o + 0x4B5) = 1;
        }
        break;
    }
}
