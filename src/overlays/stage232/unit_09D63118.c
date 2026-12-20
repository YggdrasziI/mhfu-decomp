/* unit_09D63118: module stage232 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage232.
 */
typedef int s32;

extern char *D_09A4F060;
extern char D_09D63350_stage232[];
extern char D_09D633B0_stage232[];

extern void func_088C435C(char *arg0, char *arg1);
extern void func_088C653C(char *arg0, char *arg1);
extern void func_088CACCC(s32);

void func_09D63118_stage232(s32 arg0) {
    func_088C435C(D_09A4F060, D_09D63350_stage232);
    func_088C653C(D_09A4F060, D_09D633B0_stage232);
    func_088CACCC(arg0);
}
