/* unit_09CBFF78: 0x09CBFF78-0x09CC0080, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CBFF78_game_sub.
 */
#include "unk_game.h"
#include "unk_effects.h"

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

typedef void (Unk089BACBC::*PMF)();

extern "C" {

extern Unk089CC438 *D_089CC438;

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void set_pm(Unk089BE330 *o) {
    PMF pm = &Unk089BACBC::vfunc_18;
    if (pm) {
        o->unk1C = pm;
    }
}

/* func_09CBFF78_game_sub */
void Unk089BE330::vfunc_14() {
    if (D_089CC438->unk419 & 1) {
        this->unk38 = 2;
    } else {
        this->unk38 = 0;
    }
    this->unk3A = 0;
    this->unk40 = 0;
    if (this->unk38 == 2) {
        vec_copy(&this->unk50, &this->unk34->unk30);
        this->unk40 = this->unk34->unk10;
        this->unk3C = this->unk34->unk2;
    } else {
        vec_copy(&this->unk50, &this->unk34->unk20);
        this->unk3C = this->unk34->unk0;
    }
    this->vfunc_18();
    set_pm(this);
}

}
