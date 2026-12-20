/* unit_09A85AF8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A85AF8_lobby_task.
 */

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;

s32 func_09A85AF8_lobby_task(char *arg0) {
    return *(s8 *)(arg0 + 0x2C) != 0;
}
