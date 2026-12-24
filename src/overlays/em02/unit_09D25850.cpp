/* func_09D25850_em02: state machine on the byte at +0x1D5 (cases 0-9, jump table), then a func_09AD7EA8 check that resets the position and calls the virtual method at vtable +0x88. C++ for the virtual call. */
#include "unk_nodes.h"
#include "unk_game.h"
#pragma optimize_for_size off
#pragma exceptions off

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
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
    char pad1D6[0x200 - 0x1D6];
    Vec pos; /* 0x200 */
    char pad210[0x324 - 0x210];
    u16 h324; /* 0x324 */
    char pad326[0x414 - 0x326];
    s32 timer; /* 0x414 */
    char pad418[0x5D0 - 0x418];
    Vec tgt; /* 0x5D0 */
    char pad5E0[0x76C - 0x5E0];
    f32 f76C; /* 0x76C */
};

#define F(o) (*(f32 *)((char *)p + (o)))
#define W(o) (*(s32 *)((char *)p + (o)))
#define B(o) (*(u8 *)((char *)p + (o)))
#define H(o) (*(u16 *)((char *)p + (o)))

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk09C18FD0 *D_09C18FD0;
extern void func_09AC5228(Obj *, s32, s32, s32);
extern u16 func_09AC8AF0(Obj *, Vec *, Vec *);
extern u8 func_0884FB38(Unk089CC438 *, s32);
extern u8 func_09AD7EA8(Obj *);
extern void func_09AC8EE0(Obj *, s32, s32, s32);
extern void func_09AC8CF8(Obj *, char *);
extern void func_08865E40(Obj *);
extern u8 func_08864408(f32, char *, s32);
extern void func_09B658B8(Unk09C18FD0 *, Obj *, s32, s32, s32, s32);
extern void func_09D1F108_em02(Obj *, s32);
extern s32 func_09D1F3D0_em02(Obj *);
extern void func_09D1FA78_em02(Obj *);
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

extern "C" void func_09D25850_em02(Obj *p) {
    char *s = (char *)p + 0x790;
    u8 st;

    B(0x4B4) = 5;
    H(0x35E) = 5;
    st = p->state;
    switch (st) {
    case 0:
        p->state = st + 1;
        B(0x280) = 2;
        F(0x200) = 3038.0f;
        F(0x204) = 4680.0f;
        F(0x208) = 5782.0f;
        F(0x5D0) = 14022.0f;
        F(0x5D4) = 4680.0f;
        F(0x5D8) = 22144.0f;
        W(0x1F0) = 0;
        W(0x1F4) = func_09AC8AF0(p, &p->pos, &p->tgt);
        W(0x1F8) = 0;
        F(0x76C) = dist_xz(&p->pos, &p->tgt);
        func_09AC5228(p, 0x28, 0, 0);
        func_09D1F108_em02(p, 4);
        W(0x414) = 0x96;
        W(0x638) &= ~0x8000;
        B(0x575) = 2;
        B(0x276) = 2;
        break;
    case 1:
        if (--p->timer <= 0) {
            p->state++;
            W(0x414) = 0x96;
            W(0x638) |= 0x8000;
            B(0x575) = 0;
            B(0x276) = 0;
        }
        break;
    case 2:
        func_09D1F3D0_em02(p);
        p->f76C -= F(0x248);
        if (--p->timer <= 0 || p->f76C <= 0.0f) {
            p->state++;
            F(0x200) = 10463.0f;
            F(0x204) = 2000.0f;
            F(0x208) = 10184.0f;
            W(0x1F4) = 0x4000;
            s[0x18] = 0;
            *(s32 *)(s + 0x40) = 0;
            *(s32 *)(s + 0x48) = 0;
            func_08865E40(p);
            F(0x244) = -10.0f;
            func_09AC8EE0(p, 0xA, 0, 0);
            W(0x414) = 0x96;
        }
        break;
    case 3:
        func_09AC8CF8(p, s + 0x40);
        if (--p->timer <= 0 || F(0x204) < 1500.0f + F(0x2CC)) {
            p->state++;
            func_09AC5228(p, 0xB, 0, 0);
            W(0x414) = 0x96;
        }
        break;
    case 4:
        func_09AC8CF8(p, s + 0x40);
        if (--p->timer <= 0 || F(0x204) < F(0x2CC)) {
            p->state++;
            F(0x204) = F(0x2CC);
            func_09AC5228(p, 0xC, 0, 0);
            func_08865E40(p);
            W(0x414) = 0x5A;
        }
        break;
    case 5:
        if ((s32)((H(0xBC) & 1) != 0) == 0) {
            p->state = st + 1;
            func_09AC8EE0(p, 1, 0, 0);
            W(0x414) = 0x96;
        }
        break;
    case 6:
        if ((u8)func_08864408(200.0f, (char *)p + 0x80, 0) != 0) {
            p->state++;
            W(0x638) |= 0x20;
            H(0x56C) = 0x708;
            func_09AC8EE0(p, 0x1E, 0, 0);
            W(0x414) = 0x96;
        }
        break;
    case 7:
        if (--p->timer <= 0 || (s32)((H(0xBC) & 1) != 0) == 0) {
            p->state++;
            func_09AC8EE0(p, 0x20, 0, 0);
        }
        break;
    case 8:
        if ((p->h324 == 0x408 && (u8)func_08864408(60.0f, (char *)p + 0x80, 0) != 0) || p->h324 != 0x408) {
            if (B(0x1D7)++ % 10 == 0) {
                func_09B658B8(D_09C18FD0, p, 0xC, B(0x1D6)++, 0, 0);
            }
        }
        if ((s32)((H(0xBC) & 1) != 0) == 0) {
            func_09AC8EE0(p, 1, 0, 0);
        }
        if (B(0x1D6) >= 15) {
            p->state++;
            W(0x638) &= ~0x20;
            H(0x56C) = 0;
        }
        break;
    case 9:
        if (func_0884FB38(D_089CC438, 0x15F) == 1) {
            p->state++;
            func_09D1FA78_em02(p);
            return;
        }
        break;
    }
    if (func_09AD7EA8(p) == 1) {
        F(0x200) = 10867.4f;
        F(0x204) = 0.0f;
        F(0x208) = 10184.0f;
        W(0x1F4) = 0x4000;
        B(0x280) = 0;
        func_09AC8EE0(p, 1, 0, 0);
        p->vfunc_88(6, 0x99, 4);
    }
}
