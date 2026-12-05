/* unit_09A652A0: 0x09A652A0-0x09A652D8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A652A0_game_task.
 */

extern char D_089BB2AC;
extern char *func_088CE05C(char *);

char **func_09A652A0_game_task(char **arg0) {
    func_088CE05C((char *)arg0);
    *arg0 = &D_089BB2AC;
    return arg0;
}
