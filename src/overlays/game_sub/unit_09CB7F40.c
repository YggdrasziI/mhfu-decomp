/* unit_09CB7F40: 0x09CB7F40-0x09CB7FE0, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CB7F40_game_sub.
 */
#include "unk_main.h"

/* func_09CB7F40_game_sub (game_sub.ovl, ULES01213)
 *
 * Picks a random free slot: draws r = rand % D_09D1A0C0_game_sub until the
 * byte D_09D1A0C8_game_sub[r] is clear and the table D_09D1A0F8_game_sub
 * allows the move from the current slot (byte +0x60 of the object) to r;
 * then frees the old slot, stores r and marks it used. Names are
 * hypotheses read from the code.
 */

typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef int s32;

extern Unk08A631A0 *D_08A631A0;
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern u8 D_09D1A0C0_game_sub;
extern u8 D_09D1A0C8_game_sub[];
extern u8 *D_09D1A0F8_game_sub;

void func_09CB7F40_game_sub(char *o)
{
    s32 n;
    s32 r;
    u8 *slot;

    do {
        n = D_09D1A0C0_game_sub;
        r = func_088900C4(D_08A631A0, 1) % n;
        slot = &D_09D1A0C8_game_sub[r];
    } while (*slot != 0 || (D_09D1A0F8_game_sub + r)[*(s8 *)(o + 0x60) * n] != 1);
    D_09D1A0C8_game_sub[*(s8 *)(o + 0x60)] = 0;
    *(s8 *)(o + 0x60) = r;
    *slot = 1;
}
