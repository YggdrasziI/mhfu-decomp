/* unit_09C1B640: 0x09C1B640-0x09C1B698, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1B640_game_sub.
 */

/* func_09C1B640_game_sub: returns field 0x4 of the 12-byte entry idx of the
 * table at p when idx is below the count from func_09C1B600_game_sub, else 0. */
#include "unk_village.h"

typedef signed int s32;

extern s32 func_09C1B600_game_sub(Unk09CFB898 *p);
s32 func_09C1B640_game_sub(Unk09CFB898 *p, s32 idx) {
    if (idx >= func_09C1B600_game_sub(p)) {
        return 0;
    }
    return p->unk4[idx].unk0;
}
