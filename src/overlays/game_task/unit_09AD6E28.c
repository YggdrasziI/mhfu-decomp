/* unit_09AD6E28: 0x09AD6E28-0x09AD7188, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AD6E28_game_task.
 */

/* func_09AD6E28_game_task: segment against triangle plane intersection
 * (VFPU code in asm blocks). Names are hypotheses read from the code.
 */
#pragma optimize_for_size off
typedef int s32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern s32 func_09AD6A40_game_task(void *arg0, Vec *tri, Vec *pt);

static inline void vec_cross(Vec *b, Vec *a, Vec *dst) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vzero.s S023
        vcrsp.t C020, C000, C010
        sv.q C020, 0(dst)
    }
}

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

static inline void dot3(Vec *a, Vec *b, f32 *pr) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vdot.t S100, C000, C010
        sv.s S100, 0(pr)
    }
}

s32 func_09AD6E28_game_task(void *arg0, Vec *tri, Vec *a, Vec *b, Vec *out) {
    Vec dir;
    Vec v70;
    Vec v60;
    Vec n;
    Vec e0;
    Vec e1;
    f32 dot;
    f32 d;
    f32 t;
    s32 ret;
    f32 den;

    ret = 0;
    e0.x = tri[0].x - tri[1].x;
    e0.y = tri[0].y - tri[1].y;
    e0.z = tri[0].z - tri[1].z;
    e0.w = 1.0f;
    e1.x = tri[2].x - tri[1].x;
    e1.y = tri[2].y - tri[1].y;
    e1.z = tri[2].z - tri[1].z;
    e1.w = 1.0f;
    vec_cross(&e0, &e1, &n);
    vec_normalize(&n);
    d = -(n.x * tri[0].x) - n.y * tri[0].y - n.z * tri[0].z;
    dir.x = b->x - a->x;
    dir.y = b->y - a->y;
    dir.z = b->z - a->z;
    dir.w = 0.0f;
    if (d + (n.x * a->x + n.y * (a->y - 30.0f) + n.z * a->z) == 0.0f) {
        out->x = a->x;
        out->y = a->y - 30.0f;
        out->z = a->z;
        out->w = 1.0f;
        if (func_09AD6A40_game_task(arg0, tri, out)) {
            return 2;
        }
    }
    t = -(d + (n.x * a->x + n.y * a->y + n.z * a->z));
    den = n.x * dir.x + n.y * dir.y + n.z * dir.z;
    t /= den;
    out->x = a->x + dir.x * t;
    out->y = a->y + dir.y * t;
    out->z = a->z + dir.z * t;
    out->w = 1.0f;
    v70.x = a->x - out->x;
    v70.y = a->y - out->y;
    v70.z = a->z - out->z;
    v70.w = 0.0f;
    v60.x = b->x - out->x;
    v60.y = b->y - out->y;
    v60.z = b->z - out->z;
    v60.w = 0.0f;
    vec_normalize(&v70);
    vec_normalize(&v60);
    dot3(&v60, &v70, &dot);
    if (dot < 0.0f) {
        if (func_09AD6A40_game_task(arg0, tri, out)) {
            ret = 1;
        }
    }
    return ret;
}
