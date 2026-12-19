/* unit_09D213B8: module em59 (ULES01213)
 * Bounds (hypothesis): one function, func_09D213B8_em59.
 */
#pragma optimize_for_size off
typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

/* Placeholder class; only the virtual method at vtable +0x88 is used. */
struct Obj {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54();
    virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64();
    virtual void v68(); virtual void v6C(); virtual void v70(); virtual void v74();
    virtual void v78(); virtual void v7C(); virtual void v80(); virtual void v84();
    virtual void v88(s32 a, s32 b, s32 c);
};

extern "C" {

extern char D_09D29750_em59[];

extern void func_08865E64(char *);
extern void func_09AC5228(char *, s32, s32, s32);
extern void func_09AD10A0(char *, char *);
extern u16 func_09AC8AF0(char *, Vec *, Vec *);
extern void func_09AD8880(char *, s32, char *);
extern void func_09AC8CF8(char *, char *);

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

extern "C" void func_09D213B8_em59(char *p) {
    char *s = p + 0x790;

    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(s32 *)(p + 0x410) &= ~2;
        *(u8 *)(p + 0x280) = 2;
        *(s32 *)(p + 0x240) = 0;
        *(s32 *)(p + 0x244) = 0;
        func_08865E64(p);
        if (*(f32 *)(p + 0x248) < 50.0f) {
            *(u8 *)(p + 0x1D7) = 0;
            *(f32 *)(p + 0x248) = 50.0f;
            func_09AC5228(p, 0xD, 0, 0);
        } else {
            *(u8 *)(p + 0x1D7) = 1;
            if (*(u16 *)(p + 0x324) != 0x3F4 && *(u16 *)(p + 0x324) != 0x3F5) {
                func_09AC5228(p, 0xD, 0, 0);
            }
        }
        *(u8 *)(s + 0x10) = 1;
        break;
    case 1:
        if (*(u8 *)(p + 0x1D7) == 0 && (s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D7) += 1;
            func_09AC5228(p, 0xC, 0, 0);
        }
        if (dist_xz((Vec *)(p + 0x200), (Vec *)(p + 0x5D0)) <= 1000.0f ||
            --*(s32 *)(p + 0x414) <= 0) {
            *(u16 *)(p + 0x50E) += 1;
            *(u16 *)(p + 0x50E) &= 3;
            func_09AD10A0(p, p + 0x5D0);
            *(s32 *)(p + 0x414) = (s32)(1.5f * dist_xz((Vec *)(p + 0x200), (Vec *)(p + 0x5D0)) / 50.0f) + 150;
            *(u8 *)(p + 0x1D5) += 1;
            ((Obj *)p)->v88(2, 0x11, 0);
        }
        *(u16 *)(p + 0x76A) = func_09AC8AF0(p, (Vec *)(p + 0x200), (Vec *)(p + 0x5D0));
        *(u16 *)(p + 0x76A) = *(u16 *)(p + 0x76A) - *(s32 *)(p + 0x1F4);
        func_09AD8880(p, 0xE1, D_09D29750_em59);
        *(s32 *)(s + 0x30) = *(s32 *)(p + 0x1F0);
        *(s32 *)(s + 0x34) = *(s32 *)(p + 0x1F4);
        *(s32 *)(s + 0x38) = 0;
        func_09AC8CF8(p, s + 0x30);
        break;
    }
    if (*(f32 *)(p + 0x204) < *(f32 *)(p + 0x2CC)) {
        *(f32 *)(p + 0x204) = *(f32 *)(p + 0x2CC);
    }
}
