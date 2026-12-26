/* unit_09CC5AA0: 0x09CC5AA0-0x09CC5CF0, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CC5AA0_game_sub.
 */
#include "unk_main.h"
#include "unk_effects.h"

/* func_09CC5AA0_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (pointer to member). Draws +0x3A = rand & 3 and, for each of the
 * three axes, +0x70.. = range->unk10 + ((s32)range->unk20 & rand)
 * (func_088900C4 on D_08A631A0); clears +0x38 and the vector at +0x50,
 * sets the vector at +0x60 to {0, rand, rand, rand} (unsigned to float),
 * clears +0x3C/+0x40, calls virtual slot 4, then stores the pointer to
 * member &C::v4 at +0x1C if __ptmf_test passes. Owns
 * D_09CF8EC0_game_sub (12 bytes with D_09CF8EC8_game_sub, the PMF
 * constant).
 * Structure and member names are hypotheses read from the code.
 */

typedef unsigned short u16;
typedef unsigned int u32;
typedef int s32;
typedef float f32;

typedef void (Unk089BACBC::*PMF)();

extern "C" {

extern Unk08A631A0 *D_08A631A0;
extern u16 func_088900C4(Unk08A631A0 *, s32);

static inline void vec_zero(Vec *dst) {
    asm {
        vzero.q C000
        sv.q C000, 0(dst)
    }
}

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

static inline void set_pm(Unk089BE470 *o)
{
    PMF pm = &Unk089BACBC::vfunc_18;
    if (pm) {
        o->unk1C = pm;
    }
}

/* func_09CC5AA0_game_sub */
void Unk089BE470::vfunc_14() {
    Unk089BE470_34 *r;

    this->unk3A = func_088900C4(D_08A631A0, 1) & 3;
    r = this->unk34;
    this->unk70.x = r->unk10.x + (f32)((s32)r->unk20.x & func_088900C4(D_08A631A0, 1));
    r = this->unk34;
    this->unk70.y = r->unk10.y + (f32)((s32)r->unk20.y & func_088900C4(D_08A631A0, 1));
    r = this->unk34;
    this->unk70.z = r->unk10.z + (f32)((s32)r->unk20.z & func_088900C4(D_08A631A0, 1));
    this->unk38 = 0;
    vec_zero(&this->unk50);
    vec_set(&this->unk60, (f32)func_088900C4(D_08A631A0, 1),
            (f32)func_088900C4(D_08A631A0, 1),
            (f32)func_088900C4(D_08A631A0, 1), 0.0f);
    this->unk3C = 0;
    this->unk40 = 0;
    this->vfunc_18();
    set_pm(this);
}

}
