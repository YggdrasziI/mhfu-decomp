/* unit_09D63080: module stage046 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63080_stage046.
 */
extern char D_089C17D0;
extern void *func_088C7814(char **);

char **func_09D63080_stage046(char **arg0) {
    func_088C7814(arg0);
    *arg0 = &D_089C17D0;
    *(short *)((char *)arg0 + 0x460) = 0;
    return arg0;
}
