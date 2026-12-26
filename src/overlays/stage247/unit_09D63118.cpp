/* unit_09D63118: module stage247 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage247.
 */
#include "unk_areas.h"
#include "unk_effects.h"
#pragma exceptions off
#pragma opt_loop_invariants off

typedef int s32;

extern "C" {

extern Unk09A4F060 *D_09A4F060;
extern Unk089BE470_34 D_09D63800_stage247[];
extern Unk089BE510_34 D_09D63830_stage247[];
extern Unk089BE510_34 D_09D63880_stage247[];

extern void func_088C4BB4(Unk09A4F060 *, Unk089BE470_34 *);
extern void func_088C507C(Unk09A4F060 *, Unk089BE510_34 *);

void Unk089CABBC::func_09D63118_stage247() {
    s32 i;

    for (i = 0; i < 24; i++) {
        func_088C4BB4(D_09A4F060, D_09D63800_stage247);
    }
    func_088C507C(D_09A4F060, D_09D63830_stage247);
    func_088C507C(D_09A4F060, D_09D63880_stage247);
    this->func_088CACCC();
}

}
