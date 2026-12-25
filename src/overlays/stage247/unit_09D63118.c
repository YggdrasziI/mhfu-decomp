/* unit_09D63118: module stage247 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage247.
 */
#include "unk_stage.h"
#pragma opt_loop_invariants off

typedef int s32;

extern Unk09A4F060 *D_09A4F060;
extern char D_09D63800_stage247[];
extern char D_09D63830_stage247[];
extern char D_09D63880_stage247[];

extern void func_088C4BB4(Unk09A4F060 *, s32);
extern void func_088C507C(Unk09A4F060 *, char *);
extern void func_088CACCC(Unk09A4F060_0 *);

void func_09D63118_stage247(Unk09A4F060_0 *arg0) {
    s32 i;

    for (i = 0; i < 24; i++) {
        func_088C4BB4(D_09A4F060, (s32)D_09D63800_stage247);
    }
    func_088C507C(D_09A4F060, D_09D63830_stage247);
    func_088C507C(D_09A4F060, D_09D63880_stage247);
    func_088CACCC(arg0);
}
