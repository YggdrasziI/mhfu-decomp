/* unit_09AF46B8: 0x09AF46B8-0x09AF4740, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AF46B8_game_task.
 */

/* func_09AF46B8_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern void func_09AC5228_game_task(char *, s32, s32, s32);

void func_09AF46B8_game_task(char *o) {
    switch (*(u8 *)(o + 0x1D5)) {
    case 0:
        *(u8 *)(o + 0x1D5) += 1;
        if (*(u16 *)(o + 0x324) != 0x3E9) {
            func_09AC5228_game_task(o, 1, 0, 0);
        }
        *(s32 *)(o + 0x414) = (*(u16 *)(o + 0x322) & 0xF) + 5;
        break;
    case 1:
        if (--*(s32 *)(o + 0x414) <= 0) {
            *(u8 *)(o + 0x4B5) = 1;
        }
        break;
    }
}
