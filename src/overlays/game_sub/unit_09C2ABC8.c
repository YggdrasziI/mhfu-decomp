/* unit_09C2ABC8: 0x09C2ABC8-0x09C2AC10, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C2ABC8_game_sub.
 */
#include "unk_village.h"
#include "unk_game.h"

/* func_09C2ABC8_game_sub: steps the halfword at D_089CC438 + 0x6A380
 * (x * 176 modulo 0xFF53) and returns the new value. a0 is unused (its
 * caller func_09C2AC10_game_sub passes one). */

typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;

extern Unk089CC438 *D_089CC438;

u16 func_09C2ABC8_game_sub(Unk09CFBBF0 *a0)
{
    Unk089CC438_6A360 *p = &D_089CC438->unk4A0.unk69EC0;
    p->unk20 = (u32)(p->unk20 * 176) % 0xFF53;
    return *(u16 *)((char *)p + 0x20);
}
