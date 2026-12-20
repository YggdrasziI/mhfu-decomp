/* unit_09D63118: module stage222 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage222.
 */
typedef int s32;

extern char *D_09A4F060;
extern char D_09D63BC0_stage222[];
extern char D_09D63BE0_stage222[];
extern char D_09D63BF4_stage222[];
extern char D_09D63C08_stage222[];
extern char D_09D63C1C_stage222[];

extern void func_088C3640(char *arg0, s32 arg1, char *arg2);
extern void func_088C435C(char *, char *);
extern void func_088CACCC(s32);

void func_09D63118_stage222(s32 arg0) {
    func_088C3640(D_09A4F060, 0, D_09D63BC0_stage222);
    func_088C435C(D_09A4F060, D_09D63BE0_stage222);
    func_088C435C(D_09A4F060, D_09D63BF4_stage222);
    func_088C435C(D_09A4F060, D_09D63C08_stage222);
    func_088C435C(D_09A4F060, D_09D63C1C_stage222);
    func_088CACCC(arg0);
}
