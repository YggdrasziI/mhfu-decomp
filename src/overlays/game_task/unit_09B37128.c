/* unit_09B37128: 0x09B37128-0x09B371E8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B37128_game_task.
 */

/* func_09B37128_game_task: sets the byte at +0x613 to 1 and the halfword at
 * +0x2BA to 2; when func_09B31CC8_game_task returns 0 calls
 * func_09B31A10_game_task(o, 0, 0), else steps the byte state at +0x1D5:
 * state 0 starts func_09AC5228_game_task(o, 4, 0, 0) with a 90-frame
 * countdown at +0x414, state 1 calls func_09B31A40_game_task when it ends. */

#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned char u8;

extern u8 func_09B31CC8_game_task(char *);
extern void func_09B31A10_game_task(char *, s32, s32);
extern void func_09B31A40_game_task(char *);
extern void func_09AC5228_game_task(char *, s32, s32, s32);

void func_09B37128_game_task(char *o) {
    *(u8 *)(o + 0x613) = 1;
    *(s16 *)(o + 0x2BA) = 2;
    if (func_09B31CC8_game_task(o) == 0) {
        func_09B31A10_game_task(o, 0, 0);
        return;
    }
    switch (*(u8 *)(o + 0x1D5)) {
    case 0:
        *(u8 *)(o + 0x1D5) = *(u8 *)(o + 0x1D5) + 1;
        *(u8 *)(o + 0x280) = 0;
        *(u8 *)(o + 0x5F7) = 0;
        func_09AC5228_game_task(o, 4, 0, 0);
        *(s32 *)(o + 0x414) = 0x5A;
        break;
    case 1:
        if (--*(s32 *)(o + 0x414) <= 0) {
            *(u8 *)(o + 0x1D5) = *(u8 *)(o + 0x1D5) + 1;
            func_09B31A40_game_task(o);
        }
        break;
    }
}
