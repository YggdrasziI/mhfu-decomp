/* unit_09A6D180: 0x09A6D180-0x09A6D1B8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A6D180_game_task.
 */

typedef signed short s16;
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed int s32;

u8 func_09A6D180_game_task(char *p) {
    if (*(s16 *)(p + 0x468) != 0 || *(s16 *)(p + 0x620) != 0 ||
        (s32)((*(u32 *)(p + 0x410) & 0x10) != 0) != 0) {
        return 1;
    }
    return 0;
}
