/* unit_09B378D8: 0x09B378D8-0x09B379A8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B378D8_game_task.
 */

/* func_09B378D8_game_task: sets the bytes at +0x613 and +0x523 to 1 and the
 * halfword at +0x2BA to 2; when func_09B31CC8_game_task returns 0 calls
 * func_09B31A10_game_task(o, 0, 0), else steps the byte state at +0x1D5:
 * state 0 starts func_09AC5228_game_task(o, 4, 0, 0) with a countdown at
 * +0x414 of 1-16 frames (from the halfword at +0x322), state 1 calls
 * func_09B31A40_game_task when it ends. */

#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;

extern u8 func_09B31CC8_game_task(char *);
extern void func_09B31A10_game_task(char *, s32, s32);
extern void func_09B31A40_game_task(char *);
extern void func_09AC5228_game_task(char *, s32, s32, s32);

void func_09B378D8_game_task(char *o) {
    *(u8 *)(o + 0x613) = 1;
    *(s16 *)(o + 0x2BA) = 2;
    *(u8 *)(o + 0x523) = 1;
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
        *(s32 *)(o + 0x414) = (*(u16 *)(o + 0x322) & 0xF) + 1;
        break;
    case 1:
        if (--*(s32 *)(o + 0x414) <= 0) {
            *(u8 *)(o + 0x1D5) = *(u8 *)(o + 0x1D5) + 1;
            func_09B31A40_game_task(o);
        }
        break;
    }
}
