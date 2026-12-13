/* unit_09D26A68: module em59 (ULES01213)
 * Bounds (hypothesis): one function, func_09D26A68_em59.
 * Same code as func_088644E8 (src/unit_088644E8.c) with other symbols.
 */
typedef short s16;
typedef int s32;

extern char D_089BF0D8;
extern void *func_09AC4700(void *, s16);
extern void func_0886454C(s32);

char **func_09D26A68_em59(char **arg0, s16 arg1) {
    if (arg0 != 0) {
        *arg0 = &D_089BF0D8;
        func_09AC4700(arg0, 0);
        if (arg1 > 0) {
            func_0886454C((s32) arg0);
        }
    }
    return arg0;
}
