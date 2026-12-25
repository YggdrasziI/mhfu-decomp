/* unit_09C93E78: 0x09C93E78-0x09C93EA4, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C93E78_game_sub.
 */
#include "unk_nodes.h"

/* unit_09C93E78: func_09C93E78_game_sub (game_sub.ovl, ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */

typedef float f32;

typedef struct {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

/* Parameter order chosen for the lv.q/sv.q base registers. */
static inline void vec_add(Vec *a, Vec *b, Vec *dst) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

void func_09C93E78_game_sub(Unk09D19760_19030_0 *p) {
    vec_add((Vec *)((char *)p + 0x10), (Vec *)((char *)p + 0x70), (Vec *)((char *)p + 0x10));
    *(f32 *)((char *)p + 0x74) += *(f32 *)((char *)p + 0x94);
}
