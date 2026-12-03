/* unit_09CB2150: 0x09CB2150-0x09CB2178, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CB2150_game_sub.
 */

typedef float f32;

f32 func_09CB2150_game_sub(f32 x)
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
