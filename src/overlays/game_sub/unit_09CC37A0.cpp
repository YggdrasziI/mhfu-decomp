/* unit_09CC37A0: 0x09CC37A0-0x09CC37C0, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09CC37A0_game_sub.
 */

/* game_sub.ovl: func_09CC37A0_game_sub (0x09CC37A0, 0x1C bytes).
 * Advances the halfword index at 0x38 by one, wrapping it modulo the
 * halfword count at 0x3A. */

#include "unk_effects.h"

typedef unsigned short u16;

/* func_09CC37A0_game_sub */
void Unk089BE3D0::vfunc_18() {
    *(u16 *)((char *)this + 0x38) = (*(u16 *)((char *)this + 0x38) + 1) % *(u16 *)((char *)this + 0x3A);
}
