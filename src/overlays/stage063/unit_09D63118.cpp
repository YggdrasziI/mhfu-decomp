/* unit_09D63118: module stage063 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage063.
 */
#include "unk_areas.h"
#include "unk_effects.h"
#pragma exceptions off

typedef int s32;

extern "C" {

extern Unk09A4F060 *D_09A4F060;
extern Unk089BE1B0_34 D_09D63640_stage063[];
extern Vec D_09D63BF0_stage063[];

extern void func_088C354C(Unk09A4F060 *, Unk089BE1B0_34 *);
extern void func_088C493C(Unk09A4F060 *, s32, Vec *, s32, s32, unsigned char, short, s32);

void Unk089C244C::func_09D63118_stage063() {
    func_088C354C(D_09A4F060, D_09D63640_stage063);
    func_088C493C(D_09A4F060, 0, D_09D63BF0_stage063, 0, 0, 0, 5, 1);
    this->func_088CACCC();
}

}
