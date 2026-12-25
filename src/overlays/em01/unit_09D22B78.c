/* unit_09D22B78: module em01 (ULES01213)
 * Bounds (hypothesis): one function, func_09D22B78_em01.
 */
#include "unk_player.h"
#include "unk_objects.h"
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

typedef struct {
    char pad0[0x18];
    f32 f18;
    char pad1[0x4];
} Ent;

extern Ent D_09CDEF40[];
extern Unk09A4F0C4 *D_09A4F0C4;
extern char D_09D355A0_em01[];

extern u16 func_09AC8AF0(UnkObj_A *, Vec *, Vec *);
extern void func_09AD8880(UnkObj_A *, s32, char *);
extern void func_09AC8CF8(UnkObj_A *, s32 *);
extern void func_09AC8DE0(UnkObj_A *, s32 *);
extern void func_09D2D300_em01(UnkObj_A *);
extern UnkObj_A *func_088DCEBC(Unk09A4F0C4 *, s32);
extern s32 func_09AB9FC8(UnkObj_A *, u8, Vec *, s32);
extern void func_08865C2C(UnkObj_A *, Vec *, u16, Vec *);
extern u8 func_08864408(f32, UnkObj_A_80 *, s32);
extern void func_09D2E7F8_em01(UnkObj_A *, s32, f32);
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern u8 func_09AD9B50(UnkObj_A *, u16, s32);
extern void func_09ACF6B0(UnkObj_A *, s32 *, f32, f32);
extern s32 func_09D2D1A0_em01(UnkObj_A *);
extern void func_09D1A350_em01(Unk09AC46B0 *, s16, s32);
extern u8 func_09AD0888(UnkObj_A *);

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

#define F(o) (*(f32 *)(s + (o)))
#define W(o) (*(s32 *)(s + (o)))
#define H(o) (*(u16 *)(s + (o)))
#define B(o) (*(u8 *)(s + (o)))

