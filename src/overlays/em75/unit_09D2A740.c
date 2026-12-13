/* unit_09D2A740: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D2A740_em75.
 * Same code as func_09D22508_em14 (src/overlays/em14/unit_09D22508.c) with other symbols.
 */
/* func_09D2A740_em75 (em14.ovl, ULES01213) */
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef short s16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern void func_09AD9B50(char *, u16, s32);
extern void func_09ACF980(char *, char *, f32, f32);
extern void func_09AC8CF8(char *, char *);
extern void func_09AC5228(char *, s32, s32, s32);
extern void func_08865E40(char *);
extern void func_09D3D158_em75(char *, s32);
extern void func_09D26230_em75(char *, s32);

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

void func_09D2A740_em75(char *self) {
    char *q;
    f32 d;

    q = self + 0x790;
    switch (*(u8 *)(self + 0x1D5)) {
    case 0:
        (*(u8 *)(self + 0x1D5))++;
        *(u8 *)(self + 0x280) = 2;
        *(s32 *)(self + 0x410) &= ~2;
        *(s32 *)(q + 0x54) = 0x100;
        func_09AC5228(self, 0xF, 0, 0);
        *(u8 *)(q + 0x18) = 0;
        break;
    case 1:
        func_09AD9B50(self, *(u16 *)(q + 0x54), 1);
        *(s32 *)(q + 0x44) = *(s32 *)(self + 0x1F4);
        *(s32 *)(q + 0x48) = 0;
        func_09ACF980(self, q + 0x40, 0.0f, 0.0f);
        func_09AC8CF8(self, q + 0x40);
        func_09D3D158_em75(self, 1);
        d = dist_xz((Vec *)(self + 0x200), (Vec *)(self + 0x5D0));
        if (--*(s32 *)(self + 0x414) <= 0 || d <= 10.0f * *(f32 *)(self + 0x248)) {
            (*(u8 *)(self + 0x1D5))++;
            func_08865E40(self);
            func_09D26230_em75(self, 0);
        }
        break;
    }
    if (*(f32 *)(self + 0x204) < *(f32 *)(self + 0x2CC)) {
        *(f32 *)(self + 0x204) = *(f32 *)(self + 0x2CC);
    }
}
