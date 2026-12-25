/* unit_09C29548: 0x09C29548-0x09C29598, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C29548_game_sub.
 */
#include "unk_village.h"
#include "unk_game.h"

/* func_09C29548_game_sub: returns 1 when entry idx (bounded by the count
 * byte at +3) of the table at D_089CC438 + 0x6A238 has a nonzero halfword
 * at +0x30, else 0. a0 is unused. */

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern Unk089CC438 *D_089CC438;

s32 func_09C29548_game_sub(Unk09CFBBF0 *a0, s32 idx) {
    Unk089CC438_6A238 *p = &D_089CC438->unk4A0.unk69D98;

    if (p->unk3 >= idx && p->unk30[idx][0] != 0) { return 1; }
    return 0;
}
