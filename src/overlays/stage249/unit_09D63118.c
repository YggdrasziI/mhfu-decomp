/* unit_09D63118: module stage249 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage249.
 */
#include "unk_stage.h"
#pragma opt_loop_invariants off

typedef int s32;

extern Unk09A4F060 *D_09A4F060;
extern char D_09D63890_stage249[];
extern char D_09D638C0_stage249[];
extern char D_09D63E70_stage249[];
extern char D_09D63E80_stage249[];
extern char D_09D63E90_stage249[];

extern void func_088C493C(Unk09A4F060 *arg0, s32 arg1, char *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
extern void func_088C4BB4(Unk09A4F060 *, s32);
extern void func_088CACCC(Unk09A4F060_0 *);

void func_09D63118_stage249(Unk09A4F060_0 *arg0) {
    s32 i;

    func_088C493C(D_09A4F060, 0, D_09D63E70_stage249, 0x200, 0, 0, 0x11, 0);
    func_088C493C(D_09A4F060, 0, D_09D63E80_stage249, 0x200, 0, 0, 0x13, 0);
    func_088C493C(D_09A4F060, 0x10, D_09D63E90_stage249, 0, 0, 0, 7, 1);
    for (i = 0; i < 12; i++) {
        func_088C4BB4(D_09A4F060, (s32)D_09D63890_stage249);
        func_088C4BB4(D_09A4F060, (s32)D_09D638C0_stage249);
    }
    func_088CACCC(arg0);
}
