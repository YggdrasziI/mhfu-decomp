/* unit_09D20880: module em01 (ULES01213)
 * Bounds (hypothesis): one function, func_09D20880_em01.
 */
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
extern s32 func_08864408(f32, char *, s32);
extern void func_08865C2C(char *self, Vec *out, u16 idx, Vec *base);
extern void func_09AB9FC8(char *self, u8 id, Vec *out, s32 flag);
extern u16 func_09AC8AF0(char *, Vec *, Vec *);
extern void func_09AC8CF8(char *, char *);
extern void func_09AC5228(char *, s32, s32, s32);
extern void func_09AD8880(char *, s32, char *);
extern s32 func_09AD0888(char *);
extern void func_09AD9B50(char *, u16, s32);
extern void func_09ACF6B0(char *, char *, f32, f32);
extern void func_09D2D300_em01(char *);
extern s32 func_09D2D1A0_em01(char *);
extern void func_09D2E7F8_em01(char *, s32, f32);
extern void func_09D2E5D8_em01(char *);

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

void func_09D20880_em01(char *p) {
    char *s;
    char *t;
    char *e;
    u8 st;
    Vec vA0;
    Vec v90;
    Vec v80;

    s = p + 0x790;
    t = func_088DCEBC(D_09A4F0C4, *(u8 *)(p + 0x542));
    e = D_09CDEF40 + (*(u16 *)(p + 0x29A) << 5);
    if (*(s16 *)(s + 0x6A) != 0) {
        if (--*(s16 *)(s + 0x6A) <= 0) {
            *(s16 *)(s + 0x6A) = 0;
        }
    }
    st = *(u8 *)(p + 0x1D5);
    switch (st) {
    case 0:
        *(u8 *)(p + 0x1D5) = st + 1;
        *(u8 *)(p + 0x280) = 2;
        *(s32 *)(p + 0x410) &= ~2;
        *(s16 *)(s + 0x6A) = 0;
        break;
    case 1:
        *(u16 *)(p + 0x76A) = func_09AC8AF0(p, (Vec *)(p + 0x200), (Vec *)(p + 0x5D0));
        *(u16 *)(p + 0x76A) = *(u16 *)(p + 0x76A) - *(s32 *)(p + 0x1F4);
        func_09AD8880(p, 0xD1, D_09D355A0_em01);
        if (100.0f < *(f32 *)(p + 0x248)) {
            *(f32 *)(p + 0x248) -= 2.0f;
        } else {
            Vec a;
            Vec b;
            vec_copy((Vec *)(p + 0x200), &a);
            vec_copy((Vec *)(p + 0x5D0), &b);
            a.y = 0.0f;
            b.y = 0.0f;
            if (vec_dist(&a, &b) <= 3000.0f) {
                *(u8 *)(p + 0x1D5) += 1;
                *(s32 *)(p + 0x414) = 600;
            }
        }
        *(s32 *)(s + 0x40) = *(s32 *)(p + 0x1F0);
        *(s32 *)(s + 0x44) = *(s32 *)(p + 0x1F4);
        *(s32 *)(s + 0x48) = 0;
        func_09AC8CF8(p, s + 0x40);
        if (--*(s32 *)(p + 0x414) <= 0) {
            func_09D2D300_em01(p);
        }
        break;
    case 2:
        if (t == 0) {
            func_09D2D300_em01(p);
            break;
        }
        if (80.0f < *(f32 *)(p + 0x248)) {
            *(f32 *)(p + 0x248) -= 1.0f;
        }
        if ((s32)(*(u16 *)(p + 0x29A) == *(u16 *)(t + 0x29A)) == 0) {
            if ((s32)((*(s32 *)(t + 4) & 1) != 0) != 0) {
                func_09D2D300_em01(p);
                break;
            }
        }
        func_09AB9FC8(p, *(u8 *)(p + 0x542), &v90, 0);
        func_08865C2C(p, &vA0, *(u16 *)(t + 0x29A), &v90);
        *(u16 *)(p + 0x76A) = func_09AC8AF0(p, (Vec *)(p + 0x260), &vA0);
        *(u16 *)(p + 0x76A) = *(u16 *)(p + 0x76A) - *(s32 *)(p + 0x1F4);
        func_09AD8880(p, 0xD1, D_09D355A0_em01);
        if (*(u16 *)(p + 0x76A) <= 0x800 || *(u16 *)(p + 0x76A) >= 0xF800) {
            Vec a;
            Vec b;
            vec_copy((Vec *)(p + 0x200), &a);
            vec_copy(&v90, &b);
            a.y = 0.0f;
            b.y = 0.0f;
            if (4000.0f >= vec_dist(&a, &b)) {
                func_09D2D300_em01(p);
            } else {
                *(u8 *)(p + 0x1D5) += 1;
                *(s32 *)(s + 0x54) = 0x100;
                func_09AC5228(p, 0x2C, 0, 0);
                *(s32 *)(p + 0x414) = 600;
            }
        }
        *(s32 *)(s + 0x40) = *(s32 *)(p + 0x1F0);
        *(s32 *)(s + 0x44) = *(s32 *)(p + 0x1F4);
        *(s32 *)(s + 0x48) = 0;
        func_09AC8CF8(p, s + 0x40);
        if (--*(s32 *)(p + 0x414) <= 0 || (u8)func_09AD0888(p) == 0) {
            func_09D2D300_em01(p);
        }
        break;
    case 3:
        if (*(s32 *)(p + 0x1F8) != 0) {
            if (*(s32 *)(p + 0x1F8) <= 0x8000) {
                *(s32 *)(p + 0x1F8) -= *(s32 *)(s + 0x58);
            } else {
                *(s32 *)(p + 0x1F8) += *(s32 *)(s + 0x58);
            }
        }
        if (func_08864408(46.0f, p + 0x80, 0) != 0) {
            if (50.0f < *(f32 *)(p + 0x248)) {
                *(f32 *)(p + 0x248) -= 0.1f;
            }
        }
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228(p, 0x57, 0, 0);
            *(f32 *)(p + 0x248) = 100.0f;
            *(s32 *)(p + 0x414) = 600;
        }
        if ((s32)(*(u16 *)(p + 0x29A) == *(u16 *)(t + 0x29A)) == 0) {
            if ((s32)((*(s32 *)(t + 4) & 1) != 0) != 0) {
                func_09D2D300_em01(p);
                break;
            }
        }
        func_09AD9B50(p, *(u16 *)(s + 0x54), 2);
        *(s32 *)(s + 0x40) = *(s32 *)(p + 0x1F0);
        *(s32 *)(s + 0x44) = *(s32 *)(p + 0x1F4);
        *(s32 *)(s + 0x48) = 0xF;
        func_09AC8CF8(p, s + 0x40);
        *(f32 *)(p + 0x204) -= 0.1f;
        if (--*(s32 *)(p + 0x414) <= 0 || (u8)func_09AD0888(p) == 0) {
            func_09D2D300_em01(p);
        }
        break;
    case 4:
        if (*(f32 *)(p + 0x204) <= 1000.0f + *(f32 *)(e + 0x18)) {
            *(u8 *)(p + 0x1D5) = st + 1;
            *(s32 *)(p + 0x414) = 600;
        }
        if (func_09D2D1A0_em01(p) != 0) {
            if (*(u8 *)(p + 0x1D5) == 4) {
                *(u8 *)(p + 0x1D5) += 1;
                *(s32 *)(p + 0x414) = 600;
            }
        }
        if (*(u16 *)(p + 0x324) == 0x415) {
            func_09D2E7F8_em01(p, 2, 0.0f);
        } else {
            func_09D2E7F8_em01(p, 0, -200.0f);
        }
        func_09AD9B50(p, *(u16 *)(s + 0x54), 2);
        *(s32 *)(s + 0x44) = *(s32 *)(p + 0x1F4);
        *(s32 *)(s + 0x48) = 0;
        if (*(s16 *)(s + 0x6A) == 0) {
            func_09ACF6B0(p, s + 0x40, -3000.0f, 0.0f);
        }
        if (*(s32 *)(p + 0x278) != 0) {
            *(s32 *)(s + 0x40) = 0;
            *(s16 *)(s + 0x6A) = 0x1E;
        }
        func_09AC8CF8(p, s + 0x40);
        if (*(s32 *)(p + 0x278) != 0) {
            *(s32 *)(s + 0x40) = 0;
            if (*(f32 *)(p + 0x244) < 0.0f) {
                *(f32 *)(p + 0x204) -= *(f32 *)(p + 0x244);
            }
            *(f32 *)(p + 0x204) += 30.0f;
        }
        if (--*(s32 *)(p + 0x414) <= 0 || (u8)func_09AD0888(p) == 0) {
            func_09D2D300_em01(p);
        }
        break;
    case 5:
        func_09D2D1A0_em01(p);
        if (*(u16 *)(p + 0x324) == 0x415) {
            if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
                *(u8 *)(p + 0x1D5) = 6;
                func_09AC5228(p, 0xE, 0, 0);
                func_09D2E5D8_em01(p);
            }
        }
        func_09AD9B50(p, *(u16 *)(s + 0x54), 2);
        if (*(s16 *)(s + 0x6A) == 0) {
            func_09D2E7F8_em01(p, 2, 100.0f);
            if (*(u16 *)(p + 0x324) == 0x415 && func_08864408(76.0f, p + 0x80, 0) != 0) {
                func_09ACF6B0(p, s + 0x40, 300.0f, 0.0f);
            } else if (*(u8 *)(p + 0x542) != 0xFF) {
                func_09AB9FC8(p, *(u8 *)(p + 0x542), &v80, 0);
                if ((f32)(200.0f + v80.y) >= *(f32 *)(p + 0x204)) {
                    func_09ACF6B0(p, s + 0x40, 50.0f, 0.0f);
                } else {
                    func_09ACF6B0(p, s + 0x40, -2000.0f, 0.0f);
                }
            } else {
                func_09ACF6B0(p, s + 0x40, -2000.0f, 0.0f);
            }
        }
        *(s32 *)(s + 0x44) = *(s32 *)(p + 0x1F4);
        *(s32 *)(s + 0x48) = 0;
        if (*(s32 *)(p + 0x278) != 0) {
            *(s32 *)(s + 0x40) = 0;
            *(s16 *)(s + 0x6A) = 0x1E;
        }
        func_09AC8CF8(p, s + 0x40);
        if (*(s32 *)(p + 0x278) != 0) {
            *(s32 *)(s + 0x40) = 0;
            if (*(f32 *)(p + 0x244) < 0.0f) {
                *(f32 *)(p + 0x204) -= *(f32 *)(p + 0x244);
            }
            *(f32 *)(p + 0x204) += 30.0f;
        }
        if (--*(s32 *)(p + 0x414) <= 0 || (u8)func_09AD0888(p) == 0) {
            func_09D2D300_em01(p);
        }
        break;
    case 6:
        *(u16 *)(p + 0x76A) = func_09AC8AF0(p, (Vec *)(p + 0x200), (Vec *)(p + 0x5D0));
        *(u16 *)(p + 0x76A) = *(u16 *)(p + 0x76A) - *(s32 *)(p + 0x1F4);
        func_09D2E7F8_em01(p, 1, 0.0f);
        func_09AD8880(p, 0xD1, D_09D355A0_em01);
        *(s32 *)(s + 0x40) = *(s32 *)(p + 0x1F0);
        *(s32 *)(s + 0x44) = *(s32 *)(p + 0x1F4);
        *(s32 *)(s + 0x48) = 0;
        func_09AC8CF8(p, s + 0x40);
        if (1300.0f + *(f32 *)(e + 0x18) <= *(f32 *)(p + 0x204)) {
            *(u8 *)(p + 0x1D5) += 1;
            *(s32 *)(p + 0x414) = 300;
        }
        break;
    case 7: {
        Vec a;
        Vec b;
        *(u16 *)(p + 0x76A) = func_09AC8AF0(p, (Vec *)(p + 0x200), (Vec *)(p + 0x5D0));
        *(u16 *)(p + 0x76A) = *(u16 *)(p + 0x76A) - *(s32 *)(p + 0x1F4);
        func_09D2E7F8_em01(p, 2, 0.0f);
        func_09AD8880(p, 0xD1, D_09D355A0_em01);
        *(s32 *)(s + 0x40) = *(s32 *)(p + 0x1F0);
        *(s32 *)(s + 0x44) = *(s32 *)(p + 0x1F4);
        *(s32 *)(s + 0x48) = 0;
        func_09AC8CF8(p, s + 0x40);
        vec_copy((Vec *)(p + 0x200), &a);
        vec_copy((Vec *)(p + 0x5D0), &b);
        a.y = 0.0f;
        b.y = 0.0f;
        if (vec_dist(&a, &b) <= 3000.0f) {
            func_09D2E5D8_em01(p);
        }
        if ((*(s32 *)(p + 0x1F0) == 0 && *(s32 *)(p + 0x1F8) == 0) || --*(s32 *)(p + 0x414) <= 0) {
            *(s32 *)(p + 0x1F0) = 0;
            *(s32 *)(p + 0x1F8) = 0;
            func_09D2D300_em01(p);
        }
        break;
    }
    }
    if (*(f32 *)(p + 0x204) < *(f32 *)(p + 0x2CC)) {
        *(f32 *)(p + 0x204) = *(f32 *)(p + 0x2CC);
    }
}
