/* unit_09B4EAB8: 0x09B4EAB8-0x09B4EC08, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B4EAB8_game_task.
 * Speed setting (`#pragma optimize_for_size off`): needed for the float
 * constants built by lui/ori.
 */

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z;
} Vec;

typedef struct Sub {
    char pad0[0x14];
    f32 f14; /* 0x14 */
} Sub;

extern u16 func_09AC8AF0_game_task(char *, Vec *, Vec *);
extern void func_08865E40(char *);
extern void func_09B4E4C8_game_task(char *, u8);
extern void func_09B4E768_game_task(char *);
extern s32 func_09B4E2F0_game_task(char *);

#pragma optimize_for_size off

void func_09B4EAB8_game_task(char *p) {
    Sub *s = (Sub *)(p + 0x790);

    *(u8 *)(p + 0x7CA) = 1;
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x280) = 2;
        *(u8 *)(p + 0x1D5) += 1;
        s->f14 = 0.6f;
        *(s32 *)(p + 0x1F4) = func_09AC8AF0_game_task(p, (Vec *)(p + 0x200), (Vec *)(p + 0x5D0));
        *(f32 *)(p + 0x76C) = -800.0f;
        *(f32 *)(p + 0x258) = -0.421f;
        break;
    case 1:
        func_09B4E4C8_game_task(p, 0);
        if (*(f32 *)(p + 0x248) < -6.4f) {
            *(f32 *)(p + 0x248) = -6.4f;
        }
        *(f32 *)(p + 0x76C) -= *(f32 *)(p + 0x248);
        if (*(f32 *)(p + 0x76C) >= 0.0f) {
            *(f32 *)(p + 0x258) = 0.0625f * -*(f32 *)(p + 0x248);
            *(u8 *)(p + 0x1D5) += 1;
        }
        break;
    case 2:
        if (*(f32 *)(p + 0x248) - *(f32 *)(p + 0x258) >= 0.0f) {
            s->f14 = 1.0f;
            func_08865E40(p);
            func_09B4E768_game_task(p);
            return;
        }
        break;
    }
    func_09B4E2F0_game_task(p);
}
