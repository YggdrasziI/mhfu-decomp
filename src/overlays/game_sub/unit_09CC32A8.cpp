/* unit_09CC32A8: 0x09CC32A8-0x09CC3338, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CC32A8_game_sub.
 */

/* func_09CC32A8_game_sub: clears the fields at +0x38/+0x3A/+0x40, sets the
 * halfword at +0x3C to 0x4B0, calls the fifth virtual function of the
 * object (vtable slot offset 0x18), then stores a constant pointer to that
 * VIRTUAL member at +0x1C when __ptmf_test accepts it. The compiler emits
 * {0, 0x18, 0} (this delta, vtable slot offset, vptr offset) in the unit's
 * .data, 12 bytes at 0x09CF8D40. C is a placeholder class (vptr at +0);
 * v0..v4 are placeholder names and are never referenced as symbols.
 */

#include "unk_effects.h"

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef void (Unk089BACBC::*PMF)();
extern "C" {

/* func_09CC32A8_game_sub */
void Unk089BE3B0::vfunc_14() {
    PMF pm;
    *(u8 *)((char *)this + 0x38) = 0;
    *(s16 *)((char *)this + 0x3A) = 0;
    *(s16 *)((char *)this + 0x3C) = 0x4B0;
    *(s32 *)((char *)this + 0x40) = 0;
    this->vfunc_18();
    pm = &Unk089BACBC::vfunc_18;
    if (pm) {
        this->unk1C = pm;
    }
}
}
