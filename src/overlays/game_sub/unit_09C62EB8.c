/* func_09C62EB8_game_sub: places the object at a node of its owner's model:
 * transforms a fixed local offset (45, 10, 32) by the rotation of the node
 * matrix, then sets the position to the node translation plus that offset
 * (VFPU code in asm blocks). Names and structures are hypotheses read from
 * the code.
 */
#include "unk_objects.h"

typedef unsigned char u8;
typedef int s32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Mtx {
    Vec r[4];
} __attribute__((aligned(16))) Mtx;

typedef struct Obj {
    char pad0[0xC];
    void *owner;
    Vec pos;
    char pad20[0x2A - 0x20];
    u8 node;
} Obj;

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

static inline void vec_add(Vec *dst, Vec *a, Vec *b) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

void func_09C62EB8_game_sub(Obj *o) {
    Vec v;
    Mtx *m;

    m = func_08865F68((UnkObj_A *)o->owner, o->node);
    v.x = 45.0f;
    v.y = 10.0f;
    v.z = 32.0f;
    vec_xform(&v, m, &v);
    o->pos.x = m->r[3].x;
    o->pos.y = m->r[3].y;
    o->pos.z = m->r[3].z;
    vec_add(&o->pos, &o->pos, &v);
}
