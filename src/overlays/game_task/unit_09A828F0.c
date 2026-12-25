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
    char *o = ((char *)self->unk80.unk110[0]);
    Vec m1;
    Vec m2;
    Vec a;
    Vec b;

    a.x = *(f32 *)(o + 0x1F10);
    a.y = *(f32 *)(o + 0x1F14);
    a.z = *(f32 *)(o + 0x1F18);
    b.x = *(f32 *)(o + 0x23B0);
    b.y = *(f32 *)(o + 0x23B4);
    b.z = *(f32 *)(o + 0x23B8);
    vec_add(&b, &a, &m1);
    vec_scale(&m1, &m1, 0.5f);
    a.x = *(f32 *)(o + 0xA40);
    a.y = *(f32 *)(o + 0xA44);
    a.z = *(f32 *)(o + 0xA48);
    b.x = *(f32 *)(o + 0x1130);
    b.y = *(f32 *)(o + 0x1134);
    b.z = *(f32 *)(o + 0x1138);
    vec_add(&b, &a, &m2);
    vec_scale(&m2, &m2, 0.5f);
    vec_copy((Vec *)((char *)self + 0x4A0), &m1);
    vec_copy((Vec *)((char *)self + 0x4C0), &m2);
}
