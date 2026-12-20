/* unit_09A646D8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A646D8_lobby_task.
 */

/* Counts the wait +0x14 down, 1 when it reaches 0. */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

u8 func_09A646D8_lobby_task(char *arg0) {
    return --*(s16 *)(arg0 + 0x14) == 0;
}
