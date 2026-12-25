/* unit_0889EC78: 0x0889EC78-0x0889ECB8 (ULES01213)
 *
 * Bounds (hypothesis): a run of functions that only jump to another one (tail
 * calls), between larger functions that stay in assembly. The three runs at
 * 0x0889EA4C, 0x0889EC78 and 0x0889EE40 are probably pieces of one source file.
 * Parameters and return types are not known: the forwarders are written without
 * arguments, which compiles to the same code.
 */

typedef int s32;

extern int func_088A6024(int i, int v);
extern s32 func_088A4B5C(void *);
extern s32 func_088A4BC4(void *);
extern s32 func_088A4BE8(void *);
extern s32 func_088A4BF0(void *, void *);
extern s32 func_088A4CB0(void *, void *, void *);
extern s32 func_088A59C4(void *);
extern s32 func_088A6014(void *);

void func_0889EC78(void *arg0) {
    func_088A4B5C(arg0);
}

void func_0889EC80(void *arg0) {
    func_088A4BC4(arg0);
}

s32 func_0889EC88(void *arg0) {
    return func_088A4BE8(arg0);
}

void func_0889EC90(void *arg0, void *arg1) {
    func_088A4BF0(arg0, arg1);
}

void func_0889EC98(void *arg0) {
    func_088A6014(arg0);
}

int func_0889ECA0(int i, int v) {
    return func_088A6024(i, v);
}

s32 func_0889ECA8(void *arg0) {
    return func_088A59C4(arg0);
}

s32 func_0889ECB0(void *arg0, void *arg1, void *arg2) {
    return func_088A4CB0(arg0, arg1, arg2);
}
