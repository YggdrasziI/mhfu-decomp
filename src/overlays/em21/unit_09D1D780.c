/* func_09D1D780_em21 (em21.ovl, ULES01213) */
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern f32 func_09AD84C0(char *self);
extern void func_09AD9860(char *s, f32 a, f32 b, u16 flags);
extern void func_09AC8690(char *arg0, s32 arg1, s32 arg2, u8 arg3);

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

void func_09D1D780_em21(char *p, s32 a1, u8 a2) {
    s16 cur;
    f32 d;

    *(u8 *)(p + 0x280) = 0;
    *(f32 *)(p + 0x4B0) = 1.0f;
    switch ((u16)a1) {
    case 0:
        cur = *(s16 *)(p + 0x2E4);
        if (cur < (s16)(*(s16 *)(p + 0x41E) * func_09AD84C0(p))) {
            a1 = 3;
            goto state3;
        }
        func_09AD9860(p, 1000.0f, 500.0f, 0);
        if (*(u8 *)(p + 0x637) == 0) {
            *(s32 *)(p + 0x414) = (*(u16 *)(p + 0x322) % 120 + 180) / 2;
        }
        break;
    case 1:
        if (*(u16 *)(p + 0x50A) == 0) {
            *(u8 *)(p + 0x637) = 0;
            *(f32 *)(p + 0x76C) = 1000.0f;
        } else {
            *(u8 *)(p + 0x637) = 1;
            d = dist_xz((Vec *)(p + 0x200), (Vec *)(p + 0x5D0)) - 300.0f;
            *(f32 *)(p + 0x76C) = d;
            if (d < 0.0f) {
                *(f32 *)(p + 0x76C) = 0.0f;
            }
        }
        break;
    case 2:
        break;
    case 3:
    state3:
        func_09AD9860(p, *(f32 *)(p + 0x76C), 0.0f, 6);
        if (*(u8 *)(p + 0x637) == 0) {
            *(s32 *)(p + 0x414) = (*(u16 *)(p + 0x322) % 120 + 180) / 2;
            if (*(s32 *)(p + 0x414) > 300) {
                *(s32 *)(p + 0x414) = 300;
            }
        }
        break;
    }
    func_09AC8690(p, 1, a1, a2);
}
