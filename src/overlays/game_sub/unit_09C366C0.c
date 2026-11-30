/* unit_09C366C0: 0x09C366C0-0x09C36754, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C366C0_game_sub.
 */

/* func_09C366C0_game_sub (game_sub.ovl, ULES01213), 0x09C366C0-0x09C36754.
 * Returns 1 when the horizontal (x/z) distance between the vectors a and b
 * is at most r and, when hi > 0, when a[1] lies within [b[1] + lo,
 * b[1] + hi]; 0 otherwise.
 */

typedef float f32;
typedef int s32;

s32 func_09C366C0_game_sub(f32 *a, f32 *b, f32 r, f32 hi, f32 lo)
{
    f32 dx;
    f32 dz;

    if (hi > 0.0f) {
        if (a[1] > b[1] + hi || a[1] < b[1] + lo) {
            return 0;
        }
    }
    dx = b[0] - a[0];
    dz = b[2] - a[2];
    if (dx * dx + dz * dz <= r * r) {
        return 1;
    }
    return 0;
}
