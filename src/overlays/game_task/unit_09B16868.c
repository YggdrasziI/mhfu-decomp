/* unit_09B16868: 0x09B16868-0x09B16870, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B16868_game_task.
 */

/* func_09B16868_game_task (game_task.ovl, ULES01213): tail call to
 * func_09B167F0_game_task. */
typedef struct VObj VObj;

extern void func_09B167F0_game_task(VObj *o);

void func_09B16868_game_task(VObj *o) {
    func_09B167F0_game_task(o);
}
