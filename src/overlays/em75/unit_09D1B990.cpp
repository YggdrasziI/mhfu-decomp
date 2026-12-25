#include "unk_nodes.h"

#pragma optimize_for_size off
/* unit_09D1B990: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1B990_em75.
 * Start of an effect object: clears the timer (+0x64) and the effect count
 * (+0x3A), keeps the owner's animation id and angle, then the next step.
 * Owns one pointer to virtual member {0, 0x20, 0} (C::v6) at 0x09D520B8,
 * 12 bytes, 8-aligned (split as D_09D520B8_em75 + D_09D520C0_em75).
 * Names are hypotheses read from the code.
 */
typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef void (Unk09D19760_19030_0::*PMF)();

typedef struct Owner {
    char pad0[0x94];
    f32 h94;
    char pad98[0x1F4 - 0x98];
    s32 h1F4;
    char pad1F8[0x324 - 0x1F8];
    u16 h324;
} Owner;

struct Obj : Unk09D19760_19030_0 {
    char pad58[0x8];
    s16 anim;
    char pad62[0x2];
    f32 time;
    char pad68[0x8];
    Vec ang;
};

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))

extern "C" {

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
    PMF pm = &Unk09D19760_19030_0::vfunc_20;
    if (pm) {
        o->unk4C = pm;
    }
}

void func_09D1B990_em75(Obj *o) {
    o->time = 0.0f;
    o->unk3A = 0;
    o->anim = ((Owner *)o->unkC)->h324;
    vec_set(&o->ang, 0.0f, ANG(((Owner *)o->unkC)->h1F4), 0.0f, 0.0f);
    o->unk48 |= 0x10;
    o->vfunc_20();
    set_pm(o);
}

}
