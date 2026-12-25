/* unit_09C1B6F0: 0x09C1B6F0-0x09C1B720, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1B6F0_game_sub.
 */

/* unit_09C1B6F0: 0x09C1B6F0-0x09C1B71C, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1B6F0_game_sub.
 */

/* func_09C1B6F0_game_sub: returns the first word of entry idx (12-byte
 * records at offset 0x40 of p), or 0 when idx >= 3. */

#include "unk_village.h"

typedef int s32;

s32 func_09C1B6F0_game_sub(Unk09CFB898 *p, s32 idx)
{
    if (idx >= 3) {
        return 0;
    }
    return p->unk4[idx + 5].unk0;
}
