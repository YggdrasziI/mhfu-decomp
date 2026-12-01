/* unit_09C56FB0: func_09C56FB0_game_sub (game_sub.ovl, ULES01213)
 * Scales the xyz of a vector in place by a factor returned by
 * func_09C56FF0_game_sub, which receives a0 unchanged.
 */

typedef int s32;
typedef float f32;

typedef struct {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern f32 func_09C56FF0_game_sub(void *arg0);

static inline void vec_scale(Vec *dst, Vec *src, f32 s) {
    f32 *ps = &s;
    asm {
        lv.q C000, 0(src)
        lv.s S010, 0(ps)
        vscl.t C000, C000, S010
        sv.q C000, 0(dst)
    }
}

void func_09C56FB0_game_sub(void *arg0, Vec *v) {
    vec_scale(v, v, func_09C56FF0_game_sub(arg0));
}
