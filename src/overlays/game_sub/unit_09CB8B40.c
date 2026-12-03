/* unit_09CB8B40: 0x09CB8B40-0x09CB8B68, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CB8B40_game_sub.
 */

typedef float f32;

f32 func_09CB8B40_game_sub(f32 x)
{
    f32 r;
    f32 *pr = &r;
    f32 *px = &x;

    asm {
        lv.s S000, 0(px)
        vsqrt.s S000, S000
        sv.s S000, 0(pr)
    }
    return r;
}
