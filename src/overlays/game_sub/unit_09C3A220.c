/* unit_09C3A220: 0x09C3A220-0x09C3A360, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C3A220_game_sub.
 */

/* func_09C3A220_game_sub: 2D cross product of (b - a) and (c - a); when the
 * bit patterns of the two products, read as integers, differ by one, the
 * first is replaced by the second so that the result is zero. */
typedef unsigned int u32;
typedef float f32;

f32 func_09C3A220_game_sub(f32 *a, f32 *b, f32 *c) {
    f32 q;
    f32 p;
    u32 ip;
    u32 iq;

    p = (b[0] - a[0]) * (c[1] - a[1]);
    q = (c[0] - a[0]) * (b[1] - a[1]);
    ip = *(u32 *)&p;
    iq = *(u32 *)&q;
    if ((f32)ip == 1.0f + (f32)iq) {
        p = q;
    }
    if ((f32)ip == (f32)iq - 1.0f) {
        p = q;
    }
    return p - q;
}
