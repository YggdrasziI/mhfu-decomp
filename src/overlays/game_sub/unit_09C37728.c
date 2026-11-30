/* unit_09C37728: 0x09C37728-0x09C3774C, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C37728_game_sub.
 */

/* unit_09C37728: func_09C37728_game_sub (game_sub.ovl, ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 * Three-component dot product of two vectors (VFPU vdot.t).
 */

typedef float f32;

typedef struct {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

f32 func_09C37728_game_sub(Vec *a, Vec *b) {
    f32 r;
    f32 *pr = &r;
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vdot.t S100, C000, C010
        sv.s S100, 0(pr)
    }
    return r;
}
