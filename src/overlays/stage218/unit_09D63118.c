/* unit_09D63118: module stage218 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage218.
 */
typedef int s32;

extern char *D_09A4F060;
extern char D_09D635C8_stage218[];
extern char D_09D635F0_stage218[];
extern char D_09D63670_stage218[];
extern char D_09D636A0_stage218[];

extern void func_088C3640(char *arg0, s32 arg1, char *arg2);
extern void func_088C3F18(char *, char *);
extern void func_088C4454(char *, char *);
extern void func_088C493C(char *, s32, char *, s32, s32, s32, s32, s32);
extern void func_088CACCC(s32);

void func_09D63118_stage218(s32 arg0) {
    func_088C3640(D_09A4F060, 0, D_09D635C8_stage218);
    func_088C3F18(D_09A4F060, D_09D635F0_stage218);
    func_088C4454(D_09A4F060, D_09D63670_stage218);
    func_088C493C(D_09A4F060, 0, D_09D636A0_stage218, 0, 0x100, 0, 0, 1);
    func_088CACCC(arg0);
}
