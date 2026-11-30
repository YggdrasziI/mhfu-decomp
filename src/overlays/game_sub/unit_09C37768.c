/* unit_09C37768: 0x09C37768-0x09C37794, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C37768_game_sub.
 */

/* unit_09C37768: 0x09C37768-0x09C37798 (game_sub.ovl, ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */

typedef struct {
    float x, y, z, w;
} __attribute__((aligned(16))) Vec;

void func_09C37768_game_sub(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        vdot.t S010, C000, C000
        vzero.s S011
        vcmp.s ez, S010, S010
        nop
        vrsq.s S010, S010
        vcmovt.s S010, S011, 0
        vpfxd [-1:1],[-1:1],[-1:1],[-1:1]
        vscl.t C000, C000, S010
        sv.q C000, 0(dst)
    }
}
