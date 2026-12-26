/* unit_09D63118: module stage031 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage031.
 * Same code as func_09D63118_stage003 (src/overlays/stage003/unit_09D63118.c) with other symbols.
 */
#include "unk_areas.h"
#include "unk_effects.h"
#pragma exceptions off

extern "C" {

extern Unk09A4F060 *D_09A4F060;
extern Unk089BE370_34 D_09D633B0_stage031[];

extern void func_088C435C(Unk09A4F060 *, Unk089BE370_34 *);

void Unk089C0CCC::func_09D63118_stage031() {
    func_088C435C(D_09A4F060, D_09D633B0_stage031);
    this->func_088CACCC();
}

}
