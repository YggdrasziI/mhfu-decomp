/* unit_09D630B8: module stage153 (ULES01213)
 * Bounds (hypothesis): one function, func_09D630B8_stage153.
 * Same code as func_088644E8 (src/unit_088644E8.c) with other symbols.
 */
typedef short s16;
typedef int s32;

extern char D_089C6664;
extern void *func_088C789C(void *, s16);
extern void func_09D63218_stage153(s32);

char **func_09D630B8_stage153(char **arg0, s16 arg1) {
    if (arg0 != 0) {
        *arg0 = &D_089C6664;
        func_088C789C(arg0, 0);
        if (arg1 > 0) {
            func_09D63218_stage153((s32) arg0);
        }
    }
    return arg0;
}
