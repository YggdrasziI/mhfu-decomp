/* unit_09D63118: module stage260 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage260.
 * Same code as func_09D63118_stage248 (src/overlays/stage248/unit_09D63118.c) with other symbols.
 */
#include "unk_areas.h"
#include "unk_effects.h"
#pragma exceptions off
#pragma opt_loop_invariants off

typedef int s32;

extern "C" {

extern Unk09A4F060 *D_09A4F060;
extern Unk089BE410_34 D_09D639F0_stage260[];
extern Unk089BE470_34 D_09D63A10_stage260[];
extern Unk089BE470_34 D_09D63A40_stage260[];

extern void func_088C4844(Unk09A4F060 *, Unk089BE410_34 *);
extern void func_088C4BB4(Unk09A4F060 *, Unk089BE470_34 *);

void Unk089CB548::func_09D63118_stage260() {
    s32 i;

    func_088C4844(D_09A4F060, D_09D639F0_stage260);
    for (i = 0; i < 12; i++) {
        func_088C4BB4(D_09A4F060, D_09D63A10_stage260);
        func_088C4BB4(D_09A4F060, D_09D63A40_stage260);
    }
    this->func_088CACCC();
}

}
