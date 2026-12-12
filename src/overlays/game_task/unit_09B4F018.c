/* unit_09B4F018: overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B4F018_game_task.
 */

#pragma optimize_for_size off

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec Vec;

extern u16 func_09AC8AF0_game_task(char *, Vec *, Vec *);
extern void func_09B4E4C8_game_task(char *o, u8 k);
extern void func_08865E40(char *);
extern void func_09B4E768_game_task(char *);
extern s32 func_09B4E2F0_game_task(char *o);

void func_09B4F018_game_task(char *p, s32 dir) {
    char *q;

    *(u8 *)(p + 0x7CA) = 1;
    q = p + 0x790;
    *(s32 *)(p + 0x1F4) = func_09AC8AF0_game_task(p, (Vec *)(p + 0x200), (Vec *)(p + 0x5D0));
    *(s32 *)(p + 0x1F4) += dir == 0 ? -0x3800 : 0x3800;
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x280) = 2;
        *(u8 *)(p + 0x1D5) += 1;
        *(f32 *)(q + 0x14) = 0.6f;
        *(s32 *)(p + 0x414) = 90;
        *(f32 *)(p + 0x258) = 0.3330000043f;
        break;
    case 1:
        func_09B4E4C8_game_task(p, 0);
        if (*(f32 *)(p + 0x248) < -6.4f) {
            *(f32 *)(p + 0x248) = -6.4f;
        }
        if (--*(s32 *)(p + 0x414) <= 0) {
            *(f32 *)(p + 0x258) = 0.0625f * -*(f32 *)(p + 0x248);
            *(s32 *)(p + 0x254) = 0;
            *(u8 *)(p + 0x1D5) += 1;
        }
        break;
    case 2:
        *(f32 *)(p + 0x244) *= 0.7f;
        if (*(f32 *)(p + 0x248) - *(f32 *)(p + 0x258) <= 0.0f) {
            *(f32 *)(q + 0x14) = 1.0f;
            func_08865E40(p);
            func_09B4E768_game_task(p);
            return;
        }
        break;
    }
    func_09B4E2F0_game_task(p);
}
