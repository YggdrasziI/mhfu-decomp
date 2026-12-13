/* unit_09B629F0: func_09B629F0_game_task, overlay game_task.ovl (ULES01213)
 * Stores the address of D_089BD22C (likely a vtable) at +0 of a non-null
 * object and returns the object. Bounds are a hypothesis.
 */

extern char D_089BD22C[];

void *func_09B629F0_game_task(void **p) {
    if (p != 0) {
        *p = D_089BD22C;
    }
    return p;
}
