/* unit_09B9B258: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B9B258_game_task.
 */
#pragma optimize_for_size off
typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

f32 func_09B9B258_game_task(char *o)
{
    if (*(s16 *)(o + 0xC2) < 0) {
        return 0.2f;
    }
    if (*(s16 *)(o + 0xC2) < 15) {
        return 0.2f + (0.8f * *(s16 *)(o + 0xC2)) / 15.0f;
    }
    return 1.0f;
}
