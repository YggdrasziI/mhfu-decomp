/* unit_09B12628: 0x09B12628-0x09B12700, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B12628_game_task.
 */

/* func_09B12628_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef unsigned char u8;
typedef float f32;

extern char *D_09C18FD0_game_task;

extern void func_09AC5228_game_task(char *, s32, s32, s32);
extern void func_09B64480_game_task(char *, char *, s32);
extern u8 func_09AD9A10_game_task(char *, s32, u8);
extern void func_09B0FF10_game_task(char *);

void func_09B12628_game_task(char *p) {
    *(f32 *)(p + 0x4B0) = 1.3f;
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x280) = 0;
        *(u8 *)(p + 0x1D5) += 1;
        func_09AC5228_game_task(p, 9, 0, 0);
        break;
    case 1:
        *(u8 *)(p + 0x1D5) += 1;
        func_09B64480_game_task(D_09C18FD0_game_task, p, 0xB);
    case 2:
        if (*(u8 *)(p + 0x637) != 0) {
            if (func_09AD9A10_game_task(p, 0x40, 1) == 1) {
                *(s32 *)(p + 0x414) = 1;
            }
        }
        if (--*(s32 *)(p + 0x414) <= 0) {
            func_09B0FF10_game_task(p);
        }
        break;
    }
}
