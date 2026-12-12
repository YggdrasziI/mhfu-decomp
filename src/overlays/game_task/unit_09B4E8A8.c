/* unit_09B4E8A8: 0x09B4E8A8-0x09B4EAB8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B4E8A8_game_task.
 */

#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec Vec;

u16 func_09AC8AF0_game_task(char *, Vec *, Vec *);
void func_09AD9860_game_task(char *s, f32 a, f32 b, u16 flags);
u8 func_09AD9A10_game_task(char *, s32, u8);
void func_09B4E4C8_game_task(char *o, u8 k);
void func_09B4E768_game_task(char *o);
s32 func_09B4E2F0_game_task(char *o);
void func_08865E40(char *);

void func_09B4E8A8_game_task(char *o, s16 arg1) {
    char *p = o + 0x790;
    f32 f;

    *(u8 *)(o + 0x7CA) = 1;
    switch (*(u8 *)(o + 0x1D5)) {
    case 0:
        *(u8 *)(o + 0x280) = 2;
        *(u8 *)(o + 0x1D5) += 1;
        *(f32 *)(p + 0x14) = 0.6f;
        *(s32 *)(o + 0x1F4) = func_09AC8AF0_game_task(o, (Vec *)(o + 0x200), (Vec *)(o + 0x5D0));
        if (arg1 == 0) {
            *(f32 *)(o + 0x258) = 0.345f;
            func_09AD9860_game_task(o, 300.0f, 200.0f, 0);
            if (*(f32 *)(o + 0x76C) > 800.0f) {
                *(f32 *)(o + 0x76C) = 800.0f;
            }
        } else {
            *(f32 *)(o + 0x258) = 0.555f;
            func_09AD9860_game_task(o, 300.0f, 100.0f, 0);
            if (*(f32 *)(o + 0x76C) > 1200.0f) {
                *(f32 *)(o + 0x76C) = 1200.0f;
            }
        }
        break;
    case 1:
        func_09B4E4C8_game_task(o, 0);
        if (arg1 == 0) {
            f = 8.0f;
        } else {
            f = 10.0f;
        }
        if (*(f32 *)(o + 0x248) > f) {
            *(f32 *)(o + 0x248) = f;
        }
        if (func_09AD9A10_game_task(o, 0x20, 2) == 1) {
            *(f32 *)(o + 0x258) = 0.0625f * -*(f32 *)(o + 0x248);
            *(s32 *)(o + 0x254) = 0;
            *(u8 *)(o + 0x1D5) += 1;
        }
        break;
    case 2:
        *(f32 *)(o + 0x244) *= 0.7f;
        if (*(f32 *)(o + 0x248) - *(f32 *)(o + 0x258) <= 0.0f) {
            *(f32 *)(p + 0x14) = 1.0f;
            func_08865E40(o);
            func_09B4E768_game_task(o);
            return;
        }
        break;
    }
    func_09B4E2F0_game_task(o);
}
