/* unit_09A850C0: 0x09A850C0-0x09A85200, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A850C0_game_task.
 */
#include "unk_objects.h"

/* func_09A850C0_game_task (game_task.ovl, ULES01213): range test of the
 * object position against a target point (x, y, z, radius). Returns 2 when
 * close, 1 when within the radius, 0 otherwise. Names are hypotheses.
 */
typedef int s32;
typedef short s16;
typedef signed char s8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Q {
    f32 x, y, z, r;
} Q;

static inline void vec_set(Vec *dst, f32 x, f32 y, f32 z, f32 w) {
    f32 *px = &x;
    f32 *py = &y;
    f32 *pz = &z;
    f32 *pw = &w;
    asm {
        lv.s S000, 0(px)
        lv.s S001, 0(py)
        lv.s S002, 0(pz)
        lv.s S003, 0(pw)
        sv.q C000, 0(dst)
    }
}

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void dist3(Vec *b, Vec *a, f32 *pr) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vsub.t C000, C000, C010
        nop
        vdot.t S010, C000, C000
        vsqrt.s S010, S010
        sv.s S010, 0(pr)
    }
}

static inline f32 dist_xz(Vec *a, Vec *b) {
    f32 r;
    Vec ta;
    Vec tb;
    vec_copy(a, &ta);
    vec_copy(b, &tb);
    ta.y = 0.0f;
    tb.y = 0.0f;
    dist3(&tb, &ta, &r);
    return r;
}

s8 func_09A850C0_game_task(Unk089BB330 *o, Q *q) {
    f32 d;
    Vec v;

    if (q != 0) {
        if (o->unk204 >= q->y - 200.0f) {
            if (o->unk204 < q->y + 100.0f) {
                vec_set(&v, q->x, q->y, q->z, 1.0f);
                d = dist_xz((Vec *)((char *)o + 0x200), &v);
                if (d <= 100.0f || d <= q->r / 5.0f) {
                    return 2;
                } else if (o->unk13B4 > 0 && d <= q->r) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
