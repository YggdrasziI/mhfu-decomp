/* unit_09C345D0: 0x09C345D0-0x09C34618, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C345D0_game_sub.
 */

/* unit_09C345D0: game_sub.ovl 0x09C345D0-0x09C34618 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */

typedef int s32;

static inline void dist3sq(float *b, float *a, float *pr) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vsub.t C000, C000, C010
        nop
        vdot.t S010, C000, C000
        sv.s S010, 0(pr)
    }
}

s32 func_09C345D0_game_sub(float *arg0, float *arg1, float r0, float r1) {
    float d;
    float s;

    dist3sq(arg0, arg1, &d);
    s = r0 + r1;
    if (d <= s * s) {
        return 1;
    }
    return 0;
}
