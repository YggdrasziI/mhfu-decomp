/* unit_09C29630: 0x09C29630-0x09C29684, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C29630_game_sub.
 */
#include "unk_village.h"
#include "unk_game.h"

/* func_09C29630_game_sub: 1 when idx (a1) does not exceed the count byte at
 * D_089CC438 + 0x6A238 and the halfword at 0xB4 of its 0x28-byte entry there
 * is non-zero, else 0. a0 is not used. */

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern Unk089CC438 *D_089CC438;

s32 func_09C29630_game_sub(Unk09CFBBF0 *arg0, s32 idx)
{
    Unk089CC438_6A238 *p = &D_089CC438->unk4A0.unk69D98;

    if (p->unk0 >= idx && *(u16 *)((char *)(idx * 0x28) + (s32)p + 0xB4) != 0) {
        return 1;
    }
    return 0;
}
