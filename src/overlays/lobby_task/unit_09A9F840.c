/* unit_09A9F840: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A9F840_lobby_task.
 */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

void func_09A9F840_lobby_task(char *arg0, s32 arg1, s32 arg2) {
    *(u16 *)(arg0 + 0x3C) = arg1;
    *(s32 *)(arg0 + 0x34) = 0;
    *(s8 *)(arg0 + 0x38) = arg2;
}
