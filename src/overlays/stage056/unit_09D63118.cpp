/* unit_09D63118: module stage056 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage056.
 */
#include "unk_areas.h"
#include "unk_effects.h"
#pragma exceptions off

typedef int s32;

extern "C" {

extern Unk09A4F060 *D_09A4F060;
extern Unk089BE1F0_34 D_09D63428_stage056[];
extern Unk089BE230_34 D_09D63490_stage056[];

extern void func_088C3640(Unk09A4F060 *, s32, Unk089BE1F0_34 *);
extern void func_088C3850(Unk09A4F060 *, Unk089BE230_34 *);

void Unk089C1F28::func_09D63118_stage056() {
    func_088C3640(D_09A4F060, 2, D_09D63428_stage056);
    func_088C3850(D_09A4F060, D_09D63490_stage056);
    this->func_088CACCC();
}

}
