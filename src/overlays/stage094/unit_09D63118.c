/* unit_09D63118: module stage094 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage094.
 */
typedef int s32;

extern char *D_09A4F060;
extern char D_09D634D0_stage094[];
extern char D_09D63A70_stage094[];

extern void func_088C354C(char *, char *);
extern void func_088C493C(char *, s32, char *, s32, s32, s32, s32, s32);
extern void func_088CACCC(s32);

void func_09D63118_stage094(s32 arg0) {
    func_088C354C(D_09A4F060, D_09D634D0_stage094);
    func_088C493C(D_09A4F060, 0, D_09D63A70_stage094, 0x200, 0, 0, 1, 1);
    func_088CACCC(arg0);
}
