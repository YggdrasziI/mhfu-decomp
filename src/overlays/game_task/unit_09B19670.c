/* unit_09B19670: 0x09B19670-0x09B19740, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B19670_game_task.
 */

/* func_09B19670_game_task: two-state step on the byte at +0x1D5 (init,
 * then keyed run until the animation ends). Offsets are raw. */

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

extern char *D_09C18FD0_game_task;
extern s32 func_08864348(char *, s32, f32);
extern void func_09AC5228_game_task(char *, s32, s32, s32);
extern void func_09AD9B50_game_task(char *, s32, s32);
extern void func_09B16F60_game_task(char *, s32, s32);
extern void func_09B64778_game_task(char *, char *, s32);

void func_09B19670_game_task(char *p) {
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(u8 *)(p + 0x280) = 0;
        func_09AC5228_game_task(p, 0x16, 0, 0);
        break;
    case 1:
        if (func_08864348(p + 0x80, 0, 40.0f)) {
            func_09B64778_game_task(D_09C18FD0_game_task, p, 0xC);
        }
        if (*(u8 *)(p + 0x637) != 0) {
            func_09AD9B50_game_task(p, 0x80, 0);
        }
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            func_09B16F60_game_task(p, 0, 0);
        }
        break;
    }
}
