/* unit_09C3A550: 0x09C3A550-0x09C3A81C, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C3A550_game_sub.
 */
#include "unk_ground.h"

/* func_09C3A550_game_sub (game_sub.ovl, ULES01213): clips the segment
 * from `org` to `pt` to the grid bounds [8, size - 8] on x and z
 * (VFPU code in asm blocks). Names are hypotheses read from the code.
 *
 * vec_sub takes (a, dst, b): its parameter order sets which of p and d gets
 * which address register in the clipping blocks.
 */
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Grid {
    s32 nx;
    s32 nz;
    s32 sx;
    s32 sz;
} Grid;

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void vec_sub(Vec *a, Vec *dst, Vec *b) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vsub.t C000, C000, C010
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

static inline void vec_scale(Vec *dst, Vec *src, f32 s) {
    f32 *ps = &s;
    asm {
        lv.q C000, 0(src)
        lv.s S010, 0(ps)
        vscl.t C000, C000, S010
        sv.q C000, 0(dst)
    }
}

s32 func_09C3A550_game_sub(Unk09D1A060 *obj, Vec *out, Vec *pt, Vec *org) {
    Grid *g;
    f32 xmax;
    f32 zmax;
    s32 r;
    Vec d;
    Vec p;

    if (org->x < 8.0f || org->z < 8.0f) {
        return -1;
    }
    g = ((Grid *)obj->unk210);
    xmax = (f32)(u32)(g->nx * g->sx) - 8.0f;
    if (org->x > xmax) {
        return -1;
    }
    zmax = (f32)(u32)(g->nz * g->sz) - 8.0f;
    if (org->z > zmax) {
        return -1;
    }
    r = 0;
    vec_copy(&p, pt);
    if (p.x < 8.0f) {
        vec_sub(&p, &d, org);
        vec_scale(&d, &d, (8.0f - org->x) / d.x);
        vec_add(&p, &d, org);
        p.x = 8.0f;
        r = 1;
    }
    if (p.x > xmax) {
        vec_sub(&p, &d, org);
        vec_scale(&d, &d, (xmax - org->x) / d.x);
        vec_add(&p, &d, org);
        p.x = xmax;
        r = 1;
    }
    if (p.z < 8.0f) {
        vec_sub(&p, &d, org);
        vec_scale(&d, &d, (8.0f - org->z) / d.z);
        vec_add(&p, &d, org);
        p.z = 8.0f;
        r = 1;
    }
    if (p.z > zmax) {
        vec_sub(&p, &d, org);
        vec_scale(&d, &d, (zmax - org->z) / d.z);
        vec_add(&p, &d, org);
        p.z = zmax;
        r = 1;
    }
    vec_copy(out, &p);
    return r;
}
