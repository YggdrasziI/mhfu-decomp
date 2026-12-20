/* unit_09ADB4B0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ADB4B0_lobby_task.
 */
typedef unsigned char u8;
typedef int s32;

extern s32 D_09B23A98_lobby_task;
extern void func_09ADB410_lobby_task(s32, u8);

void func_09ADB4B0_lobby_task(char *self, unsigned short arg1) {
    u8 i;

    for (i = 0; i < 5; i++) {
        func_09ADB410_lobby_task(D_09B23A98_lobby_task, i);
    }
}
