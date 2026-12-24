/* unit_09B846B8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B846B8_game_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef short s16;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Mtx {
    Vec r[4];
} __attribute__((aligned(16))) Mtx;

typedef struct Link {
    s32 f0;
    char *owner;
    char pad8[8];
    Vec ofs;
    s16 node;
} Link;

extern Mtx *func_08865F68(UnkObj_A *, s16);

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

void func_09B846B8_game_task(char *o) {
    Link *l = (Link *)(o + 0xE0);
    Vec v;
    Mtx *m;

    m = func_08865F68((UnkObj_A *)l->owner, l->node);
    vec_xform(&l->ofs, m, &v);
    *(f32 *)(o + 0x40) = m->r[3].x + v.x;
    *(f32 *)(o + 0x44) = 50.0f + (m->r[3].y + v.y);
    *(f32 *)(o + 0x48) = m->r[3].z + v.z;
}
