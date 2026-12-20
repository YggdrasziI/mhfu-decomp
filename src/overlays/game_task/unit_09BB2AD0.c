/* unit_09BB2AD0: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BB2AD0_game_task.
 */

typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;
typedef float f32;

void func_09BB2AD0_game_task(char *o, u8 on, u8 i) {
    if (on == 1) {
        ((u8 *)(o + 0x114C))[i] = 1;
    }
}
