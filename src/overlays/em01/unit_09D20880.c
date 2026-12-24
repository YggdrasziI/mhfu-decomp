/* unit_09D20880: module em01 (ULES01213)
 * Bounds (hypothesis): one function, func_09D20880_em01.
 */
#include "unk_objects.h"
#pragma optimize_for_size off

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern s32 D_09A4F0C4;
extern char D_09CDEF40[];
extern char D_09D355A0_em01[];
extern char *func_088DCEBC(s32, s32);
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
extern void func_09D2D300_em01(UnkObj_A *);
extern s32 func_09D2D1A0_em01(UnkObj_A *);
extern void func_09D2E7F8_em01(UnkObj_A *, s32, f32);
extern void func_09D2E5D8_em01(UnkObj_A *);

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

void func_09D20880_em01(UnkObj_A *p) {
    char *s;
    char *t;
    char *e;
    u8 st;
    Vec vA0;
    Vec v90;
    Vec v80;

    s = p->unk790;
    t = func_088DCEBC(D_09A4F0C4, p->unk542);
    e = D_09CDEF40 + (p->unk29A << 5);
    if (*(s16 *)(s + 0x6A) != 0) {
        if (--*(s16 *)(s + 0x6A) <= 0) {
            *(s16 *)(s + 0x6A) = 0;
        }
    }
    st = p->unk1D5;
    switch (st) {
    case 0:
        p->unk1D5 = st + 1;
        p->unk280 = 2;
        p->unk410 &= ~2;
        *(s16 *)(s + 0x6A) = 0;
        break;
    case 1:
        p->unk76A = func_09AC8AF0((UnkObj_A *)p, (Vec *)&p->unk200, (Vec *)&p->unk5D0);
        p->unk76A = p->unk76A - p->unk1F4;
        func_09AD8880((UnkObj_A *)p, 0xD1, D_09D355A0_em01);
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
        *(s32 *)(s + 0x40) = p->unk1F0;
        *(s32 *)(s + 0x44) = p->unk1F4;
        *(s32 *)(s + 0x48) = 0;
        func_09AC8CF8((UnkObj_A *)p, s + 0x40);
        if (--p->unk414 <= 0) {
            func_09D2D300_em01((UnkObj_A *)p);
        }
        break;
    case 2:
        if (t == 0) {
            func_09D2D300_em01((UnkObj_A *)p);
            break;
        }
        if (80.0f < p->unk248) {
            p->unk248 -= 1.0f;
        }
        if ((s32)(p->unk29A == *(u16 *)(t + 0x29A)) == 0) {
            if ((s32)((*(s32 *)(t + 4) & 1) != 0) != 0) {
                func_09D2D300_em01((UnkObj_A *)p);
                break;
            }
        }
        func_09AB9FC8((UnkObj_A *)p, p->unk542, &v90, 0);
        func_08865C2C((UnkObj_A *)p, &vA0, *(u16 *)(t + 0x29A), &v90);
        p->unk76A = func_09AC8AF0((UnkObj_A *)p, (Vec *)((char *)p + 0x260), &vA0);
        p->unk76A = p->unk76A - p->unk1F4;
        func_09AD8880((UnkObj_A *)p, 0xD1, D_09D355A0_em01);
        if (p->unk76A <= 0x800 || p->unk76A >= 0xF800) {
            Vec a;
            Vec b;
            vec_copy((Vec *)&p->unk200, &a);
            vec_copy(&v90, &b);
            a.y = 0.0f;
            b.y = 0.0f;
            if (4000.0f >= vec_dist(&a, &b)) {
                func_09D2D300_em01((UnkObj_A *)p);
            } else {
                p->unk1D5 += 1;
                *(s32 *)(s + 0x54) = 0x100;
                func_09AC5228((UnkObj_A *)p, 0x2C, 0, 0);
                p->unk414 = 600;
            }
        }
        *(s32 *)(s + 0x40) = p->unk1F0;
        *(s32 *)(s + 0x44) = p->unk1F4;
        *(s32 *)(s + 0x48) = 0;
        func_09AC8CF8((UnkObj_A *)p, s + 0x40);
        if (--p->unk414 <= 0 || (u8)func_09AD0888((UnkObj_A *)p) == 0) {
            func_09D2D300_em01((UnkObj_A *)p);
        }
        break;
    case 3:
        if (p->unk1F8 != 0) {
            if (p->unk1F8 <= 0x8000) {
                p->unk1F8 -= *(s32 *)(s + 0x58);
            } else {
                p->unk1F8 += *(s32 *)(s + 0x58);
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
        if ((s32)(p->unk29A == *(u16 *)(t + 0x29A)) == 0) {
            if ((s32)((*(s32 *)(t + 4) & 1) != 0) != 0) {
                func_09D2D300_em01((UnkObj_A *)p);
                break;
            }
        }
        func_09AD9B50((UnkObj_A *)p, *(u16 *)(s + 0x54), 2);
        *(s32 *)(s + 0x40) = p->unk1F0;
        *(s32 *)(s + 0x44) = p->unk1F4;
        *(s32 *)(s + 0x48) = 0xF;
        func_09AC8CF8((UnkObj_A *)p, s + 0x40);
        p->unk204 -= 0.1f;
        if (--p->unk414 <= 0 || (u8)func_09AD0888((UnkObj_A *)p) == 0) {
            func_09D2D300_em01((UnkObj_A *)p);
        }
        break;
    case 4:
        if (p->unk204 <= 1000.0f + *(f32 *)(e + 0x18)) {
            p->unk1D5 = st + 1;
            p->unk414 = 600;
        }
        if (func_09D2D1A0_em01((UnkObj_A *)p) != 0) {
            if (p->unk1D5 == 4) {
                p->unk1D5 += 1;
                p->unk414 = 600;
            }
        }
        if (p->unk324 == 0x415) {
            func_09D2E7F8_em01((UnkObj_A *)p, 2, 0.0f);
        } else {
            func_09D2E7F8_em01((UnkObj_A *)p, 0, -200.0f);
        }
        func_09AD9B50((UnkObj_A *)p, *(u16 *)(s + 0x54), 2);
        *(s32 *)(s + 0x44) = p->unk1F4;
        *(s32 *)(s + 0x48) = 0;
        if (*(s16 *)(s + 0x6A) == 0) {
            func_09ACF6B0((UnkObj_A *)p, s + 0x40, -3000.0f, 0.0f);
        }
        if (p->unk278 != 0) {
            *(s32 *)(s + 0x40) = 0;
            *(s16 *)(s + 0x6A) = 0x1E;
        }
        func_09AC8CF8((UnkObj_A *)p, s + 0x40);
        if (p->unk278 != 0) {
            *(s32 *)(s + 0x40) = 0;
            if (p->unk244 < 0.0f) {
                p->unk204 -= p->unk244;
            }
            p->unk204 += 30.0f;
        }
        if (--p->unk414 <= 0 || (u8)func_09AD0888((UnkObj_A *)p) == 0) {
            func_09D2D300_em01((UnkObj_A *)p);
        }
        break;
    case 5:
        func_09D2D1A0_em01((UnkObj_A *)p);
        if (p->unk324 == 0x415) {
            if ((s32)((p->unkBC & 1) != 0) == 0) {
                p->unk1D5 = 6;
                func_09AC5228((UnkObj_A *)p, 0xE, 0, 0);
                func_09D2E5D8_em01((UnkObj_A *)p);
            }
        }
        func_09AD9B50((UnkObj_A *)p, *(u16 *)(s + 0x54), 2);
        if (*(s16 *)(s + 0x6A) == 0) {
            func_09D2E7F8_em01((UnkObj_A *)p, 2, 100.0f);
            if (p->unk324 == 0x415 && func_08864408(76.0f, p->unk80, 0)) {
                func_09ACF6B0((UnkObj_A *)p, s + 0x40, 300.0f, 0.0f);
            } else if (p->unk542 != 0xFF) {
                func_09AB9FC8((UnkObj_A *)p, p->unk542, &v80, 0);
                if ((f32)(200.0f + v80.y) >= p->unk204) {
                    func_09ACF6B0((UnkObj_A *)p, s + 0x40, 50.0f, 0.0f);
                } else {
                    func_09ACF6B0((UnkObj_A *)p, s + 0x40, -2000.0f, 0.0f);
                }
            } else {
                func_09ACF6B0((UnkObj_A *)p, s + 0x40, -2000.0f, 0.0f);
            }
        }
        *(s32 *)(s + 0x44) = p->unk1F4;
        *(s32 *)(s + 0x48) = 0;
        if (p->unk278 != 0) {
            *(s32 *)(s + 0x40) = 0;
            *(s16 *)(s + 0x6A) = 0x1E;
        }
        func_09AC8CF8((UnkObj_A *)p, s + 0x40);
        if (p->unk278 != 0) {
            *(s32 *)(s + 0x40) = 0;
            if (p->unk244 < 0.0f) {
                p->unk204 -= p->unk244;
            }
            p->unk204 += 30.0f;
        }
        if (--p->unk414 <= 0 || (u8)func_09AD0888((UnkObj_A *)p) == 0) {
            func_09D2D300_em01((UnkObj_A *)p);
        }
        break;
    case 6:
        p->unk76A = func_09AC8AF0((UnkObj_A *)p, (Vec *)&p->unk200, (Vec *)&p->unk5D0);
        p->unk76A = p->unk76A - p->unk1F4;
        func_09D2E7F8_em01((UnkObj_A *)p, 1, 0.0f);
        func_09AD8880((UnkObj_A *)p, 0xD1, D_09D355A0_em01);
        *(s32 *)(s + 0x40) = p->unk1F0;
        *(s32 *)(s + 0x44) = p->unk1F4;
        *(s32 *)(s + 0x48) = 0;
        func_09AC8CF8((UnkObj_A *)p, s + 0x40);
        if (1300.0f + *(f32 *)(e + 0x18) <= p->unk204) {
            p->unk1D5 += 1;
            p->unk414 = 300;
        }
        break;
    case 7: {
        Vec a;
        Vec b;
        p->unk76A = func_09AC8AF0((UnkObj_A *)p, (Vec *)&p->unk200, (Vec *)&p->unk5D0);
        p->unk76A = p->unk76A - p->unk1F4;
        func_09D2E7F8_em01((UnkObj_A *)p, 2, 0.0f);
        func_09AD8880((UnkObj_A *)p, 0xD1, D_09D355A0_em01);
        *(s32 *)(s + 0x40) = p->unk1F0;
        *(s32 *)(s + 0x44) = p->unk1F4;
        *(s32 *)(s + 0x48) = 0;
        func_09AC8CF8((UnkObj_A *)p, s + 0x40);
        vec_copy((Vec *)&p->unk200, &a);
        vec_copy((Vec *)&p->unk5D0, &b);
        a.y = 0.0f;
        b.y = 0.0f;
        if (vec_dist(&a, &b) <= 3000.0f) {
            func_09D2E5D8_em01((UnkObj_A *)p);
        }
        if ((p->unk1F0 == 0 && p->unk1F8 == 0) || --p->unk414 <= 0) {
            p->unk1F0 = 0;
            p->unk1F8 = 0;
            func_09D2D300_em01((UnkObj_A *)p);
        }
        break;
    }
    }
    if (p->unk204 < p->unk2CC) {
        p->unk204 = p->unk2CC;
    }
}
