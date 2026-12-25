/* unit_09D63118: module stage142 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage142.
 */
#include "unk_stage.h"

typedef int s32;

extern Unk09A4F060 *D_09A4F060;
extern char D_09D638C8_stage142[];
extern char D_09D638F0_stage142[];
extern char D_09D63960_stage142[];
extern char D_09D63EF0_stage142[];
extern char D_09D63F00_stage142[];
extern char D_09D63F10_stage142[];
extern void func_088C3640(Unk09A4F060 *, s32, char *);
extern void func_088C493C(Unk09A4F060 *, s32, char *, s32, s32, s32, s32, s32);
extern void func_088C4E8C(Unk09A4F060 *, char *);
extern void func_088C5574(Unk09A4F060 *, char *);
extern void func_088C3F18(Unk09A4F060 *, char *);
extern void func_088C4454(Unk09A4F060 *, char *);
extern void func_088C435C(Unk09A4F060 *, char *);
extern void func_088C3850(Unk09A4F060 *, char *);
extern void func_088CACCC(Unk09A4F060_0 *);

void func_09D63118_stage142(Unk09A4F060_0 *arg0) {
    func_088C3640(D_09A4F060, 0, D_09D638C8_stage142);
    func_088C3F18(D_09A4F060, D_09D638F0_stage142);
    func_088C4454(D_09A4F060, D_09D63960_stage142);
    func_088C493C(D_09A4F060, 0, D_09D63EF0_stage142, 0, 0, 0, 5, 1);
    func_088C493C(D_09A4F060, 0, D_09D63F00_stage142, 0, 0x800, 0, 6, 1);
    func_088C493C(D_09A4F060, 0x10, D_09D63F10_stage142, 0, 0, 0, 7, 1);
    func_088CACCC(arg0);
}
