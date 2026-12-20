/* unit_09B9DB40: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B9DB40_game_task.
 */
typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

void func_09B9DB40_game_task(char *p) {
    *(u8 *)(p + 0x14) = 0;
    *(s16 *)(p + 0xC4) = 0x154;
    *(s16 *)(p + 0xC2) = 0x1E;
    *(f32 *)(p + 0xA0) = 0.0f;
}
