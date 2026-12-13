/* unit_09D200E8: module em82 (ULES01213)
 * Bounds (hypothesis): one function, func_09D200E8_em82.
 * Same code as func_09D1FF50_em20 (src/overlays/em20/unit_09D1FF50.c) with other symbols.
 */
/* func_09D200E8_em82 (em20.ovl, ULES01213) */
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

extern char D_09D329B8_em82[];

extern void func_09AC5228(char *, s32, s32, s32);
extern void func_08865E64(char *);
extern void func_09D1D148_em82(char *, s32);
extern void func_09AD10A0(char *, char *);
extern void func_09AC8630(char *, s32, s32);
extern u16 func_09AC8AF0(char *, char *, char *);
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

void func_09D200E8_em82(char *o) {
    char *p = o + 0x790;
    u8 st = *(u8 *)(o + 0x1D5);

    switch (st) {
    case 0:
        *(u8 *)(o + 0x280) = 2;
        func_09AC5228(o, 0xC, 0, 0);
        *(u8 *)(o + 0x1D5) += 1;
        *(u8 *)(o + 0x1D7) = 0;
        *(u32 *)(o + 0x410) &= ~2;
        *(s32 *)(o + 0x240) = 0;
        *(s32 *)(o + 0x244) = 0;
        func_08865E64(o);
        if (*(f32 *)(o + 0x248) <= 50.0f) {
            *(f32 *)(o + 0x248) = 50.0f;
        }
        *(u8 *)(p + 0x48) = 1;
        break;
    case 1:
        if (*(u8 *)(o + 0x1D7) == 0) {
            if ((s32)((*(u16 *)(o + 0xBC) & 1) != 0) == 0) {
                *(u8 *)(o + 0x1D7) += 1;
                func_09AC5228(o, 0xE, 0, 0);
            }
        }
        if (dist_xz((Vec *)(o + 0x200), (Vec *)(o + 0x5D0)) <= 3000.0f ||
            --*(s32 *)(o + 0x414) <= 0) {
            if (--*(u8 *)(p + 0x35) <= 0) {
                func_09D1D148_em82(o, 1);
            } else {
                *(u16 *)(o + 0x50E) += 1;
                *(u16 *)(o + 0x50E) &= 3;
                func_09AD10A0(o, o + 0x5D0);
                *(s32 *)(o + 0x414) =
                    (s32)(1.5f * dist_xz((Vec *)(o + 0x200), (Vec *)(o + 0x5D0)) / 50.0f);
                func_09AC8630(o, 2, 6);
            }
        }
        *(u16 *)(o + 0x76A) = func_09AC8AF0(o, o + 0x200, o + 0x5D0);
        *(u16 *)(o + 0x76A) = *(u16 *)(o + 0x76A) - *(s32 *)(o + 0x1F4);
        func_09AD8880(o, 0xE1, D_09D329B8_em82);
        *(s32 *)(p + 0x10) = *(s32 *)(o + 0x1F0);
        *(s32 *)(p + 0x14) = *(s32 *)(o + 0x1F4);
        *(s32 *)(p + 0x18) = 0;
        func_09AC8CF8(o, p + 0x10);
        break;
    }
    if (*(f32 *)(o + 0x204) < *(f32 *)(o + 0x2CC)) {
        *(f32 *)(o + 0x204) = *(f32 *)(o + 0x2CC);
    }
}
