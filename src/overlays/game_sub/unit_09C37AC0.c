/* unit_09C37AC0: 0x09C37AC0-0x09C37B68, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C37AC0_game_sub.
 */

/* func_09C37AC0_game_sub: builds a capsule shape (type 0) from two points
 * and the radius of a shape description (VFPU code in asm blocks). Structure
 * and member names are hypotheses read from the code.
 */

typedef int s32;
typedef float f32;

typedef struct {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct {
    s32 pad0[3];
    f32 radius;
} ShapeDesc;

typedef struct {
    s32 type;
    s32 pad4[3];
    Vec p0;
    Vec p1;
    f32 radius;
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

s32 func_09C37AC0_game_sub(f32 *a, f32 *b, ShapeDesc *d, Shape *out) {
    Vec *v;

    out->radius = d->radius;
    v = &out->p0;
    vec_set(v, a[0], a[1], a[2], 1.0f);
    vec_set(v + 1, b[0], b[1], b[2], 1.0f);
    out->type = 0;
    return 1;
}
