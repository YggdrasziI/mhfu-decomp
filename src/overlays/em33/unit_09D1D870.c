/* func_09D1D870_em33 (em33.ovl, ULES01213) */
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern char *D_09C18FD0;
extern char *D_089CC438;

extern void func_09AD8638(char *);
extern u16 func_09AC8AF0(char *, char *, char *);
extern void func_09AC5228(char *, s32, s32, s32);
extern void func_09C5BAB8(char *, s32, f32, s32, s32);
extern s32 func_08864348(char *, s32, f32);
extern void func_09B63D30(char *, char *, s32, s32, s32, s32, s32);
extern u8 func_0884FB38(char *, s32);
extern void func_09D1E330_em33(char *);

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

void func_09D1D870_em33(char *o) {
    u8 st;
    f32 d;

    *(u8 *)(o + 0x4B4) = 5;
    *(s16 *)(o + 0x35E) = 5;
    st = *(u8 *)(o + 0x1D5);

    switch (st) {
    case 0:
        func_09AD8638(o);
        *(u8 *)(o + 0x1D5) += 1;
        *(u32 *)(o + 0x410) &= ~2;
        *(u8 *)(o + 0x280) = 0;
        *(f32 *)(o + 0x200) = 12773.0f;
        *(f32 *)(o + 0x204) = 1200.0f;
        *(f32 *)(o + 0x208) = 3971.0f;
        *(f32 *)(o + 0x5D0) = 12368.0f;
        *(f32 *)(o + 0x5D4) = 1240.0f;
        *(f32 *)(o + 0x5D8) = 4606.0f;
        *(s32 *)(o + 0x1F0) = 0;
        *(s32 *)(o + 0x1F4) = func_09AC8AF0(o, o + 0x200, o + 0x5D0);
        *(s32 *)(o + 0x1F8) = 0;
        func_09AC5228(o, 1, 0, 0);
        *(s32 *)(o + 0x414) = 0x8C;
        break;
    case 1:
        if (--*(s32 *)(o + 0x414) <= 0) {
            *(u8 *)(o + 0x1D5) += 1;
            *(f32 *)(o + 0x200) = 12773.0f;
            *(f32 *)(o + 0x204) = 1200.0f;
            *(f32 *)(o + 0x208) = 3971.0f;
            func_09AC5228(o, 9, 0, 0);
            *(s32 *)(o + 0x414) = 600;
        }
        break;
    case 2:
        *(u8 *)(o + 0x575) = 2;
        *(u8 *)(o + 0x276) = 2;
        d = dist_xz((Vec *)(o + 0x200), (Vec *)(o + 0x5D0));
        if (--*(s32 *)(o + 0x414) <= 0 || d <= 100.0f) {
            *(u8 *)(o + 0x1D5) += 1;
            func_09AC5228(o, 4, 0, 0);
        }
        break;
    case 3:
        *(u8 *)(o + 0x575) = 2;
        *(u8 *)(o + 0x276) = 2;
        if ((s32)((*(u16 *)(o + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(o + 0x1D5) += 1;
            func_09AC5228(o, 3, 0, 0);
            *(s32 *)(o + 0x414) = 0;
        }
        break;
    case 4:
        *(u8 *)(o + 0x575) = 2;
        *(u8 *)(o + 0x276) = 2;
        if ((s32)((*(u16 *)(o + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(o + 0x1D5) += 1;
            func_09AC5228(o, 0x12, 0, 0);
        }
        break;
    case 5:
        if ((s32)((*(u16 *)(o + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(o + 0x1D5) = st + 1;
            *(f32 *)(o + 0x200) = 9964.0f;
            *(f32 *)(o + 0x204) = 0.0f;
            *(f32 *)(o + 0x208) = 9481.0f;
            *(f32 *)(o + 0x5D0) = 9882.0f;
            *(f32 *)(o + 0x5D4) = 0.0f;
            *(f32 *)(o + 0x5D8) = 9808.0f;
            *(s32 *)(o + 0x1F0) = 0;
            *(s32 *)(o + 0x1F4) = func_09AC8AF0(o, o + 0x200, o + 0x5D0);
            *(s32 *)(o + 0x1F8) = 0;
            func_09AC5228(o, 0xE, 0, 0);
        }
        break;
    case 6:
        if ((s32)((*(u16 *)(o + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(o + 0x1D5) = st + 1;
            func_09AC5228(o, 9, 0, 0);
            *(s32 *)(o + 0x414) = 30;
        }
        break;
    case 7:
        if (--*(s32 *)(o + 0x414) <= 0) {
            *(u8 *)(o + 0x1D5) += 1;
            func_09AC5228(o, 5, 0, 0);
        }
        break;
    case 8:
        if ((s32)((*(u16 *)(o + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(o + 0x1D5) = st + 1;
            func_09AC5228(o, 0x26, 0, 0);
            *(s32 *)(o + 0x414) = 80;
        }
        break;
    case 9:
        if (--*(s32 *)(o + 0x414) <= 0) {
            *(u8 *)(o + 0x1D5) += 1;
            func_09AC5228(o, 0x27, 0, 0);
            func_09C5BAB8(o, 8, 1.0f, 0x5A, *(u16 *)(o + 0x324));
        }
        break;
    case 10:
        if (func_08864348(o + 0x80, 0, 90.0f)) {
            func_09B63D30(D_09C18FD0, o, 0x17, 8, 4, 0, 0);
        }
        if ((s32)((*(u16 *)(o + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(o + 0x1D5) += 1;
            func_09AC5228(o, 3, 0, 0);
        }
        break;
    case 11:
        if ((s32)((*(u16 *)(o + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(o + 0x1D5) = st + 1;
            func_09AC5228(o, 1, 0, 0);
        }
        break;
    case 12:
        if (func_0884FB38(D_089CC438, 0x153) == 1) {
            func_09D1E330_em33(o);
        }
        break;
    }
}
