/* unit_09A7C718: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A7C718_lobby_task.
 */
typedef unsigned short u16;

extern char *D_09B0FF88_lobby_task;

char *func_09A7C718_lobby_task(char *arg0) {
    D_09B0FF88_lobby_task = arg0;
    *(u16 *)(arg0 + 2) = 0xFFFF;
    return arg0;
}
