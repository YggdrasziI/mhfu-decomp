/* unit_09CCDA30: 0x09CCDA30-0x09CCDAC0, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CCDA30_game_sub.
 */

/* unit_09CCDA30: func_09CCDA30_game_sub, overlay game_sub.ovl (ULES01213)
 *
 * Clears the 16-byte vector at +0x40 (vzero.q/sv.q) and the u16 at +0x38,
 * calls the object's fifth virtual function (vtable slot +0x18), then
 * stores a constant pointer to a VIRTUAL member at +0x1C when __ptmf_test
 * accepts it. The compiler emits {0, 0x18, 0} (this delta, vtable slot
 * offset, vptr offset) in the unit's .data, 12 bytes at 0x09CF9208
 * (D_09CF9208_game_sub and the first word of D_09CF9210_game_sub in the
 * split), with no relocation; it points at that same fifth virtual. C is a placeholder class (vptr at +0);
 * v0..v4 are placeholder names and are never referenced as symbols.
 */

#include "unk_effects.h"

typedef unsigned short u16;
typedef void (Unk089BACBC::*PMF)();

static inline void vec_zero(Vec *dst) {
    asm {
        vzero.q C000
        sv.q C000, 0(dst)
    }
}

extern "C" {

/* func_09CCDA30_game_sub */
void Unk089BE650::vfunc_14() {
    PMF pm;
    vec_zero((Vec *)((char *)this + 0x40));
    *(u16 *)((char *)this + 0x38) = 0;
    this->vfunc_18();
    pm = &Unk089BACBC::vfunc_18;
    if (pm) {
        this->unk1C = pm;
    }
}
}
