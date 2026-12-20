/* unit_09A8E150: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A8E150_lobby_task.
 */

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;

u8 func_09A8E150_lobby_task(char *self) {
    return (u32)*(s8 *)(self + 0x69) < 2;
}
