/* unit_09AE3E98: 0x09AE3E98-0x09AE3EF4, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AE3E98_game_task.
 */

/* func_09AE3E98_game_task: destructor-shaped; stores the table D_089BC170
 * at offset 0, runs the base destructor func_09AC4700_game_task and frees
 * the object with func_0886454C when arg1 > 0. */

typedef short s16;
typedef int s32;

extern char D_089BC170;
extern void func_0886454C(s32);
extern void *func_09AC4700_game_task(void *, s16);

char **func_09AE3E98_game_task(char **arg0, s16 arg1) {
    if (arg0 != 0) {
        *arg0 = &D_089BC170;
        func_09AC4700_game_task(arg0, 0);
        if (arg1 > 0) {
            func_0886454C((s32) arg0);
        }
    }
    return arg0;
}
