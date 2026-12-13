/* unit_09A60998: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A60998_lobby_task.
 * Same code as func_088644E8 (src/unit_088644E8.c) with other symbols.
 */
typedef short s16;
typedef int s32;

extern char D_089BAFB8;
extern void *func_088CE208(void *, s16);
extern void func_0886454C(s32);

char **func_09A60998_lobby_task(char **arg0, s16 arg1) {
    if (arg0 != 0) {
        *arg0 = &D_089BAFB8;
        func_088CE208(arg0, 0);
        if (arg1 > 0) {
            func_0886454C((s32) arg0);
        }
    }
    return arg0;
}
