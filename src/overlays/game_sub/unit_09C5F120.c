/* unit_09C5F120: 0x09C5F120-0x09C5F1A8, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C5F120_game_sub.
 */
#include "unk_nodes.h"
#include "unk_objects.h"

/* func_09C5F120_game_sub: transforms a local offset by the rotation of a
 * node matrix of the owner (VFPU code in an asm block) and adds the node
 * translation. Names and structures are hypotheses read from the code.
 */

typedef int s32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Mtx {
    Vec r[4];
} __attribute__((aligned(16))) Mtx;

extern Mtx *func_08865F68(UnkObj_A *, s32);

static inline void vec_xform(Vec *src, Mtx *m, Vec *dst) {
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

void func_09C5F120_game_sub(Unk09D19760_19030_0 *o, Vec *out, Vec *ofs, s32 node) {
    Vec v;
    Mtx *m;

    m = func_08865F68((UnkObj_A *)((void *)o->unkC), node);
    vec_xform(ofs, m, &v);
    out->x = m->r[3].x + v.x;
    out->y = m->r[3].y + v.y;
    out->z = m->r[3].z + v.z;
}
