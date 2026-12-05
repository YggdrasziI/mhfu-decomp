/* unit_09A72C50: 0x09A72C50-0x09A72C88, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A72C50_game_task.
 */

extern char D_089BB330;
extern char **func_09A652A0_game_task(char **);

char **func_09A72C50_game_task(char **arg0) {
    func_09A652A0_game_task(arg0);
    *arg0 = &D_089BB330;
    return arg0;
}
