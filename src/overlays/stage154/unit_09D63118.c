/* unit_09D63118: module stage154 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage154.
 */
#include "unk_stage.h"

typedef int s32;

extern Unk09A4F060 *D_09A4F060;
extern char D_09D63500_stage154[];
extern char D_09D63550_stage154[];
extern char D_09D635A0_stage154[];
extern char D_09D635C0_stage154[];
extern char D_09D63610_stage154[];

extern void func_088C354C(Unk09A4F060 *, char *);
extern void func_088C435C(Unk09A4F060 *, char *);
extern void func_088C493C(Unk09A4F060 *, s32, char *, s32, s32, s32, s32, s32);
extern void func_088C5174(Unk09A4F060 *, char *);
extern void func_088CACCC(Unk09A4F060_0 *);

void func_09D63118_stage154(Unk09A4F060_0 *arg0) {
    func_088C354C(D_09A4F060, D_09D63500_stage154);
    func_088C354C(D_09A4F060, D_09D63550_stage154);
    func_088C435C(D_09A4F060, D_09D635A0_stage154);
    func_088C493C(D_09A4F060, 0, D_09D635C0_stage154, 0, 0x200, 0, 7, 1);
    func_088C5174(D_09A4F060, D_09D63610_stage154);
    func_088CACCC(arg0);
}
