/* unit_09C94BF0: 0x09C94BF0-0x09C94D10, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C94BF0_game_sub.
 * Owns the pointer-to-member constants D_09CF2550_game_sub {0, 0x24, 0}
 * and D_09CF2560_game_sub {0, 0x20, 0} in its .data.
 */
#include "unk_lists.h"

/* func_09C94BF0_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (pointer to member). Clears 0x29 and allocates its record
 * (func_09C336F0_game_sub) into 0x44. On failure stores a pointer to
 * virtual member slot 7 at +0x4C; otherwise sets 0x41, links the record
 * (func_09C56DF8_game_sub), sets flag 0x10 of 0x48, stores a pointer to
 * virtual member slot 6 at +0x4C and calls virtual slot 6.
 * Structure and member names are hypotheses read from the code.
 */
typedef unsigned char u8;

typedef void (Unk09D19760_19030_0::*PMF)();

extern "C" {
extern Unk09D19760 *D_09D19760_game_sub;
Unk09D19760_19BC0 *func_09C336F0_game_sub(Unk09D19760 *p, u8 count, u8 val, u8 mode);
void func_09C56DF8_game_sub(Unk09D19760_19BC0 *p, Unk09D19760_19030_0 *v);

void Unk089BDF08::func_09C94BF0_game_sub() {
    this->unk29 = 0;
    if ((this->unk44 = func_09C336F0_game_sub(D_09D19760_game_sub, 1, (this->unk20 & 0xFF000000) >> 24, 0)) == 0) {
        PMF pm = &Unk09D19760_19030_0::vfunc_24;
        if (pm) {
            this->unk4C = pm;
        }
        return;
    }
    {
        this->unk41 = 1;
        func_09C56DF8_game_sub(this->unk44, this);
        this->unk48 |= 0x10;
        PMF pm = &Unk09D19760_19030_0::vfunc_20;
        if (pm) {
            this->unk4C = pm;
        }
        this->vfunc_20();
    }
}

}
