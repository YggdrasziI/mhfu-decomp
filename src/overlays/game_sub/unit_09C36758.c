/* unit_09C36758: 0x09C36758-0x09C368CC, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C36758_game_sub.
 */

#pragma optimize_for_size off

typedef int s32;

typedef struct {
    float x, y, z, w;
} __attribute__((aligned(16))) Vec;

static inline void vec_sub3(Vec *dst, Vec *a, Vec *b) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vsub.t C000, C000, C010
        sv.q C000, 0(dst)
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

static inline float vec_dot(Vec *a, Vec *b) {
    float r;
    float *pr = &r;
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vdot.t S100, C000, C010
        sv.s S100, 0(pr)
    }
    return r;
}

static inline float vfabs(float x) {
    float r;
    float *pr = &r;
    float *px = &x;
    asm {
        lv.s S000, 0(px)
        vabs.s S010, S000
        sv.s S010, 0(pr)
    }
    return r;
}

s32 func_09C36758_game_sub(Vec *a, Vec *b, Vec *c, float r, float h) {
    Vec n;
    Vec d;
    Vec e;

    if (a->y < b->y || a->y > b->y + r) {
        return 0;
    }
    vec_sub3(&d, c, b);
    n.x = -r * d.z;
    n.y = 0.0f;
    n.z = d.x * r;
    vec_normalize(&n, &n);
    vec_sub3(&e, a, b);
    if (vfabs(vec_dot(&n, &e)) > h) {
        return 0;
    }
    if (vec_dot(&d, &e) < 0.0f) {
        return 0;
    }
    vec_sub3(&e, a, c);
    return !(vec_dot(&d, &e) > 0.0f);
}
