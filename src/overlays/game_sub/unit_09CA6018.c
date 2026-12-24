/* unit_09CA6018: 0x09CA6018-0x09CA60A8, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CA6018_game_sub.
 */
#include "unk_objects.h"

/* func_09CA6018_game_sub: transforms a fixed offset by the 3x3 part of
 * matrix 14 of the object at 0xC, adds the matrix translation and stores the
 * result at 0x10; copies the angle at 0x1F4 plus 0x8000 to 0x3A (VFPU code in
 * asm blocks). Names are hypotheses read from the code.
 */

typedef short s16;
typedef int s32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern char *func_08865F68(UnkObj_A *, s32);

static inline void vec_xform(char *m, Vec *src, Vec *dst) {
    asm {
        lv.q C100, 0(src)
        lv.q C200, 0(m)
        lv.q C210, 0x10(m)
        lv.q C220, 0x20(m)
        vmov.s S003, S103
        vtfm3.t C000, E200, C100
        sv.q C000, 0(dst)
    }
}

static inline void vec_add(Vec *a, Vec *b, Vec *dst) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

void func_09CA6018_game_sub(char *arg0) {
    Vec v;
    char *m;

    m = func_08865F68((UnkObj_A *)*(char **)(arg0 + 0xC), 0xE);
    v.x = 0.0f;
    v.y = -50.0f;
    v.z = -200.0f;
    vec_xform(m, &v, &v);
    vec_add((Vec *)(m + 0x30), &v, (Vec *)(arg0 + 0x10));
    *(s16 *)(arg0 + 0x3A) = *(s32 *)(*(char **)(arg0 + 0xC) + 0x1F4) + 0x8000;
}
