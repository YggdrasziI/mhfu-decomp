/* unit_09C37750: 0x09C37750-0x09C37768, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C37750_game_sub.
 */

/* unit_09C37750: func_09C37750_game_sub (game_sub.ovl, ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 * 3D cross product with the VFPU: out = a x b, w cleared.
 */

typedef float f32;

typedef struct {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

void func_09C37750_game_sub(Vec *out, Vec *a, Vec *b) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vzero.s S023
        vcrsp.t C020, C000, C010
        sv.q C020, 0(out)
    }
}
