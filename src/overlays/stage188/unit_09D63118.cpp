/* unit_09D63118: module stage188 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage188.
 * Same code as func_09D63118_stage003 (src/overlays/stage003/unit_09D63118.c) with other symbols.
 */
#include "unk_areas.h"
#include "unk_effects.h"
#pragma exceptions off

extern "C" {

extern Unk09A4F060 *D_09A4F060;
extern Unk089BE5B0_34 D_09D634A0_stage188[];

extern void func_088C566C(Unk09A4F060 *, Unk089BE5B0_34 *);

void Unk089C8018::func_09D63118_stage188() {
    func_088C566C(D_09A4F060, D_09D634A0_stage188);
    this->func_088CACCC();
}

}
