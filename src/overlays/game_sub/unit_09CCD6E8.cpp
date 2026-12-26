/* unit_09CCD6E8: 0x09CCD6E8-0x09CCD6F8, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CCD6E8_game_sub.
 */

/* func_09CCD6E8_game_sub (game_sub.ovl, ULES01213), 0x09CCD6E8-0x09CCD6F8.
 *
 * Increments the halfword counter at 0x38 of its argument.
 */

#include "unk_effects.h"

typedef unsigned short u16;

/* func_09CCD6E8_game_sub */
void Unk089BE630::vfunc_18() {
    (*(u16 *)((char *)this + 0x38))++;
}
