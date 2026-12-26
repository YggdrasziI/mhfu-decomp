/* unit_09CC04C0: 0x09CC04C0-0x09CC0648, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CC04C0_game_sub.
 */
#include "unk_sound.h"
#include "unk_stage.h"
#include "unk_main.h"
#include "unk_game.h"
#include "unk_effects.h"

/* func_09CC04C0_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (pointer to member). Starts a sound (or a plain effect when the
 * global flag test fails), sets h6C from h68 (plus a random offset in
 * -16..15 when bit 0 of w28 is set), copies h6A to h6E, then stores &C::v4
 * at 0x1C if __ptmf_test passes.
 * Owns the pointer-to-member constant D_09CF8838_game_sub {0, 0x18, 0}
 * (12 bytes, split by splat as D_09CF8838_game_sub + D_09CF8840_game_sub).
 * Matching notes: the w58 test is a switch (beql to case 0x10, b to the
 * default); w54 is u32, which loads it before the global first argument.
 * Structure and member names are hypotheses read from the code.
 */
typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef unsigned int u32;
typedef float f32;

typedef void (Unk089BACBC::*PMF)();

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;
extern Unk08A62D8C *D_08A62D8C;
extern Unk09A4F060 *D_09A4F060;
extern u8 func_0884FA5C(Unk089CC438 *, s32);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern void func_08885494(Unk08A62D8C *, s32, s32, s32, s32);
extern s32 func_088C6BCC(Unk09A4F060 *, s32, s32, s32, s32, s32, Vec *, s32);
extern s32 func_08883B54(Unk08A62D8C *, s32, s32, s32, s32, s32, Vec *, s32, s32, s32, u8);
}

static inline void set_pm(Unk089BE350 *o) {
    PMF pm = &Unk089BACBC::vfunc_18;
    if (pm) {
        o->unk1C = pm;
    }
}

/* func_09CC04C0_game_sub */
void Unk089BE350::vfunc_14() {
    if ((s32)((D_089CC438->unk6AF14 & 1) != 0) == 0 && func_0884FA5C(D_089CC438, 0) == 1) {
        func_08885494(D_08A62D8C, this->unk54, this->unk60, this->unk64, 0);
    } else {
        if (this->unk28 & 1) {
            this->unk6C = this->unk68 + (s16)((func_088900C4(D_08A631A0, 0) & 0x1F) - 0x10);
        } else {
            this->unk6C = this->unk68;
        }
        this->unk6E = this->unk6A;
        switch (this->unk58) {
        case 0x10:
            func_088C6BCC(D_09A4F060, this->unk54, this->unk58, 0, this->unk60, this->unk64, &this->unk40, this->unk5C);
            break;
        default:
            func_08883B54(D_08A62D8C, this->unk54, this->unk58, 0, this->unk60, this->unk64, &this->unk40, this->unk5C, 0, 0, 0);
            break;
        }
    }
    set_pm(this);
}
