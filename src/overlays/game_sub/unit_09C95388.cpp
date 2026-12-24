/* unit_09C95388: 0x09C95388-0x09C956F8, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C95388_game_sub.
 * Owns the pointer-to-member constant D_09CF2570_game_sub {0, 0x24, 0}
 * (12 bytes, split by splat as D_09CF2570_game_sub + D_09CF2578_game_sub)
 * in its .data.
 */
#include "unk_main.h"

/* func_09C95388_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (pointer to a VIRTUAL member, offset 0x24: C::v7), speed setting.
 * State byte 0x2A: state 0 advances, asks func_09C96F38_game_sub for a
 * value stored at 0xC0; zero stores the pointer to member at 0x4C,
 * otherwise places the object at a random offset rotated about Y around
 * the vector at 0x70 and resets its fields. State 1 grows the vector at
 * 0x80 by a tenth of the table D_09CD3438_game_sub entry; when the timer
 * at 0x38 runs out it goes back to state 0.
 * Structure and member names are hypotheses read from the code.
 */
#pragma optimize_for_size off
typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

struct C {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
};
typedef void (C::*PMF)();

typedef struct Rec {
    char pad0[8];
    f32 f8;
} Rec;

typedef struct Sub {
    char pad0[0x10];
    Vec v10;
    Vec v20;
    f32 f30;
    char pad34[0xC];
    s32 w40;
    s32 w44;
    s32 w48;
    char pad4C[4];
    s32 w50;
    s32 w54;
    s32 w58;
    char pad5C[4];
    s8 b60;
    u8 b61;
} Sub;

typedef struct Obj {
    char pad0[0x10];
    Vec pos;
    char pad20[0x9];
    u8 b29;
    u8 b2A;
    char pad2B[0xD];
    s16 h38;
    char pad3A[0x12];
    PMF pm;
    char pad58[0x8];
    Sub sub;
} Obj;

extern "C" {

extern Unk08A631A0 *D_08A631A0;
extern Rec D_09CD3438_game_sub[];
extern s32 func_088900C4(Unk08A631A0 *, s32);
extern s32 func_09C96F38_game_sub(Obj *);

static inline void vec_set(Vec *dst, f32 x, f32 y, f32 z, f32 w) {
    f32 *px = &x;
    f32 *py = &y;
    f32 *pz = &z;
    f32 *pw = &w;
    asm {
        lv.s S000, 0(px)
        lv.s S001, 0(py)
        lv.s S002, 0(pz)
        lv.s S003, 0(pw)
        sv.q C000, 0(dst)
    }
}

static inline void vec_add(Vec *a, Vec *b, Vec *dst) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

static inline void rot_yp(Vec *v, f32 a) {
    f32 *pa = &a;
    asm {
        lv.q C000, 0(v)
        lv.q C100, 0(v)
        lv.s S110, 0(pa)
        vcst.s S111, VFPU_2_PI
        vmul.s S122, S110, S111
        vsin.s S120, S122
        vcos.s S121, S122
        vmul.s S000, S121, S100
        vmul.s S130, S120, S102
        vadd.s S000, S000, S130
        vmul.s S002, S120, S100
        vmul.s S130, S121, S102
        vsub.s S002, S130, S002
        sv.q C000, 0(v)
    }
}

void func_09C95388_game_sub(Obj *o) {
    Rec *rec;
    Sub *s;
    s8 r;
    Vec v;

    s = &o->sub;
    rec = &D_09CD3438_game_sub[*(s8 *)((char *)o + 0xC0)];

    switch (o->b2A) {
    case 0:
        o->b2A++;
        s->b61 = 0;
        s->b60 = r = func_09C96F38_game_sub(o);
        if (r == 0) {
            PMF pm = &C::v7;
            if (pm) {
                o->pm = pm;
            }
            return;
        } else {
            vec_set(&v, 0.0f, 0.0f,
                    (f32)((s32)(u16)func_088900C4(D_08A631A0, 1) % (s32)(0.5f * s->f30)), 0.0f);
            rot_yp(&v, 6.2831855f * (360.0f * (f32)(u32)func_088900C4(D_08A631A0, 1) / 65536.0f / 360.0f));
            vec_add(&s->v10, &v, &o->pos);
            o->h38 = 10;
            s->w58 = 0;
            s->w50 = 0;
            s->w40 = s->w54 = ((u16)func_088900C4(D_08A631A0, 1) & 0xF) << 12;
            s->w44 = 0x20;
            s->w48 = 0;
            vec_set(&s->v20, 0.1f, 0.1f, 0.1f, 0.0f);
            s->w50 = 0;
            return;
        }
        return;
    case 1:
        s->v20.x += rec->f8 / 10.0f;
        s->v20.y += rec->f8 / 10.0f;
        s->v20.z += rec->f8 / 10.0f;
        if ((f32)--o->h38 <= 0.0f) {
            o->b29 = 1;
            o->b2A = 0;
            o->h38 = ((u16)func_088900C4(D_08A631A0, 1) & 0x1F) + 10;
            vec_set(&s->v20, rec->f8, rec->f8, rec->f8, 0.0f);
        }
        break;
    }
}

}
