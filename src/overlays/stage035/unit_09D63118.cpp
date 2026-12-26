/* unit_09D63118: module stage035 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage035.
 * Same code as func_09D63118_stage003 (src/overlays/stage003/unit_09D63118.c) with other symbols.
 */
#include "unk_areas.h"
#include "unk_effects.h"
#pragma exceptions off

extern "C" {

extern Unk09A4F060 *D_09A4F060;
extern Unk089BE5B0_34 D_09D634D0_stage035[];

extern void func_088C566C(Unk09A4F060 *, Unk089BE5B0_34 *);

void Unk089C0FBC::func_09D63118_stage035() {
    func_088C566C(D_09A4F060, D_09D634D0_stage035);
    this->func_088CACCC();
}

}
