/* unit_09CC26E0: 0x09CC26E0-0x09CC2840, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CC26E0_game_sub.
 */
#include "unk_main.h"

/* func_09CC26E0_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (virtual call, pointer to member). Copies the vector at +0x20 of the
 * parameter block (+0x34) to +0x40, fills two 6-byte entries at +0x50 from
 * the random generator (func_088900C4), calls the fifth virtual slot, then
 * stores the PMF constant {0, 0x18, 0} (D_09CF8D10_game_sub, 12 bytes of
 * the unit's .data) at +0x1C if __ptmf_test passes. C and v0..v4 are
 * placeholder names; field names are hypotheses read from the code.
 */
typedef int s32;
typedef short s16;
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
    char pad0[8];
    u16 h8;             /* 0x08 */
    u16 hA;             /* 0x0A */
    u16 hC;             /* 0x0C */
    char padE[2];
    s16 h10;            /* 0x10 */
    char pad12[0xE];
    Vec v;              /* 0x20 */
} Param;

typedef struct Ent {
    u16 h0;
    u16 h2;
    u16 h4;
} Ent;

struct Obj : C {
    char pad4[0x18];
    PMF pm;             /* 0x1C */
    char pad28[0xC];
    Param *prm;         /* 0x34 */
    char pad38[8];
    Vec v;              /* 0x40 */
    Ent ent[2];         /* 0x50 */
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

void func_09CC26E0_game_sub(Obj *o) {
    Ent *e;
    u16 r;
    s32 i;
    s32 k;
    Param *p;

    vec_copy(&o->v, &o->prm->v);
    e = o->ent;
    r = 0;
    i = 0;
    k = 0;
    do {
        e->h0 = r = (r + func_088900C4(D_08A631A0, 1)) % o->prm->h10;
        if (r == 0) {
            r++;
        }
        p = o->prm;
        e->h4 = k + (p->hA + p->h8 * 2 + func_088900C4(D_08A631A0, 1) % p->hC);
        e->h2 = 0;
        i++;
        k += 30;
        e++;
    } while (i < 2);
    o->v4();
    {
        PMF pm = &C::v4;
        if (pm) {
            o->pm = pm;
        }
    }
}

}
