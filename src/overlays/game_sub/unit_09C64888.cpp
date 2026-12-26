/* unit_09C64888: 0x09C64888-0x09C648C4, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C64888_game_sub.
 */
#include "unk_lists.h"
#pragma optimize_for_size off
typedef signed short s16;
typedef signed int s32;

extern "C" {

s32 Unk089BDC60::func_09C64888_game_sub(Unk089BDC60_60 *r, s16 n) {
    s16 i;

    for (i = 0; i < n; i++, r++) {
        if (r->unk2C != 0xFF) {
            return 0;
        }
    }
    return 1;
}

}
