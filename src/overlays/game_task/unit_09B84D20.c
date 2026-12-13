/* unit_09B84D20: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B84D20_game_task.
 * Same code as func_09CB2150_game_sub (src/overlays/game_sub/unit_09CB2150.c) with other symbols.
 */
typedef float f32;

f32 func_09B84D20_game_task(f32 x)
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
