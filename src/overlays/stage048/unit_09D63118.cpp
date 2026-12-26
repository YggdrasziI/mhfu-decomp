/* unit_09D63118: module stage048 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage048.
 */
#include "unk_areas.h"
#include "unk_effects.h"
#pragma exceptions off

typedef int s32;

extern "C" {

extern Unk09A4F060 *D_09A4F060;
extern Unk089BE1F0_34 D_09D63930_stage048[];
extern Unk089BE390_34 D_09D63990_stage048[];
extern Vec D_09D63EF0_stage048[];
extern Vec D_09D63F00_stage048[];
extern Vec D_09D63F10_stage048[];

extern void func_088C3640(Unk09A4F060 *, s32, Unk089BE1F0_34 *);
extern void func_088C4454(Unk09A4F060 *, Unk089BE390_34 *);
extern void func_088C493C(Unk09A4F060 *, s32, Vec *, s32, s32, unsigned char, short, s32);

void Unk089C1948::func_09D63118_stage048() {
    func_088C3640(D_09A4F060, 0, D_09D63930_stage048);
    func_088C4454(D_09A4F060, D_09D63990_stage048);
    func_088C493C(D_09A4F060, 0, D_09D63EF0_stage048, 0, 0, 0, 5, 1);
    func_088C493C(D_09A4F060, 0, D_09D63F00_stage048, 0, 0x800, 0, 6, 1);
    func_088C493C(D_09A4F060, 0x10, D_09D63F10_stage048, 0, 0, 0, 7, 1);
    this->func_088CACCC();
}

}
