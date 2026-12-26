/* unit_09D63118: module stage253 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage253.
 * Same code as func_09D63118_stage248 (src/overlays/stage248/unit_09D63118.c) with other symbols.
 */
#include "unk_areas.h"
#include "unk_effects.h"
#pragma exceptions off
#pragma opt_loop_invariants off

typedef int s32;

extern "C" {

extern Unk09A4F060 *D_09A4F060;
extern Unk089BE410_34 D_09D63560_stage253[];
extern Unk089BE470_34 D_09D63580_stage253[];
extern Unk089BE470_34 D_09D635B0_stage253[];

extern void func_088C4844(Unk09A4F060 *, Unk089BE410_34 *);
extern void func_088C4BB4(Unk09A4F060 *, Unk089BE470_34 *);

void Unk089CB024::func_09D63118_stage253() {
    s32 i;

    func_088C4844(D_09A4F060, D_09D63560_stage253);
    for (i = 0; i < 12; i++) {
        func_088C4BB4(D_09A4F060, D_09D63580_stage253);
        func_088C4BB4(D_09A4F060, D_09D635B0_stage253);
    }
    this->func_088CACCC();
}

}
