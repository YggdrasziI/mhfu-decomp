/* unit_09A66410: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A66410_lobby_task.
 */

/* Number of entries on the current page: 8, or the remainder on the last page. */

typedef short s16;
typedef int s32;

s16 func_09A66410_lobby_task(char *arg0) {
    s32 n = *(s32 *)(arg0 + 0x10);
    s16 r = 8;

    if (n < (*(s16 *)(arg0 + 8) + 1) * 8) {
        r = n % 8;
    }
    return r;
}
