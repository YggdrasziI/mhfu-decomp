#include "unk_nodes.h"
#pragma optimize_for_size off
/* unit_09D1D5B8: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1D5B8_em75.
 * Start of an effect object: angle vector from the owner's heading, three
 * cleared bytes, two pairs of list pointers, virtual call, then the update
 * handler.
 * Owns a pointer to virtual member at 0x09D52C10 ({0, 0x20, 0} = C::v6),
 * 12 bytes, 8-aligned (split as D_09D52C10_em75 + D_09D52C18_em75).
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

struct Obj : C {
    char pad4[8];
    char *owner;    /* 0x0C */
    char pad10[0x1C];
    char *w2C;      /* 0x2C */
    char *w30;      /* 0x30 */
    char pad34[0x18];
    PMF pm;         /* 0x4C */
    char pad58[8];
    u8 b60;
    u8 b61;
    u8 b62;
    char pad63[0x4D];
    Vec ang;        /* 0xB0 */
    char *wC0;
    char *wC4;
    char *wC8;
    char *wCC;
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
    PMF pm = &C::v6;

    if (pm) {
        o->pm = pm;
    }
}

extern "C" {

extern Unk09D19760 *D_09D19760;

void func_09D1D5B8_em75(Obj *o) {
    vec_set(&o->ang, 0.0f, ANG(*(s32 *)(o->owner + 0x1F4)), 0.0f, 0.0f);
    o->b60 = 0;
    o->b61 = 0;
    o->b62 = 0;
    o->wC0 = o->w2C;
    o->wC4 = D_09D19760->unk19040[0];
    o->wC8 = o->w30;
    o->wCC = D_09D19760->unk19460[0];
    o->v6();
    set_pm(o);
}

}
