/* unit_09D63118: module stage025 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage025.
 */
typedef int s32;

extern char *D_09A4F060;
extern char D_09D63600_stage025[];
extern char D_09D63630_stage025[];
extern char D_09D63650_stage025[];

extern void func_088C3A64(char *, char *);
extern void func_088C4ABC(char *, s32);
extern void func_088C4CAC(char *);
extern void func_088C547C(char *, char *);
extern void func_088CACCC(s32);

void func_09D63118_stage025(s32 arg0) {
    func_088C3A64(D_09A4F060, D_09D63600_stage025);
    func_088C4ABC(D_09A4F060, 1);
    func_088C4CAC(D_09A4F060);
    func_088C547C(D_09A4F060, D_09D63630_stage025);
    func_088C547C(D_09A4F060, D_09D63650_stage025);
    func_088CACCC(arg0);
}
