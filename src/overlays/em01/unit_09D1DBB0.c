/* unit_09D1DBB0: module em01 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1DBB0_em01.
 */
typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern void func_09AC5228(char *, s32, s32, s32);
extern u8 func_09AD9B50(char *, u16, s32);
extern void func_09AC8CF8(char *, char *);
extern void func_08865E40(char *);
extern void func_09D1A3D0_em01(char *, u8);
extern void func_09ACF980(char *, char *, f32, f32);
extern void func_09D2EB80_em01(char *, s32);

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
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

static inline f32 dist_xz(Vec *a, Vec *b) {
    Vec ta;
    Vec tb;

    vec_copy(&ta, a);
    vec_copy(&tb, b);
    ta.y = 0.0f;
    tb.y = 0.0f;
    return vec_dist(&ta, &tb);
}

void func_09D1DBB0_em01(char *p) {
    char *q = p + 0x790;
    f32 d;

    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(u8 *)(p + 0x280) = 2;
        *(s32 *)(p + 0x410) &= ~2;
        *(s32 *)(q + 0x54) = 0x100;
        func_09AC5228(p, 0xF, 0, 0);
        *(u8 *)(q + 0x18) = 0;
        if (*(s32 *)(p + 0x1F8) > 0) {
            if (*(s32 *)(p + 0x1F8) > 0x8000) {
                *(s32 *)(q + 0x5C) = -1;
            } else {
                *(s32 *)(q + 0x5C) = 1;
            }
        }
        break;
    case 1:
        func_09AD9B50(p, *(u16 *)(q + 0x54), 1);
        *(s32 *)(q + 0x44) = *(s32 *)(p + 0x1F4);
        *(s32 *)(q + 0x48) = 0;
        func_09ACF980(p, q + 0x40, 0.0f, 0.0f);
        func_09AC8CF8(p, q + 0x40);
        func_09D2EB80_em01(p, 1);
        d = dist_xz((Vec *)(p + 0x200), (Vec *)(p + 0x5D0));
        if (*(s32 *)(q + 0x5C) != 0) {
            if (*(s32 *)(q + 0x5C) == 1) {
                *(s32 *)(p + 0x1F8) -= 0xA0;
                if (*(s32 *)(p + 0x1F8) < 0) {
                    *(s32 *)(p + 0x1F8) = 0;
                    *(s32 *)(q + 0x5C) = 0;
                }
            } else if (*(s32 *)(q + 0x5C) == -1) {
                *(s32 *)(p + 0x1F8) += 0xA0;
                if (*(s32 *)(p + 0x1F8) > 0xFFFF) {
                    *(s32 *)(p + 0x1F8) = 0;
                    *(s32 *)(q + 0x5C) = 0;
                }
            }
        }
        if (--*(s32 *)(p + 0x414) <= 0 || d <= 10.0f * *(f32 *)(p + 0x248)) {
            *(u8 *)(p + 0x1D5) += 1;
            func_08865E40(p);
            if (*(s32 *)(p + 0x1F8) > 0) {
                *(s32 *)(p + 0x1F8) = 0;
                *(s32 *)(q + 0x5C) = 0;
            }
            func_09D1A3D0_em01(p, 0);
        }
        break;
    }
    if (*(f32 *)(p + 0x204) < *(f32 *)(p + 0x2CC)) {
        *(f32 *)(p + 0x204) = *(f32 *)(p + 0x2CC);
    }
}
