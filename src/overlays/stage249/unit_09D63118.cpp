/* unit_09D63118: module stage249 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage249.
 */
#include "unk_areas.h"
#include "unk_effects.h"
#pragma exceptions off
#pragma opt_loop_invariants off

typedef int s32;

extern "C" {

extern Unk09A4F060 *D_09A4F060;
extern Unk089BE470_34 D_09D63890_stage249[];
extern Unk089BE470_34 D_09D638C0_stage249[];
extern Vec D_09D63E70_stage249[];
extern Vec D_09D63E80_stage249[];
extern Vec D_09D63E90_stage249[];

extern void func_088C493C(Unk09A4F060 *, s32, Vec *, s32, s32, unsigned char, short, s32);
extern void func_088C4BB4(Unk09A4F060 *, Unk089BE470_34 *);

void Unk089CAD34::func_09D63118_stage249() {
    s32 i;

    func_088C493C(D_09A4F060, 0, D_09D63E70_stage249, 0x200, 0, 0, 0x11, 0);
    func_088C493C(D_09A4F060, 0, D_09D63E80_stage249, 0x200, 0, 0, 0x13, 0);
    func_088C493C(D_09A4F060, 0x10, D_09D63E90_stage249, 0, 0, 0, 7, 1);
    for (i = 0; i < 12; i++) {
        func_088C4BB4(D_09A4F060, D_09D63890_stage249);
        func_088C4BB4(D_09A4F060, D_09D638C0_stage249);
    }
    this->func_088CACCC();
}

}
