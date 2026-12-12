/* unit_09B31FC0: 0x09B31FC0-0x09B320E0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B31FC0_game_task.
 */

/* func_09B31FC0_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef float f32;

u32 func_09B31FC0_game_task(char *self) {
    f32 s = 1.0f;
    f32 d;

    if (*(u8 *)(self + 0x298) == 2) {
        switch (*(u8 *)(self + 0x299)) {
        case 8:
        case 9:
            d = *(f32 *)(self + 0x204) - *(f32 *)(self + 0x2CC);
            if (d < 2000.0f) {
                s = 1.0f;
            } else if (d < 3500.0f) {
                s = 1.0f - (d - 2000.0f) / 1500.0f;
            } else {
                s = 0.0f;
            }
            break;
        case 11:
            s = 0.0f;
            break;
        }
    }
    return (u32)(s * (f32)(u32)*(u8 *)(self + 0x230));
}
