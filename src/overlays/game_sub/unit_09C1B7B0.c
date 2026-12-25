/* unit_09C1B7B0: 0x09C1B7B0-0x09C1B810, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1B7B0_game_sub.
 */
#include "unk_village.h"

/* unit_09C1B7B0: 0x09C1B7B0-0x09C1B80C, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1B7B0_game_sub.
 */

/* func_09C1B7B0_game_sub: when idx is below the count returned by
 * func_09C1B600_game_sub, stores the byte v at offset 0xD of the idx-th
 * 12-byte record of p. */

typedef int s32;
typedef unsigned char u8;

/* Declared with one argument here (unit_09C1B318.c declares it (void)):
 * passing p keeps a0 live into the call and orders the parameter moves. */
extern s32 func_09C1B600_game_sub(Unk09CFB898 *);

void func_09C1B7B0_game_sub(Unk09CFB898 *p, s32 idx, s32 v)
{
    if (idx < func_09C1B600_game_sub(p)) {
        p->unk4[idx].unk9 = v;
    }
}
