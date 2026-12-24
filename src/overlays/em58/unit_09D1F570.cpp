/* unit_09D1F570: module em58 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1F570_em58.
 */
#include "unk_stage.h"
#include "unk_game.h"

/* func_09D1F570_em58: state machine on the byte at +0x1D5 (cases 0-3), then a func_09AD7EA8 check; both exits set the position and call the virtual method at vtable +0x88. C++ for the virtual call. */
#pragma optimize_for_size off
#pragma opt_rebuildconditionals off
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
    char pad210[0x414 - 0x210];
    s32 timer; /* 0x414 */
    char pad418[0x5D0 - 0x418];
    Vec tgt; /* 0x5D0 */
};

#define F(o) (*(f32 *)((char *)p + (o)))
#define W(o) (*(s32 *)((char *)p + (o)))
#define B(o) (*(u8 *)((char *)p + (o)))
#define H(o) (*(u16 *)((char *)p + (o)))

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk09A4F060 *D_09A4F060;
extern u16 D_09CE4808[];
extern u16 D_09CE5192, D_09CE53AA; /* D_09CE5008[0xC5], D_09CE5220[0xC5] */
extern void func_08865E40(Obj *);
extern void func_09AC5228(Obj *, s32, s32, s32);
extern u16 func_09AC8AF0(Obj *, Vec *, Vec *);
extern void func_09AC8CF8(Obj *, char *);
extern u8 func_0884FB38(Unk089CC438 *, s32);
extern u8 func_09AD7EA8(Obj *);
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

static inline s32 cur_flag(Unk09A4F060 *g) {
    if (D_09CE4808[g->unk284] == 0xFFFF) {
        return 0;
    }
    return 1;
}

static inline u16 conv_id(u16 id, u16 *a, u16 *b) {
    s32 v;
    s32 f = cur_flag(D_09A4F060);

    if (f == *a) {
        return id;
    }
    v = *b;
    return (v != 0xFFFF) ? v : id;
}

static inline void leave(Obj *p) {
    H(0x29A) = conv_id(0xC5, &D_09CE5192, &D_09CE53AA);
    W(0x1F4) = 0x74CB;
    F(0x200) = 7540.0f;
    F(0x204) = 240.0f;
    F(0x208) = 17740.0f;
    p->vfunc_88(2, 0x14, 4);
}

extern "C" void func_09D1F570_em58(Obj *p) {
    u8 st;
    f32 d;

    B(0x4B4) = 5;
    H(0x35E) = 5;
    st = p->state;
    switch (st) {
    case 0:
        p->state = st + 1;
        B(0x4B5) = 0;
        B(0x280) = 2;
        func_09AC5228(p, 0x16, 0, 0);
        p->timer = 300;
        func_08865E40(p);
        F(0x248) = 20.0f;
        F(0x200) = 12650.0f;
        F(0x204) = 3360.0f;
        F(0x208) = 8900.0f;
        F(0x5D0) = 4010.0f;
        F(0x5D4) = 3360.0f;
        F(0x5D8) = 10544.0f;
        W(0x1F4) = func_09AC8AF0(p, &p->pos, &p->tgt);
        break;
    case 1:
        func_09AC8CF8(p, (char *)p + 0x1F0);
        d = dist_xz(&p->pos, &p->tgt);
        if (--p->timer <= 0 || d <= 100.0f) {
            p->state++;
            p->timer = 300;
            F(0x200) = 12650.0f;
            F(0x204) = 3360.0f;
            F(0x208) = 8900.0f;
            F(0x5D0) = 695.0f;
            F(0x5D4) = 3360.0f;
            F(0x5D8) = 11203.0f;
            W(0x1F4) = func_09AC8AF0(p, &p->pos, &p->tgt);
        }
        break;
    case 2:
        func_09AC8CF8(p, (char *)p + 0x1F0);
        d = dist_xz(&p->pos, &p->tgt);
        if (--p->timer <= 0 || d <= 100.0f) {
            p->state++;
            p->timer = 900;
            F(0x200) = 4123.0f;
            F(0x204) = 5000.0f;
            F(0x208) = 14785.0f;
            F(0x5D0) = -3000.0f;
            F(0x5D4) = 5000.0f;
            F(0x5D8) = 8036.0f;
            W(0x1F4) = func_09AC8AF0(p, &p->pos, &p->tgt);
        }
        break;
    case 3:
        func_09AC8CF8(p, (char *)p + 0x1F0);
        if (func_0884FB38(D_089CC438, 0x162) == 1) {
            leave(p);
            return;
        }
        break;
    }
    if (func_09AD7EA8(p) == 1) {
        leave(p);
    }
}
