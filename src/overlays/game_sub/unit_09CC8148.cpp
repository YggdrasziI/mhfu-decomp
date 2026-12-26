/* unit_09CC8148: 0x09CC8148-0x09CC83C0, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CC8148_game_sub.
 */
#include "unk_main.h"
#include "unk_effects.h"

/* func_09CC8148_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (pointer to member). Steps the halfword at +0x3A, then a state
 * machine on the halfword at +0x38 with the countdown at +0x40: states 0
 * to 3 advance when the countdown runs out (states 1 and 2 also scale the
 * X/Z of the velocity at +0x50 by 0.8, state 2 turns the angle at +0x3C;
 * state 3 reloads a random countdown) and add the velocity at +0x50 to
 * the position at +0x60; state 4 stores the PMF constant {0, 0x14, 0}
 * (D_09CF8FB0_game_sub + D_09CF8FB8_game_sub, 12 bytes of the unit's
 * .data) at +0x1C when the countdown runs out and __ptmf_test passes.
 * C and v0..v3 are placeholder names; field names are hypotheses.
 */

#pragma optimize_for_size off
typedef int s32;
typedef unsigned short u16;
typedef float f32;

typedef void (Unk089BACBC::*PMF)();

static inline void vec_add(Vec *a, Vec *b, Vec *dst) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

extern "C" {

extern Unk08A631A0 *D_08A631A0;
extern u16 func_088900C4(Unk08A631A0 *, s32);

/* func_09CC8148_game_sub */
void Unk089BE4F0::vfunc_18() {
    this->unk3A++;
    switch (this->unk38) {
    case 0:
        if (--this->unk40 <= 0) {
            this->unk38++;
            this->unk40 = 50;
        }
        vec_add(&this->unk60, &this->unk50, &this->unk60);
        break;
    case 1:
        if (--this->unk40 <= 0) {
            this->unk38++;
            this->unk40 = 50;
            this->unk50.x *= 0.8f;
            this->unk50.z *= 0.8f;
        }
        this->unk50.y -= 0.25f;
        vec_add(&this->unk60, &this->unk50, &this->unk60);
        break;
    case 2:
        if (--this->unk40 <= 0) {
            this->unk38++;
            this->unk40 = 50;
            this->unk50.x *= 0.8f;
            this->unk50.z *= 0.8f;
        }
        this->unk3C -= 0x60;
        this->unk50.y -= 0.2f;
        vec_add(&this->unk60, &this->unk50, &this->unk60);
        break;
    case 3:
        if (--this->unk40 <= 0) {
            this->unk38++;
            this->unk40 = (func_088900C4(D_08A631A0, 1) & 0xF) + 30;
        }
        vec_add(&this->unk60, &this->unk50, &this->unk60);
        break;
    case 4:
        if (--this->unk40 <= 0) {
            PMF pm = &Unk089BACBC::vfunc_14;
            if (pm) {
                this->unk1C = pm;
            }
        }
        break;
    }
}
}
