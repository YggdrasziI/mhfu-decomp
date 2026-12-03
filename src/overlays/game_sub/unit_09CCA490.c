/* unit_09CCA490: 0x09CCA490-0x09CCA4F8, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CCA490_game_sub.
 */

/* func_09CCA490_game_sub: step the counter at 0x52; at 20 clear bit 0 of 0x4, else raise the float at 0x58 by 0.05 up to 1.0. */
#pragma optimize_for_size off
typedef short s16;
typedef int s32;
typedef float f32;

void func_09CCA490_game_sub(char *p)
{
    if (++*(s16 *)(p + 0x52) >= 20) {
        *(s32 *)(p + 0x4) &= ~1;
        return;
    }
    *(f32 *)(p + 0x58) += 0.05f;
    if (*(f32 *)(p + 0x58) > 1.0f) {
        *(f32 *)(p + 0x58) = 1.0f;
    }
}
