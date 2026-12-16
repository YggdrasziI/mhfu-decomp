/* unit_09D1B9F0: module em33 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1B9F0_em33.
 */
/* func_09D1B9F0_em33 (em33.ovl, ULES01213) */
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

extern char *D_09D1A060;

extern void func_09AC5228(char *, s32, s32, s32);
extern void func_08865E40(char *);
extern void func_09AC8DE0(char *, char *);
extern s32 func_08864408(char *, s32, f32);
extern s32 func_09C3F640(char *, char *, Vec *, f32 *);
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

void func_09D1B9F0_em33(char *o) {
    char *p = o + 0x790;
    u8 flag = 0;
    u8 st = *(u8 *)(o + 0x1D5);

    switch (st) {
    case 0:
        *(u8 *)(o + 0x1D5) = st + 1;
        *(u8 *)(o + 0x280) = 0;
        func_09AC5228(o, 0x14, 0, 0);
        func_08865E40(o);
        *(s32 *)(p + 0) = 0;
        *(s32 *)(p + 8) = 0;
        if (*(f32 *)(o + 0x204) >= *(f32 *)(o + 0x5D4)) {
            *(f32 *)(o + 0x244) = 75.0f;
            *(f32 *)(o + 0x254) = -10.0f;
            *(f32 *)(o + 0x248) = 50.0f;
        } else {
            f32 d = dist_xz((Vec *)(o + 0x200), (Vec *)(o + 0x5D0));
            *(f32 *)(o + 0x248) = 100.0f;
            *(f32 *)(o + 0x254) = -10.0f;
            *(s32 *)(o + 0x414) = (s32)(d / *(f32 *)(o + 0x248));
            *(f32 *)(o + 0x244) =
                (1000.0f + *(f32 *)(o + 0x5D4) - *(f32 *)(o + 0x204)) / (f32)*(s32 *)(o + 0x414) -
                (*(f32 *)(o + 0x254) * (f32)*(s32 *)(o + 0x414)) / 2.0f;
        }
        break;
    case 1:
        if ((s32)((*(u16 *)(o + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(o + 0x280) = 2;
            flag = 1;
            *(s32 *)(p + 4) = *(s32 *)(o + 0x1F4);
            func_09AC8DE0(o, p);
        }
        if (func_08864408(o + 0x80, 0, 36.0f)) {
            *(s32 *)(o + 0x4B0) = 0;
        }
        func_09C3F640(D_09D1A060, o, (Vec *)(o + 0x200), (f32 *)(o + 0x2CC));
        if (flag && *(f32 *)(o + 0x204) <= *(f32 *)(o + 0x2CC)) {
            *(u8 *)(o + 0x1D5) += 1;
            *(u8 *)(o + 0x280) = 0;
            *(f32 *)(o + 0x204) = *(f32 *)(o + 0x2CC);
            *(f32 *)(o + 0x4B0) = 1.0f;
            func_09AC5228(o, 0xE, 4, 0xA);
        }
        break;
    case 2:
        if ((s32)((*(u16 *)(o + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(o + 0x1D5) = st + 1;
            func_09D1E330_em33(o);
        }
        break;
    }
}
