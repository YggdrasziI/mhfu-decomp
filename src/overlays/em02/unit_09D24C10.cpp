/* func_09D24C10_em02: state machine on the byte at +0x1D5 (cases 0-12, jump table), then a func_09AD7EA8 check that resets the position and calls the virtual method at vtable +0x88. C++ for the virtual call. */
#include "unk_camera.h"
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

struct Sub {
    char pad00[0x18];
    u8 b18; /* 0x18 */
    char pad19[0x40 - 0x19];
    s32 w40; /* 0x40 */
    s32 w44; /* 0x44 */
    s32 w48; /* 0x48 */
    char pad4C[0x54 - 0x4C];
    s32 w54; /* 0x54 */
};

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
    char pad004[0x80 - 0x4];
    char b080[0xBC - 0x80]; /* 0x80 */
    u16 hBC; /* 0xBC */
    char padBE[0x1D5 - 0xBE];
    u8 state; /* 0x1D5 */
    char pad1D6[0x1F0 - 0x1D6];
    s32 w1F0; /* 0x1F0 */
    s32 w1F4; /* 0x1F4 */
    s32 w1F8; /* 0x1F8 */
    char pad1FC[0x200 - 0x1FC];
    Vec pos; /* 0x200 */
    char pad210[0x244 - 0x210];
    f32 f244; /* 0x244 */
    f32 f248; /* 0x248 */
    char pad24C[0x280 - 0x24C];
    u8 b280; /* 0x280 */
    char pad281[0x2CC - 0x281];
    f32 f2CC; /* 0x2CC */
    char pad2D0[0x35E - 0x2D0];
    u16 h35E; /* 0x35E */
    char pad360[0x414 - 0x360];
    s32 w414; /* 0x414 */
    char pad418[0x4B4 - 0x418];
    u8 b4B4; /* 0x4B4 */
    char pad4B5[0x5D0 - 0x4B5];
    Vec tgt; /* 0x5D0 */
    char pad5E0[0x790 - 0x5E0];
    Sub sub; /* 0x790 */
};


