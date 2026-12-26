/* unit_09D63118: module stage232 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage232.
 */
#include "unk_areas.h"
#include "unk_effects.h"
#pragma exceptions off

extern "C" {

extern Unk09A4F060 *D_09A4F060;
extern Unk089BE370_34 D_09D63350_stage232[];
extern Unk089BE630_34 D_09D633B0_stage232[];

extern void func_088C435C(Unk09A4F060 *, Unk089BE370_34 *);
extern void func_088C653C(Unk09A4F060 *, Unk089BE630_34 *);

void Unk089CA0B8::func_09D63118_stage232() {
    func_088C435C(D_09A4F060, D_09D63350_stage232);
    func_088C653C(D_09A4F060, D_09D633B0_stage232);
    this->func_088CACCC();
}

}
