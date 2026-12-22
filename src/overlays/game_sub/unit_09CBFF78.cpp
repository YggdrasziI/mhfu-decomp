/* unit_09CBFF78: 0x09CBFF78-0x09CC0080, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CBFF78_game_sub.
 */
#include "unk_game.h"

/* func_09CBFF78_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (pointer to member). Sets the mode byte at +0x38 to 2 or 0 from bit 0
 * of byte 0x419 of D_089CC438, clears +0x3A and +0x40, then by mode copies
 * the vector at +0x30 (mode 2, with the float +0x10 to +0x40 and halfword
 * +0x2 to +0x3C) or +0x20 (halfword +0x0 to +0x3C) of the parameter block
 * at +0x34 to +0x50, calls virtual slot 4, and stores the PMF constant
 * D_09CF8818_game_sub ({0, 0x18, 0}) at +0x1C if __ptmf_test passes.
 * Structure and member names are hypotheses read from the code.
 */
typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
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

typedef struct Param {
    s16 h0;
    s16 h2;
    char pad4[0xC];
    f32 f10;
    char pad14[0xC];
    Vec v20;
    Vec v30;
} Param;

struct Obj : C {
    char pad4[0x18];
    PMF pm;
    char pad28[0xC];
    Param *prm;
    u8 mode;
    char pad39;
    s16 h3A;
    s16 h3C;
    char pad3E[2];
    f32 f40;
    char pad44[0xC];
    Vec v50;
};

extern "C" {

extern Unk089CC438 *D_089CC438;

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void set_pm(Obj *o) {
    PMF pm = &C::v4;
    if (pm) {
        o->pm = pm;
    }
}

void func_09CBFF78_game_sub(Obj *o) {
    if (D_089CC438->unk419 & 1) {
        o->mode = 2;
    } else {
        o->mode = 0;
    }
    o->h3A = 0;
    o->f40 = 0;
    if (o->mode == 2) {
        vec_copy(&o->v50, &o->prm->v30);
        o->f40 = o->prm->f10;
        o->h3C = o->prm->h2;
    } else {
        vec_copy(&o->v50, &o->prm->v20);
        o->h3C = o->prm->h0;
    }
    o->v4();
    set_pm(o);
}

}
