/* unit_09D63118: module stage043 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage043.
 * Same code as func_09D63118_stage003 (src/overlays/stage003/unit_09D63118.c) with other symbols.
 */
#include "unk_areas.h"
#include "unk_effects.h"
#pragma exceptions off

extern "C" {

extern Unk09A4F060 *D_09A4F060;
extern Unk089BE1B0_34 D_09D633D0_stage043[];

extern void func_088C354C(Unk09A4F060 *, Unk089BE1B0_34 *);

void Unk089C159C::func_09D63118_stage043() {
    func_088C354C(D_09A4F060, D_09D633D0_stage043);
    this->func_088CACCC();
}

}
