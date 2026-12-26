/* unit_09D63118: module stage212 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage212.
 */
#include "unk_areas.h"
#include "unk_effects.h"
#pragma exceptions off

typedef int s32;

extern "C" {

extern Unk09A4F060 *D_09A4F060;
extern Unk089BE1F0_34 D_09D63D00_stage212[];
extern Unk089BE370_34 D_09D63D20_stage212[];
extern Unk089BE370_34 D_09D63D34_stage212[];
extern Unk089BE370_34 D_09D63D48_stage212[];
extern Unk089BE370_34 D_09D63D5C_stage212[];

extern void func_088C3640(Unk09A4F060 *, s32, Unk089BE1F0_34 *);
extern void func_088C435C(Unk09A4F060 *, Unk089BE370_34 *);

void Unk089C9208::func_09D63118_stage212() {
    func_088C3640(D_09A4F060, 0, D_09D63D00_stage212);
    func_088C435C(D_09A4F060, D_09D63D20_stage212);
    func_088C435C(D_09A4F060, D_09D63D34_stage212);
    func_088C435C(D_09A4F060, D_09D63D48_stage212);
    func_088C435C(D_09A4F060, D_09D63D5C_stage212);
    this->func_088CACCC();
}

}
