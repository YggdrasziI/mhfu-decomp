/* unit_09A789D0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A789D0_lobby_task.
 */
typedef int s32;

void func_09A789D0_lobby_task(char *arg0, s32 arg1) {
    *(s32 *)(arg0 + 0x20) |= 1;
    if (arg1 != 0) {
        *(s32 *)(arg0 + 0x20) |= 2;
    }
}
