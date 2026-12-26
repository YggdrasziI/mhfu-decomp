/* unit_09D63118: module stage050 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage050.
 */
#include "unk_areas.h"
#include "unk_effects.h"
#pragma exceptions off

typedef int s32;

extern "C" {

extern Unk09A4F060 *D_09A4F060;
extern Unk089BE1B0_34 D_09D63580_stage050[];
extern Unk089BE1B0_34 D_09D635D0_stage050[];
extern Unk089BE530_34 D_09D63640_stage050[];
extern Vec D_09D63B70_stage050[];
extern Vec D_09D63B80_stage050[];

extern void func_088C354C(Unk09A4F060 *, Unk089BE1B0_34 *);
extern void func_088C493C(Unk09A4F060 *, s32, Vec *, s32, s32, unsigned char, short, s32);
extern void func_088C5174(Unk09A4F060 *, Unk089BE530_34 *);

void Unk089C1AC0::func_09D63118_stage050() {
    func_088C354C(D_09A4F060, D_09D63580_stage050);
    func_088C354C(D_09A4F060, D_09D635D0_stage050);
    func_088C493C(D_09A4F060, 0, D_09D63B70_stage050, 0x200, 0, 0, 3, 1);
    func_088C493C(D_09A4F060, 0x10, D_09D63B80_stage050, 0, 0, 0, 4, 1);
    func_088C5174(D_09A4F060, D_09D63640_stage050);
    this->func_088CACCC();
}

}
