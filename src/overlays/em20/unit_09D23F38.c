/* unit_09D23F38: module em20 (ULES01213)
 * Bounds (hypothesis): one function, func_09D23F38_em20.
 * Owns the jump table jtbl_09D3CAC8_em20 (8 words, cases 0-7 in order).
 * The redundant (float) cast in state 5 sets the float register colouring.
 */
#include "unk_player.h"
#include "unk_objects.h"
#include "unk_kinds.h"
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
extern char D_09D32618_em20[];

extern u16 func_09AC8AF0(UnkObj_A *, Vec *, Vec *);
extern void func_09AD8880(UnkObj_A *, s32, char *);
extern void func_09AC8CF8(UnkObj_A *, s32 *);
extern void func_09AC8DE0(UnkObj_A *, s32 *);
extern void func_09D1C5D8_em20(Unk09AC46B0 *, u8);
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern s32 func_09AB9FC8(UnkObj_A *, u8, Vec *, s32);
extern void func_08865C2C(UnkObj_A *, Vec *, u16, Vec *);
extern u8 func_08864408(f32, UnkObj_A_80 *, s32);
extern void func_09D24F00_em20(UnkObj_A *, s32, f32);
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern u8 func_09AD9B50(UnkObj_A *, u16, s32);
extern void func_09ACF6B0(UnkObj_A *, s32 *, f32, f32);
extern s32 func_09D24E38_em20(UnkObj_A *);
extern void func_09D24E30_em20(UnkObj_A *);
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

#define W(o) (*(s32 *)(s + (o)))
#define H(o) (*(u16 *)(s + (o)))
#define B(o) (*(u8 *)(s + (o)))

