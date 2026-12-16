/* unit_09D1FB28: module em40 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1FB28_em40.
 */
/* func_09D1FB28_em40 (em40.ovl, ULES01213) */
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

extern void func_09AC5228(char *, s32, s32, s32);
extern void func_09AD9B50(char *, u16, s32);
extern void func_09ACF980(char *, char *, f32, f32);
extern void func_09AC8CF8(char *, char *);
extern void func_09D1C880_em40(char *, s32);
extern void func_08865E40(char *);
extern void func_09D1CDD8_em40(char *, s32);

static inline f32 dist_xz(Vec *a, Vec *b) {
    Vec ta;
    Vec tb;

    vec_copy(&ta, a);
    vec_copy(&tb, b);
    ta.y = 0.0f;
    tb.y = 0.0f;
    return vec_dist(&ta, &tb);
}

void func_09D1FB28_em40(char *o) {
    char *p = o + 0x790;
    u8 st = *(u8 *)(o + 0x1D5);
    f32 d;

    switch (st) {
    case 0:
        *(u8 *)(o + 0x1D5) = st + 1;
        *(u8 *)(o + 0x280) = 2;
        *(u32 *)(o + 0x410) &= ~2;
        *(s32 *)(p + 0x44) = 0x100;
        func_09AC5228(o, 0xF, 0, 0);
        *(u8 *)(p + 0x18) = 0;
        break;
    case 1:
        func_09AD9B50(o, *(u16 *)(p + 0x44), 1);
        *(s32 *)(p + 0x34) = *(s32 *)(o + 0x1F4);
        *(s32 *)(p + 0x38) = 0;
        func_09ACF980(o, p + 0x30, 0.0f, 0.0f);
        func_09AC8CF8(o, p + 0x30);
        func_09D1C880_em40(o, 1);
        d = dist_xz((Vec *)(o + 0x200), (Vec *)(o + 0x5D0));
        if (--*(s32 *)(o + 0x414) <= 0 || d <= 10.0f * *(f32 *)(o + 0x248)) {
            *(u8 *)(o + 0x1D5) += 1;
            func_08865E40(o);
            func_09D1CDD8_em40(o, 0);
        }
        break;
    }
    if (*(f32 *)(o + 0x204) < *(f32 *)(o + 0x2CC)) {
        *(f32 *)(o + 0x204) = *(f32 *)(o + 0x2CC);
    }
}
