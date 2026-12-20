/* unit_09A7B870: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A7B870_lobby_task.
 */

typedef int s32;

extern char *D_09A0FDC4;
extern void func_09A78A10_lobby_task(char *);

void func_09A7B870_lobby_task(char *arg0) {
    *(s32 *)(arg0 + 0x24) = -1;
    *(s32 *)(arg0 + 0x0) = 0x1F;
    func_09A78A10_lobby_task(D_09A0FDC4);
}
