/* unit_09D63118: module stage022 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage022.
 */
typedef int s32;

extern char *D_09A4F060;
extern char D_09D639F0_stage022[];
extern char D_09D63A00_stage022[];

extern void func_088C493C(char *, s32, char *, s32, s32, s32, s32, s32);
extern void func_088CACCC(s32);

void func_09D63118_stage022(s32 arg0) {
    func_088C493C(D_09A4F060, 0, D_09D639F0_stage022, 0x200, 0, 0, 5, 1);
    func_088C493C(D_09A4F060, 0, D_09D63A00_stage022, 0x200, 0, 0, 6, 1);
    func_088CACCC(arg0);
}
