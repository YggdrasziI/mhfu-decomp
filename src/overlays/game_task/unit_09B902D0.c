/* unit_09B902D0: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B902D0_game_task.
 * Same code as func_088DCF3C (src/unit_088DCF3C.c) with other symbols.
 */
typedef int s32;
extern char D_089BD7F8;
extern s32 func_09B67078_game_task(char **);

char **func_09B902D0_game_task(char **arg0) {
    func_09B67078_game_task(arg0);
    *arg0 = &D_089BD7F8;
    return arg0;
}
