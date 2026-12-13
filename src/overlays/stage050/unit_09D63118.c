/* unit_09D63118: module stage050 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage050.
 */
typedef int s32;

extern char *D_09A4F060;
extern char D_09D63580_stage050[];
extern char D_09D635D0_stage050[];
extern char D_09D63640_stage050[];
extern char D_09D63B70_stage050[];
extern char D_09D63B80_stage050[];

extern void func_088C354C(char *, char *);
extern void func_088C493C(char *, s32, char *, s32, s32, s32, s32, s32);
extern void func_088C5174(char *, char *);
extern void func_088CACCC(s32);

void func_09D63118_stage050(s32 arg0) {
    func_088C354C(D_09A4F060, D_09D63580_stage050);
    func_088C354C(D_09A4F060, D_09D635D0_stage050);
    func_088C493C(D_09A4F060, 0, D_09D63B70_stage050, 0x200, 0, 0, 3, 1);
    func_088C493C(D_09A4F060, 0x10, D_09D63B80_stage050, 0, 0, 0, 4, 1);
    func_088C5174(D_09A4F060, D_09D63640_stage050);
    func_088CACCC(arg0);
}
