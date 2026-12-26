/* unit_09C922D8: 0x09C922D8-0x09C92310, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C922D8_game_sub.
 */
#include "unk_nodes.h"
#include "unk_lists.h"

extern "C" {
/* func_09C922D8_game_sub: adds the vector at +0x20 to the vector at +0x10
 * (VFPU code in an asm block), then adds a constant to the float at +0x24.
 * Field meanings are unknown.
 */

#pragma optimize_for_size off

typedef float f32;

static inline void vec_add(Vec *dst, Vec *a, Vec *b) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

void Unk089BDEB8::func_09C922D8_game_sub(Unk089BDEB8_60 *obj) {
    Vec *a = &obj->unk10;
    Vec *b = &obj->unk20;
    vec_add(a, a, b);
    obj->unk20.y += -1.4545455f;
}

}
