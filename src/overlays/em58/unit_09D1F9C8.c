/* unit_09D1F9C8: module em58 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1F9C8_em58.
 */
/* func_09D1F9C8_em58: state machine on the byte at +0x1D5. It places the object
 * at a fixed point (+0x200) and walks it toward two fixed targets (+0x5D0) in
 * turn; +0x76C holds the remaining horizontal distance and +0x1F4 the heading,
 * turned by at most 0x40 per call.
 * Descriptions are hypotheses read from the code. */
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern s32 func_08864408(f32, char *, s32);
extern void func_09AC5228(char *, s32, s32, s32);
extern void func_09AC5520(char *self, s32 id, s32 a2, s32 a3, s32 i);
extern u16 func_09AC8AF0(char *, char *, char *);
extern void func_09ACD460(char *arg0, void *arg1);
extern void func_09D1B788_em58(char *p);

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

static inline f32 dist_vfpu(Vec *a, Vec *b) {
    f32 r;
    dist3(b, a, &r);
    return r;
}

static inline void vec_copy(Vec *d, Vec *s) {
    asm {
        lv.q C000, 0(s)
        sv.q C000, 0(d)
    }
}

static inline f32 dist_xz(Vec *p, Vec *q) {
    Vec a;
    Vec b;

    vec_copy(&a, p);
    vec_copy(&b, q);
    a.y = 0.0f;
    b.y = 0.0f;
    return dist_vfpu(&a, &b);
}

void func_09D1F9C8_em58(char *p) {
    Vec v;
    s32 d;

    *(u8 *)(p + 0x4B4) = 5;
    *(s16 *)(p + 0x35E) = 5;
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(u8 *)(p + 0x280) = 1;
        func_09AC5228(p, 0x40, 0, 0);
        *(f32 *)(p + 0x200) = 6070.0f;
        *(f32 *)(p + 0x204) = 0.0f;
        *(f32 *)(p + 0x208) = 17350.0f;
        *(f32 *)(p + 0x5D0) = 3600.0f;
        *(f32 *)(p + 0x5D4) = 0.0f;
        *(f32 *)(p + 0x5D8) = 19500.0f;
        *(s32 *)(p + 0x1F4) = func_09AC8AF0(p, p + 0x200, p + 0x5D0) - 0x4000;
        *(f32 *)(p + 0x76C) = dist_xz((Vec *)(p + 0x200), (Vec *)(p + 0x5D0)) - 500.0f;
        break;
    case 1:
        if (!(u8)((*(u16 *)(p + 0xBC) & 1) != 0)) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228(p, 0x41, 0, 0);
        }
        break;
    case 2:
        if (*(s8 *)(p + 0xBE) != 0) {
            if (func_08864408(64.0f, p + 0x80, 0) == 0) {
                *(s32 *)(p + 0x1F4) += 0x210;
            }
            if (!(u8)((*(u16 *)(p + 0xBC) & 1) != 0)) {
                *(u8 *)(p + 0x1D5) += 1;
                func_09AC5228(p, 3, 0, 0);
                func_09AC5228(p, 0x42, 0, 0);
            }
        }
        break;
    case 3:
        if (!(u8)((*(u16 *)(p + 0xFC) & 1) != 0)) {
            if (*(u16 *)(p + 0x326) == 0x4F2) {
                func_09AC5520(p, 0x4B3, 0, 0, 1);
            }
        }
        d = (u16)(func_09AC8AF0(p, p + 0x200, p + 0x5D0) - *(s32 *)(p + 0x1F4));
        if (d <= 0x8000) {
            if (d < 0x40) *(s32 *)(p + 0x1F4) += d; else *(s32 *)(p + 0x1F4) += 0x40;
        } else {
            if (d > 0xFFC0) *(s32 *)(p + 0x1F4) += d; else *(s32 *)(p + 0x1F4) -= 0x40;
        }
        func_09ACD460(p, &v);
        *(f32 *)(p + 0x76C) -= v.z;
        if (*(f32 *)(p + 0x76C) <= 0.0f) {
            *(f32 *)(p + 0x5D0) = 430.0f;
            *(f32 *)(p + 0x5D4) = 0.0f;
            *(f32 *)(p + 0x5D8) = 23930.0f;
            *(u8 *)(p + 0x1D5) += 1;
            *(f32 *)(p + 0x76C) = dist_xz((Vec *)(p + 0x200), (Vec *)(p + 0x5D0));
        }
        break;
    case 4:
        d = (u16)(func_09AC8AF0(p, p + 0x200, p + 0x5D0) - *(s32 *)(p + 0x1F4));
        if (d <= 0x8000) {
            if (d < 0x40) *(s32 *)(p + 0x1F4) += d; else *(s32 *)(p + 0x1F4) += 0x40;
        } else {
            if (d > 0xFFC0) *(s32 *)(p + 0x1F4) += d; else *(s32 *)(p + 0x1F4) -= 0x40;
        }
        func_09ACD460(p, &v);
        *(f32 *)(p + 0x76C) -= v.z;
        if (*(f32 *)(p + 0x76C) <= 0.0f) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228(p, 3, 0, 0);
        }
        break;
    case 5:
        *(u8 *)(p + 0x1D5) += 1;
        func_09D1B788_em58(p);
        break;
    }
}