extern "C" {
extern Unk089CC438 *D_089CC438;
extern void func_09AC5228(Obj *, s32, s32, s32);
extern u16 func_09AC8AF0(Obj *, Vec *, Vec *);
extern u8 func_0884FB38(Unk089CC438 *, s32);
extern u8 func_09AD7EA8(Obj *);
extern void func_09AC8EE0(Obj *, s32, s32, s32);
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
extern "C" {
extern Unk089CBBE4 *D_089CBBE4;
extern void func_09D1F108_em02(Obj *p, s32 a1);
extern s32 func_09D1F3D0_em02(Obj *p);
extern void func_09D1F000_em02(Obj *p, s32 idx);
extern u8 func_08864348(char *, s32, f32);
extern u8 func_09AD9B50(Obj *, u16, s32);
extern void func_09ACF980(Obj *, char *, f32, f32);
extern void func_09AC8CF8(Obj *, char *);
extern void func_08812F90(Unk089CBBE4 *arg0, s32 arg1, Obj *arg2);
extern void func_09D1F928_em02(Obj *p, s32 a1, s32 a2);
extern void func_09D1F998_em02(Obj *p, s32 a1, s32 a2);
extern void func_09D1FA78_em02(Obj *p);
extern void func_08865E40(Obj *);
}

extern "C" void func_09D24C10_em02(Obj *p) {
    Sub *s = &p->sub;
    u8 st;

    p->b4B4 = 5;
    p->h35E = 5;
    st = p->state;
    switch (st) {
    case 0:
        p->state = st + 1;
        p->b280 = 0;
        p->pos.x = 17300.0f;
        p->pos.y = 0.0f;
        p->pos.z = 31370.0f;
        p->tgt.x = 11980.0f;
        p->tgt.y = 5860.0f;
        p->tgt.z = 15200.0f;
        p->w1F0 = 0;
        p->w1F4 = func_09AC8AF0(p, &p->pos, &p->tgt);
        p->w1F8 = 0;
        p->tgt.x = 17300.0f;
        p->tgt.y = 5860.0f;
        p->tgt.z = 31370.0f;
        func_09AC5228(p, 1, 0, 0);
        p->w414 = 0x96;
        func_08865E40(p);
        break;
    case 1:
        if (--p->w414 <= 0) {
            p->state++;
            func_09AC5228(p, 9, 0, 0);
            func_09D1F108_em02(p, 0);
            s->b18 = 0;
        }
        break;
    case 2:
        if (func_08864348(p->b080, 0, 134.0f)) {
            p->state++;
            p->b280 = 2;
            func_09D1F3D0_em02(p);
        }
        break;
    case 3:
        if (func_09D1F3D0_em02(p)) {
            p->state++;
            func_09AC5228(p, 10, 0, 0);
            s->w40 = 0;
            s->w44 = p->w1F4;
            s->w48 = 0;
        }
        break;
    case 4:
        p->w414++;
        func_09D1F000_em02(p, 1);
        p->pos.y += 20.0f;
        if (p->pos.y >= p->tgt.y) {
            p->state++;
            s->w54 = 0x100;
            p->tgt.x = 11980.0f;
            p->tgt.y = 5860.0f;
            p->tgt.z = 15200.0f;
            func_08865E40(p);
            p->f248 = 50.0f;
            p->w414 = 0;
        }
        break;
    case 5:
        func_09AD9B50(p, *(u16 *)&s->w54, 1);
        s->w44 = p->w1F4;
        s->w48 = 0;
        func_09ACF980(p, (char *)&s->w40, 0.0f, 0.0f);
        func_09AC8CF8(p, (char *)&s->w40);
        if (dist_xz(&p->pos, &p->tgt) <= 10.0f * p->f248) {
            p->state++;
            func_08865E40(p);
            p->f244 = -10.0f;
        }
        break;
    case 6:
        s->w44 = p->w1F4;
        func_09AC8CF8(p, (char *)&s->w40);
        if (700.0f + p->f2CC > p->pos.y) {
            p->state++;
            p->f244 = -20.0f;
        }
        break;
    case 7:
        s->w44 = p->w1F4;
        func_09AC8CF8(p, (char *)&s->w40);
        if (p->pos.y <= p->f2CC) {
            p->state++;
            func_09AC5228(p, 12, 0, 0);
            p->pos.y = p->f2CC;
            p->w1F0 = 0;
            p->w1F8 = 0;
            p->b280 = 0;
            func_08812F90(D_089CBBE4, 1, p);
        }
        break;
    case 8:
        if ((s32)((p->hBC & 1) != 0) == 0) {
            p->state = st + 1;
            func_09AC5228(p, 8, 0, 0);
        }
        break;
    case 9:
        if ((s32)((p->hBC & 1) != 0) == 0) {
            p->state = st + 1;
            func_09AC5228(p, 0x20, 0, 0);
        }
        break;
    case 10:
        if ((s32)((p->hBC & 1) != 0) == 0) {
            p->state = st + 1;
            func_09AC5228(p, 0xD, 0, 0);
        }
        break;
    case 11:
        if (func_08864348(p->b080, 0, 102.0f)) {
            func_09D1F928_em02(p, 0, 0);
            func_09D1F998_em02(p, 0, 0);
        }
        if ((s32)((p->hBC & 1) != 0) == 0) {
            p->state++;
            func_09AC5228(p, 1, 0, 0);
        }
    case 12:
        if (func_0884FB38(D_089CC438, 0x15D) == 1) {
            p->state++;
            func_09D1FA78_em02(p);
            return;
        }
        break;
    }
    if (func_09AD7EA8(p) == 1) {
        p->pos.x = 11924.4f;
        p->pos.y = 0.0f;
        p->pos.z = 15034.4f;
        p->w1F4 = 0x8CF4;
        func_09AC8EE0(p, 1, 0, 0);
        p->vfunc_88(6, 0x99, 4);
    }
}
