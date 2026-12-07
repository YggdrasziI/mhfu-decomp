/* unit_09AAA640: 0x09AAA640-0x09AAA720, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AAA640_game_task.
 */

/* func_09AAA640_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef signed char s8;
typedef short s16;
typedef float f32;

void func_09AAA640_game_task(char *p, s32 d) {
    f32 f;

    *(s8 *)(p + 0x1149) = *(s8 *)(p + 0x1149) + d;
    if (*(s8 *)(p + 0x1149) > 100) {
        *(s8 *)(p + 0x1149) = 100;
    }
    if (*(s8 *)(p + 0x1149) < -100) {
        *(s8 *)(p + 0x1149) = -100;
    }
    f = (f32)*(s8 *)(p + 0x1149) / 100.0f;
    if (*(s8 *)(p + 0x1149) >= 0) {
        *(s16 *)(p + 0x680) = (s32)(0.5f + 65536.0f * (45.0f * f) / 360.0f);
    } else {
        *(s16 *)(p + 0x680) = (s32)(0.5f + 65536.0f * (35.0f * f) / 360.0f);
    }
}
