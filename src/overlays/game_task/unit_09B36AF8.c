/* unit_09B36AF8: 0x09B36AF8-0x09B36CE8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B36AF8_game_task.
 */

/* func_09B36AF8_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern char *D_09C18FD0_game_task;

extern u8 func_09B31CC8_game_task(char *);
extern void func_09B31A10_game_task(char *, s32, s32);
extern void func_09AC5228_game_task(char *, s32, s32, s32);
extern void func_09AD37F8_game_task(char *p, s16 v);
extern s32 func_08864348(f32, char *, s32);
extern s32 func_08864408(f32, char *, s32);
extern void func_09B653C8_game_task(char *, char *, s32);

void func_09B36AF8_game_task(char *p, u8 mode) {
    f32 f;

    if (func_09B31CC8_game_task(p) == 0) {
        func_09B31A10_game_task(p, 0, 0);
        return;
    }
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        (*(u8 *)(p + 0x1D5))++;
        *(u8 *)(p + 0x5F7) = 0;
        *(u8 *)(p + 0x280) = 0;
        if (*(u16 *)(p + 0x324) != 0x3FE) {
            func_09AC5228_game_task(p, 0x16, 0, 0);
            *(u8 *)(p + 0x613) = 1;
            *(u16 *)(p + 0x2BA) = 2;
        } else if (*(s8 *)(p + 0xBE) != 0) {
            *(u8 *)(p + 0x613) = 1;
            *(u16 *)(p + 0x2BA) = 2;
        }
        *(u8 *)(p + 0x523) = 1;
        switch (mode) {
        case 1:
            func_09AD37F8_game_task(p, *(s16 *)(p + 0x570));
            break;
        }
        break;
    case 1:
        if (*(s8 *)(p + 0xBE) != 0) {
            *(u8 *)(p + 0x613) = 1;
            *(u16 *)(p + 0x2BA) = 2;
        } else {
            f = 2.0f;
            if (1.0f != *(f32 *)(p + 0x4B0)) {
                f *= *(f32 *)(p + 0x4B0);
            }
            if (func_08864348(f, p + 0x80, 0)) {
                func_09B653C8_game_task(D_09C18FD0_game_task, p, 6);
            }
            if (func_08864348(52.0f, p + 0x80, 0)) {
                func_09B653C8_game_task(D_09C18FD0_game_task, p, 7);
            }
            if (func_08864408(40.0f, p + 0x80, 0) == 0) {
                *(u8 *)(p + 0x575) = 2;
                *(u8 *)(p + 0x276) = 2;
            }
        }
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            (*(u8 *)(p + 0x1D5))++;
            *(u8 *)(p + 0x523) = 0;
            func_09B31A10_game_task(p, 0, 0);
        }
        break;
    }
    *(u8 *)(p + 0x4C0) = 2;
}
