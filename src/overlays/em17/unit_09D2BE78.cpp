#include "unk_main.h"
#include "unk_game.h"
#pragma optimize_for_size off
/* unit_09D2BE78: module em17 (ULES01213)
 * Bounds (hypothesis): one function, func_09D2BE78_em17.
 * Initialisation: counters, random scale at +0x70 (relative to the species
 * size in D_09BB89B0[kind].unk40[0]), position copied to +0x80, random angle at +0x60.
 * Owns one pointer to virtual member {0, 0x20, 0} (C::v6) at 0x09D321B0,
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
};
typedef void (C::*PMF)();

typedef struct Owner {
    char pad0[0x1E8];
    u8 kind;
    char pad1E9[0x17];
    Vec pos;
    char pad210[0x10];
    f32 size;
} Owner;

typedef struct Obj {
    char pad0[0xC];
    Owner *owner;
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

#include "unk_records.h"

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;
extern UnkRec1D0_A D_09BB89B0[];

extern f32 func_088526B4(Unk089CC438 *);
extern u32 func_088900C4(Unk08A631A0 *, s32);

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

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void set_pm(Obj *o) {
    PMF pm = &C::v6;
    if (pm) {
        o->pm = pm;
    }
}

void func_09D2BE78_em17(Obj *o) {
    f32 s;

    o->frame = 0;
    o->count = 0;
    s = 0.8f + 0.3f * func_088526B4(D_089CC438);
    s = s * (o->owner->size / D_09BB89B0[o->owner->kind].unk40[0]);
    vec_set(&o->scl, s, s, s, 0.0f);
    vec_copy(&o->pos, &o->owner->pos);
    o->ang = ANG(func_088900C4(D_08A631A0, 1));
    set_pm(o);
    ((C *)o)->v6();
}

}
