/* unit_09D63118: module stage011 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage011.
 */
#include "unk_areas.h"
#include "unk_effects.h"
#pragma exceptions off

typedef int s32;

extern "C" {

extern Unk09A4F060 *D_09A4F060;
extern Unk089BE370_34 D_09D633A8_stage011[];
extern Vec D_09D633C0_stage011[];

extern void func_088C435C(Unk09A4F060 *, Unk089BE370_34 *);
extern void func_088C493C(Unk09A4F060 *, s32, Vec *, s32, s32, unsigned char, short, s32);

void Unk089BFE1C::func_09D63118_stage011() {
    func_088C435C(D_09A4F060, D_09D633A8_stage011);
    func_088C493C(D_09A4F060, 0, D_09D633C0_stage011, 0x400, 0, 0, 3, 1);
    this->func_088CACCC();
}

}
