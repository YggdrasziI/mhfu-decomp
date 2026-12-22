/* func_09D21560_em21 (em21.ovl, ULES01213) */
#include "unk_game.h"
#pragma exceptions off

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Ang {
    s32 a[3];
} __attribute__((aligned(16))) Ang;

typedef struct Mtx {
    f32 m[16];
} __attribute__((aligned(16))) Mtx;

/* VObj: placeholder class; the method at vtable offset 0x88 is called. */
struct VObj {
    virtual void vfunc_08();
    virtual void vfunc_0C();
    virtual void vfunc_10();
    virtual void vfunc_14();
    virtual void vfunc_18();
    virtual void vfunc_1C();
    virtual void vfunc_20();
    virtual void vfunc_24();
    virtual void vfunc_28();
    virtual void vfunc_2C();
    virtual void vfunc_30();
    virtual void vfunc_34();
    virtual void vfunc_38();
    virtual void vfunc_3C();
    virtual void vfunc_40();
    virtual void vfunc_44();
    virtual void vfunc_48();
    virtual void vfunc_4C();
    virtual void vfunc_50();
    virtual void vfunc_54();
    virtual void vfunc_58();
    virtual void vfunc_5C();
    virtual void vfunc_60();
    virtual void vfunc_64();
    virtual void vfunc_68();
    virtual void vfunc_6C();
    virtual void vfunc_70();
    virtual void vfunc_74();
    virtual void vfunc_78();
    virtual void vfunc_7C();
    virtual void vfunc_80();
    virtual void vfunc_84();
    virtual void vfunc_88(s32, s32, s32);
};

extern "C" {
extern s32 D_09A4F0C4;
extern Unk089CC438 *D_089CC438;
extern s32 D_089CBBE4;
extern char *func_088DCEBC(s32, s32);
extern void func_09D1E418_em21(char *);
extern void func_09D1E460_em21(char *, u8, u8);
extern void func_09AC5228(char *, s32, s32, s32);
extern void func_09D21AF8_em21(f32 *, u16 *);
extern void func_09D21AE0_em21(f32 *);
extern void func_09D21A30_em21(f32 *, f32 *, f32);
extern void func_09D21980_em21(f32 *, f32 *, f32);
extern void func_09D218D0_em21(f32 *, f32 *, f32);
extern void func_08865E40(char *);
extern u16 func_09AC8AF0(char *, char *, char *);
extern void func_09AC8CF8(char *, char *);
extern void func_09D28560_em21(char *, f32);
extern void func_08813D9C(s32, char *);
void func_09D21560_em21(char *p);
}

static inline void vec_xform(Mtx *mtx, Vec *src, Vec *dst) {
    asm {
        lv.q C100, 0(src)
        lv.q C200, 0(mtx)
        lv.q C210, 0x10(mtx)
        lv.q C220, 0x20(mtx)
        vmov.s S003, S103
        vtfm3.t C000, E200, C100
        sv.q C000, 0(dst)
    }
}

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void vec_dist(f32 *pr, Vec *a, Vec *b) {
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

void func_09D21560_em21(char *p) {
    f32 d;
    Vec off;
    Vec res;
    Mtx m;
    Ang ang;
    Vec ta;
    Vec tb;
    Vec rad;
    char *q;
    char *t;

    q = p + 0x790;
    t = func_088DCEBC(D_09A4F0C4, *(u8 *)(p + 0x542));
    *(u8 *)(p + 0x4C0) = 5;
    if (t == 0) {
        *(s32 *)(p + 0x638) &= ~0x40;
        func_09D1E418_em21(p);
        return;
    }
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(s32 *)(p + 0x410) &= ~2;
        func_09D1E460_em21(p, 4, 0);
        func_09AC5228(p, 0x84, 0, 0);
        *(s32 *)(p + 0x638) |= 0x40;
        *(u8 *)(p + 0x636) = *(u8 *)(p + 0x542);
        *(u8 *)(p + 0x523) = 1;
        *(s32 *)(p + 0x414) = 0xC3;
        off.z = 700.0f;
        ang.a[0] = 0;
        ang.a[1] = *(s32 *)(t + 0x1F4);
        off.x = 0.0f;
        off.y = 0.0f;
        ang.a[2] = 0;
        func_09D21AF8_em21(&rad.x, (u16 *)ang.a);
        func_09D21AE0_em21(m.m);
        func_09D21A30_em21(m.m, m.m, rad.y);
        func_09D21980_em21(m.m, m.m, rad.x);
        func_09D218D0_em21(m.m, m.m, rad.z);
        vec_xform(&m, &off, &res);
        *(f32 *)(p + 0x5D0) = *(f32 *)(t + 0x200) + res.x;
        *(f32 *)(p + 0x5D4) = *(f32 *)(t + 0x204) + res.y;
        *(f32 *)(p + 0x5D8) = *(f32 *)(t + 0x208) + res.z;
        func_08865E40(p);
        *(s32 *)(p + 0x1F4) = func_09AC8AF0(p, p + 0x200, p + 0x5D0);
        *(f32 *)(p + 0x244) = (*(f32 *)(p + 0x5D4) - *(f32 *)(p + 0x204)) / (f32)*(s32 *)(p + 0x414);
        vec_copy(&ta, (Vec *)(p + 0x200));
        vec_copy(&tb, (Vec *)(p + 0x5D0));
        ta.y = 0.0f;
        tb.y = 0.0f;
        vec_dist(&d, &ta, &tb);
        *(f32 *)(p + 0x248) = d / (f32)*(s32 *)(p + 0x414);
        *(s32 *)(q + 0x20) = 0;
        *(s32 *)(q + 0x28) = 0;
        func_09D28560_em21(p, 8.0f);
        if (t != 0 && (*(u16 *)(t + 0x1E6) == D_089CC438->unk28) == 1) {
            func_08813D9C(D_089CBBE4, p);
        }
        break;
    case 1:
        *(s32 *)(q + 0x24) = *(s32 *)(p + 0x1F4);
        func_09AC8CF8(p, q + 0x20);
        if (*(s32 *)(p + 0x414) == 0x3C || *(s32 *)(p + 0x414) == 0x78 ||
            *(s32 *)(p + 0x414) == 0xB4 || *(s32 *)(p + 0x414) == 0xF0 ||
            *(s32 *)(p + 0x414) == 0x12C) {
            func_09D28560_em21(p, 8.0f);
        }
        if (--*(s32 *)(p + 0x414) <= 0) {
            *(u8 *)(p + 0x1D5) += 1;
            ((VObj *)p)->vfunc_88(4, 0xF, 3);
        }
        break;
    case 2:
        if (*(u8 *)(p + 0x6DB) != 0) {
            ((VObj *)p)->vfunc_88(4, 0xF, 3);
        }
        break;
    }
}
