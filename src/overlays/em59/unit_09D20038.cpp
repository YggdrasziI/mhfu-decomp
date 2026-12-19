/* unit_09D20038: module em59 (ULES01213)
 * Bounds (hypothesis): one function, func_09D20038_em59.
 */
/* func_09D20038_em59 (em59.ovl, ULES01213) */
#pragma optimize_for_size off
/* C++ for the virtual call (vtable +0x88). */

typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16)));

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
};

extern "C" {
extern char D_09D296F0_em59[];

extern void func_09AC5228(char *, s32, s32, s32);
extern void func_08865E64(char *);
extern void func_09AD10A0(char *, char *);
extern u16 func_09AC8AF0(char *, char *, char *);
extern void func_09AD8880(char *, s32, char *);
extern void func_09AC8CF8(char *, char *);
extern void func_09D1DFE8_em59(char *, u8);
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

extern "C" void func_09D20038_em59(char *p) {
    char *q = p + 0x790;

    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x280) = 2;
        func_09AC5228(p, 0xD, 0, 0);
        *(u8 *)(p + 0x1D5) += 1;
        *(u8 *)(p + 0x1D7) = 0;
        *(s32 *)(p + 0x410) &= ~2;
        *(s32 *)(p + 0x240) = 0;
        *(s32 *)(p + 0x244) = 0;
        func_08865E64(p);
        if (*(f32 *)(p + 0x248) <= 50.0f) {
            *(f32 *)(p + 0x248) = 50.0f;
        }
        *(u8 *)(q + 0x10) = 1;
        break;
    case 1:
        if (*(u8 *)(p + 0x1D7) == 0) {
            if ((bool)(*(u16 *)(p + 0xBC) & 1) == 0) {
                *(u8 *)(p + 0x1D7) += 1;
                func_09AC5228(p, 0xC, 0, 0);
            }
        }
        if (dist_xz((Vec *)(p + 0x200), (Vec *)(p + 0x5D0)) <= 3000.0f ||
            --*(s32 *)(p + 0x414) <= 0) {
            if (--*(u8 *)(q + 5) <= 0) {
                func_09D1DFE8_em59(p, 1);
            } else {
                *(u16 *)(p + 0x50E) += 1;
                *(u16 *)(p + 0x50E) &= 3;
                func_09AD10A0(p, p + 0x5D0);
                *(s32 *)(p + 0x414) =
                    (s32)(1.5f * dist_xz((Vec *)(p + 0x200), (Vec *)(p + 0x5D0)) / 50.0f);
                ((Obj *)p)->vfunc_88(2, 6, 0);
            }
        }
        *(u16 *)(p + 0x76A) = func_09AC8AF0(p, p + 0x200, p + 0x5D0);
        *(u16 *)(p + 0x76A) = *(u16 *)(p + 0x76A) - *(s32 *)(p + 0x1F4);
        func_09AD8880(p, 0xE1, D_09D296F0_em59);
        *(s32 *)(q + 0x30) = *(s32 *)(p + 0x1F0);
        *(s32 *)(q + 0x34) = *(s32 *)(p + 0x1F4);
        *(s32 *)(q + 0x38) = 0;
        func_09AC8CF8(p, q + 0x30);
        break;
    }
    if (*(f32 *)(p + 0x204) < *(f32 *)(p + 0x2CC)) {
        *(f32 *)(p + 0x204) = *(f32 *)(p + 0x2CC);
    }
}
