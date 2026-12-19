/* unit_09D1C1B0: module em58 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1C1B0_em58.
 */
/* func_09D1C1B0_em58: state machine on the byte at +0x1D5. It stores the
 * distance from +0x200 to +0x5D0 at +0x76C, then moves toward that point with a
 * speed (+0x248) that oscillates with the timer at +0x414; `kind` selects the
 * animation and the speed range.
 * Descriptions are hypotheses read from the code. */

#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern void func_08865E40(char *);
extern void func_09AC5228(char *, s32, s32, s32);
extern void func_09AC8CF8(char *, char *);
extern void func_09D1B1A8_em58(char *p);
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

static inline f32 vsin(f32 ang) {
    f32 r;
    f32 *pr = &r;
    f32 *pa = &ang;
    asm {
        lv.s S000, 0(pa)
        vcst.s S001, VFPU_2_PI
        vmul.s S000, S000, S001
        vsin.s S010, S000
        sv.s S010, 0(pr)
    }
    return r;
}

static inline f32 abs_vfpu(f32 x) {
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

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))

void func_09D1C1B0_em58(char *p, s32 kind) {
    char *q = p + 0x790;
    Vec a;
    Vec b;

    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(s32 *)(p + 0x410) &= ~2;
        *(u8 *)(p + 0x280) = 2;
        func_08865E40(p);
        *(f32 *)(p + 0x76C) = dist_vfpu((Vec *)(p + 0x200), (Vec *)(p + 0x5D0));
        func_09D1B1A8_em58(p);
        if (*(u16 *)(p + 0x50A) == 0) {
            *(u8 *)(p + 0x637) = 0;
        } else {
            *(u8 *)(p + 0x637) = 1;
        }
        *(s32 *)(p + 0x414) = 0;
        switch (kind) {
        case 1:
            *(u8 *)(q + 0x48) = 1;
            func_09AC5228(p, 0x16, 0, 0);
            *(s8 *)(q + 0xB) = 0x1E;
            break;
        case 2:
            *(u8 *)(q + 0x48) = 1;
        case 0:
        case 3:
            func_09AC5228(p, 0x16, 0, 0);
            *(u8 *)(p + 0x1D5) += 1;
            break;
        }
        break;
    case 1:
        if (--*(s8 *)(q + 0xB) <= 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228(p, 0x17, 0, 0);
        }
    case 2:
        switch (kind) {
        case 1:
            *(f32 *)(p + 0x248) = 20.0f + 2.0f * vsin(ANG(*(s32 *)(p + 0x414) << 10));
            break;
        case 2:
        case 0:
            *(f32 *)(p + 0x248) = 10.0f + vsin(ANG(*(s32 *)(p + 0x414) << 10));
            break;
        case 3:
            *(f32 *)(p + 0x248) = 15.0f + 1.5f * vsin(ANG(*(s32 *)(p + 0x414) << 10));
            break;
        }
        *(s32 *)(p + 0x414) += 1;
        func_09D1B1A8_em58(p);
        func_09AC8CF8(p, q + 0x10);
        vec_copy(&a, (Vec *)(p + 0x200));
        vec_copy(&b, (Vec *)(p + 0x5D0));
        a.y = 0.0f;
        b.y = 0.0f;
        if (dist_vfpu(&a, &b) < 10.0f) {
            *(f32 *)(p + 0x200) = *(f32 *)(p + 0x5D0);
            *(f32 *)(p + 0x208) = *(f32 *)(p + 0x5D8);
        }
        if (abs_vfpu(*(f32 *)(p + 0x5D4) - *(f32 *)(p + 0x204)) < 10.0f) {
            *(f32 *)(p + 0x204) = *(f32 *)(p + 0x5D4);
        }
        *(f32 *)(p + 0x76C) -= *(f32 *)(p + 0x248);
        if (*(f32 *)(p + 0x76C) <= 0.0f) {
            *(u8 *)(p + 0x1D5) = 3;
            if (kind == 1) {
                func_09AC5228(p, 0x18, 0, 0);
            }
        }
        break;
    case 3:
        if (!(u8)((*(u16 *)(p + 0xBC) & 1) != 0)) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09D1B788_em58(p);
        }
        break;
    }
}
