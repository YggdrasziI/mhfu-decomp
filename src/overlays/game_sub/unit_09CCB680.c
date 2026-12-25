/* unit_09CCB680: 0x09CCB680-0x09CCB918, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CCB680_game_sub.
 */
#include "unk_nodes.h"
#include "unk_camera.h"

/* func_09CCB680_game_sub (game_sub.ovl, ULES01213), 0x09CCB680-0x09CCB918.
 *
 * VFPU code in asm blocks. Sets out (0x50) to row 3 + -40 * row 2 of the
 * matrix at D_089CBBE4 + 0xC80, steps the halfword counter at 0x38 modulo
 * q->n, then (when q->lo != q->hi) moves the float at 0x3C towards a limit
 * derived from the horizontal distance and angle between q->pos and row 3.
 *
 * Matching notes: the squared distance is a local (float register order);
 * the final copy helper takes the source first; locals declared t, a, d.
 */

#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct {
    u16 pad0;
    u16 n;
    f32 lo;
    f32 hi;
    f32 range;
    Vec pos;
} Q;

typedef struct Obj {
    Unk089BE1D0 base;
    Q *q;
    u16 cnt;
    u8 flag;
    char pad3B[0x1];
    f32 v;
    f32 dist;
    char pad44[0xC];
    Vec out;
} Obj;

extern Unk089CBBE4 *D_089CBBE4;

extern f32 func_08897C50(f32);
extern f32 func_08897BF4(f32);

static inline void vec_copy(Vec *dst, Vec *a) {
    asm {
        lv.q C000, 0(a)
        sv.q C000, 0(dst)
    }
}

static inline void vec_copy_to(Vec *a, Vec *dst) {
    asm {
        lv.q C000, 0(a)
        sv.q C000, 0(dst)
    }
}

static inline void vec_scale(Vec *dst, Vec *a, f32 s) {
    f32 *ps = &s;
    asm {
        lv.q C000, 0(a)
        lv.s S010, 0(ps)
        vscl.q C000, C000, S010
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

static inline void vec_sub(Vec *dst, Vec *a, Vec *b) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vsub.q C000, C000, C010
        sv.q C000, 0(dst)
    }
}

static inline f32 vsqrt(f32 x) {
    f32 r;
    f32 *pr = &r;
    f32 *px = &x;
    asm {
        lv.s S000, 0(px)
        vsqrt.s S000, S000
        sv.s S000, 0(pr)
    }
    return r;
}

void func_09CCB680_game_sub(Obj *o) {
    Vec t;
    Vec a;
    Vec d;
    f32 c;
    f32 len;
    f32 b;
    f32 lim;
    f32 sq;
    Vec *m;
    Q *q;

    m = (Vec *)D_089CBBE4->unkC80;
    vec_copy(&a, m + 2);
    vec_scale(&t, &a, -40.0f);
    vec_add(&t, &t, m + 3);
    vec_sub(&d, &o->q->pos, m + 3);
    o->cnt = (o->cnt + 1) % o->q->n;
    q = o->q;
    if (q->lo != q->hi) {
        c = 0.0f;
        b = c;
        sq = d.x * d.x + d.z * d.z;
        if (sq <= o->dist) {
            o->flag = 0;
        } else {
            len = vsqrt(sq);
            c = func_08897C50(q->range / len);
            b = (-a.x * d.x + -a.z * d.z) / (len * vsqrt(a.x * a.x + a.z * a.z));
            if (b <= -1.0f) {
                b = -1.0f;
            } else if (b >= 1.0f) {
                b = 1.0f;
            }
            b = func_08897BF4(b);
            o->flag = 1;
        }
        if (o->flag == 0) {
            o->v += 0.02f;
            if (o->v > o->q->hi) {
                o->v = o->q->hi;
            }
        } else {
            q = o->q;
            lim = (q->hi + q->lo) - q->hi * (b - c) / 3.1415927f;
            if (lim > q->hi) {
                lim = q->hi;
            }
            if (o->v > lim) {
                o->v -= 0.02f;
                if (o->v < lim) {
                    o->v = lim;
                }
            } else {
                o->v = lim;
            }
        }
    }
    vec_copy_to(&t, &o->out);
}
