/* unit_09CB1390: 0x09CB1390-0x09CB13D8, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CB1390_game_sub.
 */

/* func_09CB1390_game_sub (game_sub.ovl, ULES01213)
 *
 * Returns 0 as soon as one of the o->count (+0x41) records of 0x14 bytes
 * starting at +0x6C has its first signed byte below 30, else 1.
 * Names are hypotheses read from the code.
 */
#include "unk_nodes.h"
#include "unk_lists.h"

extern "C" {
#pragma optimize_for_size off

typedef unsigned char u8;
typedef signed char s8;
typedef int s32;

s32 Unk089BE098::func_09CB1390_game_sub() {
    Unk089BE098_6C_0 *r = this->unk6C.unk0;
    u8 i;
    for (i = 0; i < this->unk41; i++, r++) {
        if (r->unk0 < 30) {
            return 0;
        }
    }
    return 1;
}

}
