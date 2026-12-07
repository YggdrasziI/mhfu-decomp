/* unit_09AC9608: 0x09AC9608-0x09AC9640, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC9608_game_task.
 */

/* func_09AC9608_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef signed char s8;

extern char *D_08A62C7C;
extern void func_0886CE10(char *, s32);

void func_09AC9608_game_task(char *arg0) {
    func_0886CE10(D_08A62C7C, *(s8 *)(arg0 + 0x510));
    *(s8 *)(arg0 + 0x510) = -1;
}
