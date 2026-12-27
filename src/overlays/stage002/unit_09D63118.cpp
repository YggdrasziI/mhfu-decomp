/* unit_09D63118: module stage002 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage002.
 */
#include "unk_areas.h"
#include "unk_effects.h"
#pragma exceptions off

typedef int s32;

extern "C" {

extern Unk09A4F060 *D_09A4F060;
extern Unk089BE370_34 D_09D634B8_stage002[];
extern Unk089BE3F0_34 D_09D634F0_stage002[];
extern void func_088C435C(Unk09A4F060 *, Unk089BE370_34 *);
extern void func_088C473C(Unk09A4F060 *, s32, Unk089BE3F0_34 *);

void Unk089BF780::vfunc_24() {
    func_088C435C(D_09A4F060, D_09D634B8_stage002);
    func_088C473C(D_09A4F060, 0, D_09D634F0_stage002);
    this->Unk09A4F060_0::vfunc_24();
}

}
