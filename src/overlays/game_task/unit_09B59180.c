/* unit_09B59180: 0x09B59180-0x09B592F8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B59180_game_task.
 * Two-state update: state 0 starts the motion, state 1 counts down and moves
 * the value at 0x204 towards a target (VFPU abs in an asm block; names are
 * hypotheses).
 */

#pragma optimize_for_size off

typedef unsigned char u8;
typedef unsigned short u16;
typedef signed char s8;
typedef int s32;
typedef float f32;

extern void func_09AC5228_game_task(char *o, s32 idx, s32 a2, s32 a3);
extern void func_09B58720_game_task(char *);
extern void func_09B585A0_game_task(char *);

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

void func_09B59180_game_task(char *self, s8 flag) {
    f32 v;
    f32 target;
    f32 lim;

    switch (*(u8 *)(self + 0x1D5)) {
    case 0:
        *(u8 *)(self + 0x1D5) += 1;
        *(u8 *)(self + 0x280) = 2;
        if (*(u16 *)(self + 0x324) != 0x3E9) {
            func_09AC5228_game_task(self, 1, 0, 0);
            func_09B58720_game_task(self);
        }
        break;
    case 1:
        if (--*(s32 *)(self + 0x414) <= 0) {
            func_09B585A0_game_task(self);
            break;
        }
        lim = *(f32 *)(self + 0x2CC) + 180.0f;
        if (*(f32 *)(self + 0x204) < lim) {
            *(f32 *)(self + 0x204) = lim;
            func_09B585A0_game_task(self);
        }
        if (flag == 0) {
            target = 600.0f - (f32)(*(u16 *)(self + 0x322) % 400);
        } else {
            target = *(f32 *)(self + 0x5D4);
        }
        v = *(f32 *)(self + 0x204);
        if (vfabs(v - target) >= 50.0f) {
            if (v <= target) {
                *(f32 *)(self + 0x204) += 18.0f;
            } else {
                *(f32 *)(self + 0x204) -= 18.0f;
            }
        } else {
            func_09B585A0_game_task(self);
        }
        break;
    }
}
