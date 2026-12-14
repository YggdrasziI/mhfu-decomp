/* unit_09D21B68: module em82 (ULES01213)
 * Bounds (hypothesis): one function, func_09D21B68_em82.
 * Same code as func_09D21B28_em20 (src/overlays/em20/unit_09D21B28.c) with other symbols.
 */
/* func_09D21B68_em82 (em20.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern void func_08865E40(char *);
extern void func_09AC5228(char *, s32, s32, s32);
extern u16 func_09AC8AF0(char *, Vec *, Vec *);
extern void func_09ACF980(char *, char *, f32, f32);
extern void func_09AC8CF8(char *, char *);
extern void func_09D1D148_em82(char *, s32);

static inline void dist3(Vec *b, Vec *a, f32 *pr) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vsub.t C000, C000, C010
        nop
        vdot.t S010, C000, C000
        vsqrt.s S010, S010
        sv.s S010, 0(pr)
    }
}

static inline f32 vec_dist(Vec *a, Vec *b) {
    f32 r;
    dist3(b, a, &r);
    return r;
}

void func_09D21B68_em82(char *p) {
    char *s = p + 0x790;
    f32 d;

    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(u8 *)(p + 0x280) = 2;
        *(s32 *)(p + 0x410) &= ~2;
        *(s32 *)(s + 0x24) = 0x100;
        func_09AC5228(p, 0xF, 0, 0);
        *(u8 *)(s + 0x48) = 0;
        break;
    case 1:
        *(s32 *)(s + 0x14) = func_09AC8AF0(p, (Vec *)(p + 0x200), (Vec *)(p + 0x5D0));
        *(s32 *)(s + 0x18) = 0;
        func_09ACF980(p, s + 0x10, 0.0f, 0.0f);
        func_09AC8CF8(p, s + 0x10);
        d = vec_dist((Vec *)(p + 0x200), (Vec *)(p + 0x5D0));
        if (--*(s32 *)(p + 0x414) <= 0 || d <= 10.0f * *(f32 *)(p + 0x248)) {
            *(u8 *)(p + 0x1D5) += 1;
            func_08865E40(p);
            func_09D1D148_em82(p, 0);
        }
        break;
    }
    if (*(f32 *)(p + 0x204) < *(f32 *)(p + 0x2CC)) {
        *(f32 *)(p + 0x204) = *(f32 *)(p + 0x2CC);
    }
}
