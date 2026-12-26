/* unit_09D63118: module stage143 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage143.
 * Same code as func_09D63118_stage033 (src/overlays/stage033/unit_09D63118.c) with other symbols.
 */
#include "unk_areas.h"
#include "unk_effects.h"
#pragma exceptions off

typedef int s32;

extern "C" {

extern Unk09A4F060 *D_09A4F060;
extern Unk089BE1F0_34 D_09D63600_stage143[];
extern Unk089BE390_34 D_09D63660_stage143[];

extern void func_088C3640(Unk09A4F060 *, s32, Unk089BE1F0_34 *);
extern void func_088C4454(Unk09A4F060 *, Unk089BE390_34 *);

void Unk089C5F0C::func_09D63118_stage143() {
    func_088C3640(D_09A4F060, 0, D_09D63600_stage143);
    func_088C4454(D_09A4F060, D_09D63660_stage143);
    this->func_088CACCC();
}

}
