/* unit_09CBB720: 0x09CBB720-0x09CBB840, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CBB720_game_sub.
 */
#include "unk_main.h"
#include "unk_effects.h"

/* func_09CBB720_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (pointer to member). Draws +0x54 = rand % range->unk2 and +0x50 =
 * range->unk4 + rand % range->unk6 (func_088900C4 on D_08A631A0), clears
 * +0x52/+0x56 and the vector at +0x40, calls virtual slot 4, then stores
 * the pointer to member &C::v4 ({0, 0x18, 0}) at +0x1C if __ptmf_test
 * passes (set_pm inline: puts the PMF temporary below the vec_set slots).
 * Owns D_09CF8548_game_sub (12 bytes with D_09CF8550_game_sub, the PMF
 * constant).
 * Structure and member names are hypotheses read from the code.
 */

typedef unsigned short u16;
typedef short s16;
typedef int s32;
typedef float f32;

typedef void (Unk089BACBC::*PMF)();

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

static inline void set_pm(Unk089BE210 *o)
{
    PMF pm = &Unk089BACBC::vfunc_18;
    if (pm) {
        o->unk1C = pm;
    }
}

/* func_09CBB720_game_sub */
void Unk089BE210::vfunc_14() {
    Unk089BE210_34 *r;

    this->unk54 = func_088900C4(D_08A631A0, 1) % this->unk34->unk2;
    r = this->unk34;
    this->unk50 = r->unk4 + func_088900C4(D_08A631A0, 1) % r->unk6;
    this->unk56 = 0;
    this->unk52 = 0;
    vec_set(&this->unk40, 0.0f, 0.0f, 0.0f, 0.0f);
    this->vfunc_18();
    set_pm(this);
}

}
