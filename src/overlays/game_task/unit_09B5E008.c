/* unit_09B5E008: func_09B5E008_game_task, overlay game_task.ovl (ULES01213)
 * Two-state step on the u8 at +0x1D5: state 0 advances it, clears the u8 at
 * +0x280 and calls func_09AC5228_game_task with 3 or 2 (by the u8 argument),
 * 6 and 0; state 1 calls func_09B5D6B0_game_task once func_09AD9A10_game_task
 * (0x200, 0) returns 1. Offsets are raw; bounds are a hypothesis.
 */

typedef int s32;
typedef unsigned char u8;

extern void func_09AC5228_game_task(char *, s32, s32, s32);
extern u8 func_09AD9A10_game_task(char *, s32, u8);
extern void func_09B5D6B0_game_task(char *);

void func_09B5E008_game_task(char *p, s32 flag) {
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        (*(u8 *)(p + 0x1D5))++;
        *(u8 *)(p + 0x280) = 0;
        func_09AC5228_game_task(p, (u8)flag == 0 ? 2 : 3, 6, 0);
        break;
    case 1:
        if (func_09AD9A10_game_task(p, 0x200, 0) == 1) {
            func_09B5D6B0_game_task(p);
        }
        break;
    }
}
