#include "unk_main.h"
#pragma optimize_for_size off
/* unit_09D2C018: module em17 (ULES01213)
 * Bounds (hypothesis): one function, func_09D2C018_em17.
 * Effect spawner driven by the frame counter at +0x38: one effect for each of
 * the 18 {frame, kind, angle} records of D_09D32120 due on this frame; once 18
 * effects are out (+0x3A), sets the member pointer at +0x4C.
 * Owns one pointer to virtual member {0, 0x24, 0} (C::v7) at 0x09D321C0,
 * 12 bytes, 8-aligned. Names are hypotheses read from the code.
 */
typedef int s32;
typedef short s16;
typedef unsigned char u8;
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
    s16 frame;
    s16 kind;
    f32 ang;
} Rec;

typedef struct Obj {
    char pad0[0xC];
    char *owner;
    char pad10[0x1C];
    s32 h2C;
    s32 h30;
    char pad34[4];
    s16 frame;
    s16 count;
    char pad3C[0x10];
    PMF pm;
    char pad58[8];
    f32 ang;
    char pad64[0xC];
    Vec scl;
    Vec pos;
} Obj;

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))

extern "C" {

extern Unk08A631A0 *D_08A631A0;
extern char D_09D32030_em17[];
extern char D_09D32088_em17[];
extern char D_09D320C0_em17[];
extern char *D_09D32118_em17[];
extern Rec D_09D32120_em17[];

extern u32 func_088900C4(Unk08A631A0 *, s32);
extern s32 func_09CAD0F8(s32, s32, s32, s32, Vec *, Vec *, Vec *, char *, char *, char *, char *);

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

static inline void set_pm(Obj *o) {
    PMF pm = &C::v7;
    if (pm) {
        o->pm = pm;
    }
}

void func_09D2C018_em17(Obj *o) {
    Vec ang;
    u32 i;

    for (i = 0; i < 18; i++) {
        if (o->frame == D_09D32120_em17[i].frame) {
            vec_set(&ang, 0.0f, o->ang + D_09D32120_em17[i].ang, ANG(func_088900C4(D_08A631A0, 1)), 0.0f);
            func_09CAD0F8(0x214D, o->h2C, o->h30, 0x11, &o->pos, &ang, &o->scl,
                          D_09D32030_em17, D_09D32088_em17, D_09D320C0_em17,
                          D_09D32118_em17[D_09D32120_em17[i].kind]);
            o->count++;
        }
    }
    o->frame++;
    if ((u32)o->count >= 18) {
        set_pm(o);
    }
}

}
