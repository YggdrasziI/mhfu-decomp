/* func_09D20E30_em07 (em07.ovl, ULES01213) */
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

extern void func_09AC5228(char *, s32, s32, s32);
extern void func_09AC5520(char *self, s32 id, s32 a2, s32 a3, s32 i);
extern u16 func_09AC8AF0(char *, char *, char *);
extern s32 func_08864408(f32, char *, s32);
extern s32 func_09AD9A10(char *p, s32 arg1, u8 flags);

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

void func_09D20E30_em07(char *o) {
    u8 st;

    *(u8 *)(o + 0x4B4) = 5;
    *(s16 *)(o + 0x35E) = 5;
    st = *(u8 *)(o + 0x1D5);
    switch (st) {
    case 0:
        *(u8 *)(o + 0x1D5) = st + 1;
        *(u8 *)(o + 0x280) = 1;
        func_09AC5228(o, 0x40, 0, 0);
        *(f32 *)(o + 0x200) = 6070.0f;
        *(f32 *)(o + 0x204) = 0.0f;
        *(f32 *)(o + 0x208) = 17350.0f;
        *(f32 *)(o + 0x5D0) = 3600.0f;
        *(f32 *)(o + 0x5D4) = 0.0f;
        *(f32 *)(o + 0x5D8) = 19500.0f;
        *(s32 *)(o + 0x1F4) = func_09AC8AF0(o, o + 0x200, o + 0x5D0) - 0x4000;
        *(u8 *)(o + 0x637) = 1;
        *(f32 *)(o + 0x76C) = dist_xz((Vec *)(o + 0x200), (Vec *)(o + 0x5D0)) - 500.0f;
        break;
    case 1:
        if ((s32)((*(u16 *)(o + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(o + 0x1D5) = st + 1;
            func_09AC5228(o, 0x41, 0, 0);
        }
        break;
    case 2:
        if (*(s8 *)(o + 0xBE) == 0) {
            if (func_08864408(64.0f, o + 0x80, 0) == 0) {
                *(s32 *)(o + 0x1F4) += 0x210;
            }
            if ((s32)((*(u16 *)(o + 0xBC) & 1) != 0) == 0) {
                *(u8 *)(o + 0x1D5) += 1;
                func_09AC5228(o, 3, 0, 0);
                func_09AC5228(o, 0x42, 0, 0);
            }
        }
        break;
    case 3:
        if ((s32)((*(u16 *)(o + 0xFC) & 1) != 0) == 0) {
            if (*(u16 *)(o + 0x326) == 0x4F2) {
                func_09AC5520(o, 0x4B3, 0, 0, 1);
            }
        }
        if ((u8)func_09AD9A10(o, 0x40, 0) == 1) {
            *(f32 *)(o + 0x5D0) = 430.0f;
            *(f32 *)(o + 0x5D4) = 0.0f;
            *(f32 *)(o + 0x5D8) = 23930.0f;
            *(u8 *)(o + 0x1D5) += 1;
            *(f32 *)(o + 0x76C) = dist_xz((Vec *)(o + 0x200), (Vec *)(o + 0x5D0));
        }
        break;
    case 4:
        if ((u8)func_09AD9A10(o, 0x40, 0) == 1) {
            *(u8 *)(o + 0x1D5) += 1;
            func_09AC5228(o, 3, 0, 0);
        }
        break;
    }
}
