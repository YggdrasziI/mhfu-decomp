/* unit_09B0BFC8: 0x09B0BFC8-0x09B0C030, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B0BFC8_game_task.
 */

/* func_09B0BFC8_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern void func_09AC5228_game_task(char *, s32, s32, s32);
extern void func_09B0DDC8_game_task(char *);

void func_09B0BFC8_game_task(char *o, s32 arg1) {
    u8 st = *(u8 *)(o + 0x1D5);

    switch (st) {
    case 0:
        *(u8 *)(o + 0x1D5) = st + 1;
        func_09AC5228_game_task(o, 10, 0, 0);
        break;
    case 1:
        if ((s32)((*(u16 *)(o + 0xBC) & 1) != 0) == 0) {
            func_09B0DDC8_game_task(o);
        }
        break;
    }
}
