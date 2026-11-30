/* unit_09C3B7D0: 0x09C3B7D0-0x09C3BD98, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C3B7D0_game_sub.
 */

/* func_09C3B7D0_game_sub (game_sub.ovl, ULES01213): segment against a
 * triangle, stores a contact record (VFPU code in asm blocks). Names are
 * hypotheses read from the code. Optimized for speed; vec_scale takes its
 * source first (register order of the asm block bases).
 */
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Seg {
    Vec p0;
    Vec p1;
    f32 radius;
} Seg;

typedef struct TriV {
    Vec v[3];
    Vec n;
} TriV;

typedef struct Tri {
    u8 b0;
    u8 b1;
    u16 h2;
    TriV t;
    f32 f50;
} Tri;

typedef struct Rec {
    u8 b0;
    u8 b1;
    u16 h2;
    TriV t;
    f32 f50;
    Vec p60;
    Vec p70;
    Vec p80;
    s8 flag;
    u8 b91;
} Rec;

typedef struct Ctx {
    char pad0[0x228];
    s8 cnt;
    char pad229[0x67];
    Rec rec[9];
} Ctx;

extern s32 func_09C3BEF0_game_sub(void *obj, Vec *p, Vec *tri);
extern f32 func_09C35790_game_sub(Vec *out, Vec *a, Vec *b, Vec *p);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

/* dst = a - b */
static inline void vec_sub(Vec *b, Vec *a, Vec *dst) {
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

static inline void vec_scale(Vec *src, Vec *dst, f32 s) {
    f32 *ps = &s;
    asm {
        lv.q C000, 0(src)
        lv.s S010, 0(ps)
        vscl.t C000, C000, S010
        sv.q C000, 0(dst)
    }
}

static inline void dot3(Vec *b, Vec *a, f32 *pr) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vdot.t S100, C000, C010
        sv.s S100, 0(pr)
    }
}

static inline f32 vec_dot(Vec *a, Vec *b) {
    f32 r;
    dot3(b, a, &r);
    return r;
}

static inline f32 fabs_vfpu(f32 x) {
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

static inline Rec *set_rec(Ctx *obj, Tri *tri) {
    Rec *r = &obj->rec[obj->cnt];
    r->b0 = tri->b0;
    r->b1 = tri->b1;
    r->h2 = tri->h2;
    r->t = tri->t;
    r->f50 = tri->f50;
    vec_copy(&r->t.n, &r->t.n);
    if (fabs_vfpu(r->t.n.x) < 0.001f) {
        r->t.n.x = 0.0f;
    }
    if (fabs_vfpu(r->t.n.y) < 0.001f) {
        r->t.n.y = 0.0f;
    }
    if (fabs_vfpu(r->t.n.z) < 0.001f) {
        r->t.n.z = 0.0f;
    }
    return r;
}

s32 func_09C3B7D0_game_sub(Ctx *obj, Seg *seg, Tri *tri) {
    Vec *v;
    s8 flag;
    f32 d0;
    f32 dd;
    f32 best;
    f32 dist;
    Vec **pp;
    s32 i;
    Rec *r;
    Vec *pts[4];
    Vec p;
    Vec d;
    Vec hit;
    Vec q;
    Vec start;

    v = &tri->t.v[0];
    if (obj->cnt >= 9) {
        return 0;
    }
    vec_sub(v, &seg->p1, &d);
    if (vec_dot(&d, &v[3]) < 0.0f) {
        return 0;
    }
    vec_sub(v, &seg->p0, &d);
    d0 = vec_dot(&d, &v[3]);
    if (d0 > 0.0f) {
        flag = 0;
    } else {
        flag = 1;
    }
    if (d0 > seg->radius) {
        return 0;
    }
    if (d0 >= -seg->radius) {
        vec_scale(&v[3], &p, d0);
        vec_sub(&p, &seg->p0, &p);
    } else {
        vec_sub(&seg->p1, &seg->p0, &d);
        dd = vec_dot(&d, &v[3]);
        if (dd == 0.0f) {
            return 0;
        }
        vec_scale(&d, &d, -(d0 / dd));
        vec_add(&p, &seg->p0, &d);
        flag |= 2;
    }
    if (func_09C3BEF0_game_sub(obj, &p, v)) {
        r = set_rec(obj, tri);
        r->p60.x = seg->p0.x;
        r->p60.y = seg->p0.y;
        r->p60.z = seg->p0.z;
        r->p60.w = seg->p0.w;
        r->flag = flag;
        r->b91 = 0;
        r->p70.x = p.x;
        r->p70.y = p.y;
        r->p70.z = p.z;
        r->p70.w = p.w;
        obj->cnt++;
        return 1;
    }
    r = &obj->rec[obj->cnt];
    r->b91 = 1;
    vec_copy(&p, &q);
    pts[0] = v;
    pts[1] = v + 1;
    pts[2] = v + 2;
    pts[3] = v;
    best = 8000.0f;
    pp = pts;
    if (!(flag & 2)) {
        vec_copy(&seg->p0, &start);
    } else {
        vec_copy(&q, &start);
    }
    for (i = 3; i > 0; i--) {
        dist = func_09C35790_game_sub(&p, pp[0], pp[1], &start);
        if (dist < best) {
            best = dist;
            vec_copy(&p, &hit);
        }
        pp++;
    }
    if (best < seg->radius) {
        r = set_rec(obj, tri);
        r->p60.x = seg->p0.x;
        r->p60.y = seg->p0.y;
        r->p60.z = seg->p0.z;
        r->p60.w = seg->p0.w;
        r->flag = flag;
        r->p70 = hit;
        r->p80 = q;
        obj->cnt++;
        return 1;
    }
    return 0;
}
