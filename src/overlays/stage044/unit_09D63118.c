/* unit_09D63118: module stage044 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage044.
 */
typedef int s32;

extern char *D_09A4F060;
extern char D_09D63458_stage044[];
extern char D_09D63970_stage044[];

extern void func_088C435C(char *, char *);
extern void func_088C493C(char *, s32, char *, s32, s32, s32, s32, s32);
extern void func_088CACCC(s32);

void func_09D63118_stage044(s32 arg0) {
    func_088C435C(D_09A4F060, D_09D63458_stage044);
    func_088C493C(D_09A4F060, 0, D_09D63970_stage044, 0x200, 0, 0, 0, 1);
    func_088CACCC(arg0);
}
