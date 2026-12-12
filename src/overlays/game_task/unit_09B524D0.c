/* unit_09B524D0: 0x09B524D0-0x09B52558, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B524D0_game_task.
 */

/* func_09B524D0_game_task: two-step state machine on the byte at +0x1D5.
 * Step 0 advances it, calls func_09AC5228_game_task(o, 1, 0, 0) unless the
 * halfword at +0x324 is 0x3E9, and sets the timer at +0x414 to
 * (+0x322 & 0xF) + 5; step 1 counts the timer down and sets +0x4B5 to 1 when
 * it runs out. */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern void func_09AC5228_game_task(char *, s32, s32, s32);

void func_09B524D0_game_task(char *o) {
    u8 s = *(u8 *)(o + 0x1D5);
    switch (s) {
    case 0:
        *(u8 *)(o + 0x1D5) = s + 1;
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
