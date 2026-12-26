/* unit_09CC2840: 0x09CC2840-0x09CC2918, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CC2840_game_sub.
 */
#include "unk_main.h"
#include "unk_effects.h"

#pragma exceptions off

/* func_09CC2840_game_sub (game_sub.ovl, ULES01213)
 *
 * Steps two 6-byte timer entries at 0x50: when an entry's counter passes
 * its limit, picks a new random value modulo the info's 0x10 count and a
 * new random limit from the info's base/range fields, then resets the
 * counter. Names are hypotheses read from the code.
 */

typedef int s32;
typedef short s16;
typedef unsigned short u16;

extern "C" {

extern Unk08A631A0 *D_08A631A0;
extern u16 func_088900C4(Unk08A631A0 *, s32);

}

/* func_09CC2840_game_sub */
void Unk089BE390::vfunc_18() {
    Unk089BE390_50 *e;
    s32 i;
    Unk089BE390_34 *inf;

    e = this->unk50;
    for (i = 0; i < 2; i++, e++) {
        if (++e->unk2 > e->unk4) {
            e->unk0 = func_088900C4(D_08A631A0, 1) % this->unk34->unk10;
            inf = this->unk34;
            e->unk4 = inf->unkA + inf->unk8 * 2 + func_088900C4(D_08A631A0, 1) % inf->unkC;
            e->unk2 = 0;
        }
    }
}
