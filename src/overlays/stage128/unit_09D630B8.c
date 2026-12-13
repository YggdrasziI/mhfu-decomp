/* unit_09D630B8: module stage128 (ULES01213)
 * Bounds (hypothesis): one function, func_09D630B8_stage128.
 * Same code as func_088644E8 (src/unit_088644E8.c) with other symbols.
 */
typedef short s16;
typedef int s32;

extern char D_089C5408;
extern void *func_088C789C(void *, s16);
extern void func_09D63208_stage128(s32);

char **func_09D630B8_stage128(char **arg0, s16 arg1) {
    if (arg0 != 0) {
        *arg0 = &D_089C5408;
        func_088C789C(arg0, 0);
        if (arg1 > 0) {
            func_09D63208_stage128((s32) arg0);
        }
    }
    return arg0;
}
