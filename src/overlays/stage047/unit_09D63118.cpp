/* unit_09D63118: module stage047 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage047.
 */
#include "unk_areas.h"
#include "unk_effects.h"
#pragma exceptions off

typedef int s32;

extern "C" {

extern Unk09A4F060 *D_09A4F060;
extern Unk089BE1F0_34 D_09D63950_stage047[];
extern Unk089BE370_34 D_09D63970_stage047[];
extern Unk089BE370_34 D_09D63984_stage047[];

extern void func_088C3640(Unk09A4F060 *, s32, Unk089BE1F0_34 *);
extern void func_088C435C(Unk09A4F060 *, Unk089BE370_34 *);

void Unk089C188C::func_09D63118_stage047() {
    func_088C3640(D_09A4F060, 0, D_09D63950_stage047);
    func_088C435C(D_09A4F060, D_09D63970_stage047);
    func_088C435C(D_09A4F060, D_09D63984_stage047);
    this->func_088CACCC();
}

}
