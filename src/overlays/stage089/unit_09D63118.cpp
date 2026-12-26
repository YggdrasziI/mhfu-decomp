/* unit_09D63118: module stage089 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage089.
 */
#include "unk_areas.h"
#include "unk_effects.h"
#pragma exceptions off

typedef int s32;

extern "C" {

extern Unk09A4F060 *D_09A4F060;
extern Unk089BE1F0_34 D_09D63580_stage089[];
extern Vec D_09D635A0_stage089[];

extern void func_088C3640(Unk09A4F060 *, s32, Unk089BE1F0_34 *);
extern void func_088C3948(Unk09A4F060 *, s32, Vec *, short, short, Vec *, short);

void Unk089C3764::func_09D63118_stage089() {
    func_088C3640(D_09A4F060, 0, D_09D63580_stage089);
    func_088C3948(D_09A4F060, 2, D_09D635A0_stage089, 0x10, 1, 0, 0);
    this->func_088CACCC();
}

}
