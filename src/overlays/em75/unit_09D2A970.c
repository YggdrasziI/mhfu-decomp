/* unit_09D2A970: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D2A970_em75.
 */
#pragma optimize_for_size off
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern void func_09AC5228(char *, s32, s32, s32);
extern void func_08865E40(char *);
extern void func_09AC8CF8(char *, char *);
extern s32 func_09AD9B50(char *, u16, u8);
extern void func_09D26230_em75(char *, u8);
extern void func_09D3D158_em75(char *, s32);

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

void func_09D2A970_em75(char *p) {
    char *s = p + 0x790;
    f32 dist;

    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(u8 *)(p + 0x280) = 2;
        *(s32 *)(p + 0x410) &= ~2;
        *(s32 *)(s + 0x54) = 0x1000;
        *(s32 *)(s + 0x40) = 0;
        *(s32 *)(s + 0x48) = 0;
        func_09AC5228(p, 0xF, 0, 0);
        *(u8 *)(s + 0x18) = 0;
        break;
    case 1:
        func_09AD9B50(p, *(u16 *)(s + 0x54), 1);
        *(s32 *)(s + 0x44) = *(s32 *)(p + 0x1F4);
        func_09AC8CF8(p, s + 0x40);
        func_09D3D158_em75(p, 1);
        dist = dist_xz((Vec *)(p + 0x200), (Vec *)(p + 0x5D0));
        if (--*(s32 *)(p + 0x414) <= 0 || dist <= 27.5f * *(f32 *)(p + 0x248)) {
            *(u8 *)(p + 0x1D5) += 1;
            *(s32 *)(p + 0x414) = 30;
            *(f32 *)(p + 0x240) = (*(f32 *)(p + 0x5D0) - *(f32 *)(p + 0x200)) / (f32)*(s32 *)(p + 0x414);
            *(f32 *)(p + 0x248) = (*(f32 *)(p + 0x5D8) - *(f32 *)(p + 0x208)) / (f32)*(s32 *)(p + 0x414);
        }
        break;
    case 2:
        *(f32 *)(p + 0x200) += *(f32 *)(p + 0x240);
        *(f32 *)(p + 0x208) += *(f32 *)(p + 0x248);
        if (--*(s32 *)(p + 0x414) <= 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_08865E40(p);
            func_09D26230_em75(p, 0);
        }
        break;
    }
    if (*(f32 *)(p + 0x204) < *(f32 *)(p + 0x2CC)) {
        *(f32 *)(p + 0x204) = *(f32 *)(p + 0x2CC);
    }
}
