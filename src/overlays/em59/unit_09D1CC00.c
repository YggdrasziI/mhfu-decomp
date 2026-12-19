/* unit_09D1CC00: module em59 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1CC00_em59.
 * Owns the jump table at 0x09D2AAB0 (8 words).
 */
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

static inline void vec_copy(Vec *src, Vec *dst) {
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

    vec_copy(a, &ta);
    vec_copy(b, &tb);
    ta.y = 0.0f;
    tb.y = 0.0f;
    return vec_dist(&ta, &tb);
}

void func_09D1CC00_em59(char *p, s32 a1, u8 a2) {
    f32 r;

    *(u8 *)(p + 0x280) = 0;
    *(f32 *)(p + 0x4B0) = 1.0f;
    switch ((u16)a1) {
    case 0:
        r = func_09AD84C0(p);
        if (*(s16 *)(p + 0x2E4) < (s16)(*(s16 *)(p + 0x41E) * r)) {
            a1 = 1;
            goto state1;
        }
        func_09AD9860(p, 1000.0f, 500.0f, 0);
        break;
    case 1:
    state1:
        if (*(u16 *)(p + 0x50A) == 0) {
            *(u8 *)(p + 0x637) = 0;
            *(s32 *)(p + 0x414) = (*(u16 *)(p + 0x322) % 120 + 180) / 2;
        } else {
            *(u8 *)(p + 0x637) = 1;
            *(f32 *)(p + 0x76C) = dist_xz((Vec *)(p + 0x200), (Vec *)(p + 0x5D0));
            *(s32 *)(p + 0x414) = (s32)*(f32 *)(p + 0x76C) / 7;
        }
        if (*(s32 *)(p + 0x414) > 300) {
            *(s32 *)(p + 0x414) = 300;
        }
        break;
    case 2:
        break;
    case 3:
        break;
    case 4:
        *(f32 *)(p + 0x4B0) = 1.15f;
        func_09AD9860(p, 1000.0f, 500.0f, 2);
        break;
    case 5:
        break;
    case 6:
        break;
    case 7:
        *(u8 *)(p + 0x637) = 0;
        *(f32 *)(p + 0x76C) = 1000.0f;
        break;
    }
    func_09AC8690(p, 1, a1, a2);
}
