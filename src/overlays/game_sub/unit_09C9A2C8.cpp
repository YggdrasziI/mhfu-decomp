/* unit_09C9A2C8: 0x09C9A2C8-0x09C9A3C8, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C9A2C8_game_sub.
 */
#include "unk_lists.h"

/* func_09C9A2C8_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (pointer to member). Allocates an object with
 * func_09C336F0_game_sub(D_09D19760_game_sub, 1, 0x1A, 0) into 0x44; on
 * failure stores the pointer to member C::v7 at 0x4C, else sets 0x41, links
 * the object with func_09C56DF8_game_sub, clears 0x29/0x2A/0x38 and stores
 * C::v6 at 0x4C.
 * Owns two pointer-to-member constants to VIRTUAL members in its .data:
 * D_09CF3460_game_sub {0, 0x24, 0} (12 bytes, with D_09CF3468_game_sub)
 * and D_09CF3470_game_sub {0, 0x20, 0} (12 bytes, with D_09CF3478_game_sub).
 * C is a placeholder class; structure and member names are hypotheses.
 */
typedef unsigned char u8;

typedef void (Unk09D19760_19030_0::*PMF)();

extern "C" {
extern Unk09D19760 *D_09D19760_game_sub;

Unk09D19760_19BC0 *func_09C336F0_game_sub(Unk09D19760 *p, u8 count, u8 val, u8 mode);
void func_09C56DF8_game_sub(Unk09D19760_19BC0 *p, Unk09D19760_19030_0 *v);

void Unk089BDF80::func_09C9A2C8_game_sub() {
    if ((this->unk44 = func_09C336F0_game_sub(D_09D19760_game_sub, 1, 0x1A, 0)) == 0) {
        PMF pm = &Unk09D19760_19030_0::vfunc_24;
        if (pm) {
            this->unk4C = pm;
        }
        return;
    }
    this->unk41 = 1;
    func_09C56DF8_game_sub(this->unk44, this);
    this->unk2A = 0;
    this->unk29 = 0;
    this->unk38 = 0;
    PMF pm2 = &Unk09D19760_19030_0::vfunc_20;
    if (pm2) {
        this->unk4C = pm2;
    }
}

}
