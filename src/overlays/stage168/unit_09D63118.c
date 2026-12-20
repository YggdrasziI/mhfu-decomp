/* unit_09D63118: module stage168 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage168.
 */
typedef int s32;

extern char *D_09A4F060;
extern char D_09D634A0_stage168[];
extern char D_09D63A00_stage168[];
extern char D_09D63A10_stage168[];
extern char D_09D63A20_stage168[];

extern void func_088C354C(char *, char *);
extern void func_088C493C(char *, s32, char *, s32, s32, s32, s32, s32);
extern void func_088CACCC(s32);

void func_09D63118_stage168(s32 arg0) {
    func_088C354C(D_09A4F060, D_09D634A0_stage168);
    func_088C493C(D_09A4F060, 0, D_09D63A00_stage168, 0x100, 0, 0, 3, 1);
    func_088C493C(D_09A4F060, 1, D_09D63A10_stage168, 0x100, 0, 0, 4, 1);
    func_088C493C(D_09A4F060, 0, D_09D63A20_stage168, 0, 0, 0, 5, 1);
    func_088CACCC(arg0);
}
