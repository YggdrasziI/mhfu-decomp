/* unit_09A66B88: module edit_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A66B88_edit_task.
 * Same code as func_088644E8 (src/unit_088644E8.c) with other symbols.
 */
typedef short s16;
typedef int s32;

extern char D_089BAEFC;
extern void *func_088644E8(void *, s16);
extern void func_0886454C(s32);

char **func_09A66B88_edit_task(char **arg0, s16 arg1) {
    if (arg0 != 0) {
        *arg0 = &D_089BAEFC;
        func_088644E8(arg0, 0);
        if (arg1 > 0) {
            func_0886454C((s32) arg0);
        }
    }
    return arg0;
}
