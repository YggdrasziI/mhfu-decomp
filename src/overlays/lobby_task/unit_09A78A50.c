/* unit_09A78A50: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A78A50_lobby_task.
 */
typedef signed char s8;
typedef int s32;

void func_09A78A50_lobby_task(char *arg0, s8 arg1) {
    switch (arg1) {
    case 0:
        *(s32 *)(arg0 + 0x20) |= 0x10000;
        break;
    case 1:
        *(s32 *)(arg0 + 0x20) |= 0x20000;
        break;
    }
}
