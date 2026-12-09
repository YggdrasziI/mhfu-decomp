/* unit_09AFC060: 0x09AFC060-0x09AFC0BC, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AFC060_game_task.
 */

typedef short s16;
typedef int s32;

extern char D_089BC464;
extern void func_0886454C(s32);
extern void *func_09AC4700_game_task(void *, s16);

char **func_09AFC060_game_task(char **arg0, s16 arg1) {
    if (arg0 != 0) {
        *arg0 = &D_089BC464;
        func_09AC4700_game_task(arg0, 0);
        if (arg1 > 0) {
            func_0886454C((s32) arg0);
        }
    }
    return arg0;
}
