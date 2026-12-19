/* unit_09D23308: module em59 (ULES01213)
 * Bounds (hypothesis): one function, func_09D23308_em59.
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

extern char *D_089CC438;

extern void func_09AD8638(char *);
extern u16 func_09AC8AF0(char *, char *, char *);
extern void func_09AC5228(char *, s32, s32, s32);
extern s32 func_08864348(char *, s32, f32);
extern u8 func_0884FB38(char *, s32);
extern void func_09D1D8A8_em59(char *);
extern void func_09D1D8B8_em59(char *);
extern void func_09D1DFA8_em59(char *);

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

void func_09D23308_em59(char *o) {
    f32 d;

    *(u8 *)(o + 0x4B4) = 5;
    *(s16 *)(o + 0x35E) = 5;
    switch (*(u8 *)(o + 0x1D5)) {
    case 0:
        *(u8 *)(o + 0x1D5) += 1;
        *(u8 *)(o + 0x280) = 0;
        *(s32 *)(o + 0x410) &= ~2;
        func_09AD8638(o);
        *(f32 *)(o + 0x200) = 9712.0f;
        *(f32 *)(o + 0x204) = 0.0f;
        *(f32 *)(o + 0x208) = 13303.0f;
        *(f32 *)(o + 0x5D0) = 10091.0f;
        *(f32 *)(o + 0x5D4) = 0.0f;
        *(f32 *)(o + 0x5D8) = 7312.0f;
        *(s32 *)(o + 0x1F0) = 0;
        *(s32 *)(o + 0x1F4) = func_09AC8AF0(o, o + 0x200, o + 0x5D0);
        *(s32 *)(o + 0x1F8) = 0;
        func_09D1D8A8_em59(o);
        func_09AC5228(o, 2, 0, 0);
        *(s32 *)(o + 0x414) = 600;
        break;
    case 1:
        d = dist_xz((Vec *)(o + 0x200), (Vec *)(o + 0x5D0));
        if (--*(s32 *)(o + 0x414) <= 0 || d <= 200.0f) {
            *(u8 *)(o + 0x1D5) += 1;
            *(f32 *)(o + 0x5D0) = 10384.0f;
            *(f32 *)(o + 0x5D4) = 0.0f;
            *(f32 *)(o + 0x5D8) = 5541.0f;
            *(s32 *)(o + 0x1F0) = 0;
            *(s32 *)(o + 0x1F4) = func_09AC8AF0(o, o + 0x200, o + 0x5D0);
            *(s32 *)(o + 0x1F8) = 0;
            func_09AC5228(o, 1, 0, 0);
        }
        break;
    case 2:
        if ((u8)func_08864348(o + 0x80, 0, 50.0f) != 0) {
            func_09D1D8B8_em59(o);
            *(u8 *)(o + 0x1D5) += 1;
        }
    case 3:
        if ((s32)((*(u16 *)(o + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(o + 0x1D5) += 1;
            *(s32 *)(o + 0x414) = 600;
            func_09AC5228(o, 2, 0, 0);
        }
        break;
    case 4:
        d = dist_xz((Vec *)(o + 0x200), (Vec *)(o + 0x5D0));
        if (--*(s32 *)(o + 0x414) <= 0 || d <= 1300.0f) {
            *(u8 *)(o + 0x1D5) += 1;
            *(s32 *)(o + 0x414) = 600;
            func_09D1D8A8_em59(o);
        }
        break;
    case 5:
        d = dist_xz((Vec *)(o + 0x200), (Vec *)(o + 0x5D0));
        if (--*(s32 *)(o + 0x414) <= 0 || d <= 2000.0f) {
            *(u8 *)(o + 0x1D5) += 1;
            func_09AC5228(o, 1, 0, 0);
        }
        break;
    case 6:
        if (func_0884FB38(D_089CC438, 0x155) == 1) {
            *(u8 *)(o + 0x1D5) += 1;
            func_09D1DFA8_em59(o);
        }
        break;
    }
}
