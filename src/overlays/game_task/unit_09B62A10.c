/* unit_09B62A10: 0x09B62A10-0x09B62A80, overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09B62A10_game_task.
 */

typedef short s16;
typedef int s32;

extern s32 D_09C18FD0_game_task;
extern char func_09B62978_game_task;
extern int func_0890BE54(char *, char *, s32, s32);
extern void func_0890BFA4(void *p);

char *func_09B62A10_game_task(char *arg0, s16 arg1) {
    if (arg0 != 0) {
        func_0890BE54(arg0 + 0x50A0, &func_09B62978_game_task, 0x40, 0x60);
        if (arg0 != 0) {
            D_09C18FD0_game_task = 0;
        }
        if (arg1 > 0) {
            func_0890BFA4(arg0);
        }
    }
    return arg0;
}
