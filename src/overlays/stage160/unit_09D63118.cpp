/* unit_09D63118: module stage160 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage160.
 * Same code as func_09D63118_stage003 (src/overlays/stage003/unit_09D63118.c) with other symbols.
 */
#include "unk_areas.h"
#include "unk_effects.h"
#pragma exceptions off

extern "C" {

extern Unk09A4F060 *D_09A4F060;
extern Unk089BE370_34 D_09D63618_stage160[];

extern void func_088C435C(Unk09A4F060 *, Unk089BE370_34 *);

void Unk089C6B88::func_09D63118_stage160() {
    func_088C435C(D_09A4F060, D_09D63618_stage160);
    this->func_088CACCC();
}

}
