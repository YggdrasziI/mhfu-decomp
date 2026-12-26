/* unit_09C93E78: 0x09C93E78-0x09C93EA4, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C93E78_game_sub.
 */
#include "unk_lists.h"

/* unit_09C93E78: func_09C93E78_game_sub (game_sub.ovl, ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */

typedef float f32;

/* Parameter order chosen for the lv.q/sv.q base registers. */
static inline void vec_add(Vec *a, Vec *b, Vec *dst) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

extern "C" {

void Unk089BDEE0::func_09C93E78_game_sub() {
    vec_add(&this->unk10, &this->unk70, &this->unk10);
    this->unk70.y += this->unk94;
}

}
