/* unit_09D63118: module stage122 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage122.
 */
#include "unk_areas.h"
#include "unk_effects.h"
#pragma exceptions off

typedef int s32;

extern "C" {

extern Unk09A4F060 *D_09A4F060;
extern Vec D_09D639F0_stage122[];
extern Vec D_09D63A00_stage122[];
extern Vec D_09D63A10_stage122[];
extern Vec D_09D63A20_stage122[];

extern void func_088C493C(Unk09A4F060 *, s32, Vec *, s32, s32, unsigned char, short, s32);

void Unk089C4FA0::func_09D63118_stage122() {
    func_088C493C(D_09A4F060, 0, D_09D639F0_stage122, 0x100, 0, 0, 3, 1);
    func_088C493C(D_09A4F060, 0, D_09D63A00_stage122, 0x100, 0, 0, 4, 1);
    func_088C493C(D_09A4F060, 0x10, D_09D63A10_stage122, 0, 0, 0, 5, 1);
    func_088C493C(D_09A4F060, 1, D_09D63A20_stage122, 0x40, 0, 0, 6, 1);
    this->func_088CACCC();
}

}
