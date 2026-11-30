/* unit_09C37950: 0x09C37950-0x09C37ABC, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C37950_game_sub.
 */

/* func_09C37950_game_sub: builds a collision shape from a shape description
 * placed at a position (VFPU code in asm blocks). Structure and member names
 * are hypotheses read from the code.
 */

typedef int s32;
typedef short s16;
typedef float f32;

typedef struct {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct {
    s16 pad0;
    s16 kind;
    s32 pad4[2];
    f32 radius;
    f32 off0[3];
    f32 off1[3];
} ShapeDesc;

typedef struct {
    s32 type;
    s32 pad4[3];
    Vec p0;
    union {
        struct {
            f32 radius;
        } sphere;
        struct {
            Vec p1;
            f32 radius;
        } capsule;
    } u;
} Shape;

static inline void vec_set(Vec *dst, f32 x, f32 y, f32 z, f32 w) {
    f32 *px = &x;
    f32 *py = &y;
    f32 *pz = &z;
    f32 *pw = &w;
    asm {
        lv.s S000, 0(px)
        lv.s S001, 0(py)
        lv.s S002, 0(pz)
        lv.s S003, 0(pw)
        sv.q C000, 0(dst)
    }
}

s32 func_09C37950_game_sub(f32 *pos, ShapeDesc *d, Shape *out) {
    Vec *v;

    switch (d->kind) {
    case 0:
        out->u.sphere.radius = d->radius;
        vec_set(&out->p0, pos[0] + d->off0[0], pos[1] + d->off0[1], pos[2] + d->off0[2], 1.0f);
        out->type = 1;
        return 0;
    case 1:
        out->u.capsule.radius = d->radius;
        v = &out->p0;
        vec_set(v, pos[0] + d->off0[0], pos[1] + d->off0[1], pos[2] + d->off0[2], 1.0f);
        vec_set(v + 1, pos[0] + d->off1[0], pos[1] + d->off1[1], pos[2] + d->off1[2], 1.0f);
        out->type = 0;
        return 1;
    }
    out->type = 5;
    return -1;
}
