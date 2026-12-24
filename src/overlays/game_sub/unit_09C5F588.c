/* unit_09C5F588: overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C5F588_game_sub.
 */
#include "unk_camera.h"

/* func_09C5F588_game_sub: rebuilds two basis vectors of a frame from the
 * camera-relative direction to a point and the frame's third vector (VFPU
 * code in asm blocks). Same code as func_08852740 in BOOT.BIN with the
 * matrix row 2 instead of row 3. Names are hypotheses read from the code.
 */

#pragma optimize_for_size off

typedef int s32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern Unk089CBBE4 *D_089CBBE4;

static inline void vec_sub(Vec *a, Vec *b, Vec *dst) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vsub.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void vec_cross(Vec *dst, Vec *a, Vec *b) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vzero.s S023
        vcrsp.t C020, C000, C010
        sv.q C020, 0(dst)
    }
}

static inline void vec_normalize(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        vdot.t S010, C000, C000
        vzero.s S011
        vcmp.s ez, S010, S010
        nop
        vrsq.s S010, S010
        vcmovt.s S010, S011, 0
        vpfxd [-1:1],[-1:1],[-1:1],[-1:1]
        vscl.t C000, C000, S010
        sv.q C000, 0(dst)
    }
}

static inline f32 vec_dot(Vec *a, Vec *b) {
    f32 r;
    f32 *pr = &r;
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vdot.t S100, C000, C010
        sv.s S100, 0(pr)
    }
    return r;
}

void func_09C5F588_game_sub(void *obj, Vec *axes, Vec *pos) {
    Vec d;
    Vec up;
    Vec side;
    Vec fwd;

    { Vec *base = (Vec *)D_089CBBE4->unkC80; vec_sub(base + 2, pos, &d); }
    vec_copy(&up, &axes[2]);
    vec_cross(&side, &d, &up);
    vec_normalize(&side, &side);
    vec_cross(&fwd, &up, &side);
    if (vec_dot(&fwd, &fwd) > 0.0001f) {
        vec_cross(&side, &fwd, &up);
        vec_copy(&axes[0], &side);
        vec_copy(&axes[1], &fwd);
    }
}
