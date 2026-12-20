/* unit_09BB6C10: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BB6C10_game_task.
 */

typedef int s32;

extern void func_09A6A270_game_task(char *, s32);
extern void func_09A8B418_game_task(char *);

void func_09BB6C10_game_task(char *p) {
    func_09A8B418_game_task(p);
    func_09A6A270_game_task(p, -1);
}
