/* unit_09C5B808: func_09C5B808_game_sub (game_sub.ovl, ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_nodes.h"
#include "unk_lists.h"

extern "C" {
typedef short s16;
typedef float f32;

typedef struct {
    Vec a;
    Vec pad;
    Vec b;
    Vec pad2;
} Entry;

extern Entry D_09CE5620_game_sub[];

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

void Unk089BDBE8::func_09C5B808_game_sub(Vec *out, Unk089BDBE8_60 *arg2) {
    if (arg2->unk20 == 0) {
        vec_copy(out, &D_09CE5620_game_sub[this->unkC0].a);
        out->x += 10.0f;
    } else {
        vec_copy(out, &D_09CE5620_game_sub[this->unkC0].b);
        out->x -= 10.0f;
    }
}

}
