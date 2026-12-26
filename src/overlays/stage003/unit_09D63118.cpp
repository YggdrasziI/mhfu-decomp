/* unit_09D63118: module stage003 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage003.
 */
#include "unk_areas.h"
#include "unk_effects.h"
#pragma exceptions off

extern "C" {

extern Unk09A4F060 *D_09A4F060;
extern Unk089BE370_34 D_09D634F0_stage003[];

extern void func_088C435C(Unk09A4F060 *, Unk089BE370_34 *);

void Unk089BF83C::func_09D63118_stage003() {
    func_088C435C(D_09A4F060, D_09D634F0_stage003);
    this->func_088CACCC();
}

}