void func_09D22B78_em01(char *s) {
    Vec v70;
    Vec v60;
    Vec v50;
    char *w;
    UnkObj_A *p;
    Ent *e;
    u8 st;
    f32 f;

    w = s + 0x790;
    e = &D_09CDEF40[H(0x29A)];
    p = func_088DCEBC(D_09A4F0C4, B(0x542));
    if (*(s16 *)(w + 0x6A) != 0) {
        if (--*(s16 *)(w + 0x6A) <= 0) {
            *(s16 *)(w + 0x6A) = 0;
        }
    }
    st = B(0x1D5);
    switch (st) {
    case 0:
        B(0x1D5) = st + 1;
        B(0x280) = 2;
        W(0x410) &= ~2;
        *(s16 *)(w + 0x6A) = 0;
        break;
    case 1:
        H(0x76A) = func_09AC8AF0((UnkObj_A *)s, (Vec *)(s + 0x200), (Vec *)(s + 0x5D0));
        H(0x76A) = H(0x76A) - W(0x1F4);
        func_09AD8880((UnkObj_A *)s, 0xD1, D_09D355A0_em01);
        f = F(0x248);
        if (100.0f < f) {
            F(0x248) = f - 2.0f;
        } else if (dist_xz((Vec *)(s + 0x200), (Vec *)(s + 0x5D0)) <= 3000.0f) {
            B(0x1D5)++;
            W(0x414) = 600;
        }
        *(s32 *)(w + 0x40) = W(0x1F0);
        *(s32 *)(w + 0x44) = W(0x1F4);
        *(s32 *)(w + 0x48) = 0;
        func_09AC8CF8((UnkObj_A *)s, (s32 *)(w + 0x40));
        if (--W(0x414) <= 0) {
            func_09D2D300_em01((UnkObj_A *)s);
        }
        break;
    case 2:
        if (p == 0) {
            func_09D2D300_em01((UnkObj_A *)s);
            break;
        }
        f = F(0x248);
        if (80.0f < f) {
            F(0x248) = f - 1.0f;
        }
        func_09AB9FC8((UnkObj_A *)s, B(0x542), &v60, 0);
        func_08865C2C((UnkObj_A *)s, &v70, p->unk29A, &v60);
        H(0x76A) = func_09AC8AF0((UnkObj_A *)s, (Vec *)(s + 0x260), &v70);
        H(0x76A) = H(0x76A) - W(0x1F4);
        func_09AD8880((UnkObj_A *)s, 0xD1, D_09D355A0_em01);
        if (H(0x76A) <= 0x800 || H(0x76A) >= 0xF800) {
            if (4000.0f >= dist_xz((Vec *)(s + 0x200), &v60)) {
                func_09D2D300_em01((UnkObj_A *)s);
            } else {
                B(0x1D5)++;
                *(s32 *)(w + 0x54) = 0x100;
                func_09AC5228((UnkObj_A *)s, 0x2C, 0, 0);
                W(0x414) = 600;
            }
        }
        *(s32 *)(w + 0x40) = W(0x1F0);
        *(s32 *)(w + 0x44) = W(0x1F4);
        *(s32 *)(w + 0x48) = 0;
        func_09AC8CF8((UnkObj_A *)s, (s32 *)(w + 0x40));
        if (--W(0x414) <= 0 || (u8)func_09AD0888((UnkObj_A *)s) == 0) {
            func_09D2D300_em01((UnkObj_A *)s);
        }
        break;
    case 3:
        if (W(0x1F8) != 0) {
            if (W(0x1F8) < 0x8001) {
                W(0x1F8) -= *(s32 *)(w + 0x58);
            } else {
                W(0x1F8) += *(s32 *)(w + 0x58);
            }
        }
        if (func_08864408(46.0f, (UnkObj_A_80 *)(s + 0x80), 0)) {
            func_09D2E7F8_em01((UnkObj_A *)s, 0, -200.0f);
            f = F(0x248);
            if (50.0f < f) {
                F(0x248) = f - 0.1f;
            }
        }
        if ((s32)((H(0xBC) & 1) != 0) == 0) {
            B(0x1D5)++;
            func_09AC5228((UnkObj_A *)s, 0x57, 0, 0);
            F(0x248) = 100.0f;
            W(0x414) = 600;
        }
        func_09AD9B50((UnkObj_A *)s, *(u16 *)(w + 0x54), 2);
        *(s32 *)(w + 0x40) = W(0x1F0);
        *(s32 *)(w + 0x44) = W(0x1F4);
        *(s32 *)(w + 0x48) = 15;
        func_09AC8CF8((UnkObj_A *)s, (s32 *)(w + 0x40));
        F(0x204) -= 0.1f;
        if (--W(0x414) <= 0 || (u8)func_09AD0888((UnkObj_A *)s) == 0) {
            func_09D2D300_em01((UnkObj_A *)s);
        }
        break;
    case 4:
        if (F(0x204) <= 1000.0f + e->f18) {
            B(0x1D5) = st + 1;
            W(0x414) = 600;
        }
        if (func_09D2D1A0_em01((UnkObj_A *)s) != 0) {
            if (B(0x1D5) == 4) {
                B(0x1D5)++;
                W(0x414) = 600;
            }
        }
        if (H(0x324) == 0x415) {
            func_09D2E7F8_em01((UnkObj_A *)s, 2, 0.0f);
        } else {
            func_09D2E7F8_em01((UnkObj_A *)s, 0, -200.0f);
        }
        func_09AD9B50((UnkObj_A *)s, *(u16 *)(w + 0x54), 2);
        *(s32 *)(w + 0x44) = W(0x1F4);
        *(s32 *)(w + 0x48) = 0;
        if (*(s16 *)(w + 0x6A) == 0) {
            func_09ACF6B0((UnkObj_A *)s, (s32 *)(w + 0x40), -3000.0f, 0.0f);
        }
        if (W(0x278) != 0) {
            *(s32 *)(w + 0x40) = 0;
            *(s16 *)(w + 0x6A) = 30;
        }
        func_09AC8CF8((UnkObj_A *)s, (s32 *)(w + 0x40));
        if (W(0x278) != 0) {
            *(s32 *)(w + 0x40) = 0;
            f = F(0x244);
            if (f < 0.0f) {
                F(0x204) -= f;
            }
            F(0x204) += 30.0f;
        }
        if (--W(0x414) <= 0 || (u8)func_09AD0888((UnkObj_A *)s) == 0) {
            func_09D2D300_em01((UnkObj_A *)s);
        }
        break;
    case 5:
        func_09D2D1A0_em01((UnkObj_A *)s);
        if (H(0x324) == 0x415) {
            if ((s32)((H(0xBC) & 1) != 0) == 0) {
                B(0x1D5) = 6;
                W(0x250) = 0;
                F(0x254) = F(0x258) = -10.0f;
            }
        }
        func_09AD9B50((UnkObj_A *)s, *(u16 *)(w + 0x54), 2);
        if (*(s16 *)(w + 0x6A) == 0) {
            func_09D2E7F8_em01((UnkObj_A *)s, 2, 100.0f);
            if (H(0x324) == 0x415 && func_08864408(76.0f, (UnkObj_A_80 *)(s + 0x80), 0)) {
                func_09ACF6B0((UnkObj_A *)s, (s32 *)(w + 0x40), 50.0f, 0.0f);
            } else if (B(0x542) != 0xFF) {
                func_09AB9FC8((UnkObj_A *)s, B(0x542), &v50, 0);
                if ((float)(200.0f + v50.y) >= F(0x204)) {
                    func_09ACF6B0((UnkObj_A *)s, (s32 *)(w + 0x40), 50.0f, 0.0f);
                } else {
                    func_09ACF6B0((UnkObj_A *)s, (s32 *)(w + 0x40), -2000.0f, 0.0f);
                }
            } else {
                func_09ACF6B0((UnkObj_A *)s, (s32 *)(w + 0x40), -2000.0f, 0.0f);
            }
        }
        *(s32 *)(w + 0x44) = W(0x1F4);
        *(s32 *)(w + 0x48) = 0;
        if (W(0x278) != 0) {
            *(s32 *)(w + 0x40) = 0;
            *(s16 *)(w + 0x6A) = 30;
        }
        func_09AC8CF8((UnkObj_A *)s, (s32 *)(w + 0x40));
        if (W(0x278) != 0) {
            *(s32 *)(w + 0x40) = 0;
            f = F(0x244);
            if (f < 0.0f) {
                F(0x204) -= f;
            }
            F(0x204) += 30.0f;
        }
        if (--W(0x414) <= 0 || (u8)func_09AD0888((UnkObj_A *)s) == 0) {
            func_09D2D300_em01((UnkObj_A *)s);
        }
        break;
    case 6:
        if (F(0x248) < 0.0f) {
            F(0x248) = 0.0f;
            F(0x258) = 0.0f;
        }
        *(s32 *)(w + 0x40) = 0;
        *(s32 *)(w + 0x44) = W(0x1F4);
        *(s32 *)(w + 0x48) = 0;
        func_09AC8DE0((UnkObj_A *)s, (s32 *)(w + 0x40));
        if (F(0x204) <= F(0x2CC)) {
            B(0x1D5)++;
            W(0x1F0) = 0;
            W(0x1F8) = 0;
            F(0x204) = F(0x2CC);
            B(0x280) = 0;
            func_09AC5228((UnkObj_A *)s, 0x29, 0, 0);
        }
        break;
    case 7:
        if ((s32)((H(0xBC) & 1) != 0) == 0) {
            B(0x1D5) = st + 1;
            func_09D1A350_em01((Unk09AC46B0 *)s, 0, 0);
        }
        break;
    }
    if (F(0x204) < F(0x2CC)) {
        F(0x204) = F(0x2CC);
    }
}
