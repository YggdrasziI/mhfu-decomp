/* unit_09D63118: module stage248 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage248.
 */
#include "unk_stage.h"
#pragma opt_loop_invariants off

typedef int s32;

extern Unk09A4F060 *D_09A4F060;
extern char D_09D63AE0_stage248[];
extern char D_09D63B00_stage248[];
extern char D_09D63B30_stage248[];

extern void func_088C4844(Unk09A4F060 *, s32);
extern void func_088C4BB4(Unk09A4F060 *, s32);
extern void func_088CACCC(Unk09A4F060_0 *);

void func_09D63118_stage248(Unk09A4F060_0 *arg0) {
    s32 i;

    func_088C4844(D_09A4F060, (s32)D_09D63AE0_stage248);
    for (i = 0; i < 12; i++) {
        func_088C4BB4(D_09A4F060, (s32)D_09D63B00_stage248);
        func_088C4BB4(D_09A4F060, (s32)D_09D63B30_stage248);
    }
    func_088CACCC(arg0);
}
