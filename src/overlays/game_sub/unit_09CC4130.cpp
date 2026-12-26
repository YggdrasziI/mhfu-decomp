/* unit_09CC4130: 0x09CC4130-0x09CC4150, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09CC4130_game_sub.
 */

/* game_sub.ovl: func_09CC4130_game_sub (0x09CC4130, 0x20 bytes).
 * Advances the halfword index at 0x38 by one, wrapping it modulo the
 * halfword count at offset 0x2 of the object pointed to by 0x34. */

#include "unk_effects.h"

typedef unsigned short u16;

/* func_09CC4130_game_sub */
void Unk089BE410::vfunc_18() {
    this->unk38 = (this->unk38 + 1) % this->unk34->unk2;
}
