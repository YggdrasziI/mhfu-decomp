/* unit_09D63118: module stage248 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage248.
 */
#include "unk_areas.h"
#include "unk_effects.h"
#pragma exceptions off
#pragma opt_loop_invariants off

typedef int s32;

extern "C" {

extern Unk09A4F060 *D_09A4F060;
extern Unk089BE410_34 D_09D63AE0_stage248[];
extern Unk089BE470_34 D_09D63B00_stage248[];
extern Unk089BE470_34 D_09D63B30_stage248[];

extern void func_088C4844(Unk09A4F060 *, Unk089BE410_34 *);
extern void func_088C4BB4(Unk09A4F060 *, Unk089BE470_34 *);

void Unk089CAC78::func_09D63118_stage248() {
    s32 i;

    func_088C4844(D_09A4F060, D_09D63AE0_stage248);
    for (i = 0; i < 12; i++) {
        func_088C4BB4(D_09A4F060, D_09D63B00_stage248);
        func_088C4BB4(D_09A4F060, D_09D63B30_stage248);
    }
    this->func_088CACCC();
}

}
