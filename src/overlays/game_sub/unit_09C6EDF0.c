/* unit_09C6EDF0: 0x09C6EDF0-0x09C6EE58, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C6EDF0_game_sub.
 */

/* func_09C6EDF0_game_sub: rotates a vector in place by a matrix (VFPU code
 * in an asm block), then stores the matrix translation plus that vector in
 * the output. The first argument is unused. Names are hypotheses.
 */

typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Mtx {
    Vec r[4];
} __attribute__((aligned(16))) Mtx;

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

void func_09C6EDF0_game_sub(void *o, Vec *out, Mtx *m, Vec *v) {
    vec_xform(v, m, v);
    out->x = m->r[3].x;
    out->y = m->r[3].y;
    out->z = m->r[3].z;
    out->x = out->x + v->x;
    out->y += v->y;
    out->z += v->z;
}
