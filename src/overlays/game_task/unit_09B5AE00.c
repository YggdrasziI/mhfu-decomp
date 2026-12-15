/* unit_09B5AE00: 0x09B5AE00-0x09B5AE40, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B5AE00_game_task.
 */

/* func_09B5AE00_game_task (game_task.ovl, ULES01213) */
typedef float f32;

extern void func_09B5AD80_game_task(char *self);

void func_09B5AE00_game_task(char *self, int arg1, int arg2, f32 arg3) {
    if (*(f32 *)(self + 0x204) <= 300.0f + *(f32 *)(self + 0x2CC)) {
        func_09B5AD80_game_task(self);
    }
}
