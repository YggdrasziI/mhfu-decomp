/* unit_09C5B808: func_09C5B808_game_sub (game_sub.ovl, ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_nodes.h"

typedef short s16;
typedef float f32;

typedef struct {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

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

void func_09C5B808_game_sub(Unk09D19760_19030_0 *obj, Vec *out, char *arg2) {
    if (*(s16 *)(arg2 + 0x20) == 0) {
        vec_copy(out, &D_09CE5620_game_sub[*(s16 *)((char *)obj + 0xC0)].a);
        out->x += 10.0f;
    } else {
        vec_copy(out, &D_09CE5620_game_sub[*(s16 *)((char *)obj + 0xC0)].b);
        out->x -= 10.0f;
    }
}
