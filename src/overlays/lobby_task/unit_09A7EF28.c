/* unit_09A7EF28: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A7EF28_lobby_task.
 */

typedef unsigned short u16;

extern u16 D_09B05200_lobby_task[];

void func_09A7EF28_lobby_task(char *self) {
    *(u16 **)(self + 0xC) = D_09B05200_lobby_task;
}
