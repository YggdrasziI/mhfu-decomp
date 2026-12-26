/* unit_09C89D88: 0x09C89D88-0x09C89EE4, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C89D88_game_sub.
 * Owns two pointer-to-member constants to VIRTUAL members in its .data:
 * D_09CEF2D8_game_sub {0, 0x24, 0} (12 bytes, with D_09CEF2E0_game_sub)
 * and D_09CEF2E8_game_sub {0, 0x20, 0} (12 bytes, with D_09CEF2F0_game_sub).
 */
#include "unk_lists.h"

/* func_09C89D88_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (pointer to member). If flag 2 of 0x48 is set, stores the pointer to
 * member C::v7 at 0x4C. Otherwise sets the byte at 0x29 and the halfword
 * at 0x38 from the kind byte at 0x24 (0, 1, 2), allocates an object with
 * func_09C336F0_game_sub(D_09D19760_game_sub, 1, 0x13, 0) into 0x44 and
 * links it with func_09C56DF8_game_sub, then stores C::v6 at 0x4C.
 * C is a placeholder class; structure and member names are hypotheses.
 */
typedef unsigned char u8;

typedef void (Unk09D19760_19030_0::*PMF)();

extern "C" {
extern Unk09D19760 *D_09D19760_game_sub;

Unk09D19760_19BC0 *func_09C336F0_game_sub(Unk09D19760 *p, u8 count, u8 val, u8 mode);
void func_09C56DF8_game_sub(Unk09D19760_19BC0 *p, Unk09D19760_19030_0 *v);

static inline bool test_flag(Unk09D19760_19030_0 *o) {
    return (o->unk48 & 2) != 0;
}

void Unk089BDE68::func_09C89D88_game_sub() {
    if (!test_flag(this) == false) {
        PMF pm = &Unk09D19760_19030_0::vfunc_24;
        if (pm) {
            this->unk4C = pm;
        }
        return;
    }
    u8 k = this->unk24;
    if (k == 0) {
        this->unk29 = 0;
        this->unk38 = 0xF;
    } else if (k == 1) {
        this->unk29 = 3;
        this->unk38 = 0;
    } else if (k == 2) {
        this->unk29 = 2;
        this->unk38 = 0;
    }
    this->unk44 = func_09C336F0_game_sub(D_09D19760_game_sub, 1, 0x13, 0);
    if (this->unk44 != 0) {
        this->unk44->unk20 = 0;
        this->unk41 = 1;
        func_09C56DF8_game_sub(this->unk44, this);
    }
    PMF pm2 = &Unk09D19760_19030_0::vfunc_20;
    if (pm2) {
        this->unk4C = pm2;
    }
}

}
