/* unit_09D63118: module stage167 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage167.
 */
typedef int s32;

extern char *D_09A4F060;
extern char D_09D63A30_stage167[];
extern char D_09D63F70_stage167[];
extern char D_09D63F80_stage167[];

extern void func_088C493C(char *, s32, char *, s32, s32, s32, s32, s32);
extern void func_088C526C(char *, char *);
extern void func_088CACCC(s32);

void func_09D63118_stage167(s32 arg0) {
    func_088C493C(D_09A4F060, 4, D_09D63F70_stage167, 0, 0x200, 0, 3, 1);
    func_088C493C(D_09A4F060, 1, D_09D63F80_stage167, 0x100, 0, 0, 10, 1);
    func_088C526C(D_09A4F060, D_09D63A30_stage167);
    func_088CACCC(arg0);
}
