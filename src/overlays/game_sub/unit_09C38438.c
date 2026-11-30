/* unit_09C38438: 0x09C38438-0x09C38654, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C38438_game_sub.
 */

/* func_09C38438_game_sub: pushes two objects apart after a sphere
 * overlap test (VFPU code in asm blocks). Structure and member names are
 * hypotheses read from the code.
 */

#pragma optimize_for_size off

typedef int s32;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Sphere {
    Vec center;
    f32 radius;
} __attribute__((aligned(16))) Sphere;

typedef struct Obj {
    char pad0[0x200];
    Vec pos;
    Vec pad210;
    Vec scale;
    char pad230[0x280 - 0x230];
    u8 mode;
    char pad281[0x2C8 - 0x281];
    u8 weight;
    char pad2C9[0x410 - 0x2C9];
    s32 flags;
} Obj;

extern void func_09C38988_game_sub(Obj *o, s32 k, Sphere *out);
extern s32 func_09C346C8_game_sub(Vec *a, Vec *b, Vec *out, f32 *outd, f32 r1, f32 r2);

static inline void vec_mul(Vec *b, Vec *a, Vec *dst) {
    asm {
        lv.q C000, 0(a)
        lv.q C100, 0(b)
        vmul.t C000, C000, C100
        sv.q C000, 0(dst)
    }
}

static inline void vec_scale(Vec *src, f32 s, Vec *dst) {
    f32 *ps = &s;
    asm {
        lv.q C000, 0(src)
        lv.s S010, 0(ps)
        vscl.t C000, C000, S010
        sv.q C000, 0(dst)
    }
}

static inline void vec_add_to(Vec *b, Vec *dst) {
    asm {
        lv.q C000, 0(dst)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

static inline void vec_add(Vec *a, Vec *b, Vec *dst) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

static inline void vec_sub_to(Vec *b, Vec *dst) {
    asm {
        lv.q C000, 0(dst)
        lv.q C010, 0(b)
        vsub.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

void func_09C38438_game_sub(Obj *a, Obj *b) {
    Vec t;
    Sphere sa;
    Sphere sb;
    Vec ca;
    Vec cb;
    Vec d;
    f32 dist;
    f32 ra;
    f32 rb;

    func_09C38988_game_sub(a, 1, &sa);
    func_09C38988_game_sub(b, 1, &sb);
    vec_mul(&a->scale, &sa.center, &t);
    vec_add(&a->pos, &t, &ca);
    ra = sa.radius * a->scale.x;
    vec_mul(&a->scale, &sb.center, &t);
    vec_add(&b->pos, &t, &cb);
    rb = sb.radius * b->scale.x;
    if ((u8)func_09C346C8_game_sub(&ca, &cb, &d, &dist, ra, rb) == 1) {
        if (a->weight == b->weight) {
            vec_scale(&d, 0.5f, &t);
            if (a->mode != 2) {
                t.y = 0.0f;
            }
            vec_add_to(&t, &a->pos);
            vec_scale(&d, -0.5f, &t);
            if (b->mode != 2) {
                t.y = 0.0f;
            }
            vec_add_to(&t, &b->pos);
            a->flags |= 0x80;
            b->flags |= 0x80;
        } else if (a->weight < b->weight) {
            if (a->mode != 2) {
                d.y = 0.0f;
            }
            vec_add_to(&d, &a->pos);
            a->flags |= 0x80;
        } else {
            if (b->mode != 2) {
                d.y = 0.0f;
            }
            vec_sub_to(&d, &b->pos);
            b->flags |= 0x80;
        }
    }
}
