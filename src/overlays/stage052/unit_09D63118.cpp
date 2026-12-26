/* unit_09D63118: module stage052 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage052.
 */
#include "unk_areas.h"
#include "unk_effects.h"
#pragma exceptions off

typedef int s32;

extern "C" {

extern Unk09A4F060 *D_09A4F060;
extern Unk089BE1F0_34 D_09D63530_stage052[];
extern Vec D_09D63A70_stage052[];
extern Vec D_09D63A80_stage052[];

extern void func_088C3640(Unk09A4F060 *, s32, Unk089BE1F0_34 *);
extern void func_088C493C(Unk09A4F060 *, s32, Vec *, s32, s32, unsigned char, short, s32);

void Unk089C1C38::func_09D63118_stage052() {
    func_088C3640(D_09A4F060, 0, D_09D63530_stage052);
    func_088C493C(D_09A4F060, 0, D_09D63A70_stage052, 0, 0x800, 0, 8, 1);
    func_088C493C(D_09A4F060, 0x10, D_09D63A80_stage052, 0, 0, 0, 9, 1);
    this->func_088CACCC();
}

}
