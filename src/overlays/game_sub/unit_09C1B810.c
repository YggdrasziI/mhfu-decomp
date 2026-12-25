/* unit_09C1B810: 0x09C1B810-0x09C1B868, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1B810_game_sub.
 */

/* func_09C1B810_game_sub: returns the byte at 0xD of the 12-byte record idx
 * of p when idx is below the count from func_09C1B600_game_sub, else 0.
 * func_09C1B600_game_sub is called with p still in $a0 (it does not read it):
 * passing p is what keeps the $a0 copy in the jal delay slot. */

#include "unk_village.h"

typedef int s32;
typedef unsigned char u8;

extern s32 func_09C1B600_game_sub(Unk09CFB898 *);

s32 func_09C1B810_game_sub(Unk09CFB898 *p, s32 idx)
{
    if (idx >= func_09C1B600_game_sub(p)) {
        return 0;
    }
    return p->unk4[idx].unk9;
}
