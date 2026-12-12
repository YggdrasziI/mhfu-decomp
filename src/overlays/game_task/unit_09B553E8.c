/* unit_09B553E8: 0x09B553E8-0x09B55468, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B553E8_game_task.
 */

/* func_09B553E8_game_task: two-step state machine on the byte at +0x1D5.
 * Step 0 advances it, clears the byte at +0x280, calls
 * func_09ABAEF0_game_task(o) then func_09AC5228_game_task(o, 0x3C, 0, 0);
 * step 1 calls func_09B52478_game_task(o) once bit 0 of +0xBC is clear. */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern void func_09ABAEF0_game_task(char *);
extern void func_09AC5228_game_task(char *, s32, s32, s32);
extern void func_09B52478_game_task(char *);

void func_09B553E8_game_task(char *o) {
    u8 s = *(u8 *)(o + 0x1D5);
    switch (s) {
    case 0:
        *(u8 *)(o + 0x1D5) = s + 1;
        *(u8 *)(o + 0x280) = 0;
        func_09ABAEF0_game_task(o);
        func_09AC5228_game_task(o, 0x3C, 0, 0);
        break;
    case 1:
        if ((s32)((*(u16 *)(o + 0xBC) & 1) != 0) == 0) {
            func_09B52478_game_task(o);
        }
        break;
    }
}
