/* unit_09D63118: module stage100 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage100.
 */
typedef int s32;

extern char *D_09A4F060;
extern char D_09D639F0_stage100[];
extern char D_09D634B0_stage100[];

extern void func_088C493C(char *, s32, char *, s32, s32, s32, s32, s32);
extern void func_088C435C(char *, char *);
extern void func_088CACCC(s32);

void func_09D63118_stage100(s32 arg0) {
    func_088C493C(D_09A4F060, 0, D_09D639F0_stage100, 0x80, 0, 0, 6, 1);
    func_088C435C(D_09A4F060, D_09D634B0_stage100);
    func_088CACCC(arg0);
}
