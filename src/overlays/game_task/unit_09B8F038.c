/* unit_09B8F038: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B8F038_game_task.
 */
typedef unsigned short u16;

u16 func_09B8F038_game_task(void *self, u16 a, u16 b, u16 c, u16 shift) {
    return (a + b * c) >> shift;
}
