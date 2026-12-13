/* unit_09D26938: module em58 (ULES01213)
 * Bounds (hypothesis): one function, func_09D26938_em58.
 * Same code as func_088644E8 (src/unit_088644E8.c) with other symbols.
 */
typedef short s16;
typedef int s32;

extern char D_089BF06C;
extern void *func_09C56E20(void *, s16);
extern void func_09C56ED0(s32);

char **func_09D26938_em58(char **arg0, s16 arg1) {
    if (arg0 != 0) {
        *arg0 = &D_089BF06C;
        func_09C56E20(arg0, 0);
        if (arg1 > 0) {
            func_09C56ED0((s32) arg0);
        }
    }
    return arg0;
}
