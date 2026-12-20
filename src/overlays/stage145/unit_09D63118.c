/* unit_09D63118: module stage145 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage145.
 */
typedef int s32;

extern char *D_09A4F060;
extern char D_09D63B00_stage145[];
extern char D_09D63B20_stage145[];
extern char D_09D63B34_stage145[];
extern char D_09D64070_stage145[];
extern char D_09D64090_stage145[];
extern void func_088C3640(char *, s32, char *);
extern void func_088C493C(char *, s32, char *, s32, s32, s32, s32, s32);
extern void func_088C4E8C(char *, char *);
extern void func_088C5574(char *, char *);
extern void func_088C3F18(char *, char *);
extern void func_088C4454(char *, char *);
extern void func_088C435C(char *, char *);
extern void func_088C3850(char *, char *);
extern void func_088CACCC(s32);

void func_09D63118_stage145(s32 arg0) {
    func_088C3640(D_09A4F060, 0, D_09D63B00_stage145);
    func_088C435C(D_09A4F060, D_09D63B20_stage145);
    func_088C435C(D_09A4F060, D_09D63B34_stage145);
    func_088C493C(D_09A4F060, 4, D_09D64070_stage145, 0, 0x200, 0, 4, 1);
    func_088C493C(D_09A4F060, 0, D_09D64090_stage145, 0x80, 0, 0, 6, 1);
    func_088CACCC(arg0);
}
