/* unit_09B44B60: 0x09B44B60-0x09B44BC0, overlay game_task.ovl (ULES01213)
 * Destructor-shaped: sets the vtable word to D_089BCC44, calls
 * func_09AC4700_game_task(this, 0) and frees with func_0886454C when
 * arg1 > 0.
 * Bounds are a hypothesis.
 */

typedef short s16;
typedef int s32;

extern char D_089BCC44;
extern void func_0886454C(s32);
extern void *func_09AC4700_game_task(void *, s16);

char **func_09B44B60_game_task(char **arg0, s16 arg1) {
    if (arg0 != 0) {
        *arg0 = &D_089BCC44;
        func_09AC4700_game_task(arg0, 0);
        if (arg1 > 0) {
            func_0886454C((s32) arg0);
        }
    }
    return arg0;
}
