/* unit_09A6B100: module arcade_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6B100_arcade_task.
 */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern s32 func_09A6B150_arcade_task(char *, s8);

s32 func_09A6B100_arcade_task(char *arg0) {
    if (func_09A6B150_arcade_task(arg0, *(s8 *)(arg0 + 0x8E)) != 0) {
        (*(s8 *)(arg0 + 0x8E))++;
    }
    return *(s8 *)(arg0 + 0x8E) >= *(s8 *)(arg0 + 0x94);
}
