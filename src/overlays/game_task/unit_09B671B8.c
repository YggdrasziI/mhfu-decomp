/* unit_09B671B8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B671B8_game_task.
 */
typedef int s32;
typedef unsigned char u8;

extern char *D_09C18FD0_game_task;
extern u8 func_09B66D30_game_task(char *);

void func_09B671B8_game_task(char *arg0) {
    *(u8 *)(arg0 + 0xD8) = func_09B66D30_game_task(D_09C18FD0_game_task);
}
