/* unit_09CC3BA8: 0x09CC3BA8-0x09CC3C30, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CC3BA8_game_sub.
 */

/* unit_09CC3BA8: func_09CC3BA8_game_sub, overlay game_sub.ovl (ULES01213)
 *
 * Clears the words at +0x40, +0x44 and +0x48, calls the fifth virtual
 * function (vtable slot offset 0x18), then stores a constant pointer to a
 * VIRTUAL member at +0x1C: the compiler emits {0, 0x18, 0} (this delta,
 * vtable slot offset, vptr offset) in the unit's .data, 12 bytes at
 * 0x09CF8DA0, with no relocation. C is a placeholder class (vptr at +0);
 * v0..v4 are placeholder names and are never referenced as symbols.
 */

#include "unk_effects.h"

typedef int s32;
typedef void (Unk089BACBC::*PMF)();
extern "C" {

/* func_09CC3BA8_game_sub */
void Unk089BE3F0::vfunc_14() {
    *(s32 *)((char *)this + 0x40) = 0;
    *(s32 *)((char *)this + 0x44) = 0;
    *(s32 *)((char *)this + 0x48) = 0;
    this->vfunc_18();
    PMF pm = &Unk089BACBC::vfunc_18;
    if (pm) {
        this->unk1C = pm;
    }
}
}
