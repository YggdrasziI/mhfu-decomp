/* func_09D1F1A8_em14 (em14.ovl, ULES01213) */
#pragma optimize_for_size off

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;


extern void func_09AD9508(char *);
extern void func_09AC8690(char *arg0, s32 arg1, u16 arg2, u8 arg3);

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

void func_09D1F1A8_em14(char *s, u16 a1, u8 a2) {
    f32 d;

    *(f32 *)(s + 0x4B0) = 1.0f;
    switch (a1) {
    case 0: case 0x1B: case 0x1D:
        func_09AD9508(s);
        break;
    case 3: case 6: case 0x23: case 7: case 0x24:
        break;
    case 15:
        if (*(u8 *)(s + 0x542) == 0xFF) {
            *(s32 *)(s + 0x414) = 0x96;
            *(u8 *)(s + 0x637) = 0;
            break;
        }
        *(u8 *)(s + 0x637) = 1;
        *(f32 *)(s + 0x76C) = 500.0f + dist_xz((Vec *)(s + 0x200), (Vec *)(s + 0x5D0));
        break;
    case 17:
        if (*(u8 *)(s + 0x542) == 0xFF) {
            *(s32 *)(s + 0x414) = 0x96;
            *(u8 *)(s + 0x637) = 0;
            break;
        }
        *(u8 *)(s + 0x637) = 1;
        d = dist_xz((Vec *)(s + 0x200), (Vec *)(s + 0x5D0));
        *(f32 *)(s + 0x76C) = d;
        *(s32 *)(s + 0x414) = (s32)(d / 30.0f) + 30;
        break;
    }
    func_09AC8690(s, 3, a1, a2);
}
