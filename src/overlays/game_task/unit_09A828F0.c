/* unit_09A828F0: 0x09A828F0-0x09A829E0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A828F0_game_task.
 */
#include "unk_objects.h"

/* func_09A828F0_game_task (game_task.ovl, ULES01213) */

#pragma optimize_for_size off

typedef int s32;
typedef float f32;

typedef struct {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

static inline void vec_add(Vec *b, Vec *a, Vec *dst) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

static inline void vec_scale(Vec *dst, Vec *src, f32 s) {
    f32 *ps = &s;
    asm {
        lv.q C000, 0(src)
        lv.s S010, 0(ps)
        vscl.t C000, C000, S010
        sv.q C000, 0(dst)
    }
}

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

void func_09A828F0_game_task(Unk09A652A0 *self) {
    UnkObj_A_80_110 *o = self->unk80.unk110[0];
    Vec m1;
    Vec m2;
    Vec a;
    Vec b;

    a.x = o[13].unkD0[12];
    a.y = o[13].unkD0[13];
    a.z = o[13].unkD0[14];
    b.x = o[15].unkD0[12];
    b.y = o[15].unkD0[13];
    b.z = o[15].unkD0[14];
    vec_add(&b, &a, &m1);
    vec_scale(&m1, &m1, 0.5f);
    a.x = o[4].unkD0[12];
    a.y = o[4].unkD0[13];
    a.z = o[4].unkD0[14];
    b.x = o[7].unkD0[12];
    b.y = o[7].unkD0[13];
    b.z = o[7].unkD0[14];
    vec_add(&b, &a, &m2);
    vec_scale(&m2, &m2, 0.5f);
    vec_copy((Vec *)((char *)self + 0x4A0), &m1);
    vec_copy((Vec *)((char *)self + 0x4C0), &m2);
}
