/* unit_09AF4048: overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AF4048_game_task, a direct
 * tail call to func_09AF3CB0_game_task.
 */

void func_09AF3CB0_game_task(void *);

void func_09AF4048_game_task(void *p) {
    func_09AF3CB0_game_task(p);
}
