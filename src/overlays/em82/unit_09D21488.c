/* unit_09D21488: module em82 (ULES01213)
 * Bounds (hypothesis): one function, func_09D21488_em82.
 * Same code as func_09D212F0_em20 (src/overlays/em20/unit_09D212F0.c) with other symbols.
 */
/* func_09D21488_em82 (em20.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern char D_09D32A18_em82[];

extern void func_08865E64(char *);
extern void func_09AC5228(char *, s32, s32, s32);
extern void func_09AD10A0(char *, char *);
extern void func_09AC8630(char *, s32, s32);
extern u16 func_09AC8AF0(char *, Vec *, Vec *);
extern void func_09AD8880(char *, s32, char *);
extern void func_09AC8CF8(char *, char *);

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

void func_09D21488_em82(char *p) {
    char *s = p + 0x790;

    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(s32 *)(p + 0x410) &= ~2;
        *(u8 *)(p + 0x280) = 2;
        *(s32 *)(p + 0x240) = 0;
        *(s32 *)(p + 0x244) = 0;
        func_08865E64(p);
        if (*(f32 *)(p + 0x248) < 50.0f) {
            *(u8 *)(p + 0x1D7) = 0;
            *(f32 *)(p + 0x248) = 50.0f;
            func_09AC5228(p, 0xC, 0, 0);
        } else {
            *(u8 *)(p + 0x1D7) = 1;
            if (*(u16 *)(p + 0x324) != 0x3F4 && *(u16 *)(p + 0x324) != 0x3F6) {
                func_09AC5228(p, 0xC, 0, 0);
            }
        }
        *(u8 *)(s + 0x48) = 1;
        break;
    case 1:
        if (*(u8 *)(p + 0x1D7) == 0 && (s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D7) += 1;
            func_09AC5228(p, 0xE, 0, 0);
        }
        if (dist_xz((Vec *)(p + 0x200), (Vec *)(p + 0x5D0)) <= 1000.0f ||
            --*(s32 *)(p + 0x414) <= 0) {
            *(u16 *)(p + 0x50E) += 1;
            *(u16 *)(p + 0x50E) &= 3;
            func_09AD10A0(p, p + 0x5D0);
            *(s32 *)(p + 0x414) = (s32)(1.5f * dist_xz((Vec *)(p + 0x200), (Vec *)(p + 0x5D0)) / 50.0f) + 150;
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC8630(p, 2, 0x11);
        }
        *(u16 *)(p + 0x76A) = func_09AC8AF0(p, (Vec *)(p + 0x200), (Vec *)(p + 0x5D0));
        *(u16 *)(p + 0x76A) = *(u16 *)(p + 0x76A) - *(s32 *)(p + 0x1F4);
        func_09AD8880(p, 0x321, D_09D32A18_em82);
        *(s32 *)(s + 0x10) = *(s32 *)(p + 0x1F0);
        *(s32 *)(s + 0x14) = *(s32 *)(p + 0x1F4);
        *(s32 *)(s + 0x18) = 0;
        func_09AC8CF8(p, s + 0x10);
        break;
    }
    if (*(f32 *)(p + 0x204) < *(f32 *)(p + 0x2CC)) {
        *(f32 *)(p + 0x204) = *(f32 *)(p + 0x2CC);
    }
}
