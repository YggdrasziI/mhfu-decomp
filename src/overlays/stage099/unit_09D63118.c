/* unit_09D63118: module stage099 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage099.
 */
typedef int s32;
typedef unsigned short u16;

extern char *D_09A4F060;
extern u16 D_09D636C0_stage099;
extern u16 D_09D636C2_stage099;
extern u16 D_09D636C4_stage099;
extern u16 D_09D636C6_stage099;
extern char D_09D63BF0_stage099[];
extern char D_09D63C00_stage099[];
extern char D_09D63C10_stage099[];
extern char D_09D63C20_stage099[];

extern void func_088C493C(char *, s32, char *, s32, s32, s32, s32, s32);
extern void func_088CACCC(s32);

void func_09D63118_stage099(s32 arg0) {
    func_088C493C(D_09A4F060, 0, D_09D63BF0_stage099, D_09D636C0_stage099, 0, 0, 3, 1);
    func_088C493C(D_09A4F060, 0, D_09D63C00_stage099, D_09D636C2_stage099, 0, 0, 4, 1);
    func_088C493C(D_09A4F060, 0, D_09D63C10_stage099, D_09D636C4_stage099, 0, 0, 5, 1);
    func_088C493C(D_09A4F060, 0x10, D_09D63C20_stage099, D_09D636C6_stage099, 0, 0, 6, 1);
    func_088CACCC(arg0);
}
