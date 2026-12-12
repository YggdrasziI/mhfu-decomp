/* unit_09B389F8: 0x09B389F8-0x09B38AE8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B389F8_game_task.
 */

/* func_09B389F8_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern char *D_09C18FD0_game_task;

extern void func_09B31A10_game_task(char *, s32, s32);
extern void func_09AC5228_game_task(char *, s32, s32, s32);
extern s32 func_08864348(f32, char *, s32);
extern void func_09B63D30_game_task(char *, char *, s32, s32, s32, s32, s32);

void func_09B389F8_game_task(char *p) {
    if (*(u8 *)(p + 0x1E8) != 0x3D) {
        func_09B31A10_game_task(p, 0, 0);
        return;
    }
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        (*(u8 *)(p + 0x1D5))++;
        *(u8 *)(p + 0x280) = 0;
        func_09AC5228_game_task(p, 0x2E, 0, 0);
        break;
    case 1:
        if (func_08864348(74.0f, p + 0x80, 0)) {
            func_09B63D30_game_task(D_09C18FD0_game_task, p, 0xE, 0x11, 0, 0xFC00, 0);
        }
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            (*(u8 *)(p + 0x1D5))++;
            func_09B31A10_game_task(p, 0, 0);
        }
        break;
    }
}
