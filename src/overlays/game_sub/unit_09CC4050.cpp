/* unit_09CC4050: 0x09CC4050-0x09CC4130, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CC4050_game_sub.
 */
#include "unk_main.h"

/* func_09CC4050_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (pointer to member). Copies the vector at +0x10 of the parameter
 * block (+0x34) to +0x50, stores three random offsets in [-8, 7]
 * (func_088900C4 & 0xF, minus 8) at +0x40, +0x44, +0x48, then stores the
 * PMF constant {0, 0x18, 0} (D_09CF8DD0_game_sub + D_09CF8DD8_game_sub,
 * 12 bytes of the unit's .data) at +0x1C if __ptmf_test passes. C and
 * v0..v4 are placeholder names; field names are hypotheses read from the
 * code.
 */
typedef int s32;
typedef unsigned short u16;
typedef float f32;

typedef struct Vec { f32 x, y, z, w; } __attribute__((aligned(16))) Vec;

struct C {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
};
typedef void (C::*PMF)();

typedef struct Param {
    char pad0[0x10];
    Vec v;              /* 0x10 */
} Param;

struct Obj : C {
    char pad4[0x18];
    PMF pm;             /* 0x1C */
    char pad28[0xC];
    Param *prm;         /* 0x34 */
    char pad38[8];
    s32 off[3];         /* 0x40 */
    char pad4C[4];
    Vec v;              /* 0x50 */
};

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

extern "C" {

extern Unk08A631A0 *D_08A631A0;
extern u16 func_088900C4(Unk08A631A0 *, s32);

void func_09CC4050_game_sub(Obj *o) {
    vec_copy(&o->v, &o->prm->v);
    o->off[0] = (func_088900C4(D_08A631A0, 1) & 0xF) - 8;
    o->off[1] = (func_088900C4(D_08A631A0, 1) & 0xF) - 8;
    o->off[2] = (func_088900C4(D_08A631A0, 1) & 0xF) - 8;
    {
        PMF pm = &C::v4;
        if (pm) {
            o->pm = pm;
        }
    }
}

}
