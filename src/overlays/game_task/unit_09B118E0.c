/* unit_09B118E0: 0x09B118E0-0x09B11A48, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B118E0_game_task.
 */

#pragma optimize_for_size off

typedef int s32;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern void func_09AC5228_game_task(char *, s32, s32, s32);
extern void func_09B0FF38_game_task(char *);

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

/* func_09B118E0_game_task (game_task.ovl, ULES01213) */
void func_09B118E0_game_task(char *o, s8 flag) {
    switch (*(u8 *)(o + 0x1D5)) {
    case 0:
        *(u8 *)(o + 0x280) = 2;
        *(u8 *)(o + 0x1D5) += 1;
        if (flag == 0) {
            *(f32 *)(o + 0x5D4) += 50.0f;
        }
        *(s32 *)(o + 0x414) = ((*(u16 *)(o + 0x322) & 3) + 1) * 30;
        if (*(u16 *)(o + 0x324) != 0x3E9) {
            func_09AC5228_game_task(o, 1, 0, 0);
        }
        break;
    case 1:
        if (*(u8 *)(o + 0x637) != 0) {
            if (*(f32 *)(o + 0x204) > *(f32 *)(o + 0x5D4)) {
                *(f32 *)(o + 0x204) -= 5.0f;
            } else {
                *(f32 *)(o + 0x204) += 5.0f;
            }
            if (vfabs(*(f32 *)(o + 0x204) - *(f32 *)(o + 0x5D4)) <= 10.0f) {
                *(s32 *)(o + 0x414) = 1;
            }
        }
        if (*(f32 *)(o + 0x204) < *(f32 *)(o + 0x2CC)) {
            *(f32 *)(o + 0x204) = *(f32 *)(o + 0x2CC);
        }
        if (--*(s32 *)(o + 0x414) <= 0) {
            *(u8 *)(o + 0x1D5) += 1;
            func_09B0FF38_game_task(o);
        }
        break;
    }
}
