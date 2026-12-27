/* unit_09C344D8: 0x09C344D8-0x09C34584, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C344D8_game_sub.
 */

/* unit_09C344D8: 0x09C344D8-0x09C34584 (ULES01213, game_sub.ovl)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_types_boot.h"
#include "unk_vec.h"
#include "unk_types_game_sub.h"

typedef float f32;

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void vec_sub(Vec *dst, Vec *a, Vec *b) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vsub.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

static inline void vec_add(Vec *dst, Vec *a, Vec *b) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

static inline void vec_scale(Vec *dst, Vec *src, f32 s) {
    f32 *ps = &s;
    asm {
        lv.q C000, 0(src)
        lv.s S010, 0(ps)
        vscl.t C000, C000, S010
        sv.q C000, 0(dst)
    }
}

static inline f32 vec_dist(Vec *a, Vec *b) {
    f32 r;
    f32 *pr = &r;
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vsub.t C000, C000, C010
        nop
        vdot.t S010, C000, C000
        vsqrt.s S010, S010
        sv.s S010, 0(pr)
    }
    return r;
}

void func_09C344D8_game_sub(Unk09C344D8_0 *src, Unk09C344D8_1 *dst) {
    Vec t __attribute__((aligned(16)));

    vec_copy(&dst->unk0, &src->unk0);
    vec_copy(&dst->unk10, &src->unk10);
    dst->unk20 = src->unk20;
    vec_sub(&dst->unk30, &src->unk10, &src->unk0);
    vec_add(&t, &src->unk0, &src->unk10);
    vec_scale(&dst->unk40, &t, 0.5f);
    dst->unk50 = vec_dist(&src->unk0, &dst->unk40);
    dst->unk50 += src->unk20;
}
