/* unit_09A7B7F0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A7B7F0_lobby_task.
 */

typedef int s32;

extern char *D_09A0FDC4;
extern void func_09A789D0_lobby_task(char *, s32);

void func_09A7B7F0_lobby_task(char *arg0, s32 arg1, s32 arg2) {
    *(s32 *)(arg0 + 0x24) = arg1;
    *(s32 *)(arg0 + 0x0) = 0x10;
    func_09A789D0_lobby_task(D_09A0FDC4, arg2);
}
