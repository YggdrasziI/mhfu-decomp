/* unit_09CBB840: 0x09CBB840-0x09CBB930, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CBB840_game_sub.
 */
#include "unk_main.h"
#include "unk_effects.h"

#pragma exceptions off

/* func_09CBB840_game_sub (game_sub.ovl, ULES01213)
 *
 * Two-state timer: in state 0 a counter (+0x52) runs up to a limit (+0x50),
 * then the state goes to 1 and +0x54 gets a random value modulo the
 * parameter block's +0x2; in state 1 the counter runs up to the block's
 * +0x8, then the state returns to 0 and a new limit is drawn as
 * +0x4 + random % +0x6. Names are hypotheses read from the code.
 */

typedef short s16;
typedef unsigned short u16;
typedef int s32;

extern "C" {

extern Unk08A631A0 *D_08A631A0;
extern u16 func_088900C4(Unk08A631A0 *, s32);

}

/* func_09CBB840_game_sub */
void Unk089BE210::vfunc_18() {
    Unk089BE210_34 *p;

    switch (this->unk56) {
    case 0:
        if (++this->unk52 >= this->unk50) {
            this->unk56++;
            this->unk52 = 0;
            this->unk54 = (u16)func_088900C4(D_08A631A0, 1) % this->unk34->unk2;
        }
        break;
    case 1:
        if (++this->unk52 >= this->unk34->unk8) {
            this->unk56 = 0;
            this->unk52 = 0;
            p = this->unk34;
            this->unk50 = p->unk4 + (u16)func_088900C4(D_08A631A0, 1) % p->unk6;
        }
        break;
    }
}