void func_09D23F38_em20(char *s) {
    Vec v70;
    Vec v60;
    Vec v50;
    Unk089BBA8C_790 *w;
    Unk088CE05C *p;
    Ent *e;
    u8 st;
    f32 f;

    w = (Unk089BBA8C_790 *)((char *)s + 0x790);
    e = &D_09CDEF40[H(0x29A)];
    st = B(0x1D5);
    switch (st) {
    case 0:
        B(0x1D5) = st + 1;
        B(0x280) = 2;
        W(0x410) &= ~2;
        break;
    case 1:
        H(0x76A) = func_09AC8AF0((UnkObj_A *)s, (Vec *)(s + 0x200), (Vec *)(s + 0x5D0));
        H(0x76A) = H(0x76A) - W(0x1F4);
        func_09AD8880((UnkObj_A *)s, 0xD1, D_09D32618_em20);
        f = *(f32 *)(s + 0x248);
        if (100.0f < f) {
            *(f32 *)(s + 0x248) = f - 2.0f;
        } else if (dist_xz((Vec *)(s + 0x200), (Vec *)(s + 0x5D0)) <= 3000.0f) {
            B(0x1D5)++;
            W(0x414) = 600;
        }
        w->unk10 = W(0x1F0);
        w->unk14 = W(0x1F4);
        w->unk18 = 0;
        func_09AC8CF8((UnkObj_A *)s, &w->unk10);
        if (--W(0x414) <= 0) {
            func_09D1C5D8_em20((Unk09AC46B0 *)s, 1);
        }
        break;
    case 2:
        p = func_088DCEBC(D_09A4F0C4, B(0x542));
        if (p == 0) {
            func_09D1C5D8_em20((Unk09AC46B0 *)s, 1);
            break;
        }
        f = *(f32 *)(s + 0x248);
        if (80.0f < f) {
            *(f32 *)(s + 0x248) = f - 1.0f;
        }
        func_09AB9FC8((UnkObj_A *)s, B(0x542), &v60, 0);
        func_08865C2C((UnkObj_A *)s, &v70, p->unk29A, &v60);
        H(0x76A) = func_09AC8AF0((UnkObj_A *)s, (Vec *)(s + 0x260), &v70);
        H(0x76A) = H(0x76A) - W(0x1F4);
        func_09AD8880((UnkObj_A *)s, 0xD1, D_09D32618_em20);
        if (H(0x76A) <= 0x800 || H(0x76A) >= 0xF800) {
            if (4000.0f >= dist_xz((Vec *)(s + 0x200), &v60)) {
                func_09D1C5D8_em20((Unk09AC46B0 *)s, 1);
            } else {
                B(0x1D5)++;
                w->unk24 = 0x100;
                func_09AC5228((UnkObj_A *)s, 0x2C, 0, 0);
                W(0x414) = 600;
            }
        }
        w->unk10 = W(0x1F0);
        w->unk14 = W(0x1F4);
        w->unk18 = 0;
        func_09AC8CF8((UnkObj_A *)s, &w->unk10);
        if (--W(0x414) <= 0 || func_09AD0888((UnkObj_A *)s) == 0) {
            func_09D1C5D8_em20((Unk09AC46B0 *)s, 1);
        }
        break;
    case 3:
        if (W(0x1F8) != 0) {
            if (W(0x1F8) < 0x8001) {
                W(0x1F8) -= w->unk28;
            } else {
                W(0x1F8) += w->unk28;
            }
        }
        if (func_08864408(46.0f, (UnkObj_A_80 *)(s + 0x80), 0)) {
            func_09D24F00_em20((UnkObj_A *)s, 0, -200.0f);
            f = *(f32 *)(s + 0x248);
            if (50.0f < f) {
                *(f32 *)(s + 0x248) = f - 0.1f;
            }
        }
        if ((s32)((H(0xBC) & 1) != 0) == 0) {
            B(0x1D5)++;
            func_09AC5228((UnkObj_A *)s, 0x57, 0, 0);
            *(f32 *)(s + 0x248) = 100.0f;
            W(0x414) = 600;
        }
        func_09AD9B50((UnkObj_A *)s, (u16)w->unk24, 2);
        w->unk10 = W(0x1F0);
        w->unk14 = W(0x1F4);
        w->unk18 = 15;
        func_09AC8CF8((UnkObj_A *)s, &w->unk10);
        *(f32 *)(s + 0x204) -= 0.1f;
        if (--W(0x414) <= 0 || func_09AD0888((UnkObj_A *)s) == 0) {
            func_09D1C5D8_em20((Unk09AC46B0 *)s, 1);
        }
        break;
    case 4:
        if (*(f32 *)(s + 0x204) <= 1000.0f + e->f18) {
            B(0x1D5) = st + 1;
            W(0x414) = 600;
        }
        if (func_09D24E38_em20((UnkObj_A *)s) != 0) {
            if (B(0x1D5) == 4) {
                B(0x1D5)++;
                W(0x414) = 600;
            }
        }
        if (H(0x324) == 0x415) {
            func_09D24F00_em20((UnkObj_A *)s, 2, 0.0f);
        } else {
            func_09D24F00_em20((UnkObj_A *)s, 0, -200.0f);
        }
        func_09AD9B50((UnkObj_A *)s, (u16)w->unk24, 2);
        w->unk14 = W(0x1F4);
        w->unk18 = 0;
        func_09ACF6B0((UnkObj_A *)s, &w->unk10, -3000.0f, 0.0f);
        if (W(0x278) != 0) {
            w->unk10 = 0;
        }
        func_09AC8CF8((UnkObj_A *)s, &w->unk10);
        if (W(0x278) != 0) {
            w->unk10 = 0;
            f = *(f32 *)(s + 0x244);
            if (f < 0.0f) {
                *(f32 *)(s + 0x204) -= f;
            }
            *(f32 *)(s + 0x204) += 30.0f;
        }
        if (--W(0x414) <= 0 || func_09AD0888((UnkObj_A *)s) == 0) {
            func_09D1C5D8_em20((Unk09AC46B0 *)s, 1);
        }
        break;
    case 5:
        func_09D24E38_em20((UnkObj_A *)s);
        if (H(0x324) == 0x415) {
            if ((s32)((H(0xBC) & 1) != 0) == 0) {
                B(0x1D5) = 6;
                W(0x250) = 0;
                *(f32 *)(s + 0x254) = *(f32 *)(s + 0x258) = -10.0f;
            }
        }
        func_09AD9B50((UnkObj_A *)s, (u16)w->unk24, 2);
        func_09D24F00_em20((UnkObj_A *)s, 2, 100.0f);
        if (H(0x324) == 0x415 && func_08864408(76.0f, (UnkObj_A_80 *)(s + 0x80), 0)) {
            func_09ACF6B0((UnkObj_A *)s, &w->unk10, 50.0f, 0.0f);
        } else if (B(0x542) != 0xFF) {
            func_09AB9FC8((UnkObj_A *)s, B(0x542), &v50, 0);
            if ((float)(200.0f + v50.y) >= *(f32 *)(s + 0x204)) {
                func_09ACF6B0((UnkObj_A *)s, &w->unk10, 50.0f, 0.0f);
            } else {
                func_09ACF6B0((UnkObj_A *)s, &w->unk10, -2000.0f, 0.0f);
            }
        } else {
            func_09ACF6B0((UnkObj_A *)s, &w->unk10, -2000.0f, 0.0f);
        }
        w->unk14 = W(0x1F4);
        w->unk18 = 0;
        if (W(0x278) != 0) {
            w->unk10 = 0;
        }
        func_09AC8CF8((UnkObj_A *)s, &w->unk10);
        if (W(0x278) != 0) {
            w->unk10 = 0;
            f = *(f32 *)(s + 0x244);
            if (f < 0.0f) {
                *(f32 *)(s + 0x204) -= f;
            }
            *(f32 *)(s + 0x204) += 30.0f;
        }
        if (--W(0x414) <= 0 || func_09AD0888((UnkObj_A *)s) == 0) {
            func_09D1C5D8_em20((Unk09AC46B0 *)s, 1);
        }
        break;
    case 6:
        if (*(f32 *)(s + 0x248) < 0.0f) {
            *(f32 *)(s + 0x248) = 0.0f;
            *(f32 *)(s + 0x258) = 0.0f;
        }
        w->unk10 = 0;
        w->unk14 = W(0x1F4);
        w->unk18 = 0;
        func_09AC8DE0((UnkObj_A *)s, &w->unk10);
        if (*(f32 *)(s + 0x204) <= *(f32 *)(s + 0x2CC)) {
            B(0x1D5)++;
            W(0x1F0) = 0;
            W(0x1F8) = 0;
            *(f32 *)(s + 0x204) = *(f32 *)(s + 0x2CC);
            B(0x280) = 0;
            func_09AC5228((UnkObj_A *)s, 0x29, 0, 0);
        }
        break;
    case 7:
        if ((s32)((H(0xBC) & 1) != 0) == 0) {
            B(0x1D5) = st + 1;
            func_09D24E30_em20((UnkObj_A *)s);
        }
        break;
    }
    if (*(f32 *)(s + 0x204) < *(f32 *)(s + 0x2CC)) {
        *(f32 *)(s + 0x204) = *(f32 *)(s + 0x2CC);
    }
}
