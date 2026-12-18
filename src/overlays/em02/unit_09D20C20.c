/* func_09D20C20_em02 (em02.ovl, ULES01213) */
typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern void func_09AC5228(char *, s32, s32, s32);
extern void func_09D1F000_em02(char *p, s32 idx);
extern u16 func_09AC8AF0(char *, char *, char *);
extern void func_09ACF980(char *, char *, f32, f32);
extern void func_09AC8CF8(char *, char *);
extern void func_09D1FAA0_em02(char *, s32);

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

void func_09D20C20_em02(char *o) {
    char *p = o + 0x790;
    f32 d;

    switch (*(u8 *)(o + 0x1D5)) {
    case 0:
        *(u8 *)(o + 0x1D5) += 1;
        *(u32 *)(o + 0x410) &= ~2;
        *(u8 *)(o + 0x280) = 2;
        *(s32 *)(p + 0x54) = 0x100;
        func_09AC5228(o, 10, 0, 0);
        *(u8 *)(p + 0x18) = 0;
        *(s32 *)(p + 0x40) = 0;
        *(s32 *)(p + 0x48) = 0;
        break;
    case 1:
        func_09D1F000_em02(o, 1);
        *(s32 *)(p + 0x44) = func_09AC8AF0(o, o + 0x200, o + 0x5D0);
        func_09ACF980(o, p + 0x40, 0.0f, 0.0f);
        func_09AC8CF8(o, p + 0x40);
        d = dist_xz((Vec *)(o + 0x200), (Vec *)(o + 0x5D0));
        if (--*(s32 *)(o + 0x414) <= 0 || d <= 100.0f * *(f32 *)(o + 0x248)) {
            *(u8 *)(o + 0x1D5) += 1;
            func_09D1FAA0_em02(o, 0);
        }
        break;
    case 2:
        func_09D1F000_em02(o, 1);
        break;
    }
    if (*(f32 *)(o + 0x204) < *(f32 *)(o + 0x2CC)) {
        *(f32 *)(o + 0x204) = *(f32 *)(o + 0x2CC);
    }
}
