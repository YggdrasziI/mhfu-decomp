/* unit_09D63118: module stage141 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage141.
 * Same code as func_09D63118_stage047 (src/overlays/stage047/unit_09D63118.c) with other symbols.
 */
#include "unk_areas.h"
#include "unk_effects.h"
#pragma exceptions off

typedef int s32;

extern "C" {

extern Unk09A4F060 *D_09A4F060;
extern Unk089BE1F0_34 D_09D63910_stage141[];
extern Unk089BE370_34 D_09D63930_stage141[];
extern Unk089BE370_34 D_09D63944_stage141[];

extern void func_088C3640(Unk09A4F060 *, s32, Unk089BE1F0_34 *);
extern void func_088C435C(Unk09A4F060 *, Unk089BE370_34 *);

void Unk089C5D94::func_09D63118_stage141() {
    func_088C3640(D_09A4F060, 0, D_09D63910_stage141);
    func_088C435C(D_09A4F060, D_09D63930_stage141);
    func_088C435C(D_09A4F060, D_09D63944_stage141);
    this->func_088CACCC();
}

}
