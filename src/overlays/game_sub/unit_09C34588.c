/* unit_09C34588: 0x09C34588-0x09C345CC, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C34588_game_sub.
 */

/* func_09C34588_game_sub: squared distance test (VFPU code in an asm block). */

typedef int s32;
typedef float f32;

static inline f32 vec_dist2(f32 *a, f32 *b) {
    f32 r;
    f32 *pr = &r;
    asm {
        lv.q C000, 0(b)
        lv.q C010, 0(a)
        vsub.t C000, C000, C010
        nop
        vdot.t S010, C000, C000
        sv.s S010, 0(pr)
    }
    return r;
}

s32 func_09C34588_game_sub(f32 *arg0, f32 *arg1, f32 arg2) {
    if (vec_dist2(arg0, arg1) <= arg2 * arg2) {
        return 1;
    }
    return 0;
}
