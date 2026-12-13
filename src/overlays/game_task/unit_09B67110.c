/* unit_09B67110: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B67110_game_task.
 * Same code as func_0884B010 (src/unit_0884B010.c) with other symbols.
 */
typedef short s16;

extern void func_09B67160_game_task(void *p);
extern int D_089BD24C;

void *func_09B67110_game_task(int *p, s16 f) {
    if (p != 0) {
        *p = (int)&D_089BD24C;
        if (f > 0) {
            func_09B67160_game_task(p);
        }
    }
    return p;
}
