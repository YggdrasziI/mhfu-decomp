/* unit_09C85760: 0x09C85760-0x09C85818, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C85760_game_sub.
 */
#include "unk_objects.h"

/* unit_09C85760: overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C85760_game_sub.
 */

/* func_09C85760_game_sub: picks a node of the owner's model by its kind,
 * transforms a fixed local offset by the node matrix rotation (VFPU code in
 * asm blocks) and stores the node translation plus it at o + 0x10. Names
 * and structures are hypotheses read from the code.
 */

typedef int s32;
typedef unsigned char u8;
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

static inline void vec_add(Vec *a, Vec *dst, Vec *b) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

void func_09C85760_game_sub(char *o) {
    Vec v;
    Mtx *m;
    void *a;
    u8 k;

    a = *(void **)(o + 0xC);
    k = *(u8 *)((char *)a + 0x1E8);
    if (k == 0x35 || k == 0x59) {
        m = func_08865F68((UnkObj_A *)a, 1);
        v.y = 180.0f;
        v.x = 0.0f;
        v.z = 330.0f;
    } else {
        m = func_08865F68((UnkObj_A *)a, 0x25);
        v.y = -60.0f;
        v.x = 0.0f;
        v.z = 140.0f;
    }
    vec_xform(&v, m, &v);
    vec_add(&m->r[3], (Vec *)(o + 0x10), &v);
}
