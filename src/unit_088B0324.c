/* unit_088B0324: 0x088B0324-0x088B03BC (ULES01213)
 *
 * Bounds (hypothesis): 2 small functions between code still in assembly.
 */

typedef unsigned short u16;
typedef int s32;

extern char *func_088B03CC(u16 *, char *);
extern int func_088B040C(char *, u16, char *);

int func_088B0324(char *arg0, char *arg1) {
    u16 sp1E;

    func_088B03CC(&sp1E, arg1);
    *(u16 *)(arg0 + 0x12) = sp1E;
    return func_088B040C(arg0, 0x12, arg1);
}

int func_088B0370(char *arg0, char *arg1) {
    u16 sp1E;

    func_088B03CC(&sp1E, arg1);
    *(u16 *)(arg0 + 0xA0) = sp1E;
    return func_088B040C(arg0, 0xA0, arg1);
}
