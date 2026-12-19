/* unit_09D25430: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D25430_em54.
 */
/* func_09D25430_em54 (em54.ovl, ULES01213): byte state machine at +0x1D5
 * (states 0 to 3); C++ for the virtual call at vtable +0x88. */
#pragma exceptions off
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

extern char D_09D3A7B8_em54[];

void func_09AC5228(char *p, s32 idx, s32 a2, s32 a3);
void func_08865E64(char *p);
u16 func_09AC8AF0(char *p, Vec *a, Vec *b);
void func_09AD8880(char *p, s32 id, char *tbl);
void func_09AC8CF8(char *p, char *q);
void func_09D208F0_em54(char *p, u8 a1);
u8 func_09D20B80_em54(char *p);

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

extern "C" void func_09D25430_em54(char *p) {
    char *s = p + 0x790;

    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(s32 *)(p + 0x410) &= ~2;
        *(u8 *)(p + 0x280) = 2;
        if (*(u16 *)(p + 0x324) != 0x3F5) {
            func_09AC5228(p, 0xD, 0, 0);
            func_09D208F0_em54(p, 1);
        } else {
            *(u8 *)(p + 0x1D5) += 1;
        }
        *(u8 *)(s + 0x49) = 1;
        break;
    case 1:
        func_09D20B80_em54(p);
        if ((bool)(*(u16 *)(p + 0xBC) & 1) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            *(s32 *)(p + 0x240) = 0;
            *(s32 *)(p + 0x244) = 0;
            func_08865E64(p);
            *(f32 *)(p + 0x248) = 80.0f;
            func_09AC5228(p, 0xC, 0, 0);
        }
        break;
    case 2:
        if (dist_xz((Vec *)(p + 0x200), (Vec *)(p + 0x5D0)) <= 1000.0f ||
            --*(s32 *)(p + 0x414) <= 0) {
            *(u8 *)(p + 0x1D5) += 1;
            ((Obj *)p)->v88(2, 0xC, 1);
        }
        *(u16 *)(p + 0x76A) = func_09AC8AF0(p, (Vec *)(p + 0x200), (Vec *)(p + 0x5D0));
        *(u16 *)(p + 0x76A) = *(u16 *)(p + 0x76A) - *(s32 *)(p + 0x1F4);
        func_09AD8880(p, 0x121, D_09D3A7B8_em54);
        *(s32 *)(s + 0x20) = *(s32 *)(p + 0x1F0);
        *(s32 *)(s + 0x24) = *(s32 *)(p + 0x1F4);
        *(s32 *)(s + 0x28) = 0;
        func_09AC8CF8(p, s + 0x20);
        break;
    case 3:
        if (*(u8 *)(p + 0x6DB) != 0) {
            ((Obj *)p)->v88(2, 0xC, 1);
        }
        break;
    }
    if (*(f32 *)(p + 0x204) < *(f32 *)(p + 0x2CC)) {
        *(f32 *)(p + 0x204) = *(f32 *)(p + 0x2CC);
    }
}
