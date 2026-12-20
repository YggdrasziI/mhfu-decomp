/* unit_09D63118: module stage002 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage002.
 */
typedef int s32;

extern char *D_09A4F060;
extern char D_09D634B8_stage002[];
extern char D_09D634F0_stage002[];
extern void func_088C435C(char *, char *);
extern void func_088C473C(char *, s32, char *);
extern void func_088CACCC(s32);

void func_09D63118_stage002(s32 arg0) {
    func_088C435C(D_09A4F060, D_09D634B8_stage002);
    func_088C473C(D_09A4F060, 0, D_09D634F0_stage002);
    func_088CACCC(arg0);
}
