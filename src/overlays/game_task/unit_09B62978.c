/* unit_09B62978: 0x09B62978-0x09B629A8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B62978_game_task.
 * Constructor storing a base then a derived vtable pointer.
 */

extern char D_089BD23C;
extern char D_089BD22C;

char **func_09B62978_game_task(char **arg0) {
    if (arg0 != 0) {
        *arg0 = &D_089BD23C;
        if (arg0 != 0) {
            *arg0 = &D_089BD22C;
        }
    }
    return arg0;
}
