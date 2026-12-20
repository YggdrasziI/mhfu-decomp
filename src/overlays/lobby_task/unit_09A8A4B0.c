/* unit_09A8A4B0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A8A4B0_lobby_task.
 */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern char *func_09A87D08_lobby_task(char *, u16);

s32 func_09A8A4B0_lobby_task(char *o, s32 idx) {
    return (*(s32 **)(func_09A87D08_lobby_task(o, *(u16 *)(o + 0x58)) + 0x14))[idx];
}
