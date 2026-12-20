/* unit_09D4C9E8: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D4C9E8_em75.
 */
typedef short s16;
typedef int s32;

extern char D_089BF43C;
extern char *D_09C18FD0;
extern void func_09B66CF8(char *, char *);
extern void *func_09B67110(void *, s16);
extern void func_09B67160(s32);

char **func_09D4C9E8_em75(char **arg0, s16 arg1) {
    if (arg0 != 0) {
        *arg0 = &D_089BF43C;
        if (arg0[0x21] != 0) {
            func_09B66CF8(D_09C18FD0, arg0[0x21]);
            arg0[0x21] = 0;
        }
        func_09B67110(arg0, 0);
        if (arg1 > 0) {
            func_09B67160((s32) arg0);
        }
    }
    return arg0;
}
