/* unit_09B4ECC0: 0x09B4ECC0-0x09B4EE60, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B4ECC0_game_task.
 * Four-step state machine on the byte at +0x1D5 (timer at +0x414, speeds at
 * +0x244..+0x258; names are hypotheses). Built for speed (float constants as
 * lui/ori).
 */

#pragma optimize_for_size off

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

extern char D_09BF54C0_game_task[];

extern void func_08865E40(char *);
extern void func_09B4E4C8_game_task(char *o, u8 k);
extern void func_09B4E3C8_game_task(char *o, void *lim);
extern void func_09B4E768_game_task(char *o);
extern s32 func_09B4E2F0_game_task(char *o);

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

/* func_09B4ECC0_game_task (game_task.ovl, ULES01213) */
void func_09B4ECC0_game_task(char *o) {
    *(u8 *)(o + 0x7CA) = 1;
    switch (*(u8 *)(o + 0x1D5)) {
    case 0:
        *(u8 *)(o + 0x1D5) += 1;
        if (*(u8 *)(o + 0x280) == 0) {
            func_08865E40(o);
            *(s32 *)(o + 0x414) = 10;
            break;
        }
        *(s32 *)(o + 0x414) = 0;
    case 1:
        if (--*(s32 *)(o + 0x414) <= 0) {
            *(u8 *)(o + 0x1D5) += 1;
            *(u8 *)(o + 0x280) = 2;
            *(s32 *)(o + 0x414) = (*(u16 *)(o + 0x322) & 3) * 8 + 30;
            *(f32 *)(o + 0x254) = 0.777f;
            *(f32 *)(o + 0x258) = 0.55f;
        }
        break;
    case 2:
        func_09B4E4C8_game_task(o, 0);
        func_09B4E3C8_game_task(o, D_09BF54C0_game_task);
        if (--*(s32 *)(o + 0x414) > 0) {
            break;
        }
        *(u8 *)(o + 0x1D5) += 1;
        *(f32 *)(o + 0x258) = 0.0f;
        *(f32 *)(o + 0x254) = 0.0f;
    case 3:
        *(f32 *)(o + 0x244) *= 0.876f;
        *(f32 *)(o + 0x248) *= 0.876f;
        if (vfabs(*(f32 *)(o + 0x244)) < 0.05f) {
            *(u8 *)(o + 0x1D5) += 1;
            *(f32 *)(o + 0x248) = 0.0f;
            *(f32 *)(o + 0x244) = 0.0f;
            func_09B4E768_game_task(o);
            return;
        }
        break;
    }
    func_09B4E2F0_game_task(o);
}
