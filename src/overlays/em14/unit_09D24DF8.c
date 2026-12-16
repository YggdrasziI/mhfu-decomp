/* func_09D24DF8_em14 (em14.ovl, ULES01213) */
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

extern char *D_089CC438;
extern void func_09AD8638(char *);
extern void func_09AC5228(char *, s32, s32, s32);
extern u16 func_09AC8AF0(char *, char *, char *);
extern s32 func_08864408(f32, char *, s32);
extern u8 func_0884FB38(char *, s32);
extern void func_09D26CA0_em14(char *arg0, s32 arg1, s32 arg2);
extern void func_09D1FAF0_em14(char *);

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

void func_09D24DF8_em14(char *o) {
    u8 st;
    f32 d;

    *(u8 *)(o + 0x4B4) = 5;
    *(s16 *)(o + 0x35E) = 5;
    st = *(u8 *)(o + 0x1D5);
    switch (st) {
    case 0:
        func_09AD8638(o);
        *(u8 *)(o + 0x1D5) += 1;
        *(u8 *)(o + 0x280) = 0;
        *(f32 *)(o + 0x200) = 6660.0f;
        *(f32 *)(o + 0x204) = 50.0f;
        *(f32 *)(o + 0x208) = 5737.0f;
        *(s32 *)(o + 0x1F0) = 0;
        *(s32 *)(o + 0x1F4) = 0x2400;
        *(s32 *)(o + 0x1F8) = 0;
        func_09AC5228(o, 1, 0, 0);
        *(s32 *)(o + 0x414) = 300;
        break;
    case 1:
        if (--*(s32 *)(o + 0x414) <= 0) {
            *(u8 *)(o + 0x1D5) += 1;
            func_09AC5228(o, 0x33, 0, 0);
        }
        break;
    case 2:
        if ((s32)((*(u16 *)(o + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(o + 0x1D5) = st + 1;
            func_09AC5228(o, 0x6F, 0, 0);
        }
        break;
    case 3:
        if ((s32)((*(u16 *)(o + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(o + 0x1D5) = st + 1;
            func_09AC5228(o, 0x67, 0, 0);
        }
        break;
    case 4:
        if (func_08864408(100.0f, o + 0x80, 0) != 0) {
            *(u8 *)(o + 0x575) = 2;
            *(u8 *)(o + 0x276) = 2;
        }
        if ((s32)((*(u16 *)(o + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(o + 0x1D5) += 1;
            *(u8 *)(o + 0x280) = 4;
            *(f32 *)(o + 0x5D0) = 11000.0f;
            *(f32 *)(o + 0x5D4) = 50.0f;
            *(f32 *)(o + 0x5D8) = 8813.0f;
            *(s32 *)(o + 0x1F4) = func_09AC8AF0(o, o + 0x200, o + 0x5D0);
            *(s32 *)(o + 0x414) = 300;
            func_09AC5228(o, 0x11, 0, 100);
        }
        break;
    case 5:
        d = dist_xz((Vec *)(o + 0x200), (Vec *)(o + 0x5D0));
        if ((*(s32 *)(o + 0x414) & 7) == 0) {
            func_09D26CA0_em14(o, 0x22, 0x23);
        }
        if (--*(s32 *)(o + 0x414) <= 0 || d <= 200.0f) {
            *(u8 *)(o + 0x1D5) += 1;
            func_09AC5228(o, 1, 0, 0);
        }
        break;
    case 6:
        if (func_0884FB38(D_089CC438, 0x14D) == 1) {
            *(u8 *)(o + 0x1D5) += 1;
            func_09D1FAF0_em14(o);
        }
        break;
    }
}
