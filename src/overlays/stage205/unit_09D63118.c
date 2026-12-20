/* unit_09D63118: module stage205 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage205.
 */
typedef int s32;

extern char *D_09A4F060;
extern char D_09D63570_stage205[];
extern char D_09D63590_stage205[];
extern char D_09D63660_stage205[];
extern char D_09D63670_stage205[];

extern void func_088C3640(char *, s32, char *);
extern void func_088C4BB4(char *, char *);
extern void func_088C4F84(char *, char *);
extern void func_088C507C(char *, char *);
extern void func_088C6454(char *);
extern void func_088CACCC(s32);

void func_09D63118_stage205(s32 arg0) {
    s32 i;

    func_088C3640(D_09A4F060, 0, D_09D63570_stage205);
    for (i = 0; i < 24; i++) {
        func_088C4BB4(D_09A4F060, D_09D63590_stage205);
    }
    for (i = 0; i < 5; i++) {
        func_088C4F84(D_09A4F060, D_09D63660_stage205);
    }
    func_088C507C(D_09A4F060, D_09D63670_stage205);
    func_088C507C(D_09A4F060, D_09D63670_stage205);
    func_088C6454(D_09A4F060);
    func_088CACCC(arg0);
}
