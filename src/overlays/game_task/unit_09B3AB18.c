/* unit_09B3AB18: 0x09B3AB18-0x09B3AED8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B3AB18_game_task, which owns the
 * jump table jtbl_09C0ECA0_game_task (9 entries, .rodata).
 */

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

#pragma optimize_for_size off

extern char *D_09C18FD0_game_task;
extern char *D_089CBBE4;

extern s32 func_09B31D38_game_task(char *p);
extern void func_09B31A10_game_task(char *p, s32 a1, s32 a2);
extern void func_09AC5228_game_task(char *o, s32 idx, s32 a2, s32 a3);
extern s32 func_08864348(f32, char *, s32);
extern s32 func_08864408(f32, char *, s32);
extern void func_08865E40(char *);
extern void func_09AC8DE0_game_task(char *, char *);
extern void func_09AD9860_game_task(char *s, f32 a, f32 b, u16 flags);
extern void func_09AD9B50_game_task(char *, s32, s32);
extern void func_09B653C8_game_task(char *, char *, s32);
extern void func_08812F90(char *arg0, s32 arg1, char *arg2);
extern void func_09AB0020_game_task(char *ent, char *v);

void func_09B3AB18_game_task(char *p) {
    char *q;

    if ((u8)func_09B31D38_game_task(p) == 0) {
        func_09B31A10_game_task(p, 0, 0);
        return;
    }
    q = p + 0x790;
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        (*(u8 *)(p + 0x1D5))++;
        *(u8 *)(p + 0x280) = 0;
        func_09AC5228_game_task(p, 0x10, 0, 0);
        break;
    case 1:
        if (func_08864348(42.0f, p + 0x80, 0)) {
            (*(u8 *)(p + 0x1D5))++;
            *(u8 *)(p + 0x5F7) = 0;
            func_09AC5228_game_task(p, 0x11, 6, 0x12);
            func_08865E40(p);
        }
        break;
    case 2:
        if (func_08864408(48.0f, p + 0x80, 0)) {
            *(u8 *)(p + 0x280) = 2;
            (*(u8 *)(p + 0x1D5))++;
            *(f32 *)(p + 0x244) = 105.0f;
            *(f32 *)(p + 0x248) = 30.0f;
            *(f32 *)(p + 0x254) = -6.4f;
            *(s32 *)(q + 0x10) = *(s32 *)(p + 0x1F0);
            *(s32 *)(q + 0x14) = *(s32 *)(p + 0x1F4);
            *(s32 *)(q + 0x18) = 0;
        }
        break;
    case 3:
        func_09AC8DE0_game_task(p, q + 0x10);
        if (*(f32 *)(p + 0x244) <= 0.0f) {
            func_09AC5228_game_task(p, 0x12, 0, 0);
            (*(u8 *)(p + 0x1D5))++;
            func_08865E40(p);
        }
        break;
    case 4:
        if (func_08864348(24.0f, p + 0x80, 0)) {
            (*(u8 *)(p + 0x1D5))++;
            *(f32 *)(p + 0x244) = -100.0f;
            *(f32 *)(p + 0x254) = -10.0f;
            func_09AD9860_game_task(p, 1000.0f, 0.0f, 2);
            if (*(f32 *)(p + 0x76C) > 2500.0f) {
                *(f32 *)(p + 0x76C) = 2500.0f;
            }
            *(f32 *)(p + 0x248) = *(f32 *)(p + 0x76C) / 10.0f;
            func_09B653C8_game_task(D_09C18FD0_game_task, p, 0x2A);
        }
        break;
    case 5:
        func_09AD9B50_game_task(p, 0x44, 2);
        *(s32 *)(q + 0x14) = *(s32 *)(p + 0x1F4);
        func_09AC8DE0_game_task(p, q + 0x10);
        if (*(f32 *)(p + 0x204) <= *(f32 *)(p + 0x2CC)) {
            func_09AC5228_game_task(p, 0x5B, 0, 0);
            *(s32 *)(p + 0x414) = 2;
            *(s32 *)(p + 0x76C) = 0;
            *(f32 *)(p + 0x204) = *(f32 *)(p + 0x2CC);
            (*(u8 *)(p + 0x1D5))++;
            func_08812F90(D_089CBBE4, 5, p);
            func_09AB0020_game_task(p, p + 0x200);
            *(f32 *)(p + 0x244) = 50.0f;
            *(f32 *)(p + 0x254) = -5.0f;
            *(f32 *)(p + 0x248) = *(f32 *)(p + 0x248) / 5.0f;
        }
        break;
    case 6:
        if (--*(s32 *)(p + 0x414) < 0) {
            (*(u8 *)(p + 0x1D5))++;
            func_09AC5228_game_task(p, 0x12, 0, 0x20);
        }
        break;
    case 7:
        func_09AC8DE0_game_task(p, q + 0x10);
        if (*(f32 *)(p + 0x204) <= *(f32 *)(p + 0x2CC)) {
            *(f32 *)(p + 0x204) = *(f32 *)(p + 0x2CC);
            (*(u8 *)(p + 0x1D5))++;
            *(u8 *)(p + 0x280) = 0;
            func_09AC5228_game_task(p, 0x14, 0, 0);
        }
        break;
    case 8:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            (*(u8 *)(p + 0x1D5))++;
            func_09B31A10_game_task(p, 0, 0);
        }
        break;
    }
}
