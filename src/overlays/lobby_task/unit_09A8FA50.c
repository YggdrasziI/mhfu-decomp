/* unit_09A8FA50: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A8FA50_lobby_task.
 */

typedef int s32;
typedef unsigned char u8;

extern char *D_09B23820_lobby_task;
extern char *func_09A8F988_lobby_task(char *);
extern u8 func_09A887C8_lobby_task(char *, u8, s32);

s32 func_09A8FA50_lobby_task(char *arg0) {
    return func_09A887C8_lobby_task(D_09B23820_lobby_task, *(u8 *)(func_09A8F988_lobby_task(arg0) + 0x1D), 1) == 0;
}
