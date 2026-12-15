/* unit_09B5D890: func_09B5D890_game_task, overlay game_task.ovl (ULES01213)
 * By the u8 state at +0x1D5: state 0 moves to 1, clears the byte at +0x280
 * and calls func_09AC5228_game_task(p, 0x11, 6, 0); state 1 calls
 * func_09B5D6B0_game_task while bit 0 of the u16 at +0xBC is clear.
 * Offsets are raw; bounds are a hypothesis.
 */

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern void func_09AC5228_game_task(char *, s32, s32, s32);
extern void func_09B5D6B0_game_task(char *);

void func_09B5D890_game_task(char *p, s32 arg1) {
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(u8 *)(p + 0x280) = 0;
        func_09AC5228_game_task(p, 0x11, 6, 0);
        break;
    case 1:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            func_09B5D6B0_game_task(p);
        }
        break;
    }
}
