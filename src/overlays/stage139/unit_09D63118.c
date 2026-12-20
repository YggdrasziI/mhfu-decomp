/* unit_09D63118: module stage139 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage139.
 */
typedef int s32;

extern char *D_09A4F060;
extern char D_09D63720_stage139[];
extern char D_09D63CF0_stage139[];
extern char D_09D63D00_stage139[];
extern char D_09D63D10_stage139[];
extern char D_09D63D20_stage139[];
extern char D_09D63D30_stage139[];
extern char D_09D63740_stage139[];
extern char D_09D63770_stage139[];
extern void func_088C3640(char *, s32, char *);
extern void func_088C493C(char *, s32, char *, s32, s32, s32, s32, s32);
extern void func_088C4E8C(char *, char *);
extern void func_088C5574(char *, char *);
extern void func_088C3F18(char *, char *);
extern void func_088C4454(char *, char *);
extern void func_088C435C(char *, char *);
extern void func_088C3850(char *, char *);
extern void func_088CACCC(s32);

void func_09D63118_stage139(s32 arg0) {
    func_088C3640(D_09A4F060, 0, D_09D63720_stage139);
    func_088C493C(D_09A4F060, 1, D_09D63CF0_stage139, 0x200, 0, 0, 6, 1);
    func_088C493C(D_09A4F060, 0x11, D_09D63D00_stage139, 0, 0, 0, 7, 1);
    func_088C493C(D_09A4F060, 3, D_09D63D10_stage139, 0x40, 0, 0, 0x13, 1);
    func_088C493C(D_09A4F060, 9, D_09D63D20_stage139, 0, 0, 0, 5, 1);
    func_088C493C(D_09A4F060, 1, D_09D63D30_stage139, 0x100, 0, 0, 8, 1);
    func_088C4E8C(D_09A4F060, D_09D63740_stage139);
    func_088C5574(D_09A4F060, D_09D63770_stage139);
    func_088CACCC(arg0);
}
