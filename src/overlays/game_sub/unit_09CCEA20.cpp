/* unit_09CCEA20: 0x09CCEA20-0x09CCEC50, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CCEA20_game_sub.
 * C++ (pointer to member). Clears the flags at +0x38..+0x3D, sets the
 * vector at +0x40 to (0, 0, 5, 0), clears the vector at +0x50, then draws
 * x/y/z at +0x50 as base + rand % range from the record at +0x34 (base at
 * +0x10, range at +0x20). Calls the fifth virtual (vtable slot +0x18) and
 * stores the PMF constant {0, 0x18, 0} (12 bytes at D_09CF9278_game_sub,
 * the unit's .data) at +0x1C if __ptmf_test accepts it.
 * Field names are hypotheses.
 */
#include "unk_main.h"

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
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
};
typedef void (C::*PMF)();

typedef struct Rec {
    char pad0[0x10];
    f32 base[4];        /* 0x10 */
    f32 range[3];       /* 0x20 */
} Rec;

typedef struct Obj {
    void *vtbl;
    char pad4[0x1C - 4];
    PMF pmf;            /* 0x1C */
    char pad28[0x34 - 0x28];
    Rec *rec;           /* 0x34 */
    u8 b38;             /* 0x38 */
    u8 b39;             /* 0x39 */
    u16 h3A;            /* 0x3A */
    u16 h3C;            /* 0x3C */
    char pad3E[2];
    Vec v40;            /* 0x40 */
    Vec v50;            /* 0x50 */
} Obj;

extern "C" {

extern Unk08A631A0 *D_08A631A0;
extern u16 func_088900C4(Unk08A631A0 *, s32);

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

static inline void vec_zero(Vec *dst) {
    asm {
        vzero.q C000
        sv.q C000, 0(dst)
    }
}

static inline void set_pm(Obj *o) {
    PMF pm = &C::v4;
    if (pm) {
        o->pmf = pm;
    }
}

void func_09CCEA20_game_sub(Obj *o) {
    o->b38 = 0;
    o->b39 = 0;
    o->h3C = 0;
    o->h3A = 0;
    vec_set(&o->v40, 0.0f, 0.0f, 5.0f, 0.0f);
    vec_zero(&o->v50);
    o->v50.x = o->rec->base[0] + (f32)(func_088900C4(D_08A631A0, 1) % (u16)(u32)o->rec->range[0]);
    o->v50.y = o->rec->base[1] + (f32)(func_088900C4(D_08A631A0, 1) % (u16)(u32)o->rec->range[1]);
    o->v50.z = o->rec->base[2] + (f32)(func_088900C4(D_08A631A0, 1) % (u16)(u32)o->rec->range[2]);
    ((C *)o)->v4();
    set_pm(o);
}

}
