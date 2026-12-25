/* unit_09D217C0: module em01 (ULES01213)
 * Bounds (hypothesis): one function, func_09D217C0_em01.
 */
#include "unk_objects.h"

#pragma optimize_for_size off
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;
typedef signed char s8;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

struct Sub {
    char pad00[0x30];
    Vec v30;                 /* 0x30 */
    s32 w40;                 /* 0x40 */
    s32 w44;
    s32 w48;
    char pad4C[0x54 - 0x4C];
    u16 h54;                 /* 0x54 */
};

/* VObj: placeholder class; the method at vtable offset 0x88 is called. */
extern "C" {
extern void func_09AC5228(Unk09AC46B0 *, s32, s32, s32);
extern u8 func_09AD9B50(Unk09AC46B0 *, u16, s32);
extern void func_09AD9470(Unk09AC46B0 *);
extern void func_08865E40(Unk09AC46B0 *);
extern u8 func_08864408(UnkObj_A_80 *, s32, f32);
extern void func_09ACF6B0(Unk09AC46B0 *, s32 *, f32, f32);
extern void func_09AC8DE0(Unk09AC46B0 *, s32 *);
extern s32 func_09AB9FC8(Unk09AC46B0 *, u8, Vec *, s32);
extern u16 func_09AC8AF0(Unk09AC46B0 *, Vec *, Vec *);
extern void func_09AC8CF8(Unk09AC46B0 *, s32 *);
extern void func_09D2EB80_em01(Unk09AC46B0 *, s32);
extern void func_09D1A3D0_em01(Unk09AC46B0 *, u8);
void func_09D217C0_em01(Unk09AC46B0 *o);
}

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

static inline void dist_to(Vec *b, Vec *a, f32 *pr) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vsub.t C000, C000, C010
        nop
        vdot.t S010, C000, C000
        vsqrt.s S010, S010
        sv.s S010, 0(pr)
    }
}

static inline f32 vec_dist_from(Vec *a, Vec *b) {
    f32 r;

    dist_to(b, a, &r);
    return r;
}

static inline void vec_set(Vec *v, f32 x, f32 y, f32 z, f32 w) {
    f32 *px = &x;
    f32 *py = &y;
    f32 *pz = &z;
    f32 *pw = &w;
    asm {
        lv.s S000, 0(px)
        lv.s S001, 0(py)
        lv.s S002, 0(pz)
        lv.s S003, 0(pw)
        sv.q C000, 0(v)
    }
}

static inline f32 vsqrt(f32 x) {
    f32 r;
    f32 *pr = &r;
    f32 *px = &x;
    asm {
        lv.s S000, 0(px)
        vsqrt.s S000, S000
        sv.s S000, 0(pr)
    }
    return r;
}

static inline f32 goal_dist(Unk09AC46B0 *o, Sub *s) {
    return vec_dist_from((Vec *)&o->unk200, &s->v30);
}

static inline s32 stop_frames(Unk09AC46B0 *o) {
    return (s32)((vsqrt(2.0f * o->unk258 * o->unk2C4 + o->unk248 * o->unk248) - o->unk248) / o->unk258) + 1;
}

void func_09D217C0_em01(Unk09AC46B0 *o) {
    Sub *s = (Sub *)o->unk790;

    o->unk4B0 = 1.0f;
    switch (o->unk1D5) {
    case 0:
        o->unk280 = 2;
        vec_set(&s->v30, o->unk200, o->unk204, o->unk208, 1.0f);
        func_09AD9B50(o, s->h54, 2);
        func_09AD9470(o);
        o->unk410 &= ~2;
        if (o->unk76A <= 0x100 || o->unk76A >= 0xFF00) {
            o->unk1D5 = 2;
            func_09AC5228(o, 0x35, 0, 0);
            func_08865E40(o);
            o->unk414 = 45;
        } else {
            o->unk1D5++;
            o->unk414 = 120;
            if (o->unk324 != 0x3F7) {
                func_09AC5228(o, 0xF, 0, 0);
            }
        }
        break;
    case 1:
        func_09D2EB80_em01(o, 1);
        if (--o->unk414 <= 0) {
            o->unk1D5 = 0x62;
            o->unk414 = 300;
            o->vfunc_88(2, 1, 1);
        } else {
            func_09AD9B50(o, s->h54, 2);
            func_09AD9470(o);
            if (o->unk76A <= 0x100 || o->unk76A >= 0xFF00) {
                o->unk1D5 = 2;
                func_09AC5228(o, 0x35, 0, 0);
                func_08865E40(o);
                o->unk414 = 45;
            }
        }
        break;
    case 2:
        o->unk1D5++;
        func_09AD9B50(o, s->h54, 2);
        break;
    case 3:
        func_09AD9B50(o, s->h54, 2);
        o->unk2C4 = dist_xz((Vec *)&o->unk200, (Vec *)&o->unk5D0) - 300.0f;
        if (o->unk2C4 < 0.0f) {
            o->unk2C4 = 0.0f;
        }
        o->unk248 = 100.0f;
        o->unk258 = 10.0f;
        if (--o->unk414 <= stop_frames(o)) {
            o->unk1D5++;
        }
        break;
    case 4:
        func_09AD9B50(o, s->h54, 2);
        if (o->unk80.unk10[0].unk2E == 0) {
            if (!func_08864408(&o->unk80, 0, 90.0f)) {
                Vec v;

                if (o->unk414 < 5 && o->unk414 != 0) {
                    f32 d;

                    o->unk258 = 0.0f;
                    o->unk2C4 = dist_xz((Vec *)&o->unk200, (Vec *)&o->unk5D0) - 300.0f;
                    if (o->unk2C4 < 0.0f) {
                        o->unk2C4 = 0.0f;
                    }
                    d = o->unk2C4 / (f32)o->unk414--;
                    if (1.2f * o->unk248 >= d && d <= 0.8f * o->unk248) {
                        o->unk248 = d;
                    } else if (o->unk248 < d) {
                        o->unk248 *= 1.2f;
                    } else {
                        o->unk248 *= 0.8f;
                    }
                }
                s->w44 = o->unk1F4;
                s->w48 = 0;
                func_09ACF6B0(o, &s->w40, -200.0f, -300.0f);
                func_09AC8DE0(o, &s->w40);
                func_09AB9FC8(o, o->unk542, &v, 0);
                if (o->unk204 < v.y) {
                    o->unk204 = v.y;
                }
                if (o->unk204 < o->unk2CC) {
                    o->unk204 = o->unk2CC;
                }
            }
            if (func_08864408(&o->unk80, 0, 120.0f)) {
                o->unk1D5++;
                func_08865E40(o);
                o->unk414 = 55;
            }
        }
        break;
    case 5: {
        f32 d = goal_dist(o, s);

        s->w40 = 0;
        s->w44 = func_09AC8AF0(o, (Vec *)&o->unk200, &s->v30);
        s->w48 = 0;
        if (o->unk414 != 0) {
            o->unk248 = d / (f32)o->unk414;
            o->unk244 = (s->v30.y - o->unk204) / (f32)o->unk414--;
            func_09AC8CF8(o, &s->w40);
        }
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            o->unk1D5++;
            func_08865E40(o);
            func_09D1A3D0_em01(o, 0);
        }
        break;
    }
    case 0x62:
    case 0x63:
        if (--o->unk414 <= 0) {
            o->unk414 = 300;
            if (o->unk6DB) {
                o->vfunc_88(2, 1, 1);
            }
        }
        break;
    }
}
