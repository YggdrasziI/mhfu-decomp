/* unit_09B3B458: 0x09B3B458-0x09B3B620, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B3B458_game_task.
 */

/* func_09B3B458_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern char *D_09C18FD0_game_task;

extern void func_09B31A10_game_task(char *, s32, s32);
extern void func_09AC5228_game_task(char *, s32, s32, s32);
extern s32 func_08864348(f32, char *, s32);
extern void func_09B653C8_game_task(char *, char *, s32);
extern void func_09B63D30_game_task(char *, char *, s32, s32, s32, u16, u16);

void func_09B3B458_game_task(char *p, s32 a1, s32 a2) {
    u16 ang;
    u16 start;
    s32 i;
    s32 n;

    if (*(u8 *)(p + 0x1E8) != 0x33 && *(u8 *)(p + 0x1E8) != 0x54) {
        func_09B31A10_game_task(p, 0, 0);
        return;
    }
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        (*(u8 *)(p + 0x1D5))++;
        *(u8 *)(p + 0x280) = 0;
        func_09AC5228_game_task(p, 0x2F, 0, 0);
        break;
    case 1:
        if (func_08864348(98.0f, p + 0x80, 0)) {
            func_09B653C8_game_task(D_09C18FD0_game_task, p, 0x13);
        }
        if (func_08864348(102.0f, p + 0x80, 0)) {
            switch (a1) {
            default:
                ang = 0xFE00;
                break;
            case 1:
                ang = 0xF000;
                break;
            case 2:
                ang = 0xE800;
                break;
            }
            if (a2 == 0) {
                n = 2;
                start = 0xF556;
            } else {
                n = 4;
                start = 0xE001;
            }
            for (i = 0; i < n; i++) {
                func_09B63D30_game_task(D_09C18FD0_game_task, p, 0xD, 0x29, 1, ang, start);
                start += 0x1555;
            }
        }
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            (*(u8 *)(p + 0x1D5))++;
            func_09B31A10_game_task(p, 0, 0);
        }
        break;
    }
}
