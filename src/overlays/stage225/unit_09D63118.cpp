/* unit_09D63118: module stage225 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage225.
 */
#include "unk_areas.h"
#include "unk_effects.h"
#pragma exceptions off

typedef int s32;

extern "C" {

extern Unk09A4F060 *D_09A4F060;
extern Unk089BE2D0_34 D_09D63350_stage225[];
extern Unk089BE650_34 D_09D63370_stage225[];

extern void func_088C3DE8(Unk09A4F060 *, Unk089BE2D0_34 *, s32);
extern void func_088C671C(Unk09A4F060 *, Unk089BE650_34 *, s32);

void Unk089C9B94::func_09D63118_stage225() {
    func_088C3DE8(D_09A4F060, D_09D63350_stage225, 1);
    func_088C671C(D_09A4F060, D_09D63370_stage225, 0);
    this->func_088CACCC();
}

}
