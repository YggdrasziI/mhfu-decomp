/* unit_09D63118: module stage019 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage019.
 */
#include "unk_areas.h"
#include "unk_effects.h"
#pragma exceptions off

typedef int s32;

extern "C" {

extern Unk09A4F060 *D_09A4F060;
extern Unk089BE370_34 D_09D63680_stage019[];
extern Unk089BE3F0_34 D_09D63770_stage019[];
extern Vec D_09D637A0_stage019[];

extern void func_088C435C(Unk09A4F060 *, Unk089BE370_34 *);
extern void func_088C473C(Unk09A4F060 *, s32, Unk089BE3F0_34 *);
extern void func_088C493C(Unk09A4F060 *, s32, Vec *, s32, s32, unsigned char, short, s32);

void Unk089C03FC::vfunc_24() {
    func_088C435C(D_09A4F060, D_09D63680_stage019);
    func_088C473C(D_09A4F060, 0, D_09D63770_stage019);
    func_088C493C(D_09A4F060, 0, D_09D637A0_stage019, 0x380, 0x380, 0, 3, 1);
    this->Unk09A4F060_0::vfunc_24();
}

}
