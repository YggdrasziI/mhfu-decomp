/* unit_09AB1A30: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AB1A30_lobby_task.
 */
typedef unsigned char u8;
typedef int s32;
typedef unsigned int u32;

/* True when +0x298 is 0 and +0x299 is in 15..27. */
s32 func_09AB1A30_lobby_task(char *o) {
    if (*(u8 *)(o + 0x298) != 0) {
        return 0;
    }
    return (u32)(*(u8 *)(o + 0x299) - 15) < 13;
}
