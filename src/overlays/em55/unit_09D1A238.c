/* unit_09D1A238: module em55 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1A238_em55.
 * Same code as func_088644E8 (src/unit_088644E8.c) with other symbols.
 */
typedef short s16;
typedef int s32;

extern char D_089BEDC4;
extern void *func_09B67110(void *, s16);
extern void func_09B67160(s32);

char **func_09D1A238_em55(char **arg0, s16 arg1) {
    if (arg0 != 0) {
        *arg0 = &D_089BEDC4;
        func_09B67110(arg0, 0);
        if (arg1 > 0) {
            func_09B67160((s32) arg0);
        }
    }
    return arg0;
}
