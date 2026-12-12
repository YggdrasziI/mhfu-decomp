/* unit_09B52D50: 0x09B52D50-0x09B52DD0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B52D50_game_task.
 */

/* func_09B52D50_game_task: two-step state machine on the byte at +0x1D5.
 * Step 0 advances it, clears +0x280, calls func_09AC5228_game_task(o, 0x40,
 * 0, 0) and sets +0x523 to 1; step 1 waits for bit 0 of the halfword at
 * +0xBC to be clear, then clears +0x523 and calls func_09B52478_game_task. */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern void func_09AC5228_game_task(char *, s32, s32, s32);
extern void func_09B52478_game_task(char *);

void func_09B52D50_game_task(char *o) {
    u8 s = *(u8 *)(o + 0x1D5);
    switch (s) {
    case 0:
        *(u8 *)(o + 0x1D5) = s + 1;
        *(u8 *)(o + 0x280) = 0;
        func_09AC5228_game_task(o, 0x40, 0, 0);
        *(u8 *)(o + 0x523) = 1;
        break;
    case 1:
        if ((s32)((*(u16 *)(o + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(o + 0x523) = 0;
            func_09B52478_game_task(o);
        }
        break;
    }
}
