/* unit_09B90308: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B90308_game_task.
 */
typedef short s16;
typedef int s32;

extern char D_089BD7F8;
extern char *D_09C18FD0_game_task;
extern void func_09B66CF8_game_task(char *, char *);
extern void *func_09B67110_game_task(void *, s16);
extern void func_09B67160_game_task(s32);

char **func_09B90308_game_task(char **arg0, s16 arg1) {
    if (arg0 != 0) {
        *arg0 = &D_089BD7F8;
        if (arg0[0x21] != 0) {
            func_09B66CF8_game_task(D_09C18FD0_game_task, arg0[0x21]);
        }
        func_09B67110_game_task(arg0, 0);
        if (arg1 > 0) {
            func_09B67160_game_task((s32) arg0);
        }
    }
    return arg0;
}
