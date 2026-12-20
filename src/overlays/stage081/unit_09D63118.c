/* unit_09D63118: module stage081 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage081.
 */
typedef int s32;

extern char *D_09A4F060;
extern char D_09D638F0_stage081[];
extern char D_09D63380_stage081[];

extern void func_088C435C(char *, char *);
extern void func_088C493C(char *, s32, char *, s32, s32, s32, s32, s32);
extern void func_088C5174(char *, char *);
extern void func_088C526C(char *, char *);
extern void func_088CACCC(s32);

void func_09D63118_stage081(s32 arg0) {
    func_088C493C(D_09A4F060, 0, D_09D638F0_stage081, 0x100, 0, 0, 6, 1);
    func_088C435C(D_09A4F060, D_09D63380_stage081);
    func_088CACCC(arg0);
}
