/* unit_09A80160: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A80160_lobby_task.
 */
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;
typedef unsigned int u32;

s16 func_09A80160_lobby_task(char *o) {
    s32 n = *(s32 *)(o + 0x48);

    s16 ret = 8;

    if (n < (*(s16 *)(o + 0x32) + 1) * 8) {
        ret = n % 8;
    }
    return ret;
}
