/* unit_09D23918: module em82 (ULES01213)
 * Bounds (hypothesis): one function, func_09D23918_em82.
 * Same code as func_09D230B8_em20 (src/overlays/em20/unit_09D230B8.c) with other symbols.
 */
#include "unk_player.h"
#include "unk_objects.h"

/* func_09D23918_em82 (em20.ovl, ULES01213) */
#pragma optimize_for_size off

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern Unk09A4F0C4 *D_09A4F0C4;
extern char D_09CDEF40[];
extern char D_09D329B8_em82[];
extern UnkObj_A *func_088DCEBC(Unk09A4F0C4 *, s32);
extern u8 func_08864408(f32, char *, s32);
extern void func_08865C2C(UnkObj_A *self, Vec *out, u16 idx, Vec *base);
extern s32 func_09AB9FC8(UnkObj_A *self, u8 id, Vec *out, s32 flag);
extern u16 func_09AC8AF0(UnkObj_A *, Vec *, Vec *);
extern void func_09AC8CF8(UnkObj_A *, char *);
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09AD8880(UnkObj_A *, s32, char *);
extern u8 func_09AD0888(UnkObj_A *);
extern u8 func_09AD9B50(UnkObj_A *, u16, s32);
extern void func_09ACF6B0(UnkObj_A *, char *, f32, f32);
extern void func_09D1D148_em82(Unk09AC46B0 *, u8);
extern s32 func_09D25698_em82(Unk09AC46B0 *);
extern void func_09D25760_em82(Unk09AC46B0 *, s32, f32);
extern void func_09D25AE8_em82(Unk09AC46B0 *);

