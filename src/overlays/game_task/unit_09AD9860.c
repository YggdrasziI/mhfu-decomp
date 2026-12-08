/* unit_09AD9860: 0x09AD9860-0x09AD9A10, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AD9860_game_task.
 */

/* func_09AD9860_game_task (game_task.ovl, ULES01213) */

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef signed char s8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern f32 func_09AD9820_game_task(char *s, f32 v);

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

static inline f32 vec_dist3(Vec *a, Vec *b) {
    f32 r;
    f32 *pr = &r;
    Vec *pa = a;
    Vec *pb = b;
    asm {
        lv.q C000, 0(pa)
        lv.q C010, 0(pb)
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

void func_09AD9860_game_task(char *s, f32 a, f32 b, u16 flags) {
    f32 d;

    a = func_09AD9820_game_task(s, a);
    b = func_09AD9820_game_task(s, b);
    if (*(u16 *)(s + 0x50A) == 0) {
        *(u8 *)(s + 0x637) = 0;
        *(f32 *)(s + 0x76C) = a;
        return;
    }
    *(u8 *)(s + 0x637) = 1;
    if ((flags & 8) == 8) {
        *(f32 *)(s + 0x76C) = vec_dist3((Vec *)(s + 0x200), (Vec *)(s + 0x5D0));
    } else {
        *(f32 *)(s + 0x76C) = dist_xz((Vec *)(s + 0x200), (Vec *)(s + 0x5D0));
    }
    if ((flags & 4) != 4) {
        if (*(u16 *)(s + 0x50A) == 1 && *(u16 *)(s + 0x50C) == 0) {
            if (*(u8 *)(s + 0x542) == 0xFF) {
                *(u8 *)(s + 0x637) = 0;
                *(f32 *)(s + 0x76C) = a;
                return;
            }
            d = *(f32 *)(s + 0x76C) - b;
            *(f32 *)(s + 0x76C) = d;
            if (d <= 0.0f) {
                *(f32 *)(s + 0x76C) = 0.0f;
            }
        }
    }
    if ((flags & 2) != 2) {
        if (*(u16 *)(s + 0x50A) == 7) {
            d = *(f32 *)(s + 0x76C) - b;
            *(f32 *)(s + 0x76C) = d;
            if (d <= 0.0f) {
                *(f32 *)(s + 0x76C) = 0.0f;
            }
        }
    }
}
