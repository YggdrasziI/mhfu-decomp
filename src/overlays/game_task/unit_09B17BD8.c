/* unit_09B17BD8: 0x09B17BD8-0x09B17C50, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B17BD8_game_task.
 */

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern void func_09AC5228_game_task(char *, s32, s32, s32);
extern void func_09B16F60_game_task(char *, s32, s32);

/* func_09B17BD8_game_task (game_task.ovl, ULES01213)
 *
 * Step counter at +0x1D5: at 0, advances it, clears the byte at +0x280 and
 * calls func_09AC5228_game_task(o, 10, 0, 0); at 1, once bit 0 of the
 * half-word at +0xBC is clear, advances it and calls
 * func_09B16F60_game_task(o, 0, 0).
 */

void func_09B17BD8_game_task(char *o) {
    u8 s = *(u8 *)(o + 0x1D5);

    switch (s) {
    case 0:
        *(u8 *)(o + 0x1D5) = s + 1;
        *(u8 *)(o + 0x280) = 0;
        func_09AC5228_game_task(o, 10, 0, 0);
        break;
    case 1:
        if ((s32)((*(u16 *)(o + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(o + 0x1D5) = s + 1;
            func_09B16F60_game_task(o, 0, 0);
        }
        break;
    }
}
