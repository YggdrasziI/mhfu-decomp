/* unit_09C1C168: 0x09C1C168-0x09C1C1C0, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1C168_game_sub.
 */

/* func_09C1C168_game_sub: sets the byte at offset 0xC of the 12-byte entry
 * idx of p to 1 when idx is below the count returned by
 * func_09C1B600_game_sub. The call passes p (unused by the callee), which
 * orders the parameter copies. */

#include "unk_village.h"

typedef int s32;
typedef unsigned char u8;

extern s32 func_09C1B600_game_sub(Unk09CFB898 *p);

void func_09C1C168_game_sub(Unk09CFB898 *p, s32 idx)
{
    if (idx < func_09C1B600_game_sub(p)) {
        p->unk4[idx].unk8 = 1;
    }
}
