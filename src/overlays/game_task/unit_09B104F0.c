/*
 * func_09B104F0_game_task: two-state step on the byte at 0x1D5. State 0
 * clears the byte at 0x280, advances the state and calls
 * func_09AC5228_game_task(o, 9, 0, 0). State 1: if the byte at 0x637 is
 * set, calls func_09B0FF10_game_task once func_09AD9A10_game_task(o, 0x40, 1)
 * returns 1; otherwise counts the word at 0x414 down and calls it on zero.
 * Bounds are a hypothesis.
 */

typedef int s32;
typedef unsigned char u8;

extern void func_09AC5228_game_task(char *, s32, s32, s32);
extern u8 func_09AD9A10_game_task(char *, s32, u8);
extern void func_09B0FF10_game_task(char *);

void func_09B104F0_game_task(char *o) {
    s32 n;

    switch (*(u8 *)(o + 0x1D5)) {
    case 0:
        *(u8 *)(o + 0x280) = 0;
        *(u8 *)(o + 0x1D5) += 1;
        func_09AC5228_game_task(o, 9, 0, 0);
        break;
    case 1:
        if (*(u8 *)(o + 0x637) != 0) {
            if (func_09AD9A10_game_task(o, 0x40, 1) == 1) {
                func_09B0FF10_game_task(o);
            }
        } else {
            n = *(s32 *)(o + 0x414) - 1;
            *(s32 *)(o + 0x414) = n;
            if (n <= 0) {
                func_09B0FF10_game_task(o);
            }
        }
        break;
    }
}
