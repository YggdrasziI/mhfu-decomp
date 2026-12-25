/* unit_09C1C110: 0x09C1C110-0x09C1C168, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1C110_game_sub.
 */

/* func_09C1C110_game_sub: returns the byte at offset 0xC of the 12-byte
 * entry idx of p when idx is below the count returned by
 * func_09C1B600_game_sub, 0 otherwise. The call passes p (unused by the
 * callee), which orders the parameter copies. */

#include "unk_village.h"

typedef int s32;
typedef unsigned char u8;

extern s32 func_09C1B600_game_sub(Unk09CFB898 *p);

u8 func_09C1C110_game_sub(Unk09CFB898 *p, s32 idx)
{
    if (idx >= func_09C1B600_game_sub(p)) {
        return 0;
    }
    return p->unk4[idx].unk8;
}
