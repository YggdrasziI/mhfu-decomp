/* unit_09CCD6E8: 0x09CCD6E8-0x09CCD6F8, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CCD6E8_game_sub.
 */
#include "unk_nodes.h"

/* func_09CCD6E8_game_sub (game_sub.ovl, ULES01213), 0x09CCD6E8-0x09CCD6F8.
 *
 * Increments the halfword counter at 0x38 of its argument.
 */

typedef unsigned short u16;

void func_09CCD6E8_game_sub(Unk089BE1D0 *p)
{
    (*(u16 *)((char *)p + 0x38))++;
}
