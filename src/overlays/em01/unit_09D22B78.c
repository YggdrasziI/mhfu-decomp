/* unit_09D22B78: module em01 (ULES01213)
 * Bounds (hypothesis): one function, func_09D22B78_em01.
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
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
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


void func_09D22B78_em01(Unk09AC46B0 *s) {
    Vec v70;
    Vec v60;
    Vec v50;
    Unk089BBE7C_790 *w;
    Unk088CE05C *p;
    Ent *e;
    u8 st;
    f32 f;

    w = (Unk089BBE7C_790 *)((char *)s + 0x790);
    e = &D_09CDEF40[(s->unk29A)];
    p = func_088DCEBC(D_09A4F0C4, s->unk542);
    if (w->unk6A != 0) {
        if (--w->unk6A <= 0) {
            w->unk6A = 0;
        }
    }
    st = s->unk1D5;
    switch (st) {
    case 0:
        s->unk1D5 = st + 1;
        s->unk280 = 2;
        s->unk410 &= ~2;
        w->unk6A = 0;
        break;
    case 1:
        s->unk76A = func_09AC8AF0((UnkObj_A *)s, &s->unk200, &s->unk5D0);
        s->unk76A = s->unk76A - s->unk1F4;
        func_09AD8880((UnkObj_A *)s, 0xD1, D_09D355A0_em01);
        f = s->unk240.z;
        if (100.0f < f) {
            s->unk240.z = f - 2.0f;
        } else if (dist_xz(&s->unk200, &s->unk5D0) <= 3000.0f) {
            s->unk1D5++;
            s->unk414 = 600;
        }
        w->unk40 = s->unk1F0;
        w->unk44 = s->unk1F4;
        w->unk48 = 0;
        func_09AC8CF8((UnkObj_A *)s, &w->unk40);
        if (--s->unk414 <= 0) {
            func_09D2D300_em01((UnkObj_A *)s);
        }
        break;
    case 2:
        if (p == 0) {
            func_09D2D300_em01((UnkObj_A *)s);
            break;
        }
        f = s->unk240.z;
        if (80.0f < f) {
            s->unk240.z = f - 1.0f;
        }
        func_09AB9FC8((UnkObj_A *)s, s->unk542, &v60, 0);
        func_08865C2C((UnkObj_A *)s, &v70, p->unk29A, &v60);
        s->unk76A = func_09AC8AF0((UnkObj_A *)s, &s->unk260, &v70);
        s->unk76A = s->unk76A - s->unk1F4;
        func_09AD8880((UnkObj_A *)s, 0xD1, D_09D355A0_em01);
        if (s->unk76A <= 0x800 || s->unk76A >= 0xF800) {
            if (4000.0f >= dist_xz(&s->unk200, &v60)) {
                func_09D2D300_em01((UnkObj_A *)s);
            } else {
                s->unk1D5++;
                w->unk54 = 0x100;
                func_09AC5228((UnkObj_A *)s, 0x2C, 0, 0);
                s->unk414 = 600;
            }
        }
        w->unk40 = s->unk1F0;
        w->unk44 = s->unk1F4;
        w->unk48 = 0;
        func_09AC8CF8((UnkObj_A *)s, &w->unk40);
        if (--s->unk414 <= 0 || (u8)func_09AD0888((UnkObj_A *)s) == 0) {
            func_09D2D300_em01((UnkObj_A *)s);
        }
        break;
    case 3:
        if (s->unk1F8 != 0) {
            if (s->unk1F8 < 0x8001) {
                s->unk1F8 -= w->unk58;
            } else {
                s->unk1F8 += w->unk58;
            }
        }
        if (func_08864408(46.0f, (UnkObj_A_80 *)((char *)s + 0x80), 0)) {
            func_09D2E7F8_em01((UnkObj_A *)s, 0, -200.0f);
            f = s->unk240.z;
            if (50.0f < f) {
                s->unk240.z = f - 0.1f;
            }
        }
        if ((s32)((s->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            s->unk1D5++;
            func_09AC5228((UnkObj_A *)s, 0x57, 0, 0);
            s->unk240.z = 100.0f;
            s->unk414 = 600;
        }
        func_09AD9B50((UnkObj_A *)s, (u16)w->unk54, 2);
        w->unk40 = s->unk1F0;
        w->unk44 = s->unk1F4;
        w->unk48 = 15;
        func_09AC8CF8((UnkObj_A *)s, &w->unk40);
        s->unk200.y -= 0.1f;
        if (--s->unk414 <= 0 || (u8)func_09AD0888((UnkObj_A *)s) == 0) {
            func_09D2D300_em01((UnkObj_A *)s);
        }
        break;
    case 4:
        if (s->unk200.y <= 1000.0f + e->f18) {
            s->unk1D5 = st + 1;
            s->unk414 = 600;
        }
        if (func_09D2D1A0_em01((UnkObj_A *)s) != 0) {
            if (s->unk1D5 == 4) {
                s->unk1D5++;
                s->unk414 = 600;
            }
        }
        if (s->unk324[0] == 0x415) {
            func_09D2E7F8_em01((UnkObj_A *)s, 2, 0.0f);
        } else {
            func_09D2E7F8_em01((UnkObj_A *)s, 0, -200.0f);
        }
        func_09AD9B50((UnkObj_A *)s, (u16)w->unk54, 2);
        w->unk44 = s->unk1F4;
        w->unk48 = 0;
        if (w->unk6A == 0) {
            func_09ACF6B0((UnkObj_A *)s, &w->unk40, -3000.0f, 0.0f);
        }
        if (s->unk278 != 0) {
            w->unk40 = 0;
            w->unk6A = 30;
        }
        func_09AC8CF8((UnkObj_A *)s, &w->unk40);
        if (s->unk278 != 0) {
            w->unk40 = 0;
            f = s->unk240.y;
            if (f < 0.0f) {
                s->unk200.y -= f;
            }
            s->unk200.y += 30.0f;
        }
        if (--s->unk414 <= 0 || (u8)func_09AD0888((UnkObj_A *)s) == 0) {
            func_09D2D300_em01((UnkObj_A *)s);
        }
        break;
    case 5:
        func_09D2D1A0_em01((UnkObj_A *)s);
        if (s->unk324[0] == 0x415) {
            if ((s32)((s->unk80.unk10[0].unk2C & 1) != 0) == 0) {
                s->unk1D5 = 6;
                (*(s32 *)&s->unk250) = 0;
                s->unk250.y = s->unk250.z = -10.0f;
            }
        }
        func_09AD9B50((UnkObj_A *)s, (u16)w->unk54, 2);
        if (w->unk6A == 0) {
            func_09D2E7F8_em01((UnkObj_A *)s, 2, 100.0f);
            if (s->unk324[0] == 0x415 && func_08864408(76.0f, (UnkObj_A_80 *)((char *)s + 0x80), 0)) {
                func_09ACF6B0((UnkObj_A *)s, &w->unk40, 50.0f, 0.0f);
            } else if (s->unk542 != 0xFF) {
                func_09AB9FC8((UnkObj_A *)s, s->unk542, &v50, 0);
                if ((float)(200.0f + v50.y) >= s->unk200.y) {
                    func_09ACF6B0((UnkObj_A *)s, &w->unk40, 50.0f, 0.0f);
                } else {
                    func_09ACF6B0((UnkObj_A *)s, &w->unk40, -2000.0f, 0.0f);
                }
            } else {
                func_09ACF6B0((UnkObj_A *)s, &w->unk40, -2000.0f, 0.0f);
            }
        }
        w->unk44 = s->unk1F4;
        w->unk48 = 0;
        if (s->unk278 != 0) {
            w->unk40 = 0;
            w->unk6A = 30;
        }
        func_09AC8CF8((UnkObj_A *)s, &w->unk40);
        if (s->unk278 != 0) {
            w->unk40 = 0;
            f = s->unk240.y;
            if (f < 0.0f) {
                s->unk200.y -= f;
            }
            s->unk200.y += 30.0f;
        }
        if (--s->unk414 <= 0 || (u8)func_09AD0888((UnkObj_A *)s) == 0) {
            func_09D2D300_em01((UnkObj_A *)s);
        }
        break;
    case 6:
        if (s->unk240.z < 0.0f) {
            s->unk240.z = 0.0f;
            s->unk250.z = 0.0f;
        }
        w->unk40 = 0;
        w->unk44 = s->unk1F4;
        w->unk48 = 0;
        func_09AC8DE0((UnkObj_A *)s, &w->unk40);
        if (s->unk200.y <= s->unk2CC) {
            s->unk1D5++;
            s->unk1F0 = 0;
            s->unk1F8 = 0;
            s->unk200.y = s->unk2CC;
            s->unk280 = 0;
            func_09AC5228((UnkObj_A *)s, 0x29, 0, 0);
        }
        break;
    case 7:
        if ((s32)((s->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            s->unk1D5 = st + 1;
            func_09D1A350_em01(s, 0, 0);
        }
        break;
    }
    if (s->unk200.y < s->unk2CC) {
        s->unk200.y = s->unk2CC;
    }
}
