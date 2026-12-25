/* unit_09CC37A0: 0x09CC37A0-0x09CC37C0, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09CC37A0_game_sub.
 */
#include "unk_nodes.h"

/* game_sub.ovl: func_09CC37A0_game_sub (0x09CC37A0, 0x1C bytes).
 * Advances the halfword index at 0x38 by one, wrapping it modulo the
 * halfword count at 0x3A. */

typedef unsigned short u16;

void func_09CC37A0_game_sub(Unk089BE1D0 *p)
{
    *(u16 *)((char *)p + 0x38) = (*(u16 *)((char *)p + 0x38) + 1) % *(u16 *)((char *)p + 0x3A);
}
