#include "unk_nodes.h"

#pragma optimize_for_size off
/* unit_09D1CAA0: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1CAA0_em75.
 * Start of the effect object of func_09D1CB98_em75: angle vector from the
 * owner's heading, owner's action id, virtual call, then the update handler.
 * Owns a pointer to virtual member at 0x09D52570 ({0, 0x20, 0} = C::v6),
 * 12 bytes, 8-aligned (split as D_09D52570_em75 + D_09D52578_em75).
 * Names are hypotheses read from the code.
 */
typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef void (Unk09D19760_19030_0::*PMF)();

struct Obj : Unk09D19760_19030_0 {
    char pad58[0x8];
    s16 action;     /* 0x60 */
    char pad62[0x2E];
    Vec ang;        /* 0x90 */
};

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))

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

extern "C" {

void func_09D1CAA0_em75(Obj *o) {
    vec_set(&o->ang, 0.0f, ANG(*(s32 *)(((char *)o->unkC) + 0x1F4)), 0.0f, 0.0f);
    o->action = *(u16 *)(((char *)o->unkC) + 0x324);
    o->vfunc_20();
    set_pm(o);
}

}