static inline void vec_copy(Vec *src, Vec *dst) {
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

void func_09D23918_em82(Unk09AC46B0 *p) {
    char *s;
    char *t;
    Vec v90;
    Vec v80;
    Vec v70;

    s = p->unk790;
    t = D_09CDEF40 + (p->unk29A << 5);
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk280 = 2;
        p->unk410 &= ~2;
        break;
    case 1:
        p->unk76A = func_09AC8AF0((UnkObj_A *)p, (Vec *)&p->unk200, (Vec *)&p->unk5D0);
        p->unk76A = p->unk76A - p->unk1F4;
        func_09AD8880((UnkObj_A *)p, 0xD1, D_09D329B8_em82);
        if (100.0f < p->unk248) {
            p->unk248 -= 2.0f;
        } else {
            Vec a;
            Vec b;
            vec_copy((Vec *)&p->unk200, &a);
            vec_copy((Vec *)&p->unk5D0, &b);
            a.y = 0.0f;
            b.y = 0.0f;
            if (vec_dist(&a, &b) <= 3000.0f) {
                p->unk1D5 += 1;
                p->unk414 = 600;
            }
        }
        *(s32 *)(s + 0x10) = p->unk1F0;
        *(s32 *)(s + 0x14) = p->unk1F4;
        *(s32 *)(s + 0x18) = 0;
        func_09AC8CF8((UnkObj_A *)p, s + 0x10);
        if (--p->unk414 <= 0) {
            func_09D1D148_em82((Unk09AC46B0 *)(UnkObj_A *)p, 1);
        }
        break;
    case 2:
        t = (char *)func_088DCEBC(D_09A4F0C4, p->unk542);
        if (t == 0) {
            func_09D1D148_em82((Unk09AC46B0 *)(UnkObj_A *)p, 1);
            break;
        }
        if (80.0f < p->unk248) {
            p->unk248 -= 1.0f;
        }
        func_09AB9FC8((UnkObj_A *)p, p->unk542, &v80, 0);
        func_08865C2C((UnkObj_A *)p, &v90, *(u16 *)(t + 0x29A), &v80);
        p->unk76A = func_09AC8AF0((UnkObj_A *)p, (Vec *)&p->unk260, &v90);
        p->unk76A = p->unk76A - p->unk1F4;
        func_09AD8880((UnkObj_A *)p, 0xD1, D_09D329B8_em82);
        if (p->unk76A <= 0x800 || p->unk76A >= 0xF800) {
            Vec a;
            Vec b;
            vec_copy((Vec *)&p->unk200, &a);
            vec_copy(&v80, &b);
            a.y = 0.0f;
            b.y = 0.0f;
            if (4000.0f >= vec_dist(&a, &b)) {
                func_09D1D148_em82((Unk09AC46B0 *)(UnkObj_A *)p, 1);
            } else {
                p->unk1D5 += 1;
                *(s32 *)(s + 0x24) = 0x100;
                func_09AC5228((UnkObj_A *)p, 0x2C, 0, 0);
                p->unk414 = 600;
            }
        }
        *(s32 *)(s + 0x10) = p->unk1F0;
        *(s32 *)(s + 0x14) = p->unk1F4;
        *(s32 *)(s + 0x18) = 0;
        func_09AC8CF8((UnkObj_A *)p, s + 0x10);
        if (--p->unk414 <= 0 || (u8)func_09AD0888((UnkObj_A *)p) == 0) {
            func_09D1D148_em82((Unk09AC46B0 *)(UnkObj_A *)p, 1);
        }
        break;
    case 3:
        if (p->unk1F8 != 0) {
            if (p->unk1F8 <= 0x8000) {
                p->unk1F8 -= *(s32 *)(s + 0x28);
            } else {
                p->unk1F8 += *(s32 *)(s + 0x28);
            }
        }
        if (func_08864408(46.0f, p->unk80, 0)) {
            if (50.0f < p->unk248) {
                p->unk248 -= 0.1f;
            }
        }
        if ((s32)((p->unkBC & 1) != 0) == 0) {
            p->unk1D5 += 1;
            func_09AC5228((UnkObj_A *)p, 0x57, 0, 0);
            p->unk248 = 100.0f;
            p->unk414 = 600;
        }
        func_09AD9B50((UnkObj_A *)p, *(u16 *)(s + 0x24), 2);
        *(s32 *)(s + 0x10) = p->unk1F0;
        *(s32 *)(s + 0x14) = p->unk1F4;
        *(s32 *)(s + 0x18) = 0xF;
        func_09AC8CF8((UnkObj_A *)p, s + 0x10);
        p->unk204 -= 0.1f;
        if (--p->unk414 <= 0 || (u8)func_09AD0888((UnkObj_A *)p) == 0) {
            func_09D1D148_em82((Unk09AC46B0 *)(UnkObj_A *)p, 1);
        }
        break;
    case 4:
        if (p->unk204 <= 1000.0f + *(f32 *)(t + 0x18)) {
            p->unk1D5 += 1;
            p->unk414 = 600;
        }
        if (func_09D25698_em82(p) != 0) {
            if (p->unk1D5 == 4) {
                p->unk1D5 += 1;
                p->unk414 = 600;
            }
        }
        if (p->unk324 == 0x415) {
            func_09D25760_em82(p, 2, 0.0f);
        } else {
            func_09D25760_em82(p, 0, -200.0f);
        }
        func_09AD9B50((UnkObj_A *)p, *(u16 *)(s + 0x24), 2);
        *(s32 *)(s + 0x14) = p->unk1F4;
        *(s32 *)(s + 0x18) = 0;
        func_09ACF6B0((UnkObj_A *)p, s + 0x10, -3000.0f, 0.0f);
        if (p->unk278 != 0) {
            *(s32 *)(s + 0x10) = 0;
        }
        func_09AC8CF8((UnkObj_A *)p, s + 0x10);
        if (p->unk278 != 0) {
            *(s32 *)(s + 0x10) = 0;
            if (p->unk244 < 0.0f) {
                p->unk204 -= p->unk244;
            }
            p->unk204 += 30.0f;
        }
        if (--p->unk414 <= 0 || (u8)func_09AD0888((UnkObj_A *)p) == 0) {
            func_09D1D148_em82((Unk09AC46B0 *)(UnkObj_A *)p, 1);
        }
        break;
    case 5:
        func_09D25698_em82(p);
        if (p->unk324 == 0x415) {
            if ((s32)((p->unkBC & 1) != 0) == 0) {
                p->unk1D5 = 6;
                func_09AC5228((UnkObj_A *)p, 0xE, 0, 0);
                func_09D25AE8_em82((Unk09AC46B0 *)(UnkObj_A *)p);
            }
        }
        func_09AD9B50((UnkObj_A *)p, *(u16 *)(s + 0x24), 2);
        func_09D25760_em82(p, 2, 100.0f);
        if (p->unk324 == 0x415 && func_08864408(76.0f, p->unk80, 0)) {
            func_09ACF6B0((UnkObj_A *)p, s + 0x10, 300.0f, 0.0f);
        } else if (p->unk542 != 0xFF) {
            func_09AB9FC8((UnkObj_A *)p, p->unk542, &v70, 0);
            if ((f32)(200.0f + v70.y) >= p->unk204) {
                func_09ACF6B0((UnkObj_A *)p, s + 0x10, 50.0f, 0.0f);
            } else {
                func_09ACF6B0((UnkObj_A *)p, s + 0x10, -2000.0f, 0.0f);
            }
        } else {
            func_09ACF6B0((UnkObj_A *)p, s + 0x10, -2000.0f, 0.0f);
        }
        *(s32 *)(s + 0x14) = p->unk1F4;
        *(s32 *)(s + 0x18) = 0;
        if (p->unk278 != 0) {
            *(s32 *)(s + 0x10) = 0;
        }
        func_09AC8CF8((UnkObj_A *)p, s + 0x10);
        if (p->unk278 != 0) {
            *(s32 *)(s + 0x10) = 0;
            if (p->unk244 < 0.0f) {
                p->unk204 -= p->unk244;
            }
            p->unk204 += 30.0f;
        }
        if (--p->unk414 <= 0 || (u8)func_09AD0888((UnkObj_A *)p) == 0) {
            func_09D1D148_em82((Unk09AC46B0 *)(UnkObj_A *)p, 1);
        }
        break;
    case 6:
        p->unk76A = func_09AC8AF0((UnkObj_A *)p, (Vec *)&p->unk200, (Vec *)&p->unk5D0);
        p->unk76A = p->unk76A - p->unk1F4;
        func_09D25760_em82(p, 1, 0.0f);
        func_09AD8880((UnkObj_A *)p, 0xD1, D_09D329B8_em82);
        *(s32 *)(s + 0x10) = p->unk1F0;
        *(s32 *)(s + 0x14) = p->unk1F4;
        *(s32 *)(s + 0x18) = 0;
        func_09AC8CF8((UnkObj_A *)p, s + 0x10);
        if (1300.0f + *(f32 *)(t + 0x18) <= p->unk204) {
            p->unk1D5 += 1;
            p->unk414 = 300;
        }
        break;
    case 7: {
        Vec a;
        Vec b;
        p->unk76A = func_09AC8AF0((UnkObj_A *)p, (Vec *)&p->unk200, (Vec *)&p->unk5D0);
        p->unk76A = p->unk76A - p->unk1F4;
        func_09D25760_em82(p, 2, 0.0f);
        func_09AD8880((UnkObj_A *)p, 0xD1, D_09D329B8_em82);
        *(s32 *)(s + 0x10) = p->unk1F0;
        *(s32 *)(s + 0x14) = p->unk1F4;
        *(s32 *)(s + 0x18) = 0;
        func_09AC8CF8((UnkObj_A *)p, s + 0x10);
        vec_copy((Vec *)&p->unk200, &a);
        vec_copy((Vec *)&p->unk5D0, &b);
        a.y = 0.0f;
        b.y = 0.0f;
        if (vec_dist(&a, &b) <= 3000.0f) {
            func_09D25AE8_em82((Unk09AC46B0 *)(UnkObj_A *)p);
        }
        if ((p->unk1F0 == 0 && p->unk1F8 == 0) || --p->unk414 <= 0) {
            p->unk1F0 = 0;
            p->unk1F8 = 0;
            func_09D1D148_em82((Unk09AC46B0 *)(UnkObj_A *)p, 1);
        }
        break;
    }
    }
    if (p->unk204 < p->unk2CC) {
        p->unk204 = p->unk2CC;
    }
}
