/* unit_09AD6A40: 0x09AD6A40-0x09AD6E28, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AD6A40_game_task.
 */

/* func_09AD6A40_game_task (game_task.ovl, ULES01213)
 *
 * VFPU code in asm blocks. Takes the three corners of a triangle and a
 * point, normalises the vectors from the point to each corner, turns the
 * three pairwise angles (func_08897BF4 of the clamped dot products) into
 * 16-bit angles and returns 1 when their sum reaches 0xF000.
 */
#pragma optimize_for_size off
#pragma opt_rebuildconditionals off
typedef int s32;
typedef unsigned short u16;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern f32 func_08897BF4(f32);

static inline void vec_normalize(Vec *v) {
    asm {
        lv.q C000, 0(v)
        vdot.q S010, C000, C000
        vzero.s S011
        vcmp.s ez, S010, S010
        nop
        vrsq.s S010, S010
        vcmovt.s S010, S011, 0
        vpfxd [-1:1],[-1:1],[-1:1],[-1:1]
        vscl.q C000, C000, S010
        sv.q C000, 0(v)
    }
}

static inline void vec_dot(f32 *pr, Vec *a, Vec *b) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vdot.t S100, C000, C010
        sv.s S100, 0(pr)
    }
}

static inline f32 dot3(Vec *a, Vec *b) {
    f32 r;
    vec_dot(&r, a, b);
    return r;
}

static inline u16 to_angle(f32 a) {
    f32 deg = 180.0f * a / 3.1415927f;
    if (deg < 0.0f) {
        deg += 360.0f;
    }
    return (u16)(182.04445f * deg);
}

s32 func_09AD6A40_game_task(void *self, Vec *tri, Vec *p) {
    Vec v0;
    Vec v1;
    Vec v2;
    f32 d0;
    f32 d1;
    f32 d2;

    v0.x = tri[0].x - p->x;
    v0.y = tri[0].y - p->y;
    v0.z = tri[0].z - p->z;
    v0.w = 0.0f;
    v1.x = tri[1].x - p->x;
    v1.y = tri[1].y - p->y;
    v1.z = tri[1].z - p->z;
    v1.w = 0.0f;
    v2.x = tri[2].x - p->x;
    v2.y = tri[2].y - p->y;
    v2.z = tri[2].z - p->z;
    v2.w = 0.0f;
    vec_normalize(&v0);
    vec_normalize(&v1);
    vec_normalize(&v2);
    d0 = dot3(&v0, &v1);
    d1 = dot3(&v1, &v2);
    d2 = dot3(&v2, &v0);
    if (d0 > 1.0f) {
        d0 = 1.0f;
    }
    if (d1 > 1.0f) {
        d1 = 1.0f;
    }
    if (d2 > 1.0f) {
        d2 = 1.0f;
    }
    if (d0 < -1.0f) {
        d0 = -1.0f;
    }
    if (d1 < -1.0f) {
        d1 = -1.0f;
    }
    if (d2 < -1.0f) {
        d2 = -1.0f;
    }
    d0 = func_08897BF4(d0);
    d1 = func_08897BF4(d1);
    d2 = func_08897BF4(d2);
    if (to_angle(d0) + to_angle(d1) + to_angle(d2) >= 0xF000) {
        return 1;
    }
    return 0;
}
