/* unit_09D63118: module stage252 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage252.
 */
#include "unk_areas.h"
#include "unk_effects.h"
#pragma exceptions off
#pragma opt_loop_invariants off

typedef int s32;

extern "C" {

extern Unk09A4F060 *D_09A4F060;
extern Unk089BE470_34 D_09D636F0_stage252[];
extern Unk089BE470_34 D_09D63720_stage252[];

extern void func_088C4BB4(Unk09A4F060 *, Unk089BE470_34 *);

void Unk089CAF68::func_09D63118_stage252() {
    s32 i;

    for (i = 0; i < 24; i++) {
        func_088C4BB4(D_09A4F060, D_09D636F0_stage252);
        func_088C4BB4(D_09A4F060, D_09D63720_stage252);
    }
    this->func_088CACCC();
}

}
