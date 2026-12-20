/* unit_09B92B90: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B92B90_game_task.
 * Links the object (func_09B92B20) and clears its id at +0xE6 to -1.
 */
typedef int s32;
typedef short s16;

extern void func_09B92B20_game_task(char *, char *, s32, s32);

void func_09B92B90_game_task(char *p, char *o, s32 arg2, s32 arg3) {
    func_09B92B20_game_task(p, o, arg2, arg3);
    *(s16 *)(p + 0xE6) = -1;
}
