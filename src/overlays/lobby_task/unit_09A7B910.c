/* unit_09A7B910: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A7B910_lobby_task.
 */

typedef int s32;

extern char *D_09A0FDC4;
extern void func_09A78A98_lobby_task(char *);

void func_09A7B910_lobby_task(char *arg0, s32 arg1) {
    *(s32 *)(arg0 + 0x0) = arg1 + 0x2F;
    func_09A78A98_lobby_task(D_09A0FDC4);
}
