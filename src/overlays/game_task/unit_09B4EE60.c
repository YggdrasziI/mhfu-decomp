/* unit_09B4EE60: overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B4EE60_game_task.
 * Small state machine on the byte at 0x1D5 driving the vector blocks at
 * 0x244/0x254 (names are hypotheses). Built for speed.
 */

#pragma optimize_for_size off

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

extern f32 D_09BF54C0_game_task[];

void func_09B4E4C8_game_task(char *o, u8 k);
void func_09B4E3C8_game_task(char *o, f32 *lim);
s16 func_09B4E2F0_game_task(char *o);
void func_09B4E740_game_task(char *o);
void func_09B4E768_game_task(char *o);

static inline f32 vfabs(f32 x) {
    f32 r;
    f32 *pr = &r;
    f32 *px = &x;
    asm {
        lv.s S000, 0(px)
        vabs.s S010, S000
        sv.s S010, 0(pr)
    }
    return r;
}

/* func_09B4EE60_game_task (game_task.ovl, ULES01213) */
void func_09B4EE60_game_task(char *o) {
    s32 t;

    *(u8 *)(o + 0x7CA) = 1;
    switch (*(u8 *)(o + 0x1D5)) {
    case 0:
        if (*(u8 *)(o + 0x280) == 0) {
            *(f32 *)(o + 0x254) = -0.5f;
        } else {
            *(u8 *)(o + 0x1D5) = *(u8 *)(o + 0x1D5) + 1;
            *(s32 *)(o + 0x414) = 5;
        }
        break;
    case 1:
        t = *(s32 *)(o + 0x414) - 1;
        *(s32 *)(o + 0x414) = t;
        if (t <= 0) {
            *(u8 *)(o + 0x1D5) = *(u8 *)(o + 0x1D5) + 1;
            *(s32 *)(o + 0x414) = (*(u16 *)(o + 0x322) & 3) * 8 + 30;
            *(f32 *)(o + 0x254) = -0.777f;
            *(f32 *)(o + 0x258) = 0.55f;
        }
        break;
    case 2:
        func_09B4E4C8_game_task(o, 0);
        func_09B4E3C8_game_task(o, D_09BF54C0_game_task);
        t = *(s32 *)(o + 0x414) - 1;
        *(s32 *)(o + 0x414) = t;
        if (t > 0) {
            break;
        }
        *(u8 *)(o + 0x1D5) = *(u8 *)(o + 0x1D5) + 1;
        *(f32 *)(o + 0x258) = 0.0f;
        *(f32 *)(o + 0x254) = 0.0f;
    case 3:
        *(f32 *)(o + 0x244) *= 0.876f;
        *(f32 *)(o + 0x248) *= 0.876f;
        if (vfabs(*(f32 *)(o + 0x244)) < 0.05f) {
            *(u8 *)(o + 0x1D5) = *(u8 *)(o + 0x1D5) + 1;
            *(f32 *)(o + 0x248) = 0.0f;
            *(f32 *)(o + 0x244) = 0.0f;
            func_09B4E768_game_task(o);
            return;
        }
        break;
    }
    if (func_09B4E2F0_game_task(o) != 0) {
        *(u8 *)(o + 0x280) = 0;
        *(f32 *)(o + 0x254) = 0.0f;
        *(f32 *)(o + 0x244) = 0.0f;
        *(f32 *)(o + 0x258) = 0.0f;
        *(f32 *)(o + 0x248) = 0.0f;
        func_09B4E740_game_task(o);
    }
}
