/* unit_09D23030: module em15 (ULES01213)
 * Bounds (hypothesis): one function, func_09D23030_em15.
 */
/* func_09D23030_em15: sets the byte at +0x529 to 5 and copies the float at
 * +0x2A0 to +0x204, then steps the byte state at +0x1D5: state 0 sets up
 * (func_09AC5228(obj, 0x77, 0, 0), timer +0x414 = 300); state 1 measures the
 * XZ distance between +0x200 and +0x5D0 and, when it is within 300.0 or the
 * timer runs out, decrements the counter at +0x790 + 0xA. C++ for the
 * virtual call. */
#pragma optimize_for_size off
#pragma exceptions off

typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

struct Obj {
    virtual void vfunc_08(); virtual void vfunc_0C(); virtual void vfunc_10(); virtual void vfunc_14();
    virtual void vfunc_18(); virtual void vfunc_1C(); virtual void vfunc_20(); virtual void vfunc_24();
    virtual void vfunc_28(); virtual void vfunc_2C(); virtual void vfunc_30(); virtual void vfunc_34();
    virtual void vfunc_38(); virtual void vfunc_3C(); virtual void vfunc_40(); virtual void vfunc_44();
    virtual void vfunc_48(); virtual void vfunc_4C(); virtual void vfunc_50(); virtual void vfunc_54();
    virtual void vfunc_58(); virtual void vfunc_5C(); virtual void vfunc_60(); virtual void vfunc_64();
    virtual void vfunc_68(); virtual void vfunc_6C(); virtual void vfunc_70(); virtual void vfunc_74();
    virtual void vfunc_78(); virtual void vfunc_7C(); virtual void vfunc_80(); virtual void vfunc_84();
    virtual void vfunc_88(s32, s32, s32);
    char pad004[0x1D5 - 0x4];
    u8 state; /* 0x1D5 */
};

#define P(o, off, t) (*(t *)((char *)(o) + (off)))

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

extern "C" {
void func_09AC5228(Obj *, s32, s32, s32);
void func_09AD10A0(Obj *, char *);
void func_09AD9B50(Obj *, u16, s32);
void func_09D1EC28_em15(Obj *);

void func_09D23030_em15(Obj *o) {
    char *q;

    P(o, 0x529, u8) = 5;
    P(o, 0x204, f32) = P(o, 0x2A0, f32);
    q = (char *)o + 0x790;
    switch (o->state) {
    case 0:
        P(o, 0x280, u8) = 2;
        func_09AC5228(o, 0x77, 0, 0);
        o->state++;
        P(o, 0x1D7, u8) = 0;
        P(o, 0x410, s32) &= ~2;
        P(o, 0x414, s32) = 300;
        break;
    case 1:
        if (dist_xz((Vec *)((char *)o + 0x200), (Vec *)((char *)o + 0x5D0)) <= 300.0f ||
            --P(o, 0x414, s32) <= 0) {
            if (--P(q, 0xA, s8) <= 0) {
                o->state++;
                func_09D1EC28_em15(o);
            } else {
                P(o, 0x50E, u16)++;
                P(o, 0x50E, u16) &= 3;
                func_09AD10A0(o, (char *)o + 0x5D0);
                o->vfunc_88(2, 0x1D, 0);
            }
        }
        func_09AD9B50(o, 0x200, 0);
        break;
    }
}
}
