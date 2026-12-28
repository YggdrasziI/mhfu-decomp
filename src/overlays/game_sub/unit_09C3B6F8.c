/* unit_09C3B6F8: 0x09C3B6F8-0x09C3B728, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C3B6F8_game_sub.
 */

/* func_09C3B6F8_game_sub: append a word to a 10-entry list at 0x22C,
 * count at 0x254. */

#include "unk_types_boot.h"
#include "unk_ground.h"

typedef int s32;

void func_09C3B6F8_game_sub(Unk09D1A060 *p, Unk09C3B6F8_1 *v) {
    if (p->unk254 < 10) {
        p->unk22C[p->unk254] = v;
        p->unk254++;
    }
}
