/* unit_09B73298: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B73298_game_task.
 * Destructor: releases the parts at +0x84 and +0x114.
 */
typedef short s16;
typedef int s32;

extern char D_089BD428;
extern char *D_09C18FD0_game_task;
extern void func_09B66CF8_game_task(char *, char *);
extern void *func_09B67110_game_task(void *, s16);
extern void func_09B67160_game_task(s32);

char **func_09B73298_game_task(char **arg0, s16 arg1) {
    if (arg0 != 0) {
        *arg0 = &D_089BD428;
        if (arg0[0x21] != 0) {
            func_09B66CF8_game_task(D_09C18FD0_game_task, arg0[0x21]);
        }
        if (arg0[0x45] != 0) {
            func_09B66CF8_game_task(D_09C18FD0_game_task, arg0[0x45]);
        }
        func_09B67110_game_task(arg0, 0);
        if (arg1 > 0) {
            func_09B67160_game_task((s32) arg0);
        }
    }
    return arg0;
}
