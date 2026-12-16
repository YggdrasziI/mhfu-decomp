/* func_09D1DA08_em55 (em55.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern char D_09D2A360_em55[];

extern void func_09AC5228(char *, s32, s32, s32);
extern u16 func_09AC8AF0(char *, char *, char *);
extern void func_09ACD460(char *, Vec *);
extern void func_09AD9DD0(char *, char *);
extern s32 func_09AD9DE0(char *, char *);
extern void func_08865A9C(char *, s32);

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

void func_09D1DA08_em55(char *o) {
    Vec v;
    s32 d;
    u8 st;

    *(u8 *)(o + 0x4B4) = 5;
    *(s16 *)(o + 0x35E) = 5;
    st = *(u8 *)(o + 0x1D5);
    switch (st) {
    case 0:
        *(u8 *)(o + 0x1D5) = st + 1;
        *(u8 *)(o + 0x280) = 1;
        func_09AC5228(o, 1, 0, 0);
        *(f32 *)(o + 0x200) = 7248.0f;
        *(f32 *)(o + 0x204) = -2.0f;
        *(f32 *)(o + 0x208) = 14498.0f;
        *(f32 *)(o + 0x5D0) = 5481.0f;
        *(f32 *)(o + 0x5D4) = -2.0f;
        *(f32 *)(o + 0x5D8) = 16020.0f;
        *(s32 *)(o + 0x1F4) = 0x7000;
        func_09AD9DD0(o, D_09D2A360_em55);
        break;
    case 1:
        if ((u8)func_09AD9DE0(o, D_09D2A360_em55) == 1) {
            *(u8 *)(o + 0x1D5) += 1;
            func_08865A9C(o, 0x20000);
            *(s32 *)(o + 0x414) = 300;
            func_09AC5228(o, 2, 0, 0);
        }
        break;
    case 2:
        func_09ACD460(o, &v);
        *(f32 *)(o + 0x76C) -= v.z;
        if (*(f32 *)(o + 0x76C) <= 0.0f) {
            *(f32 *)(o + 0x5D0) = 3264.0f;
            *(f32 *)(o + 0x5D4) = -2.0f;
            *(f32 *)(o + 0x5D8) = 19269.0f;
            *(u8 *)(o + 0x1D5) += 1;
            *(f32 *)(o + 0x76C) = dist_xz((Vec *)(o + 0x200), (Vec *)(o + 0x5D0));
        }
        break;
    case 3:
        d = (u16)(func_09AC8AF0(o, o + 0x200, o + 0x5D0) - *(s32 *)(o + 0x1F4));
        if (d <= 0x8000) {
            if (d < 0x40) *(s32 *)(o + 0x1F4) += d; else *(s32 *)(o + 0x1F4) += 0x40;
        } else {
            if (d > 0xFFC0) *(s32 *)(o + 0x1F4) += d; else *(s32 *)(o + 0x1F4) -= 0x40;
        }
        func_09ACD460(o, &v);
        *(f32 *)(o + 0x76C) -= v.z;
        if (*(f32 *)(o + 0x76C) <= 0.0f) {
            *(u8 *)(o + 0x1D5) += 1;
            func_09AC5228(o, 3, 0, 0);
        }
        break;
    case 4:
        break;
    }
}
