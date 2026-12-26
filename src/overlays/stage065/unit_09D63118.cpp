/* unit_09D63118: module stage065 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage065.
 */
#include "unk_areas.h"
#include "unk_effects.h"
#pragma exceptions off

typedef int s32;

extern "C" {

extern Unk09A4F060 *D_09A4F060;
extern Unk089BE1B0_34 D_09D63470_stage065[];
extern Vec D_09D63A00_stage065[];
extern Vec D_09D63A10_stage065[];
extern Vec D_09D63A20_stage065[];
extern Vec D_09D63A30_stage065[];

extern void func_088C354C(Unk09A4F060 *, Unk089BE1B0_34 *);
extern void func_088C493C(Unk09A4F060 *, s32, Vec *, s32, s32, unsigned char, short, s32);

void Unk089C25C4::func_09D63118_stage065() {
    func_088C354C(D_09A4F060, D_09D63470_stage065);
    func_088C493C(D_09A4F060, 4, D_09D63A00_stage065, 0, 0x200, 0, 4, 1);
    func_088C493C(D_09A4F060, 2, D_09D63A10_stage065, 0x10, 0, 0, 5, 1);
    func_088C493C(D_09A4F060, 0, D_09D63A20_stage065, 0, 0, 0, 6, 1);
    func_088C493C(D_09A4F060, 1, D_09D63A30_stage065, 0x80, 0, 0, 7, 1);
    this->func_088CACCC();
}

}
