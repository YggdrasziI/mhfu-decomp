/* unit_09D63118: module stage067 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage067.
 */
#include "unk_areas.h"
#include "unk_effects.h"
#pragma exceptions off

typedef int s32;

extern "C" {

extern Unk09A4F060 *D_09A4F060;
extern Unk089BE370_34 D_09D63500_stage067[];
extern Vec D_09D63A70_stage067[];
extern Vec D_09D63A80_stage067[];
extern Vec D_09D63A90_stage067[];
extern Vec D_09D63AA0_stage067[];

extern void func_088C435C(Unk09A4F060 *, Unk089BE370_34 *);
extern void func_088C493C(Unk09A4F060 *, s32, Vec *, s32, s32, unsigned char, short, s32);

void Unk089C273C::func_09D63118_stage067() {
    func_088C435C(D_09A4F060, D_09D63500_stage067);
    func_088C493C(D_09A4F060, 0, D_09D63A70_stage067, 0x200, 0, 0, 0, 1);
    func_088C493C(D_09A4F060, 0, D_09D63A80_stage067, 0x200, 0, 0, 1, 1);
    func_088C493C(D_09A4F060, 0x10, D_09D63A90_stage067, 0, 0, 0, 2, 1);
    func_088C493C(D_09A4F060, 0, D_09D63AA0_stage067, 0, 0x80, 0, 3, 1);
    this->func_088CACCC();
}

}
