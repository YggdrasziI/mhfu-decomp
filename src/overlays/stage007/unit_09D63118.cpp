/* unit_09D63118: module stage007 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage007.
 */
#include "unk_areas.h"
#include "unk_effects.h"
#pragma exceptions off

typedef int s32;

extern "C" {

extern Unk09A4F060 *D_09A4F060;
extern Unk089BE1F0_34 D_09D63430_stage007[];

extern void func_088C3640(Unk09A4F060 *, s32, Unk089BE1F0_34 *);

void Unk089BFB2C::func_09D63118_stage007() {
    func_088C3640(D_09A4F060, 0, D_09D63430_stage007);
    this->func_088CACCC();
}

}
