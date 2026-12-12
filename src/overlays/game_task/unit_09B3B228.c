/* unit_09B3B228: 0x09B3B228-0x09B3B458, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B3B228_game_task.
 */

/* func_09B3B228_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern char *D_09C18FD0_game_task;

extern void func_09B31A10_game_task(char *, s32, s32);
extern void func_09AC5228_game_task(char *, s32, s32, s32);
extern s32 func_08864348(f32, char *, s32);
extern void func_09B653C8_game_task(char *, char *, s32);
extern void func_09B63D30_game_task(char *, char *, s32, s32, s16, u16, s32);
extern void func_09C8A430(f32, char *, s32, s32);

void func_09B3B228_game_task(char *p, s32 mode) {
    u16 base;
    s16 flag;
    u16 angle;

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
        if (func_08864348(104.0f, p + 0x80, 0)) {
            *(u8 *)(p + 0x4C0) = 2;
            (*(u8 *)(p + 0x1D5))++;
            func_09AC5228_game_task(p, 0x31, 6, 0x1A);
            base = (*(u16 *)(p + 0x322) & 7) << 8;
            *(u8 *)(p + 0x4C0) = 2;
            switch (mode) {
            default:
                angle = 0x2C00 - base;
                flag = 0;
                break;
            case 1:
                angle = 0xF00 - base;
                flag = 1;
                break;
            case 2:
                angle = 0xFC00 - base;
                flag = 2;
                break;
            }
            func_09B63D30_game_task(D_09C18FD0_game_task, p, 8, 0x20, flag, angle, 0);
        }
        break;
    case 2:
        if ((u8)func_08864348(24.0f, p + 0x80, 0) == 1) {
            func_09C8A430(*(f32 *)(p + 0x220), p, 0x13, 0);
        }
        if ((u8)func_08864348(58.0f, p + 0x80, 0) == 0) {
            *(u8 *)(p + 0x4C0) = 2;
        }
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            (*(u8 *)(p + 0x1D5))++;
            func_09B31A10_game_task(p, 0, 0);
        }
        break;
    }
}
