/* func_09C94810_game_sub (game_sub.ovl, ULES01213)
 *
 * Calls func_09C94B10_game_sub once per entry counted at +0x18 of obj,
 * passing arg, obj and the float at +0x10.
 */
#pragma optimize_for_size off
typedef int s32;
typedef float f32;

extern void func_09C94B10_game_sub(void *a, void *b, f32 f);

void func_09C94810_game_sub(char *obj, void *arg)
{
    s32 i;

    for (i = 0; i < *(s32 *)(obj + 0x18); i++) {
        func_09C94B10_game_sub(arg, obj, *(f32 *)(obj + 0x10));
    }
}
