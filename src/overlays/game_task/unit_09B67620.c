/* unit_09B67620: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B67620_game_task.
 */
typedef int s32;

extern void func_09B674D0_game_task(char *, s32);

void func_09B67620_game_task(char *o, s32 idx, char *table) {
    *(char **)(o + 0xC8) = table;
    func_09B674D0_game_task(o, idx);
}
