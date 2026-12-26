/* unit_09D63118: module stage242 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage242.
 */
#include "unk_areas.h"
#include "unk_effects.h"
#pragma exceptions off

typedef int s32;

extern "C" {

extern Unk09A4F060 *D_09A4F060;
extern Unk089BE1F0_34 D_09D63510_stage242[];
extern Vec D_09D63A80_stage242[];

extern void func_088C3640(Unk09A4F060 *, s32, Unk089BE1F0_34 *);
extern void func_088C493C(Unk09A4F060 *, s32, Vec *, s32, s32, unsigned char, short, s32);

void Unk089CA810::func_09D63118_stage242() {
    func_088C3640(D_09A4F060, 0, D_09D63510_stage242);
    func_088C493C(D_09A4F060, 2, D_09D63A80_stage242, 0x20, 0, 0, 6, 0);
    this->func_088CACCC();
}

}
