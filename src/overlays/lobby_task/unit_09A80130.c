/* unit_09A80130: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A80130_lobby_task.
 */
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;
typedef unsigned int u32;

s32 func_09A80130_lobby_task(s32 arg0, s32 id) {
    switch (id & 0xFFFF) {
    case 0x33D:
    case 0x33E:
        return 1;
    }
    return 0;
}
