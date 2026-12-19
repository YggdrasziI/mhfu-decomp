/* unit_09D1F810: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1F810_em54.
 */
typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Mtx {
    f32 m[16];
} __attribute__((aligned(16))) Mtx;

typedef struct Ang {
    s32 x, y, z;
} __attribute__((aligned(16))) Ang;

extern f32 func_09AD84C0(char *self);
extern void func_09AD9860(char *s, f32 a, f32 b, u16 flags);
extern void func_09AC8690(char *arg0, s32 arg1, s32 arg2, u8 arg3);
extern void func_09D1FD68_em54(f32 *arg0, u16 *arg1);
extern void func_09D1FD50_em54(f32 *dst);
extern void func_09D1FCA0_em54(f32 *dst, f32 *src, f32 ang);
extern void func_09D1FBF0_em54(f32 *out, f32 *in, f32 ang);
extern void func_09D1FB40_em54(f32 *dst, f32 *src, f32 ang);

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

static inline void vec_copy(Vec *dst, Vec *src) {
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

static inline f32 dist_xz(Vec *a, Vec *b) {
    Vec ta;
    Vec tb;

    vec_copy(&ta, a);
    vec_copy(&tb, b);
    ta.y = 0.0f;
    tb.y = 0.0f;
    return vec_dist(&ta, &tb);
}

static inline void rotate(Mtx *m, Vec *v, Vec *dst) {
    asm {
        lv.q C100, 0(v)
        lv.q C200, 0(m)
        lv.q C210, 0x10(m)
        lv.q C220, 0x20(m)
        vmov.s S003, S103
        vtfm3.t C000, E200, C100
        sv.q C000, 0(dst)
    }
}

static inline void vec_set1(Vec *dst, f32 x, f32 y, f32 z) {
    vec_set(dst, x, y, z, 1.0f);
}

static inline void mtx_from_ang(Mtx *m, Ang *ang) {
    Vec rad;

    func_09D1FD68_em54(&rad.x, (u16 *)ang);
    func_09D1FD50_em54(m->m);
    func_09D1FCA0_em54(m->m, m->m, rad.y);
    func_09D1FBF0_em54(m->m, m->m, rad.x);
    func_09D1FB40_em54(m->m, m->m, rad.z);
}

void func_09D1F810_em54(char *p, s32 id, u8 a2) {
    Vec v;
    Mtx m;
    Ang ang;
    char *s;
    f32 r;

    *(f32 *)(p + 0x4B0) = 1.0f;
    s = p + 0x790;
    switch ((u16)id) {
    case 0:
    case 1:
        r = func_09AD84C0(p);
        if (*(s16 *)(p + 0x2E4) < (s16)(*(s16 *)(p + 0x41E) * r)) {
            id = 1;
        }
        func_09AD9860(p, 1000.0f, 500.0f, 0);
        break;
    case 23:
    case 29:
        func_09AD9860(p, 1000.0f, 500.0f, 0);
        break;
    case 24:
        func_09AD9860(p, 1000.0f, 800.0f, 0);
        break;
    case 28:
        func_09AD9860(p, 1000.0f, -200.0f, 0);
        break;
    case 2:
        if (*(u8 *)(p + 0x4B9) == 1) {
            id = 3;
        }
        break;
    case 26:
        if (*(u8 *)(p + 0x4B9) == 1) {
            id = 0x1E;
        }
        break;
    case 21:
    case 22:
        if (*(u8 *)(p + 0x6DB) != 0) {
            *(s32 *)(p + 0x414) = dist_xz((Vec *)(p + 0x200), (Vec *)(p + 0x5D0));
            vec_copy((Vec *)(s + 0x10), (Vec *)(p + 0x5D0));
        } else {
            ang.x = 0;
            ang.y = *(s32 *)(p + 0x1F4);
            ang.z = 0;
            vec_set1(&v, 0.0f, 0.0f, (f32)*(s32 *)(p + 0x414));
            mtx_from_ang(&m, &ang);
            rotate(&m, &v, (Vec *)(s + 0x10));
            *(f32 *)(s + 0x10) += *(f32 *)(p + 0x200);
            *(f32 *)(s + 0x14) += *(f32 *)(p + 0x204);
            *(f32 *)(s + 0x18) += *(f32 *)(p + 0x208);
        }
        break;
    case 4:
        func_09AD9860(p, 1000.0f, 500.0f, 0);
        break;
    case 8:
    case 9:
    case 10:
    case 11:
    case 12:
        if (*(u8 *)(p + 0x1E8) == 0x40) {
            id = (u16)(id + 5);
        }
    case 13:
    case 14:
    case 15:
    case 16:
    case 17:
        func_09AD9860(p, 1000.0f, -700.0f, 0);
        break;
    case 3: case 5: case 6: case 7: case 18: case 19: case 20: case 25:
    case 27: case 30:
        break;
    }
    func_09AC8690(p, 1, id, a2);
}
